// ============================================================================
// simd8_beh.v - Part III.1  behavioural SIMD-reconfigurable 8-bit adder
//   simd_mode = 0 : one 8-bit addition, CLA0 carry-out feeds CLA1 carry-in
//   simd_mode = 1 : two independent 4-bit additions (carry into CLA1 forced to 0)
// Built from two behavioural 4-bit CLAs and the carry-gating function
//   cin1 = cout_lo & ~simd_mode
// cla8_beh is the handout's "baseline direct 8-bit CLA" (no gating).
// ============================================================================
`timescale 1ns/1ps
module simd8_beh (
    input  [7:0] a, b,
    input        cin,
    input        simd_mode,
    output [7:0] sum,
    output       cout,        // carry out of CLA1 (8-bit carry in mode 0, lane-1 carry in mode 1)
    output       cout_lo      // carry out of CLA0 (lane-0 carry in mode 1)
);
    wire cin1 = cout_lo & ~simd_mode;      // carry-gating cell
    cla4_beh cla0 (.a(a[3:0]), .b(b[3:0]), .cin(cin),  .sum(sum[3:0]), .cout(cout_lo));
    cla4_beh cla1 (.a(a[7:4]), .b(b[7:4]), .cin(cin1), .sum(sum[7:4]), .cout(cout));
endmodule

module cla8_beh (
    input  [7:0] a, b,
    input        cin,
    output [7:0] sum,
    output       cout
);
    wire c4;
    cla4_beh cla0 (.a(a[3:0]), .b(b[3:0]), .cin(cin), .sum(sum[3:0]), .cout(c4));
    cla4_beh cla1 (.a(a[7:4]), .b(b[7:4]), .cin(c4),  .sum(sum[7:4]), .cout(cout));
endmodule
