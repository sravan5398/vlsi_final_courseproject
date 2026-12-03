* post-layout cla4: MAGIC extraction of Part1-4-bit-CLA/MAGIC/blocks/cla4.mag (every parasitic C) wrapped with the schematic port order
* NGSPICE file created from cla4.ext - technology: scmos

.subckt LAY_cla4 a0 a1 a2 a3 b0 b1 b2 b3 c0 s0 s1 s2 s3 c4 c4n gnd vdd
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
M1012 t0 tn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=28.4958p ps=0.14472m
M1013 t0 tn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=56.7p ps=0.21348m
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
M1028 s3 pn3 c3n vdd CMOSP w=2.16u l=0.18u   ad=2.43p pd=5.49u as=1.5552p ps=5.76u
M1029 vdd p3 tgxor_3_0/a_36_103# vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0.972p ps=4.77u
M1030 tgxor_3_0/a_36_11# c3n s3 Gnd CMOSN w=2.16u l=0.18u   ad=0.486p pd=2.61u as=1.215p ps=3.33u
M1031 gnd pn3 tgxor_3_0/a_36_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0.486p ps=2.61u
M1032 s3 p3 c3n Gnd CMOSN w=1.08u l=0.18u   ad=1.215p pd=3.33u as=0.7776p ps=3.6u
M1033 tgxor_3_0/a_36_103# c3n s3 vdd CMOSP w=4.32u l=0.18u   ad=0.972p pd=4.77u as=2.43p ps=5.49u
M1034 t2 tn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1035 t2 tn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1036 nand2_1_2/a_13_11# a1 gn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1037 gnd b1 nand2_1_2/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1038 vdd b1 gn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1039 gn1 a1 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1040 g3 gn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1041 g3 gn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1042 nand2_1_3/a_13_11# t1 pn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1043 gnd gn1 nand2_1_3/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1044 vdd gn1 pn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1045 pn1 t1 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1046 t3 tn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1047 t3 tn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1048 nand2_1_4/a_13_11# a2 gn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1049 gnd b2 nand2_1_4/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1050 vdd b2 gn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1051 gn2 a2 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1052 tn0 a0 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.2106p pd=1.53u as=0.2592p ps=2.16u
M1053 gnd b0 tn0 Gnd CMOSN w=0.36u l=0.18u   ad=0.2916p pd=2.34u as=0.2106p ps=1.53u
M1054 vdd b0 nor2_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.8424p ps=2.61u
M1055 nor2_1_0/a_13_135# a0 tn0 vdd CMOSP w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1056 c4 c4n gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1057 c4 c4n vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1058 nand2_1_5/a_13_11# t2 pn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1059 gnd gn2 nand2_1_5/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1060 vdd gn2 pn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1061 pn2 t2 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1062 s0 p0 c0 vdd CMOSP w=0.72u l=0.18u   ad=0.81p pd=2.61u as=0.5184p ps=2.88u
M1063 tgxor_1_0/a_36_11# c0 s0 Gnd CMOSN w=0.72u l=0.18u   ad=0.162p pd=1.17u as=0.405p ps=1.89u
M1064 gnd p0 tgxor_1_0/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.162p ps=1.17u
M1065 tgxor_1_0/a_36_135# c0 s0 vdd CMOSP w=1.44u l=0.18u   ad=0.324p pd=1.89u as=0.81p ps=2.61u
M1066 s0 pn0 c0 Gnd CMOSN w=0.36u l=0.18u   ad=0.405p pd=1.89u as=0.2592p ps=2.16u
M1067 vdd pn0 tgxor_1_0/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.324p ps=1.89u
M1068 p0 tn0 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1069 gnd g0 p0 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1070 vdd g0 nor2_1_1/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1071 nor2_1_1/a_13_135# tn0 p0 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1072 nand2_1_6/a_13_11# a3 gn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1073 gnd b3 nand2_1_6/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1074 vdd b3 gn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1075 gn3 a3 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1076 p2 tn2 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1077 gnd g2 p2 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1078 vdd g2 nor2_1_3/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1079 nor2_1_3/a_13_135# tn2 p2 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1080 s1 pn1 c1n vdd CMOSP w=0.72u l=0.18u   ad=1.62p pd=5.22u as=5.5728p ps=13.86u
M1081 tgxor_1_1/a_36_11# c1n s1 Gnd CMOSN w=0.72u l=0.18u   ad=0.324p pd=2.34u as=0.81p ps=3.78u
M1082 gnd pn1 tgxor_1_1/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1083 tgxor_1_1/a_36_135# c1n s1 vdd CMOSP w=1.44u l=0.18u   ad=0.648p pd=3.78u as=0 ps=0
M1084 s1 p1 c1n Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=2.7864p ps=8.82u
M1085 vdd p1 tgxor_1_1/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=0 ps=0
M1086 p1 tn1 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1087 gnd g1 p1 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1088 vdd g1 nor2_1_2/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1089 nor2_1_2/a_13_135# tn1 p1 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1090 nand2_1_7/a_13_11# t3 pn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1091 gnd gn3 nand2_1_7/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1092 vdd gn3 pn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1093 pn3 t3 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1094 aoi21_2_0/a_13_11# T32 gnd Gnd CMOSN w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1095 c4n c2 aoi21_2_0/a_13_11# Gnd CMOSN w=1.44u l=0.18u   ad=0.81p pd=2.61u as=0.8424p ps=2.61u
M1096 aoi21_2_0/m c2 c4n vdd CMOSP w=2.88u l=0.18u   ad=1.6848p pd=4.05u as=1.6848p ps=4.05u
M1097 gnd G32 c4n Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.81p ps=2.61u
M1098 c4n T32 aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=1.6848p pd=4.05u as=2.0736p ps=7.2u
M1099 vdd G32 aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=1.6848p ps=4.05u
M1100 T32 tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1101 gnd tn2 T32 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1102 vdd tn2 nor2_1_4/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1103 nor2_1_4/a_13_135# tn3 T32 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1104 p3 tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1105 gnd g3 p3 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1106 vdd g3 nor2_1_5/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1107 nor2_1_5/a_13_135# tn3 p3 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1108 tn1 a1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.3159p pd=1.71u as=0.3888p ps=2.52u
M1109 gnd b1 tn1 Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0.3159p ps=1.71u
M1110 vdd b1 nor2_1p5_0/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1111 nor2_1p5_0/a_13_127# a1 tn1 vdd CMOSP w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1112 tn3 a3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1113 gnd b3 tn3 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1114 vdd b3 nor2_1p5_2/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1115 nor2_1p5_2/a_13_127# a3 tn3 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1116 tn2 a2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1117 gnd b2 tn2 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1118 vdd b2 nor2_1p5_1/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1119 nor2_1p5_1/a_13_127# a2 tn2 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1120 c2 tn1 oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1121 oai21_3_0/x c1n c2 Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1122 c2 c1n oai21_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=2.43p pd=5.49u as=2.5272p ps=5.49u
M1123 gnd gn1 oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1124 oai21_3_0/a_13_103# tn1 vdd vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=3.1104p ps=10.08u
M1125 vdd gn1 c2 vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=2.43p ps=5.49u
M1126 s2 p2 c2 vdd CMOSP w=1.44u l=0.18u   ad=1.62p pd=4.05u as=1.0368p ps=4.32u
M1127 tgxor_2_0/a_36_11# c2 s2 Gnd CMOSN w=1.44u l=0.18u   ad=0.324p pd=1.89u as=0.81p ps=2.61u
M1128 gnd p2 tgxor_2_0/a_36_11# Gnd CMOSN w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.324p ps=1.89u
M1129 tgxor_2_0/a_36_119# c2 s2 vdd CMOSP w=2.88u l=0.18u   ad=0.648p pd=3.33u as=1.62p ps=4.05u
M1130 s2 pn2 c2 Gnd CMOSN w=0.72u l=0.18u   ad=0.81p pd=2.61u as=0.5184p ps=2.88u
M1131 vdd pn2 tgxor_2_0/a_36_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=0.648p ps=3.33u
M1132 G32 tn3 oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1133 oai21_1_0/x gn2 G32 Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.4212p ps=1.89u
M1134 G32 gn2 oai21_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0.81p pd=2.61u as=0.8424p ps=2.61u
M1135 gnd gn3 oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1136 oai21_1_0/a_13_135# tn3 vdd vdd CMOSP w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1137 vdd gn3 G32 vdd CMOSP w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.81p ps=2.61u
M1138 aoi21_3_0/a_13_11# t2 gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1139 c3n c2 aoi21_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.215p pd=3.33u as=1.2636p ps=3.33u
M1140 vdd g2 aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=2.5272p ps=5.49u
M1141 aoi21_3_0/m c2 c3n vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1142 gnd g2 c3n Gnd CMOSN w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=1.215p ps=3.33u
M1143 c3n t2 aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=3.1104p ps=10.08u
C0 pn1 t1 0.12157f
C1 vdd p1 0.17355f
C2 a2 tn2 0.10588f
C3 majm_3_0/kn b0 0.02502f
C4 c3n T32 0.01443f
C5 gn1 c1n 0.03208f
C6 s0 vdd 0.07498f
C7 vdd c2 0.23472f
C8 s3 p3 0.16305f
C9 nand2_1_3/a_13_11# t1 0
C10 vdd a0 0.24127f
C11 p2 s2 0.1605f
C12 gnd gn0 0.02015f
C13 c3n pn3 0.22297f
C14 oai21_1_0/x gn2 0.00741f
C15 pn0 t0 0.11929f
C16 b0 gnd 0.02463f
C17 c3n aoi21_3_0/m 0.0089f
C18 nor2_1_4/a_13_135# tn2 0
C19 tn1 p1 0.10663f
C20 oai21_1_0/a_13_135# vdd 0
C21 vdd tn1 0.23774f
C22 s2 tgxor_2_0/a_36_11# 0
C23 c2 tn1 0.09001f
C24 vdd aoi21_2_0/m 0.05889f
C25 vdd t2 0.1766f
C26 p3 tn3 0.10786f
C27 c2 t2 0.00429f
C28 c2 aoi21_2_0/m 0.0233f
C29 gnd nand2_1_2/a_13_11# 0
C30 s3 c4 0.00419f
C31 gnd pn2 0.00676f
C32 a2 gnd 0.01994f
C33 vdd b1 0.20873f
C34 vdd majm_3_0/a_13_103# 0
C35 vdd tn2 0.34113f
C36 vdd t0 0.15661f
C37 gn3 vdd 0.3758f
C38 gnd aoi21_2_0/a_13_11# 0
C39 c2 tn2 0.00429f
C40 gn3 c2 0.11267f
C41 majm_3_0/a_13_11# c1n 0
C42 majm_3_0/a_13_103# a0 0
C43 p3 tgxor_3_0/a_36_103# 0.01012f
C44 vdd g0 0.16069f
C45 pn0 gnd 0.00684f
C46 c3n c4n 0.22983f
C47 tgxor_3_0/a_36_11# pn3 0.00509f
C48 a1 nand2_1_2/a_13_11# 0.0017f
C49 G32 tn3 0.09036f
C50 nor2_1p5_1/a_13_127# vdd 0
C51 vdd nor2_1_5/a_13_135# 0
C52 s1 p1 0.16403f
C53 vdd s1 0.07537f
C54 tn3 b3 0.01329f
C55 b1 tn1 0.01329f
C56 nand2_1_6/a_13_11# a3 0.0017f
C57 pn1 tgxor_1_1/a_36_11# 0
C58 t2 tn2 0.15836f
C59 majm_3_0/kn a0 0.00393f
C60 nand2_1_5/a_13_11# pn2 0
C61 t3 tn3 0.1136f
C62 nand2_1_4/a_13_11# a2 0.0017f
C63 oai21_3_0/x c2 0.00892f
C64 gnd p1 0.02315f
C65 b0 c1n 0.0081f
C66 nor2_1_3/a_13_135# g2 0
C67 gn3 tn2 0.00439f
C68 c2 gnd 0.0087f
C69 s0 gnd 0
C70 tn0 p0 0.10836f
C71 s3 tgxor_3_0/a_36_103# 0
C72 a0 gnd 0.02231f
C73 nand2_1_7/a_13_11# gnd 0
C74 G32 gn2 0.11686f
C75 oai21_3_0/x tn1 0.01748f
C76 p2 pn2 0.05911f
C77 T32 aoi21_2_0/a_13_11# 0.00509f
C78 s2 tgxor_2_0/a_36_119# 0
C79 nor2_1p5_1/a_13_127# tn2 0
C80 vdd a1 0.16887f
C81 c3n p3 0.17146f
C82 gnd tn1 0.03156f
C83 gnd t2 0.03175f
C84 c1n oai21_3_0/a_13_103# 0
C85 T32 nor2_1_4/a_13_135# 0
C86 g2 gn2 0.21913f
C87 pn0 tgxor_1_0/a_36_135# 0
C88 aoi21_3_0/a_13_11# t2 0.00769f
C89 b1 gnd 0.01166f
C90 gnd tn2 0.03143f
C91 gn3 gnd 0.02127f
C92 t0 gnd 0.02401f
C93 tn3 a3 0.10588f
C94 a1 tn1 0.10588f
C95 tn3 gn2 0.00419f
C96 gn0 p0 0.05445f
C97 g0 gnd 0.01387f
C98 vdd T32 0.10229f
C99 b0 majm_3_0/kp 0.00357f
C100 c0 gn0 0.05997f
C101 g3 p3 0.10095f
C102 T32 c2 0.0046f
C103 c3n s3 0.15319f
C104 gnd s1 0
C105 c1n p1 0.32754f
C106 p2 vdd 0.16077f
C107 b0 c0 0.32547f
C108 tgxor_1_0/a_36_135# vdd 0
C109 majm_3_0/kn gnd 0
C110 vdd c1n 0.18518f
C111 nand2_1_3/a_13_11# pn1 0
C112 nand2_1_5/a_13_11# t2 0
C113 p2 c2 0.2815f
C114 vdd pn3 0.15556f
C115 c3n g2 0.19079f
C116 c2 c1n 0.11508f
C117 s0 tgxor_1_0/a_36_135# 0
C118 aoi21_2_0/a_13_11# c4n 0
C119 aoi21_3_0/m vdd 0.01691f
C120 oai21_3_0/x gnd 0
C121 a0 c1n 0.11713f
C122 gn1 g1 0.19415f
C123 aoi21_3_0/m c2 0.01886f
C124 pn0 nand2_1_1/a_13_11# 0
C125 nand2_1_7/a_13_11# pn3 0
C126 c3n tn3 0.17629f
C127 T32 aoi21_2_0/m 0.0102f
C128 c1n tn1 0.15835f
C129 aoi21_3_0/a_13_11# gnd 0
C130 pn0 p0 0.05879f
C131 nor2_1p5_0/a_13_127# vdd 0
C132 T32 tn2 0.03992f
C133 gn1 pn1 0.19887f
C134 gn3 T32 0.00429f
C135 t1 p1 0.03418f
C136 b3 nor2_1p5_2/a_13_127# 0
C137 pn0 c0 0.28019f
C138 aoi21_3_0/m t2 0.00634f
C139 vdd t1 0.15661f
C140 b1 c1n 0.04201f
C141 a1 gnd 0.02156f
C142 s3 tgxor_3_0/a_36_11# 0
C143 p2 tn2 0.10663f
C144 majm_3_0/a_13_103# c1n 0
C145 p2 gn3 0.15629f
C146 tgxor_2_0/a_36_119# pn2 0
C147 vdd c4n 0.12508f
C148 gn3 pn3 0.19811f
C149 c2 c4n 0.12838f
C150 nand2_1_5/a_13_11# gnd 0
C151 nand2_1_4/a_13_11# gnd 0
C152 vdd p0 0.17749f
C153 nor2_1p5_0/a_13_127# tn1 0
C154 vdd majm_3_0/kp 0.023f
C155 c3n gn2 0.00419f
C156 s0 p0 0.19172f
C157 t1 tn1 0.21775f
C158 c1n s1 0.15887f
C159 tn3 nor2_1p5_2/a_13_127# 0
C160 majm_3_0/kn c1n 0
C161 vdd c0 0.18923f
C162 majm_3_0/kp a0 0.0184f
C163 s0 c0 0.16482f
C164 nor2_1p5_0/a_13_127# b1 0
C165 T32 gnd 0.02578f
C166 aoi21_2_0/m c4n 0.0089f
C167 a0 c0 0.10061f
C168 oai21_3_0/x c1n 0.00336f
C169 p2 gnd 0.02669f
C170 c1n gnd 0.02423f
C171 oai21_1_0/x gn3 0.00979f
C172 gnd pn3 0.00996f
C173 nand2_1_1/a_13_11# t0 0.00254f
C174 b2 gn2 0.25585f
C175 gn3 c4n 0.00848f
C176 vdd tgxor_2_0/a_36_119# 0
C177 p3 vdd 0.09858f
C178 tgxor_2_0/a_36_11# gnd 0
C179 s0 tgxor_1_0/a_36_11# 0
C180 a1 c1n 0.00429f
C181 g0 p0 0.01373f
C182 g0 c0 0.10874f
C183 gnd t1 0.02711f
C184 oai21_1_0/x gnd 0
C185 G32 vdd 0.10336f
C186 nand2_1_1/a_13_11# gnd 0
C187 c4 vdd 0.06361f
C188 gnd c4n 0.01148f
C189 G32 c2 0.0126f
C190 vdd b3 0.20873f
C191 majm_3_0/kn c0 0.00245f
C192 s3 vdd 0.01641f
C193 gnd p0 0.02289f
C194 gn3 p3 0.03754f
C195 g1 nor2_1_2/a_13_135# 0
C196 gn3 nand2_1_6/a_13_11# 0
C197 vdd g2 0.17746f
C198 t3 vdd 0.15661f
C199 g2 c2 0.00949f
C200 oai21_1_0/a_13_135# G32 0
C201 c0 gnd 0.02955f
C202 gn2 pn2 0.19971f
C203 G32 aoi21_2_0/m 0.00899f
C204 a2 gn2 0.1583f
C205 t3 nand2_1_7/a_13_11# 0.0017f
C206 g1 p1 0.09278f
C207 p3 nor2_1_5/a_13_135# 0
C208 vdd tn3 0.38557f
C209 g1 vdd 0.17022f
C210 vdd nor2_1_1/a_13_135# 0
C211 tn3 c2 0.005f
C212 p2 tgxor_2_0/a_36_11# 0
C213 g1 c2 0.00402f
C214 nor2_1_3/a_13_135# vdd 0
C215 G32 gn3 0.078f
C216 g2 t2 0.10709f
C217 gn3 b3 0.11891f
C218 gn1 nand2_1_2/a_13_11# 0
C219 pn1 p1 0.08043f
C220 tgxor_1_1/a_36_11# s1 0
C221 vdd tgxor_3_0/a_36_103# 0
C222 p3 gnd 0.0231f
C223 nand2_1_6/a_13_11# gnd 0
C224 vdd pn1 0.18787f
C225 tgxor_1_0/a_36_11# gnd 0
C226 tgxor_1_1/a_36_135# p1 0
C227 tn0 gn0 0.05099f
C228 T32 c4n 0.01449f
C229 vdd tgxor_1_1/a_36_135# 0
C230 g2 tn2 0.12916f
C231 gn3 t3 0.00429f
C232 b0 tn0 0.01382f
C233 s2 pn2 0.08215f
C234 vdd a3 0.16887f
C235 c4n pn3 0.04549f
C236 tgxor_1_1/a_36_11# gnd 0
C237 vdd gn2 0.39427f
C238 tn3 tn2 0.00419f
C239 c2 gn2 0.12081f
C240 gn3 tn3 0.23729f
C241 majm_3_0/kp c1n 0.02225f
C242 G32 gnd 0.01339f
C243 majm_3_0/a_13_11# b0 0.00506f
C244 c4 gnd 0.01492f
C245 g0 nor2_1_1/a_13_135# 0.00508f
C246 nand2_1_0/a_13_11# gn0 0
C247 b3 gnd 0.01166f
C248 c0 c1n 0.12855f
C249 s3 gnd 0.00544f
C250 oai21_1_0/a_13_135# gn2 0
C251 gn1 p1 0.05028f
C252 gn1 vdd 0.3392f
C253 g2 gnd 0.03046f
C254 t3 gnd 0.02407f
C255 gn1 c2 0.01187f
C256 tn0 nor2_1_0/a_13_135# 0
C257 c3n vdd 0.08605f
C258 b0 gn0 0.11955f
C259 vdd s2 0.0374f
C260 c3n c2 0.12997f
C261 gn2 tn2 0.17904f
C262 gn3 a3 0.12414f
C263 tn3 gnd 0.03874f
C264 gn3 gn2 0.00439f
C265 s2 c2 0.16169f
C266 g1 gnd 0.01387f
C267 pn1 s1 0.09519f
C268 p3 pn3 0.05579f
C269 tgxor_1_1/a_36_135# s1 0
C270 gn1 tn1 0.12534f
C271 vdd tn0 0.2272f
C272 G32 T32 0.0655f
C273 c3n t2 0.01127f
C274 vdd b2 0.20716f
C275 pn1 gnd 0.01286f
C276 tn0 a0 0.10744f
C277 gn1 b1 0.11891f
C278 g3 vdd 0.17477f
C279 c0 p0 0.20267f
C280 majm_3_0/kp c0 0.00234f
C281 pn0 gn0 0.12355f
C282 nand2_1_3/a_13_11# gnd 0
C283 c3n gn3 0.01268f
C284 a3 gnd 0.02156f
C285 vdd nor2_1p5_2/a_13_127# 0
C286 gn2 gnd 0.01722f
C287 b0 nor2_1_0/a_13_135# 0
C288 s3 pn3 0.10123f
C289 p3 c4n 0.04574f
C290 p2 g2 0.09194f
C291 nand2_1_0/a_13_11# a0 0
C292 t3 pn3 0.11975f
C293 tn3 T32 0.16179f
C294 t0 tn0 0.218f
C295 aoi21_3_0/m g2 0.00512f
C296 vdd gn0 0.27208f
C297 oai21_3_0/x gn1 0.00898f
C298 tgxor_1_0/a_36_11# p0 0
C299 b2 tn2 0.09115f
C300 vdd b0 0.26513f
C301 gn3 b2 0.05158f
C302 gn1 gnd 0.02566f
C303 a0 gn0 0.1697f
C304 oai21_1_0/x G32 0.01882f
C305 p2 nor2_1_3/a_13_135# 0
C306 g3 gn3 0.10933f
C307 b0 a0 0.21862f
C308 c3n gnd 0.00399f
C309 G32 c4n 0.14807f
C310 s2 gnd 0.0037f
C311 nand2_1_4/a_13_11# gn2 0
C312 c4 c4n 0.17459f
C313 nor2_1p5_1/a_13_127# b2 0
C314 c3n aoi21_3_0/a_13_11# 0
C315 vdd pn2 0.15344f
C316 s3 c4n 0.06694f
C317 pn1 c1n 0.26391f
C318 vdd a2 0.16887f
C319 gn1 a1 0.17396f
C320 g3 nor2_1_5/a_13_135# 0
C321 c2 pn2 0.32606f
C322 T32 gn2 0.00419f
C323 t3 c4n 0.11622f
C324 vdd oai21_3_0/a_13_103# 0
C325 tn0 gnd 0.03293f
C326 c2 oai21_3_0/a_13_103# 0
C327 p2 gn2 0.05731f
C328 pn0 vdd 0.16663f
C329 b2 gnd 0.01166f
C330 oai21_1_0/x tn3 0.02216f
C331 vdd nor2_1_0/a_13_135# 0
C332 pn0 s0 0.08678f
C333 vdd nor2_1_4/a_13_135# 0
C334 nor2_1_2/a_13_135# p1 0
C335 tn3 c4n 0.00838f
C336 g0 gn0 0.21146f
C337 g3 gnd 0.01387f
C338 nor2_1_2/a_13_135# vdd 0
C339 majm_3_0/a_13_11# gnd 0
C340 t2 pn2 0.12157f
C341 gnd tgxor_3_0/a_36_11# 0
C342 nor2_1_1/a_13_135# p0 0
C343 nand2_1_0/a_13_11# gnd 0
C344 c3n 0 3.11013f
C345 aoi21_3_0/m 0 0.54926f ; **FLOATING
C346 G32 0 2.53328f
C347 oai21_1_0/x 0 0.60429f ; **FLOATING
C348 s2 0 3.28021f
C349 c2 0 3.17244f
C350 oai21_3_0/x 0 0.49885f ; **FLOATING
C351 tn2 0 5.89083f
C352 tn3 0 5.69218f
C353 p3 0 2.04558f
C354 T32 0 2.43795f
C355 c4n 0 2.54335f
C356 aoi21_2_0/m 0 0.61145f ; **FLOATING
C357 pn3 0 2.12165f
C358 p1 0 2.17238f
C359 s1 0 3.0297f
C360 pn1 0 2.32011f
C361 p2 0 1.38318f
C362 gn3 0 6.09987f
C363 b3 0 2.56103f
C364 a3 0 3.17443f
C365 p0 0 1.80265f
C366 s0 0 2.93511f
C367 pn2 0 1.49923f
C368 c4 0 1.32447f
C369 tn0 0 3.45481f
C370 gn2 0 4.16963f
C371 b2 0 1.867f
C372 a2 0 3.11787f
C373 t3 0 2.44185f
C374 t1 0 2.53194f
C375 g3 0 1.66421f
C376 b1 0 1.70458f
C377 a1 0 2.93785f
C378 t2 0 4.05543f
C379 s3 0 0.85789f
C380 pn0 0 1.66454f
C381 g2 0 2.65343f
C382 gn0 0 3.46202f
C383 a0 0 5.21678f
C384 g1 0 1.53571f
C385 gn1 0 4.87593f
C386 tn1 0 3.73739f
C387 t0 0 3.01048f
C388 g0 0 1.50237f
C389 gnd 0 12.28371f
C390 c1n 0 3.01944f
C391 b0 0 3.10932f
C392 vdd 0 0.12524p
C393 majm_3_0/kn 0 0.50248f ; **FLOATING
C394 majm_3_0/kp 0 0.48897f ; **FLOATING
.ends

.subckt CLA4_POST a0 a1 a2 a3 b0 b1 b2 b3 c0 s0 s1 s2 s3 c4 vdd
XL a0 a1 a2 a3 b0 b1 b2 b3 c0 s0 s1 s2 s3 c4 c4n 0 vdd LAY_cla4
.ends CLA4_POST
