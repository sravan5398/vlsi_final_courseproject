`timescale 1ns / 1ps
// ============================================================================
// board_common.v - helpers shared by both Boolean Board tops
// V Sai Sravan Kumar Reddy, 2025102033 - VLSI Design course project, Part III.2
//
//   reset_gen     power-on reset (the design resets itself after configuration)
//   rate_gen      step tick + square wave at one of four selectable rates
//   prng16        16-bit maximal-length LFSR for pseudo-random test vectors
//   hex7          one hex digit -> 7 segments (active low)
//   disp_2x4      the two 4-digit displays, time-multiplexed
// ============================================================================

// ----------------------------------------------------------------------------
// Power-on reset: rst stays high for 32 clocks after configuration.
// ----------------------------------------------------------------------------
module reset_gen (
    input  wire clk,
    output wire rst
);
    reg [4:0] cnt = 5'd0;
    always @(posedge clk)
        if (cnt != 5'd31) cnt <= cnt + 5'd1;
    assign rst = (cnt != 5'd31);
endmodule

// ----------------------------------------------------------------------------
// Step-rate generator (100 MHz board clock):
//   rate 0 : 100 MHz / 2^25 = 2.98 Hz    watch the LEDs and displays
//   rate 1 : 100 MHz / 2^19 = 191 Hz
//   rate 2 : 100 MHz / 2^13 = 12.2 kHz
//   rate 3 : 100 MHz / 2^6  = 1.56 MHz   oscilloscope (640 ns per step)
// tick : one-clock pulse, once per step (the register enable)
// sq   : square wave at the step rate (scope trigger, LED)
// SIM_SHIFT shortens every divider in simulation (0 on the board).
// ----------------------------------------------------------------------------
module rate_gen #(parameter SIM_SHIFT = 0) (
    input  wire       clk,
    input  wire       rst,
    input  wire [1:0] rate,
    output reg        tick,
    output reg        sq
);
    reg [24:0] div;
    reg [4:0]  nbits;                       // step period = 2^nbits clocks
    always @(*) begin
        case (rate)
            2'd0:    nbits = 5'd25 - SIM_SHIFT;
            2'd1:    nbits = 5'd19 - SIM_SHIFT;
            2'd2:    nbits = 5'd13 - SIM_SHIFT;
            default: nbits = 5'd6;
        endcase
    end
    wire [24:0] mask = (25'd1 << nbits) - 25'd1;
    always @(posedge clk) begin
        if (rst) begin
            div <= 25'd0; tick <= 1'b0; sq <= 1'b0;
        end else begin
            div  <= (div + 25'd1) & mask;
            tick <= ((div & mask) == mask);
            if ((div & mask) == mask) sq <= ~sq;
        end
    end
endmodule

// ----------------------------------------------------------------------------
// 16-bit Fibonacci LFSR, taps 16, 15, 13, 4 (maximal length, 65535 states).
// ----------------------------------------------------------------------------
module prng16 (
    input  wire        clk,
    input  wire        rst,
    input  wire        en,
    output reg  [15:0] q
);
    wire fb = q[15] ^ q[14] ^ q[12] ^ q[3];
    always @(posedge clk)
        if (rst)     q <= 16'hACE1;
        else if (en) q <= {q[14:0], fb};
endmodule

// ----------------------------------------------------------------------------
// One hex digit to segments {g,f,e,d,c,b,a}, active low.
// ----------------------------------------------------------------------------
module hex7 (
    input  wire [3:0] x,
    output reg  [6:0] seg_n
);
    always @(*) begin
        case (x)
            4'h0: seg_n = 7'b1000000;   4'h1: seg_n = 7'b1111001;
            4'h2: seg_n = 7'b0100100;   4'h3: seg_n = 7'b0110000;
            4'h4: seg_n = 7'b0011001;   4'h5: seg_n = 7'b0010010;
            4'h6: seg_n = 7'b0000010;   4'h7: seg_n = 7'b1111000;
            4'h8: seg_n = 7'b0000000;   4'h9: seg_n = 7'b0010000;
            4'hA: seg_n = 7'b0001000;   4'hB: seg_n = 7'b0000011;
            4'hC: seg_n = 7'b1000110;   4'hD: seg_n = 7'b0100001;
            4'hE: seg_n = 7'b0000110;   default: seg_n = 7'b0001110;   // F
        endcase
    end
endmodule

// ----------------------------------------------------------------------------
// Two 4-digit displays (D0 left, D1 right), multiplexed at about 1.5 kHz per digit.
//   val0 / val1 : four hex digits each, digit 3 = leftmost
//   on0  / on1  : digit enables (1 = lit), bit 3 = leftmost
//   dp0  / dp1  : decimal points (1 = lit), bit 3 = leftmost
// Anodes and cathodes are active low on the Boolean Board.
// ----------------------------------------------------------------------------
module disp_2x4 (
    input  wire        clk,
    input  wire        rst,
    input  wire [15:0] val0, val1,
    input  wire [3:0]  on0,  on1,
    input  wire [3:0]  dp0,  dp1,
    output reg  [3:0]  an0,  an1,
    output wire [7:0]  seg0, seg1
);
    reg [17:0] cnt;
    always @(posedge clk)
        if (rst) cnt <= 18'd0; else cnt <= cnt + 18'd1;
    wire [1:0] k = cnt[17:16];                       // digit being driven

    wire [3:0] h0 = val0 >> (4 * k);
    wire [3:0] h1 = val1 >> (4 * k);
    wire [6:0] s0, s1;
    hex7 u_h0 (.x(h0), .seg_n(s0));
    hex7 u_h1 (.x(h1), .seg_n(s1));
    assign seg0 = {~dp0[k], s0};                     // seg[7] = decimal point
    assign seg1 = {~dp1[k], s1};

    always @(*) begin
        an0 = 4'b1111; an1 = 4'b1111;
        if (on0[k]) an0[k] = 1'b0;
        if (on1[k]) an1[k] = 1'b0;
    end
endmodule
