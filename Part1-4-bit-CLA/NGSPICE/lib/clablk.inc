* CLABLK schematic netlist (widths in lambda, L = 2 lambda)
.subckt CLABLK c1n gn1 gn2 gn3 tn1 tn2 tn3 g2 t2 c2 c3n c4n c4 vdd
Xc2 c1n tn1 gn1 c2 vdd oai21_3
XG32 gn2 tn3 gn3 G32 vdd oai21_1
XT32 tn3 tn2 T32 vdd nor2_1
Xc3n c2 t2 g2 c3n vdd aoi21_3
Xc4n c2 T32 G32 c4n vdd aoi21_2
Xc4i c4n c4 vdd inv1p5
.ends CLABLK
