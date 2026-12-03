// ============================================================================
// cla4_struct.v - gate-level model of the TRANSISTOR design (same gates, same
// names as the SPICE netlist Part1-4-bit-CLA/NGSPICE/lib/cla4.inc), used to prove that the circuit we drew in
// SPICE / MAGIC computes the same function as the behavioural CLA.
//   P/G block : gn = NAND(a,b), tn = NOR(a,b) (OR-propagate t = a+b),
//               g = ~gn, t = ~tn, p = NOR(tn, g) = a^b, pn = NAND(t, gn) = ~(a^b)
//               c1n = ~MAJ(a0, b0, c0)              (mirror carry gate)
//   CLA block : c2 = OAI21, G32 = OAI21, T32 = NOR, c3n = AOI21, c4n = AOI21, c4 = INV
//   Sum block : TG-XOR cells (odd bits get the inverted carry and swapped sel)
// ============================================================================
`timescale 1ns/1ps
module g_nand2 (output y, input a, b);    assign y = ~(a & b);              endmodule
module g_nor2  (output y, input a, b);    assign y = ~(a | b);              endmodule
module g_inv   (output y, input a);       assign y = ~a;                    endmodule
module g_aoi21 (output y, input a, b, c); assign y = ~((a & b) | c);        endmodule
module g_oai21 (output y, input a, b, c); assign y = ~((a | b) & c);        endmodule
module g_majm  (output y, input a, b, c); assign y = ~((a & b) | (c & (a | b))); endmodule
// TG-XOR: transmission gate passes d when sel = 0, tristate inverter gives ~d when sel = 1
module g_tgxor (output y, input d, sel, seln); assign y = sel ? ~d : d;     endmodule

module cla4_struct (
    input  [3:0] a, b,
    input        cin,
    output [3:0] sum,
    output       cout,
    output       c4n          // inverted carry (used by the SIMD carry-gating cell)
);
    wire [3:0] gn, tn, g, t, p, pn;
    wire c1n, c2, G32, T32, c3n;
    genvar i;
    generate for (i = 0; i < 4; i = i + 1) begin : pg
        g_nand2 u_gn (gn[i], a[i], b[i]);
        g_nor2  u_tn (tn[i], a[i], b[i]);
        g_inv   u_g  (g[i], gn[i]);
        g_inv   u_t  (t[i], tn[i]);
        g_nor2  u_p  (p[i], tn[i], g[i]);
        g_nand2 u_pn (pn[i], t[i], gn[i]);
    end endgenerate
    g_majm  u_c1  (c1n, a[0], b[0], cin);         // c1' = ~(g0 + t0.c0)
    g_oai21 u_c2  (c2,  c1n, tn[1], gn[1]);       // c2  = g1 + t1.c1
    g_oai21 u_G32 (G32, gn[2], tn[3], gn[3]);     // G32 = g3 + t3.g2
    g_nor2  u_T32 (T32, tn[3], tn[2]);            // T32 = t3.t2
    g_aoi21 u_c3  (c3n, c2, t[2], g[2]);          // c3' = ~(g2 + t2.c2)
    g_aoi21 u_c4n (c4n, c2, T32, G32);            // c4' = ~(G32 + T32.c2)
    g_inv   u_c4  (cout, c4n);
    g_tgxor x0 (sum[0], cin, p[0],  pn[0]);       // p0 ^ c0
    g_tgxor x1 (sum[1], c1n, pn[1], p[1]);        // pn1 ^ c1n = p1 ^ c1
    g_tgxor x2 (sum[2], c2,  p[2],  pn[2]);       // p2 ^ c2
    g_tgxor x3 (sum[3], c3n, pn[3], p[3]);        // pn3 ^ c3n = p3 ^ c3
endmodule

// SIMD 8-bit adder exactly as in the transistor design: the carry-gating cell
// is ONE NOR gate on CLA0's existing inverted carry: cin1 = ~(c4n | mode) = c4 & ~mode
module simd8_struct (
    input  [7:0] a, b,
    input        cin, simd_mode,
    output [7:0] sum,
    output       cout, cout_lo,
    output       cin_hi       // the gated carry into CLA1 (output of the carry-gating NOR)
);
    wire c4n0, c4n1, cin1;
    assign cin_hi = cin1;
    cla4_struct cla0 (.a(a[3:0]), .b(b[3:0]), .cin(cin),  .sum(sum[3:0]), .cout(cout_lo), .c4n(c4n0));
    g_nor2      gate (cin1, c4n0, simd_mode);
    cla4_struct cla1 (.a(a[7:4]), .b(b[7:4]), .cin(cin1), .sum(sum[7:4]), .cout(cout),    .c4n(c4n1));
endmodule
