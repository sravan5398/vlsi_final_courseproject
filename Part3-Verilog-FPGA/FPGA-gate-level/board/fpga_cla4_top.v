`timescale 1ns / 1ps
// ============================================================================
// fpga_cla4_top.v - Boolean Board top for the registered 4-bit CLA (Part I, Fig. 1(i))
// V Sai Sravan Kumar Reddy, 2025102033 - VLSI Design course project, Part III.2
//
// The adder is cla4_struct: the gate-level copy of our transistor circuit
// (NAND/NOR P/G, mirror MAJ, OAI/AOI carry tree, TG-XOR sums). It sits between an
// input register and an output register that both load on the same step tick, as
// in handout Fig. 1(i): the result of the inputs loaded at step k appears at step k+1.
//
// Switches
//   sw[3:0]    A                      (manual mode)
//   sw[7:4]    B                      (manual mode)
//   sw[8]      Cin                    (manual mode)
//   sw[13:12]  step rate: 0 = 2.98 Hz, 1 = 191 Hz, 2 = 12.2 kHz, 3 = 1.56 MHz
//   sw[15]     0 = manual, 1 = automatic self-test
//
// Automatic self-test, 512 steps per phase, phase on LED13..LED12 and on D1 digit 3:
//   phase 0 : A = 1111, B = 0000, Cin toggling           (handout example vector)
//   phase 1 : (A,B,Cin) = (1011,1101,1) <-> (1010,1100,1) (slowest transition of our first layout)
//   phase 2 : pseudo-random A, B, Cin                    (LFSR)
//   phase 3 : all 512 (A, B, Cin) in order               (exhaustive)
// Every registered result is compared with A + B + Cin of the same inputs. A mismatch
// lights LED6 and stays lit until the board goes back to manual mode.
//
// Displays (hex)
//   D0 (left) : A | B | off | Cin          inputs seen by the adder (input register)
//   D1 (right): phase (auto only) | off | C4 | S   result (output register): C4 S = A + B + Cin
// LEDs
//   LED3..LED0 S    LED4 C4    LED5 self-test running    LED6 error
//   LED13..LED12 phase    LED14 step clock    LED15 self-test passing
// Scope (GPIO header)
//   probe[0] step clock   probe[1] Cin at the adder input   probe[2] S3 at the adder output
//   probe[3] C4 at the adder output   probe[4] error flag
// Scope (PMOD B, fast outputs) : pmod[3:0] = S[3:0], pmod[4] = C4, at the adder output
// ============================================================================
module fpga_cla4_top #(
    parameter SIM_SHIFT = 0,           // shortens the step dividers in simulation
    parameter FAULT     = 0            // 1 = inject a wrong sum bit (testbench only)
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
    output wire [4:0]  pmod
);
    // ---------------------------------------------------------------- clock, reset, switches
    wire rst;
    reset_gen u_rst (.clk(clk), .rst(rst));

    reg [15:0] sw_m, sw_s;                              // two-flop synchroniser
    always @(posedge clk) begin sw_m <= sw; sw_s <= sw_m; end
    wire auto = sw_s[15];

    wire tick, sq;
    rate_gen #(.SIM_SHIFT(SIM_SHIFT)) u_rate (.clk(clk), .rst(rst), .rate(sw_s[13:12]), .tick(tick), .sq(sq));

    // ---------------------------------------------------------------- self-test sequencer
    reg  [8:0] n;                                       // step inside the phase
    reg  [1:0] phase;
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

    reg [3:0] ta, tb; reg tc;                           // self-test operands
    always @(*) begin
        case (phase)
            2'd0:    begin ta = 4'b1111; tb = 4'b0000; tc = n[0]; end
            2'd1:    begin ta = n[0] ? 4'b1010 : 4'b1011;
                           tb = n[0] ? 4'b1100 : 4'b1101; tc = 1'b1; end
            2'd2:    begin ta = rnd[3:0]; tb = rnd[7:4]; tc = rnd[8]; end
            default: begin ta = n[8:5];   tb = n[4:1];   tc = n[0]; end
        endcase
    end
    wire [3:0] src_a = auto ? ta : sw_s[3:0];
    wire [3:0] src_b = auto ? tb : sw_s[7:4];
    wire       src_c = auto ? tc : sw_s[8];

    // ---------------------------------------------------------------- Fig. 1(i): regs -> CLA -> regs
    reg  [3:0] ra, rb;  reg rc;                         // input register
    wire [3:0] s;       wire co, c4n;                   // adder outputs
    reg  [3:0] rs;      reg rco;                        // output register
    reg  [4:0] rexp;                                    // reference: A + B + Cin of the same inputs

    cla4_struct u_cla4 (.a(ra), .b(rb), .cin(rc), .sum(s), .cout(co), .c4n(c4n));

    wire [3:0] s_out = (FAULT && rb == 4'h5) ? (s ^ 4'b1000) : s;
    always @(posedge clk) begin
        if (rst) begin
            ra <= 4'd0; rb <= 4'd0; rc <= 1'b0; rs <= 4'd0; rco <= 1'b0; rexp <= 5'd0;
        end else if (tick) begin
            ra <= src_a;  rb <= src_b;  rc <= src_c;
            rs <= s_out;  rco <= co;    rexp <= ra + rb + rc;
        end
    end

    // ---------------------------------------------------------------- self-check
    reg err;
    always @(posedge clk) begin
        if (rst || !auto)                err <= 1'b0;
        else if ({rco, rs} != rexp)      err <= 1'b1;
    end

    // ---------------------------------------------------------------- displays, LEDs, scope
    disp_2x4 u_disp (
        .clk(clk), .rst(rst),
        .val0({ra, rb, 4'h0, 3'b000, rc}),           .on0(4'b1101), .dp0(4'b0000),
        .val1({2'b00, phase, 4'h0, 3'b000, rco, rs}), .on1({auto, 1'b0, 2'b11}), .dp1({auto, 3'b000}),
        .an0(d0_a), .an1(d1_a), .seg0(d0_seg), .seg1(d1_seg));

    assign led    = {err, auto, rco, rs};
    assign led_hi = {auto & ~err, sq, phase};
    assign probe  = {err, co, s[3], rc, sq};
    assign pmod   = {co, s};
endmodule
