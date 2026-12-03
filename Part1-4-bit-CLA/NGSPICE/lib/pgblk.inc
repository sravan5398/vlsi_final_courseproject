* PGBLK schematic netlist (widths in lambda, L = 2 lambda)
.subckt PGBLK a0 a1 a2 a3 b0 b1 b2 b3 c0 gn1 gn2 gn3 tn1 tn2 tn3 g2 t2 c1n p0 p1 p2 p3 pn0 pn1 pn2 pn3 vdd
Xgn0 a0 b0 gn0 vdd nand2_1
Xtn0 a0 b0 tn0 vdd nor2_1
Xg0 gn0 g0 vdd inv1p5
Xt0 tn0 t0 vdd inv1p5
Xp0 tn0 g0 p0 vdd nor2_1
Xpn0 t0 gn0 pn0 vdd nand2_1
Xgn1 a1 b1 gn1 vdd nand2_1
Xtn1 a1 b1 tn1 vdd nor2_1p5
Xg1 gn1 g1 vdd inv1p5
Xt1 tn1 t1 vdd inv1p5
Xp1 tn1 g1 p1 vdd nor2_1
Xpn1 t1 gn1 pn1 vdd nand2_1
Xgn2 a2 b2 gn2 vdd nand2_1
Xtn2 a2 b2 tn2 vdd nor2_1p5
Xg2 gn2 g2 vdd inv1p5
Xt2 tn2 t2 vdd inv1p5
Xp2 tn2 g2 p2 vdd nor2_1
Xpn2 t2 gn2 pn2 vdd nand2_1
Xgn3 a3 b3 gn3 vdd nand2_1
Xtn3 a3 b3 tn3 vdd nor2_1p5
Xg3 gn3 g3 vdd inv1p5
Xt3 tn3 t3 vdd inv1p5
Xp3 tn3 g3 p3 vdd nor2_1
Xpn3 t3 gn3 pn3 vdd nand2_1
Xc1n a0 b0 c0 c1n vdd majm_3
.ends PGBLK
