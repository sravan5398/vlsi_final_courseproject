* DFF schematic netlist (widths in lambda, L = 2 lambda)
.subckt DFF d clk q vdd
Xs1 d clk xn vdd tspc1_2
Xs2 xn clk y vdd tspc2_3
Xs3 y clk qb vdd tspc3_3
Xo qb q vdd inv6
.ends DFF
