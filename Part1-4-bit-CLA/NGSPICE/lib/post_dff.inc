* post-layout dff: MAGIC extraction of Part1-4-bit-CLA/MAGIC/blocks/dff.mag (every parasitic C) wrapped with the schematic port order
* NGSPICE file created from dff.ext - technology: scmos

.subckt LAY_dff d clk q gnd vdd
M1000 xn d gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0.5184p ps=2.88u
M1001 xn clk tspc1_2_0/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=1.6848p ps=4.05u
M1002 tspc1_2_0/a_13_119# d vdd vdd CMOSP w=2.88u l=0.18u   ad=1.6848p pd=4.05u as=2.0736p ps=7.2u
M1003 tspc2_3_0/a_13_11# xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1004 y clk tspc2_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1005 y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=2.3328p ps=6.48u
M1006 q qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.5552p ps=5.76u
M1007 q qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=3.1104p ps=10.08u
M1008 tspc3_3_0/a_13_11# y gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1009 qb clk tspc3_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1010 qb y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=1.5552p ps=5.76u
C0 xn y 0.05404f
C1 xn vdd 0.14616f
C2 tspc2_3_0/a_13_11# gnd 0
C3 xn clk 0.11847f
C4 y tspc2_3_0/a_13_11# 0.00763f
C5 xn d 0.08617f
C6 xn tspc1_2_0/a_13_119# 0
C7 y gnd 0.01326f
C8 gnd qb 0.00806f
C9 gnd q 0
C10 gnd clk 0.01078f
C11 y qb 0.02301f
C12 y vdd 0.10927f
C13 gnd d 0.0168f
C14 y clk 0.10152f
C15 vdd qb 0.06105f
C16 gnd tspc3_3_0/a_13_11# 0
C17 qb q 0.10632f
C18 vdd q 0.023f
C19 qb clk 0.12638f
C20 vdd clk 0.27681f
C21 y tspc3_3_0/a_13_11# 0
C22 vdd tspc1_2_0/a_13_119# 0
C23 vdd d 0.053f
C24 xn tspc2_3_0/a_13_11# 0.00766f
C25 tspc1_2_0/a_13_119# clk 0
C26 xn gnd 0.00812f
C27 qb tspc3_3_0/a_13_11# 0
C28 gnd 0 1.57858f
C29 vdd 0 11.68863f
C30 q 0 0.66593f
C31 qb 0 1.38034f
C32 y 0 1.44414f
C33 clk 0 2.37066f
C34 xn 0 1.6004f
C35 d 0 1.27069f
.ends

.subckt DFF_POST d clk q vdd
XL d clk q 0 vdd LAY_dff
.ends DFF_POST
