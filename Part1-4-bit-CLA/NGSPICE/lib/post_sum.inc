* post-layout sum: MAGIC extraction of Part1-4-bit-CLA/MAGIC/blocks/sum.mag (every parasitic C) wrapped with the schematic port order
* NGSPICE file created from sum.ext - technology: scmos

.subckt LAY_sum c0 c1n c2 c3n p0 p1 p2 p3 pn0 pn1 pn2 pn3 s0 s1 s2 s3 gnd vdd
M1000 s3 pn3 c3n vdd CMOSP w=2.16u l=0.18u   ad=2.43p pd=5.49u as=1.5552p ps=5.76u
M1001 vdd p3 tgxor_3_0/a_36_103# vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0.972p ps=4.77u
M1002 tgxor_3_0/a_36_11# c3n s3 Gnd CMOSN w=2.16u l=0.18u   ad=0.486p pd=2.61u as=1.215p ps=3.33u
M1003 gnd pn3 tgxor_3_0/a_36_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0.486p ps=2.61u
M1004 s3 p3 c3n Gnd CMOSN w=1.08u l=0.18u   ad=1.215p pd=3.33u as=0.7776p ps=3.6u
M1005 tgxor_3_0/a_36_103# c3n s3 vdd CMOSP w=4.32u l=0.18u   ad=0.972p pd=4.77u as=2.43p ps=5.49u
M1006 s0 p0 c0 vdd CMOSP w=0.72u l=0.18u   ad=0.81p pd=2.61u as=0.5184p ps=2.88u
M1007 tgxor_1_0/a_36_11# c0 s0 Gnd CMOSN w=0.72u l=0.18u   ad=0.162p pd=1.17u as=0.405p ps=1.89u
M1008 gnd p0 tgxor_1_0/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.162p ps=1.17u
M1009 tgxor_1_0/a_36_135# c0 s0 vdd CMOSP w=1.44u l=0.18u   ad=0.324p pd=1.89u as=0.81p ps=2.61u
M1010 s0 pn0 c0 Gnd CMOSN w=0.36u l=0.18u   ad=0.405p pd=1.89u as=0.2592p ps=2.16u
M1011 vdd pn0 tgxor_1_0/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.324p ps=1.89u
M1012 s1 pn1 c1n vdd CMOSP w=0.72u l=0.18u   ad=1.62p pd=5.22u as=0.5184p ps=2.88u
M1013 tgxor_1_1/a_36_11# c1n s1 Gnd CMOSN w=0.72u l=0.18u   ad=0.324p pd=2.34u as=0.81p ps=3.78u
M1014 gnd pn1 tgxor_1_1/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=4.0824p pd=16.56u as=0 ps=0
M1015 tgxor_1_1/a_36_135# c1n s1 vdd CMOSP w=1.44u l=0.18u   ad=0.648p pd=3.78u as=0 ps=0
M1016 s1 p1 c1n Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0.2592p ps=2.16u
M1017 vdd p1 tgxor_1_1/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=8.1648p pd=26.64u as=0 ps=0
M1018 s2 p2 c2 vdd CMOSP w=1.44u l=0.18u   ad=1.62p pd=4.05u as=1.0368p ps=4.32u
M1019 tgxor_2_0/a_36_11# c2 s2 Gnd CMOSN w=1.44u l=0.18u   ad=0.324p pd=1.89u as=0.81p ps=2.61u
M1020 gnd p2 tgxor_2_0/a_36_11# Gnd CMOSN w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.324p ps=1.89u
M1021 tgxor_2_0/a_36_119# c2 s2 vdd CMOSP w=2.88u l=0.18u   ad=0.648p pd=3.33u as=1.62p ps=4.05u
M1022 s2 pn2 c2 Gnd CMOSN w=0.72u l=0.18u   ad=0.81p pd=2.61u as=0.5184p ps=2.88u
M1023 vdd pn2 tgxor_2_0/a_36_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=0.648p ps=3.33u
C0 p3 pn3 0.19049f
C1 tgxor_2_0/a_36_119# s2 0
C2 tgxor_1_0/a_36_11# s0 0
C3 gnd tgxor_3_0/a_36_11# 0
C4 pn3 s3 0.13499f
C5 p3 s3 0.08034f
C6 s0 gnd 0
C7 c0 gnd 0.0254f
C8 gnd pn2 0.00642f
C9 p1 pn2 0.00597f
C10 pn1 pn2 0.00477f
C11 vdd p2 0.09669f
C12 s1 tgxor_1_1/a_36_11# 0
C13 vdd s2 0.0374f
C14 vdd c2 0.10095f
C15 p0 s0 0.09481f
C16 gnd pn3 0.02486f
C17 p3 gnd 0.00891f
C18 p0 c0 0.20601f
C19 pn3 c3n 0.19045f
C20 p3 c3n 0.24183f
C21 s0 pn0 0.15639f
C22 c0 pn0 0.35912f
C23 tgxor_2_0/a_36_119# pn2 0
C24 gnd s3 0.00378f
C25 c3n s3 0.15353f
C26 tgxor_3_0/a_36_103# vdd 0
C27 tgxor_1_0/a_36_11# gnd 0
C28 s0 vdd 0.0754f
C29 c0 vdd 0.15834f
C30 p1 gnd 0.00907f
C31 pn0 tgxor_1_0/a_36_135# 0
C32 vdd pn2 0.07541f
C33 gnd pn1 0.02279f
C34 gnd c3n 0.01301f
C35 p1 pn1 0.19059f
C36 p0 tgxor_1_0/a_36_11# 0
C37 vdd pn3 0.07647f
C38 p3 vdd 0.04351f
C39 p2 tgxor_2_0/a_36_11# 0
C40 p1 tgxor_1_1/a_36_135# 0
C41 tgxor_2_0/a_36_11# s2 0
C42 p0 gnd 0.01571f
C43 p0 p1 0.02385f
C44 vdd tgxor_1_0/a_36_135# 0
C45 p0 pn1 0.00537f
C46 vdd s3 0.01641f
C47 pn0 gnd 0.00907f
C48 p2 s2 0.17976f
C49 p0 pn0 0.20159f
C50 p2 c2 0.18309f
C51 vdd p1 0.10017f
C52 c2 s2 0.15926f
C53 vdd pn1 0.11074f
C54 vdd c3n 0.05943f
C55 s1 gnd 0
C56 s1 p1 0.15639f
C57 s1 pn1 0.09481f
C58 vdd tgxor_1_1/a_36_135# 0
C59 p0 vdd 0.11074f
C60 tgxor_2_0/a_36_119# vdd 0
C61 s1 tgxor_1_1/a_36_135# 0
C62 vdd pn0 0.10017f
C63 c1n gnd 0.0254f
C64 c1n p1 0.35912f
C65 p2 pn2 0.2902f
C66 s2 pn2 0.10321f
C67 c1n pn1 0.20601f
C68 c2 pn2 0.21043f
C69 p2 pn3 0.03612f
C70 p3 p2 0.02449f
C71 gnd tgxor_2_0/a_36_11# 0
C72 s1 vdd 0.0754f
C73 c0 s0 0.1598f
C74 gnd tgxor_1_1/a_36_11# 0
C75 pn3 tgxor_3_0/a_36_11# 0
C76 tgxor_3_0/a_36_103# p3 0
C77 pn1 tgxor_1_1/a_36_11# 0
C78 gnd p2 0.0171f
C79 c1n vdd 0.15834f
C80 gnd s2 0.00377f
C81 p1 p2 0.00418f
C82 tgxor_3_0/a_36_11# s3 0
C83 gnd c2 0.01306f
C84 tgxor_3_0/a_36_103# s3 0
C85 c1n s1 0.15946f
C86 s0 tgxor_1_0/a_36_135# 0
C87 pn1 c2 0.00617f
C88 pn2 0 0.77269f
C89 s2 0 1.17495f
C90 c2 0 1.70794f
C91 p2 0 1.12236f
C92 p1 0 0.83562f
C93 s1 0 0.73118f
C94 c1n 0 1.29253f
C95 pn1 0 1.96207f
C96 gnd 0 3.11711f
C97 pn0 0 0.86737f
C98 s0 0 1.10175f
C99 c0 0 1.03353f
C100 vdd 0 22.68575f
C101 p0 0 2.01579f
C102 p3 0 0.72997f
C103 s3 0 1.26293f
C104 c3n 0 1.50733f
C105 pn3 0 1.40636f
.ends

.subckt SUMBLK_POST c0 c1n c2 c3n p0 p1 p2 p3 pn0 pn1 pn2 pn3 s0 s1 s2 s3 vdd
XL c0 c1n c2 c3n p0 p1 p2 p3 pn0 pn1 pn2 pn3 s0 s1 s2 s3 0 vdd LAY_sum
.ends SUMBLK_POST
