// ============================================================================
// top_regs.v - registered versions as in handout Fig. 1(i):
//   input D-FFs -> adder -> output D-FFs, one clock (inputs before a rising edge,
//   result captured at the next rising edge).
// ============================================================================
`timescale 1ns/1ps
module cla4_top (
    input        clk,
    input  [3:0] a, b,
    input        cin,
    output reg [3:0] sum,
    output reg       cout
);
    reg  [3:0] ra, rb; reg rc;
    wire [3:0] s; wire co;
    always @(posedge clk) begin ra <= a; rb <= b; rc <= cin; end
    cla4_beh add (.a(ra), .b(rb), .cin(rc), .sum(s), .cout(co));
    always @(posedge clk) begin sum <= s; cout <= co; end
endmodule

module simd8_top (
    input        clk,
    input  [7:0] a, b,
    input        cin, simd_mode,
    output reg [7:0] sum,
    output reg       cout, cout_lo
);
    reg  [7:0] ra, rb; reg rc, rm;
    wire [7:0] s; wire co, col;
    always @(posedge clk) begin ra <= a; rb <= b; rc <= cin; rm <= simd_mode; end
    simd8_beh add (.a(ra), .b(rb), .cin(rc), .simd_mode(rm), .sum(s), .cout(co), .cout_lo(col));
    always @(posedge clk) begin sum <= s; cout <= co; cout_lo <= col; end
endmodule
