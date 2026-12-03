* SYSTEM schematic netlist (widths in lambda, L = 2 lambda)
.subckt SYSTEM clk d_a0 d_a1 d_a2 d_a3 d_b0 d_b1 d_b2 d_b3 d_c0 q_s0 q_s1 q_s2 q_s3 q_c4 vdd
Xfi_a0_s1 d_a0 clk fi_a0.xn vdd tspc1_2
Xfi_a0_s2 fi_a0.xn clk fi_a0.y vdd tspc2_3
Xfi_a0_s3 fi_a0.y clk fi_a0.qb vdd tspc3_3
Xfi_a0_o fi_a0.qb a0 vdd inv6
Xfi_a1_s1 d_a1 clk fi_a1.xn vdd tspc1_2
Xfi_a1_s2 fi_a1.xn clk fi_a1.y vdd tspc2_3
Xfi_a1_s3 fi_a1.y clk fi_a1.qb vdd tspc3_3
Xfi_a1_o fi_a1.qb a1 vdd inv6
Xfi_a2_s1 d_a2 clk fi_a2.xn vdd tspc1_2
Xfi_a2_s2 fi_a2.xn clk fi_a2.y vdd tspc2_3
Xfi_a2_s3 fi_a2.y clk fi_a2.qb vdd tspc3_3
Xfi_a2_o fi_a2.qb a2 vdd inv6
Xfi_a3_s1 d_a3 clk fi_a3.xn vdd tspc1_2
Xfi_a3_s2 fi_a3.xn clk fi_a3.y vdd tspc2_3
Xfi_a3_s3 fi_a3.y clk fi_a3.qb vdd tspc3_3
Xfi_a3_o fi_a3.qb a3 vdd inv6
Xfi_b0_s1 d_b0 clk fi_b0.xn vdd tspc1_2
Xfi_b0_s2 fi_b0.xn clk fi_b0.y vdd tspc2_3
Xfi_b0_s3 fi_b0.y clk fi_b0.qb vdd tspc3_3
Xfi_b0_o fi_b0.qb b0 vdd inv6
Xfi_b1_s1 d_b1 clk fi_b1.xn vdd tspc1_2
Xfi_b1_s2 fi_b1.xn clk fi_b1.y vdd tspc2_3
Xfi_b1_s3 fi_b1.y clk fi_b1.qb vdd tspc3_3
Xfi_b1_o fi_b1.qb b1 vdd inv6
Xfi_b2_s1 d_b2 clk fi_b2.xn vdd tspc1_2
Xfi_b2_s2 fi_b2.xn clk fi_b2.y vdd tspc2_3
Xfi_b2_s3 fi_b2.y clk fi_b2.qb vdd tspc3_3
Xfi_b2_o fi_b2.qb b2 vdd inv6
Xfi_b3_s1 d_b3 clk fi_b3.xn vdd tspc1_2
Xfi_b3_s2 fi_b3.xn clk fi_b3.y vdd tspc2_3
Xfi_b3_s3 fi_b3.y clk fi_b3.qb vdd tspc3_3
Xfi_b3_o fi_b3.qb b3 vdd inv6
Xfi_c0_s1 d_c0 clk fi_c0.xn vdd tspc1_2
Xfi_c0_s2 fi_c0.xn clk fi_c0.y vdd tspc2_3
Xfi_c0_s3 fi_c0.y clk fi_c0.qb vdd tspc3_3
Xfi_c0_o fi_c0.qb c0 vdd inv6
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
Xc2 c1n tn1 gn1 c2 vdd oai21_3
XG32 gn2 tn3 gn3 G32 vdd oai21_1
XT32 tn3 tn2 T32 vdd nor2_1
Xc3n c2 t2 g2 c3n vdd aoi21_3
Xc4n c2 T32 G32 c4n vdd aoi21_2
Xc4i c4n c4 vdd inv1p5
Xx0 c0 p0 pn0 s0 vdd tgxor_1
Xx1 c1n pn1 p1 s1 vdd tgxor_1
Xx2 c2 p2 pn2 s2 vdd tgxor_2
Xx3 c3n pn3 p3 s3 vdd tgxor_3
Xld0 s0 ld0_y vdd inv2p5
Xfo_s0_s1 s0 clk fo_s0.xn vdd tspc1_2
Xfo_s0_s2 fo_s0.xn clk fo_s0.y vdd tspc2_3
Xfo_s0_s3 fo_s0.y clk fo_s0.qb vdd tspc3_3
Xfo_s0_o fo_s0.qb q_s0 vdd inv6
Xld1 s1 ld1_y vdd inv2p5
Xfo_s1_s1 s1 clk fo_s1.xn vdd tspc1_2
Xfo_s1_s2 fo_s1.xn clk fo_s1.y vdd tspc2_3
Xfo_s1_s3 fo_s1.y clk fo_s1.qb vdd tspc3_3
Xfo_s1_o fo_s1.qb q_s1 vdd inv6
Xld2 s2 ld2_y vdd inv2p5
Xfo_s2_s1 s2 clk fo_s2.xn vdd tspc1_2
Xfo_s2_s2 fo_s2.xn clk fo_s2.y vdd tspc2_3
Xfo_s2_s3 fo_s2.y clk fo_s2.qb vdd tspc3_3
Xfo_s2_o fo_s2.qb q_s2 vdd inv6
Xld3 s3 ld3_y vdd inv2p5
Xfo_s3_s1 s3 clk fo_s3.xn vdd tspc1_2
Xfo_s3_s2 fo_s3.xn clk fo_s3.y vdd tspc2_3
Xfo_s3_s3 fo_s3.y clk fo_s3.qb vdd tspc3_3
Xfo_s3_o fo_s3.qb q_s3 vdd inv6
Xfo_c4_s1 c4 clk fo_c4.xn vdd tspc1_2
Xfo_c4_s2 fo_c4.xn clk fo_c4.y vdd tspc2_3
Xfo_c4_s3 fo_c4.y clk fo_c4.qb vdd tspc3_3
Xfo_c4_o fo_c4.qb q_c4 vdd inv6
.ends SYSTEM
