* SUMBLK schematic netlist (widths in lambda, L = 2 lambda)
.subckt SUMBLK c0 c1n c2 c3n p0 p1 p2 p3 pn0 pn1 pn2 pn3 s0 s1 s2 s3 vdd
Xx0 c0 p0 pn0 s0 vdd tgxor_1
Xx1 c1n pn1 p1 s1 vdd tgxor_1
Xx2 c2 p2 pn2 s2 vdd tgxor_2
Xx3 c3n pn3 p3 s3 vdd tgxor_3
.ends SUMBLK
