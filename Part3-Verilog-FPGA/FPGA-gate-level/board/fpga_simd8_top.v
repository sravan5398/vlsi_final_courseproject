`timescale 1ns / 1ps
// ============================================================================
// fpga_simd8_top.v - Boolean Board top for the registered SIMD 8-bit adder (Part II)
// V Sai Sravan Kumar Reddy, 2025102033 - VLSI Design course project, Part III.2
//
// The adder is simd8_struct: two copies of our gate-level CLA4 and the carry-gating
// cell of Part II, one NOR on CLA0's inverted carry:  cin_hi = NOR(c4', SIMD_MODE).
//   SIMD_MODE = 0 : one 8-bit adder          SIMD_MODE = 1 : two independent 4-bit adders
// Input and output registers load on the same step tick (Fig. 1(i) style, one step latency).
//
// Switches
//   sw[7:0]    operand value                         (manual mode)
//   sw[8]      0 = the switches load A, 1 = they load B (the other operand keeps its value)
//   sw[9]      Cin                                   (manual mode)
//   sw[10]     SIMD_MODE                             (manual mode)
//   sw[13:12]  step rate: 0 = 2.98 Hz, 1 = 191 Hz, 2 = 12.2 kHz, 3 = 1.56 MHz
//   sw[15]     0 = manual, 1 = automatic self-test
//
// Automatic self-test, 512 steps per phase, phase on LED13..LED12:
//   phase 0 : A = 0xFF, B = 0x00, Cin toggling, mode 0  (8-bit worst case: carry through 8 bits)
//   phase 1 : same vector, mode 1                       (the carry must stop at bit 4)
//   phase 2 : pseudo-random A, B, Cin, mode 0
//   phase 3 : pseudo-random A, B, Cin, mode toggling every step
// Reference model: mode 0  {Cout, S} = A + B + Cin
//                  mode 1  {CoutLo, S[3:0]} = A[3:0] + B[3:0] + Cin, {Cout, S[7:4]} = A[7:4] + B[7:4]
// A mismatch lights LED6 until the board goes back to manual mode.
//
// Displays (hex)
//   D0 (left) : A[7:4] A[3:0] | B[7:4] B[3:0]           inputs seen by the adder
//   D1 (right): Cout | CoutLo | S[7:4] S[3:0]           result; decimal point 3 = SIMD_MODE,
//                                                       decimal point 2 = self-test running
// LEDs
//   LED0 Cin   LED1 SIMD_MODE   LED2 CoutLo   LED3 gated carry into CLA1   LED4 Cout
//   LED5 self-test running   LED6 error   LED13..LED12 phase   LED14 step clock   LED15 passing
// Scope (GPIO header)
//   probe[0] step clock   probe[1] Cin at the adder input   probe[2] S7 at the adder output
//   probe[3] Cout at the adder output   probe[4] gated carry into CLA1
// Scope (PMOD B + JA2_P, fast outputs) : pmod[7:0] = S[7:0], pmod[8] = Cout, at the adder output
// ============================================================================
module fpga_simd8_top #(
    parameter SIM_SHIFT = 0,
    parameter FAULT     = 0
) (
    input  wire        clk,
    input  wire [15:0] sw,
    output wire [3:0]  d0_a,
    output wire [7:0]  d0_seg,
    output wire [3:0]  d1_a,
    output wire [7:0]  d1_seg,
    output wire [6:0]  led,
    output wire [3:0]  led_hi,
    output wire [4:0]  probe,
    output wire [8:0]  pmod
);
    // ---------------------------------------------------------------- clock, reset, switches
    wire rst;
    reset_gen u_rst (.clk(clk), .rst(rst));

    reg [15:0] sw_m, sw_s;
    always @(posedge clk) begin sw_m <= sw; sw_s <= sw_m; end
    wire auto = sw_s[15];

    wire tick, sq;
    rate_gen #(.SIM_SHIFT(SIM_SHIFT)) u_rate (.clk(clk), .rst(rst), .rate(sw_s[13:12]), .tick(tick), .sq(sq));

    // manual operands: the switches load A or B, the other one is held
    reg [7:0] ma, mb;
    always @(posedge clk) begin
        if (rst)            begin ma <= 8'h00; mb <= 8'h00; end
        else if (!sw_s[8])  ma <= sw_s[7:0];
        else                mb <= sw_s[7:0];
    end

    // ---------------------------------------------------------------- self-test sequencer
    reg [8:0] n;
    reg [1:0] phase;
    always @(posedge clk) begin
        if (rst || !auto) begin
            n <= 9'd0; phase <= 2'd0;
        end else if (tick) begin
            n <= n + 9'd1;
            if (n == 9'd511) phase <= phase + 2'd1;
        end
    end
    wire [15:0] rnd;
    prng16 u_rnd (.clk(clk), .rst(rst), .en(tick), .q(rnd));

    reg [7:0] ta, tb; reg tc, tm;
    always @(*) begin
        case (phase)
            2'd0:    begin ta = 8'hFF;     tb = 8'h00;      tc = n[0];   tm = 1'b0; end
            2'd1:    begin ta = 8'hFF;     tb = 8'h00;      tc = n[0];   tm = 1'b1; end
            2'd2:    begin ta = rnd[7:0];  tb = rnd[15:8];  tc = rnd[3]; tm = 1'b0; end
            default: begin ta = rnd[7:0];  tb = rnd[15:8];  tc = rnd[3]; tm = n[0]; end
        endcase
    end
    wire [7:0] src_a = auto ? ta : ma;
    wire [7:0] src_b = auto ? tb : mb;
    wire       src_c = auto ? tc : sw_s[9];
    wire       src_m = auto ? tm : sw_s[10];

    // ---------------------------------------------------------------- registers -> SIMD adder -> registers
    reg  [7:0] ra, rb;  reg rc, rm;
    wire [7:0] s;       wire co, colo, cin_hi;
    reg  [7:0] rs;      reg rco, rcolo;
    reg  [9:0] rexp;                                    // reference {Cout, CoutLo, S}

    simd8_struct u_simd (.a(ra), .b(rb), .cin(rc), .simd_mode(rm),
                         .sum(s), .cout(co), .cout_lo(colo), .cin_hi(cin_hi));

    wire [4:0] lo  = ra[3:0] + rb[3:0] + rc;           // lane 0 (always the same)
    wire [4:0] hi  = ra[7:4] + rb[7:4] + (rm ? 1'b0 : lo[4]);
    wire [7:0] s_out = (FAULT && rb == 8'h5A) ? (s ^ 8'h80) : s;
    always @(posedge clk) begin
        if (rst) begin
            ra <= 8'd0; rb <= 8'd0; rc <= 1'b0; rm <= 1'b0;
            rs <= 8'd0; rco <= 1'b0; rcolo <= 1'b0; rexp <= 10'd0;
        end else if (tick) begin
            ra <= src_a;  rb <= src_b;  rc <= src_c;  rm <= src_m;
            rs <= s_out;  rco <= co;    rcolo <= colo;
            rexp <= {hi[4], lo[4], hi[3:0], lo[3:0]};
        end
    end

    // ---------------------------------------------------------------- self-check
    reg err;
    always @(posedge clk) begin
        if (rst || !auto)                    err <= 1'b0;
        else if ({rco, rcolo, rs} != rexp)   err <= 1'b1;
    end

    // ---------------------------------------------------------------- displays, LEDs, scope
    disp_2x4 u_disp (
        .clk(clk), .rst(rst),
        .val0({ra, rb}),                           .on0(4'b1111), .dp0(4'b0100),
        .val1({3'b000, rco, 3'b000, rcolo, rs}),   .on1(4'b1111), .dp1({rm, auto, 2'b00}),
        .an0(d0_a), .an1(d1_a), .seg0(d0_seg), .seg1(d1_seg));

    assign led    = {err, auto, rco, cin_hi, rcolo, rm, rc};
    assign led_hi = {auto & ~err, sq, phase};
    assign probe  = {cin_hi, co, s[7], rc, sq};
    assign pmod   = {co, s};
endmodule
