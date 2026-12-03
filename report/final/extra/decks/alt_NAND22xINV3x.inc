.subckt invA a y vdd
Xp vdd a y vdd pmos W=8
Xn 0 a y 0 nmos W=4
.ends
.subckt invB a y vdd
Xp vdd a y vdd pmos W=24
Xn 0 a y 0 nmos W=12
.ends
.subckt nandK a b y vdd
Xp0 vdd a y vdd pmos W=16
Xn1 y a _x 0 nmos W=16
Xp2 y b vdd vdd pmos W=16
Xn3 _x b 0 0 nmos W=16
.ends
* SIMD8 schematic netlist (widths in lambda, L = 2 lambda)
.subckt SIMD8 a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0 s1 s2 s3 s4 s5 s6 s7 cout_lo cout vdd
Xgn0_l a0 b0 gn0_l vdd nand2_1
Xtn0_l a0 b0 tn0_l vdd nor2_1
Xg0_l gn0_l g0_l vdd inv1p5
Xt0_l tn0_l t0_l vdd inv1p5
Xp0_l tn0_l g0_l p0_l vdd nor2_1
Xpn0_l t0_l gn0_l pn0_l vdd nand2_1
Xgn1_l a1 b1 gn1_l vdd nand2_1
Xtn1_l a1 b1 tn1_l vdd nor2_1p5
Xg1_l gn1_l g1_l vdd inv1p5
Xt1_l tn1_l t1_l vdd inv1p5
Xp1_l tn1_l g1_l p1_l vdd nor2_1
Xpn1_l t1_l gn1_l pn1_l vdd nand2_1
Xgn2_l a2 b2 gn2_l vdd nand2_1
Xtn2_l a2 b2 tn2_l vdd nor2_1p5
Xg2_l gn2_l g2_l vdd inv1p5
Xt2_l tn2_l t2_l vdd inv1p5
Xp2_l tn2_l g2_l p2_l vdd nor2_1
Xpn2_l t2_l gn2_l pn2_l vdd nand2_1
Xgn3_l a3 b3 gn3_l vdd nand2_1
Xtn3_l a3 b3 tn3_l vdd nor2_1p5
Xg3_l gn3_l g3_l vdd inv1p5
Xt3_l tn3_l t3_l vdd inv1p5
Xp3_l tn3_l g3_l p3_l vdd nor2_1
Xpn3_l t3_l gn3_l pn3_l vdd nand2_1
Xc1n_l a0 b0 cin c1n_l vdd majm_3
Xc2_l c1n_l tn1_l gn1_l c2_l vdd oai21_3
XG32_l gn2_l tn3_l gn3_l G32_l vdd oai21_1
XT32_l tn3_l tn2_l T32_l vdd nor2_1
Xc3n_l c2_l t2_l g2_l c3n_l vdd aoi21_3
Xc4n_l c2_l T32_l G32_l c4n_l vdd aoi21_2
Xc4i_l c4n_l cout_lo vdd inv1p5
Xx0_l cin p0_l pn0_l s0 vdd tgxor_1
Xx1_l c1n_l pn1_l p1_l s1 vdd tgxor_1
Xx2_l c2_l p2_l pn2_l s2 vdd tgxor_2
Xx3_l c3n_l pn3_l p3_l s3 vdd tgxor_3
Xgm simd_mode mb vdd invA
Xgate cout_lo mb gx vdd nandK
Xgi gx cin1 vdd invB
Xgn0_h a4 b4 gn0_h vdd nand2_1
Xtn0_h a4 b4 tn0_h vdd nor2_1
Xg0_h gn0_h g0_h vdd inv1p5
Xt0_h tn0_h t0_h vdd inv1p5
Xp0_h tn0_h g0_h p0_h vdd nor2_1
Xpn0_h t0_h gn0_h pn0_h vdd nand2_1
Xgn1_h a5 b5 gn1_h vdd nand2_1
Xtn1_h a5 b5 tn1_h vdd nor2_1p5
Xg1_h gn1_h g1_h vdd inv1p5
Xt1_h tn1_h t1_h vdd inv1p5
Xp1_h tn1_h g1_h p1_h vdd nor2_1
Xpn1_h t1_h gn1_h pn1_h vdd nand2_1
Xgn2_h a6 b6 gn2_h vdd nand2_1
Xtn2_h a6 b6 tn2_h vdd nor2_1p5
Xg2_h gn2_h g2_h vdd inv1p5
Xt2_h tn2_h t2_h vdd inv1p5
Xp2_h tn2_h g2_h p2_h vdd nor2_1
Xpn2_h t2_h gn2_h pn2_h vdd nand2_1
Xgn3_h a7 b7 gn3_h vdd nand2_1
Xtn3_h a7 b7 tn3_h vdd nor2_1p5
Xg3_h gn3_h g3_h vdd inv1p5
Xt3_h tn3_h t3_h vdd inv1p5
Xp3_h tn3_h g3_h p3_h vdd nor2_1
Xpn3_h t3_h gn3_h pn3_h vdd nand2_1
Xc1n_h a4 b4 cin1 c1n_h vdd majm_3
Xc2_h c1n_h tn1_h gn1_h c2_h vdd oai21_3
XG32_h gn2_h tn3_h gn3_h G32_h vdd oai21_1
XT32_h tn3_h tn2_h T32_h vdd nor2_1
Xc3n_h c2_h t2_h g2_h c3n_h vdd aoi21_3
Xc4n_h c2_h T32_h G32_h c4n_h vdd aoi21_2
Xc4i_h c4n_h cout vdd inv1p5
Xx0_h cin1 p0_h pn0_h s4 vdd tgxor_1
Xx1_h c1n_h pn1_h p1_h s5 vdd tgxor_1
Xx2_h c2_h p2_h pn2_h s6 vdd tgxor_2
Xx3_h c3n_h pn3_h p3_h s7 vdd tgxor_3
Xld0 s0 ld0_y vdd inv2p5
Xld1 s1 ld1_y vdd inv2p5
Xld2 s2 ld2_y vdd inv2p5
Xld3 s3 ld3_y vdd inv2p5
Xld4 s4 ld4_y vdd inv2p5
Xld5 s5 ld5_y vdd inv2p5
Xld6 s6 ld6_y vdd inv2p5
Xld7 s7 ld7_y vdd inv2p5
.ends SIMD8
