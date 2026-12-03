* post-layout pg: MAGIC extraction of Part1-4-bit-CLA/MAGIC/blocks/pg.mag (every parasitic C) wrapped with the schematic port order
* NGSPICE file created from pg.ext - technology: scmos

.subckt LAY_pg a0 a1 a2 a3 b0 b1 b2 b3 c0 gn1 gn2 gn3 tn1 tn2 tn3 g2 t2 c1n p0 p1 p2 p3  pn0 pn1 pn2 pn3 gnd vdd
M1000 majm_3_0/a_13_11# b0 gnd Gnd CMOSN w=2.16u l=0.18u   ad=0.486p pd=2.61u as=1.5552p ps=5.76u
M1001 c1n a0 majm_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=0.972p ps=4.77u
M1002 majm_3_0/kn c0 c1n Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1003 gnd a0 majm_3_0/kn Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1004 vdd a0 majm_3_0/kp vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1005 majm_3_0/kp c0 c1n vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1006 c1n a0 majm_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=0.486p ps=2.61u
M1007 majm_3_0/kn b0 gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1008 majm_3_0/a_13_103# b0 vdd vdd CMOSP w=4.32u l=0.18u   ad=0.972p pd=4.77u as=3.1104p ps=10.08u
M1009 majm_3_0/kp b0 vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=2.5272p ps=5.49u
M1010 g0 gn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0.3888p ps=2.52u
M1011 g0 gn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0.7776p ps=3.6u
M1012 t0 tn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=17.091p ps=95.22001u
M1013 t0 tn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=34.2792p ps=0.1377m
M1014 t1 tn1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1015 t1 tn1 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1016 g1 gn1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1017 g1 gn1 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1018 nand2_1_0/a_13_11# a0 gn0 Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1019 gnd b0 nand2_1_0/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1020 vdd b0 gn0 vdd CMOSP w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1021 gn0 a0 vdd vdd CMOSP w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1022 g2 gn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1023 g2 gn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1024 nand2_1_1/a_13_11# t0 pn0 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1025 gnd gn0 nand2_1_1/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1026 vdd gn0 pn0 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1027 pn0 t0 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1028 t2 tn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1029 t2 tn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1030 nand2_1_2/a_13_11# a1 gn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1031 gnd b1 nand2_1_2/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1032 vdd b1 gn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1033 gn1 a1 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1034 g3 gn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1035 g3 gn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1036 nand2_1_3/a_13_11# t1 pn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1037 gnd gn1 nand2_1_3/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1038 vdd gn1 pn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1039 pn1 t1 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1040 t3 tn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1041 t3 tn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1042 nand2_1_4/a_13_11# a2 gn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1043 gnd b2 nand2_1_4/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1044 vdd b2 gn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1045 gn2 a2 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1046 tn0 a0 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.2106p pd=1.53u as=0.2592p ps=2.16u
M1047 gnd b0 tn0 Gnd CMOSN w=0.36u l=0.18u   ad=0.2916p pd=2.34u as=0.2106p ps=1.53u
M1048 vdd b0 nor2_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.8424p ps=2.61u
M1049 nor2_1_0/a_13_135# a0 tn0 vdd CMOSP w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1050 nand2_1_5/a_13_11# t2 pn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1051 gnd gn2 nand2_1_5/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1052 vdd gn2 pn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1053 pn2 t2 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1054 p0 tn0 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1055 gnd g0 p0 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1056 vdd g0 nor2_1_1/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1057 nor2_1_1/a_13_135# tn0 p0 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1058 nand2_1_6/a_13_11# a3 gn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1059 gnd b3 nand2_1_6/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1060 vdd b3 gn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1061 gn3 a3 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1062 p2 tn2 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1063 gnd g2 p2 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1064 vdd g2 nor2_1_3/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1065 nor2_1_3/a_13_135# tn2 p2 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1066 p1 tn1 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1067 gnd g1 p1 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1068 vdd g1 nor2_1_2/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1069 nor2_1_2/a_13_135# tn1 p1 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1070 nand2_1_7/a_13_11# t3 pn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1071 gnd gn3 nand2_1_7/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1072 vdd gn3 pn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1073 pn3 t3 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1074 p3 tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1075 gnd g3 p3 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1076 vdd g3 nor2_1_4/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1077 nor2_1_4/a_13_135# tn3 p3 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1078 tn1 a1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.3159p pd=1.71u as=0.3888p ps=2.52u
M1079 gnd b1 tn1 Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0.3159p ps=1.71u
M1080 vdd b1 nor2_1p5_0/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1081 nor2_1p5_0/a_13_127# a1 tn1 vdd CMOSP w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1082 tn3 a3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1083 gnd b3 tn3 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1084 vdd b3 nor2_1p5_2/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1085 nor2_1p5_2/a_13_127# a3 tn3 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1086 tn2 a2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1087 gnd b2 tn2 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1088 vdd b2 nor2_1p5_1/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1089 nor2_1p5_1/a_13_127# a2 tn2 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
C0 g2 tn2 0.05741f
C1 nor2_1_1/a_13_135# vdd 0
C2 nand2_1_4/a_13_11# a2 0
C3 gn1 tn0 0.00504f
C4 b0 pn3 0.00419f
C5 b0 p0 0.02071f
C6 gnd nand2_1_3/a_13_11# 0
C7 b2 nor2_1p5_1/a_13_127# 0
C8 a2 tn2 0.10402f
C9 a3 vdd 0.16887f
C10 t2 gn1 0.05037f
C11 vdd p2 0.05828f
C12 gnd t1 0.02338f
C13 tn3 gnd 0.02739f
C14 b0 gn2 0.00419f
C15 g0 tn0 0.06683f
C16 gnd tn1 0.02669f
C17 c1n majm_3_0/a_13_103# 0
C18 gnd nand2_1_7/a_13_11# 0
C19 t2 gn3 0.10868f
C20 a3 tn3 0.10402f
C21 b0 majm_3_0/a_13_11# 0.00255f
C22 pn0 b0 0.09641f
C23 c0 majm_3_0/kn 0.00218f
C24 t2 pn2 0.15939f
C25 gnd gn1 0.01172f
C26 tn0 t0 0.13837f
C27 g2 p3 0.06301f
C28 t2 tn2 0.18901f
C29 gn0 a0 0.15333f
C30 vdd p1 0.12892f
C31 gnd t3 0.02338f
C32 gn1 p2 0.16041f
C33 t2 g3 0.0252f
C34 gnd gn3 0.02165f
C35 gn0 vdd 0.27484f
C36 gnd nand2_1_0/a_13_11# 0
C37 a0 p0 0.11417f
C38 g0 nor2_1_1/a_13_135# 0
C39 g0 gnd 0.01387f
C40 c1n gnd 0
C41 a1 gnd 0.02245f
C42 gnd pn1 0
C43 vdd pn3 0.07289f
C44 vdd p0 0.07616f
C45 a3 gn3 0.161f
C46 nand2_1_4/a_13_11# gnd 0
C47 t2 b1 0.00565f
C48 gnd pn2 0.00575f
C49 b0 b2 0.00439f
C50 gnd tn2 0.02734f
C51 tn1 p1 0.10744f
C52 c0 tn0 0
C53 vdd gn2 0.2778f
C54 tn3 pn3 0.02464f
C55 t2 b3 0.03788f
C56 b0 nor2_1_0/a_13_135# 0
C57 gnd t0 0.01879f
C58 gnd g3 0.01387f
C59 nand2_1_1/a_13_11# gnd 0
C60 p2 tn2 0.27078f
C61 b0 majm_3_0/kp 0.00357f
C62 pn0 a0 0.04191f
C63 pn3 nand2_1_7/a_13_11# 0
C64 gn1 p1 0.15168f
C65 tn3 gn2 0.03743f
C66 t2 p3 0.00409f
C67 vdd nor2_1p5_1/a_13_127# 0
C68 gnd b1 0.01166f
C69 pn0 vdd 0.08511f
C70 g2 t2 0.01383f
C71 gnd b3 0.01166f
C72 nand2_1_5/a_13_11# t2 0
C73 gn0 nand2_1_0/a_13_11# 0
C74 pn1 p1 0.1265f
C75 g0 gn0 0.10256f
C76 c0 gnd 0.01321f
C77 t3 pn3 0.11986f
C78 pn0 tn1 0.1206f
C79 pn3 gn3 0.22377f
C80 gnd g1 0.01387f
C81 a2 t2 0.02051f
C82 gnd p3 0.02104f
C83 g0 p0 0.10095f
C84 c1n p0 0.04639f
C85 nand2_1_6/a_13_11# gn3 0
C86 vdd b2 0.19023f
C87 gnd majm_3_0/kn 0
C88 g1 p2 0.00382f
C89 g2 gnd 0.01942f
C90 gn0 t0 0.02258f
C91 nand2_1_5/a_13_11# gnd 0
C92 vdd nor2_1_0/a_13_135# 0
C93 a0 majm_3_0/kp 0.02336f
C94 nand2_1_4/a_13_11# gn2 0
C95 nor2_1_2/a_13_135# vdd 0
C96 gn2 pn2 0.14561f
C97 a2 gnd 0.02083f
C98 vdd majm_3_0/kp 0.023f
C99 g2 p2 0.01382f
C100 tn2 gn2 0.32199f
C101 a0 b0 0.37045f
C102 c1n majm_3_0/a_13_11# 0
C103 vdd b0 0.25784f
C104 tn2 nor2_1p5_1/a_13_127# 0
C105 c0 gn0 0.17947f
C106 vdd nor2_1p5_2/a_13_127# 0
C107 g1 p1 0.09164f
C108 tn3 b0 0.00419f
C109 gnd tn0 0.03706f
C110 pn0 t0 0.11986f
C111 b0 tn1 0.00429f
C112 nand2_1_1/a_13_11# pn0 0
C113 t2 gnd 0.02415f
C114 tn3 nor2_1p5_2/a_13_127# 0
C115 vdd nor2_1_3/a_13_135# 0
C116 a3 t2 0.00429f
C117 t2 p2 0.0046f
C118 gn1 b0 0.00409f
C119 tn2 b2 0.01326f
C120 c1n majm_3_0/kp 0.02233f
C121 vdd a0 0.23578f
C122 b0 gn3 0.00541f
C123 g2 gn2 0.19664f
C124 nor2_1_4/a_13_135# vdd 0
C125 c1n b0 0.00387f
C126 a1 b0 0.00439f
C127 b0 pn1 0.00901f
C128 a3 gnd 0.02083f
C129 gnd p2 0.02104f
C130 b0 pn2 0.00901f
C131 a2 gn2 0.1609f
C132 gn0 tn0 0.05065f
C133 b0 tn2 0.00409f
C134 vdd t1 0.15661f
C135 tn3 vdd 0.22693f
C136 a0 tn1 0.12901f
C137 t2 p1 0.031f
C138 tn0 p0 0.10853f
C139 nand2_1_2/a_13_11# gn1 0
C140 t1 nand2_1_3/a_13_11# 0
C141 g3 b0 0.09222f
C142 vdd tn1 0.25356f
C143 t2 pn3 0.00419f
C144 gn1 a0 0.06898f
C145 b1 b0 0.00439f
C146 t1 tn1 0.24435f
C147 nand2_1_2/a_13_11# a1 0
C148 gn1 vdd 0.29937f
C149 t2 gn2 0.11357f
C150 c0 majm_3_0/kp 0.00234f
C151 gnd p1 0.01678f
C152 nor2_1_2/a_13_135# g1 0
C153 gn0 gnd 0.02574f
C154 b0 b3 0.09769f
C155 nand2_1_0/a_13_11# a0 0
C156 g0 a0 0.09247f
C157 vdd t3 0.15661f
C158 c0 b0 0.0275f
C159 c1n a0 0.11418f
C160 vdd gn3 0.27788f
C161 gnd pn3 0.00632f
C162 nor2_1_1/a_13_135# p0 0
C163 gnd p0 0.01678f
C164 p2 p1 0.03855f
C165 g0 vdd 0.17922f
C166 c1n vdd 0.02293f
C167 b0 p3 0.00409f
C168 nor2_1p5_2/a_13_127# b3 0
C169 a1 vdd 0.16887f
C170 vdd pn1 0.10524f
C171 gn1 tn1 0.03147f
C172 nand2_1_6/a_13_11# gnd 0
C173 vdd pn2 0.06902f
C174 pn1 nand2_1_3/a_13_11# 0
C175 tn3 t3 0.14292f
C176 gnd gn2 0.02728f
C177 tn3 gn3 0.111f
C178 b0 majm_3_0/kn 0.02497f
C179 vdd tn2 0.22855f
C180 g2 b0 0.00901f
C181 nand2_1_6/a_13_11# a3 0
C182 t1 pn1 0.11986f
C183 t3 nand2_1_7/a_13_11# 0
C184 nor2_1_4/a_13_135# g3 0
C185 vdd t0 0.15661f
C186 g3 vdd 0.1793f
C187 p2 gn2 0.04706f
C188 a1 tn1 0.10402f
C189 gnd majm_3_0/a_13_11# 0
C190 a2 b0 0.00439f
C191 gnd pn0 0
C192 b1 vdd 0.18991f
C193 vdd nor2_1p5_0/a_13_127# 0
C194 t2 b2 0.00439f
C195 tn0 nor2_1_0/a_13_135# 0
C196 a1 gn1 0.14879f
C197 gn1 pn1 0.2148f
C198 t3 gn3 0.11015f
C199 c0 a0 0.03936f
C200 vdd b3 0.19023f
C201 g2 nor2_1_3/a_13_135# 0
C202 gn0 p0 0.13029f
C203 b0 tn0 0.01375f
C204 gn1 tn2 0.10726f
C205 c0 vdd 0.01999f
C206 b1 tn1 0.09377f
C207 nor2_1_4/a_13_135# p3 0
C208 tn1 nor2_1p5_0/a_13_127# 0
C209 g1 vdd 0.17871f
C210 vdd p3 0.05828f
C211 t2 b0 0.55589f
C212 gnd b2 0.01166f
C213 tn3 b3 0.01326f
C214 a0 majm_3_0/kn 0.00393f
C215 b1 gn1 0.25161f
C216 g2 vdd 0.1751f
C217 tn3 p3 0.27092f
C218 g3 gn3 0.10253f
C219 gn0 pn0 0.19812f
C220 a2 vdd 0.16887f
C221 gnd b0 0.0369f
C222 tn3 g2 0.13239f
C223 pn0 p0 0.04784f
C224 gn1 g1 0.19664f
C225 a3 b0 0.00439f
C226 b0 p2 0.00409f
C227 b3 gn3 0.12098f
C228 a0 tn0 0.12971f
C229 nand2_1_1/a_13_11# t0 0
C230 a0 majm_3_0/a_13_103# 0
C231 vdd tn0 0.23302f
C232 t3 p3 0.00429f
C233 vdd majm_3_0/a_13_103# 0
C234 c0 c1n 0.11609f
C235 p3 gn3 0.16806f
C236 t2 vdd 0.17781f
C237 a2 gn1 0.022f
C238 nor2_1_2/a_13_135# p1 0
C239 nand2_1_2/a_13_11# gnd 0
C240 g2 gn3 0.00653f
C241 b1 nor2_1p5_0/a_13_127# 0
C242 c1n majm_3_0/kn 0
C243 tn0 tn1 0
C244 c0 t0 0.08831f
C245 tn3 t2 0.00419f
C246 p2 nor2_1_3/a_13_135# 0
C247 b0 p1 0.02243f
C248 b2 gn2 0.12098f
C249 g3 p3 0.01382f
C250 gn0 b0 0.12098f
C251 gnd a0 0.0184f
C252 nand2_1_5/a_13_11# pn2 0
C253 t2 tn1 0.00954f
C254 tn2 0 3.232f
C255 tn3 0 4.38776f
C256 tn1 0 3.27245f
C257 p3 0 1.29176f
C258 pn3 0 2.03774f
C259 p1 0 1.22653f
C260 p2 0 1.55312f
C261 gn3 0 3.96699f
C262 b3 0 1.21392f
C263 a3 0 2.83405f
C264 pn2 0 2.2814f
C265 tn0 0 2.67382f
C266 gn2 0 4.26687f
C267 b2 0 1.70914f
C268 a2 0 2.73589f
C269 t3 0 2.33626f
C270 pn1 0 1.67536f
C271 g3 0 1.07639f
C272 gn1 0 3.13351f
C273 b1 0 1.67457f
C274 a1 0 2.79656f
C275 t2 0 3.21575f
C276 pn0 0 0.82687f
C277 g2 0 2.93301f
C278 gnd 0 8.47623f
C279 gn0 0 3.16051f
C280 b0 0 6.8815f
C281 a0 0 2.98602f
C282 vdd 0 80.65859f
C283 g1 0 1.5585f
C284 t1 0 2.33718f
C285 t0 0 1.61321f
C286 g0 0 1.14426f
C287 c1n 0 1.27903f
C288 c0 0 3.61455f
C289 majm_3_0/kn 0 0.50248f ; **FLOATING
C290 majm_3_0/kp 0 0.48897f ; **FLOATING
.ends

.subckt PGBLK_POST a0 a1 a2 a3 b0 b1 b2 b3 c0 gn1 gn2 gn3 tn1 tn2 tn3 g2 t2 c1n p0 p1 p2 p3 pn0 pn1 pn2 pn3 vdd
XL a0 a1 a2 a3 b0 b1 b2 b3 c0 gn1 gn2 gn3 tn1 tn2 tn3 g2 t2 c1n p0 p1 p2 p3 pn0 pn1 pn2 pn3 0 vdd LAY_pg
.ends PGBLK_POST
