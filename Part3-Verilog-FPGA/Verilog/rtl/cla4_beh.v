// ============================================================================
// cla4_beh.v - Part III.1  behavioural 4-bit carry look-ahead adder
// Written directly from the handout equations:
//   p_i = a_i ^ b_i,  g_i = a_i & b_i,  c_(i+1) = g_i | p_i & c_i,  s_i = p_i ^ c_i
// The carries are fully expanded (every c_i only from p, g and c0) = look-ahead,
// not rippled.
// ============================================================================
`timescale 1ns/1ps
module cla4_beh (
    input  [3:0] a, b,
    input        cin,
    output [3:0] sum,
    output       cout
);
    wire [3:0] p = a ^ b;          // propagate
    wire [3:0] g = a & b;          // generate
    wire [4:0] c;
    assign c[0] = cin;
    assign c[1] = g[0] | (p[0] & c[0]);
    assign c[2] = g[1] | (p[1] & g[0]) | (p[1] & p[0] & c[0]);
    assign c[3] = g[2] | (p[2] & g[1]) | (p[2] & p[1] & g[0]) | (p[2] & p[1] & p[0] & c[0]);
    assign c[4] = g[3] | (p[3] & g[2]) | (p[3] & p[2] & g[1]) | (p[3] & p[2] & p[1] & g[0])
                       | (p[3] & p[2] & p[1] & p[0] & c[0]);
    assign sum  = p ^ c[3:0];
    assign cout = c[4];
endmodule
