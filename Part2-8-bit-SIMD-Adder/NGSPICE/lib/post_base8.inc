* post-layout base8: MAGIC extraction of Part2-8-bit-SIMD-Adder/MAGIC/blocks/base8.mag (every parasitic C) wrapped with the schematic port order
* NGSPICE file created from base8.ext - technology: scmos

.subckt LAY_base8 a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin s0 s1 s2 s3 s4 s5  s6 s7 cout_lo cout gnd vdd
M1000 cla4_0/majm_3_0/a_13_11# b0 gnd Gnd CMOSN w=2.16u l=0.18u   ad=0.486p pd=2.61u as=1.5552p ps=5.76u
M1001 cla4_0/c1n a0 cla4_0/majm_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=0.972p ps=4.77u
M1002 cla4_0/majm_3_0/kn cin cla4_0/c1n Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1003 gnd a0 cla4_0/majm_3_0/kn Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1004 vdd a0 cla4_0/majm_3_0/kp vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1005 cla4_0/majm_3_0/kp cin cla4_0/c1n vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1006 cla4_0/c1n a0 cla4_0/majm_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=0.486p ps=2.61u
M1007 cla4_0/majm_3_0/kn b0 gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1008 cla4_0/majm_3_0/a_13_103# b0 vdd vdd CMOSP w=4.32u l=0.18u   ad=0.972p pd=4.77u as=3.1104p ps=10.08u
M1009 cla4_0/majm_3_0/kp b0 vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=2.5272p ps=5.49u
M1010 cla4_0/g0 cla4_0/gn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0.3888p ps=2.52u
M1011 cla4_0/g0 cla4_0/gn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0.7776p ps=3.6u
M1012 cla4_0/t0 cla4_0/tn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=62.17561p ps=0.31536m
M1013 cla4_0/t0 cla4_0/tn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0.12377n ps=0.46728m
M1014 cla4_0/t1 cla4_0/tn1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1015 cla4_0/t1 cla4_0/tn1 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1016 cla4_0/g1 cla4_0/gn1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1017 cla4_0/g1 cla4_0/gn1 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1018 cla4_0/nand2_1_0/a_13_11# a0 cla4_0/gn0 Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1019 gnd b0 cla4_0/nand2_1_0/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1020 vdd b0 cla4_0/gn0 vdd CMOSP w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1021 cla4_0/gn0 a0 vdd vdd CMOSP w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1022 cla4_0/g2 cla4_0/gn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1023 cla4_0/g2 cla4_0/gn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1024 cla4_0/nand2_1_1/a_13_11# cla4_0/t0 cla4_0/pn0 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1025 gnd cla4_0/gn0 cla4_0/nand2_1_1/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1026 vdd cla4_0/gn0 cla4_0/pn0 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1027 cla4_0/pn0 cla4_0/t0 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1028 s3 cla4_0/pn3 cla4_0/c3n vdd CMOSP w=2.16u l=0.18u   ad=2.43p pd=5.49u as=1.5552p ps=5.76u
M1029 vdd cla4_0/p3 cla4_0/tgxor_3_0/a_36_103# vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0.972p ps=4.77u
M1030 cla4_0/tgxor_3_0/a_36_11# cla4_0/c3n s3 Gnd CMOSN w=2.16u l=0.18u   ad=0.486p pd=2.61u as=1.215p ps=3.33u
M1031 gnd cla4_0/pn3 cla4_0/tgxor_3_0/a_36_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0.486p ps=2.61u
M1032 s3 cla4_0/p3 cla4_0/c3n Gnd CMOSN w=1.08u l=0.18u   ad=1.215p pd=3.33u as=0.7776p ps=3.6u
M1033 cla4_0/tgxor_3_0/a_36_103# cla4_0/c3n s3 vdd CMOSP w=4.32u l=0.18u   ad=0.972p pd=4.77u as=2.43p ps=5.49u
M1034 cla4_0/t2 cla4_0/tn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1035 cla4_0/t2 cla4_0/tn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1036 cla4_0/nand2_1_2/a_13_11# a1 cla4_0/gn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1037 gnd b1 cla4_0/nand2_1_2/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1038 vdd b1 cla4_0/gn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1039 cla4_0/gn1 a1 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1040 cla4_0/g3 cla4_0/gn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1041 cla4_0/g3 cla4_0/gn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1042 cla4_0/nand2_1_3/a_13_11# cla4_0/t1 cla4_0/pn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1043 gnd cla4_0/gn1 cla4_0/nand2_1_3/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1044 vdd cla4_0/gn1 cla4_0/pn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1045 cla4_0/pn1 cla4_0/t1 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1046 cla4_0/t3 cla4_0/tn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1047 cla4_0/t3 cla4_0/tn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1048 cla4_0/nand2_1_4/a_13_11# a2 cla4_0/gn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1049 gnd b2 cla4_0/nand2_1_4/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1050 vdd b2 cla4_0/gn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1051 cla4_0/gn2 a2 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1052 cla4_0/tn0 a0 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.2106p pd=1.53u as=0.2592p ps=2.16u
M1053 gnd b0 cla4_0/tn0 Gnd CMOSN w=0.36u l=0.18u   ad=0.2916p pd=2.34u as=0.2106p ps=1.53u
M1054 vdd b0 cla4_0/nor2_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.8424p ps=2.61u
M1055 cla4_0/nor2_1_0/a_13_135# a0 cla4_0/tn0 vdd CMOSP w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1056 cout_lo cla4_0/c4n gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6966p pd=4.86u as=0 ps=0
M1057 cout_lo cla4_0/c4n vdd vdd CMOSP w=1.08u l=0.18u   ad=1.3932p pd=6.66u as=0 ps=0
M1058 cla4_0/nand2_1_5/a_13_11# cla4_0/t2 cla4_0/pn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1059 gnd cla4_0/gn2 cla4_0/nand2_1_5/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1060 vdd cla4_0/gn2 cla4_0/pn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1061 cla4_0/pn2 cla4_0/t2 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1062 s0 cla4_0/p0 cin vdd CMOSP w=0.72u l=0.18u   ad=0.81p pd=2.61u as=0.5184p ps=2.88u
M1063 cla4_0/tgxor_1_0/a_36_11# cin s0 Gnd CMOSN w=0.72u l=0.18u   ad=0.162p pd=1.17u as=0.405p ps=1.89u
M1064 gnd cla4_0/p0 cla4_0/tgxor_1_0/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.162p ps=1.17u
M1065 cla4_0/tgxor_1_0/a_36_135# cin s0 vdd CMOSP w=1.44u l=0.18u   ad=0.324p pd=1.89u as=0.81p ps=2.61u
M1066 s0 cla4_0/pn0 cin Gnd CMOSN w=0.36u l=0.18u   ad=0.405p pd=1.89u as=0.2592p ps=2.16u
M1067 vdd cla4_0/pn0 cla4_0/tgxor_1_0/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.324p ps=1.89u
M1068 cla4_0/p0 cla4_0/tn0 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1069 gnd cla4_0/g0 cla4_0/p0 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1070 vdd cla4_0/g0 cla4_0/nor2_1_1/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1071 cla4_0/nor2_1_1/a_13_135# cla4_0/tn0 cla4_0/p0 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1072 cla4_0/nand2_1_6/a_13_11# a3 cla4_0/gn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1073 gnd b3 cla4_0/nand2_1_6/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1074 vdd b3 cla4_0/gn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1075 cla4_0/gn3 a3 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1076 cla4_0/p2 cla4_0/tn2 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1077 gnd cla4_0/g2 cla4_0/p2 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1078 vdd cla4_0/g2 cla4_0/nor2_1_3/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1079 cla4_0/nor2_1_3/a_13_135# cla4_0/tn2 cla4_0/p2 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1080 s1 cla4_0/pn1 cla4_0/c1n vdd CMOSP w=0.72u l=0.18u   ad=1.62p pd=5.22u as=5.5728p ps=13.86u
M1081 cla4_0/tgxor_1_1/a_36_11# cla4_0/c1n s1 Gnd CMOSN w=0.72u l=0.18u   ad=0.324p pd=2.34u as=0.81p ps=3.78u
M1082 gnd cla4_0/pn1 cla4_0/tgxor_1_1/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1083 cla4_0/tgxor_1_1/a_36_135# cla4_0/c1n s1 vdd CMOSP w=1.44u l=0.18u   ad=0.648p pd=3.78u as=0 ps=0
M1084 s1 cla4_0/p1 cla4_0/c1n Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=2.7864p ps=8.82u
M1085 vdd cla4_0/p1 cla4_0/tgxor_1_1/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=0 ps=0
M1086 cla4_0/p1 cla4_0/tn1 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1087 gnd cla4_0/g1 cla4_0/p1 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1088 vdd cla4_0/g1 cla4_0/nor2_1_2/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1089 cla4_0/nor2_1_2/a_13_135# cla4_0/tn1 cla4_0/p1 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1090 cla4_0/nand2_1_7/a_13_11# cla4_0/t3 cla4_0/pn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1091 gnd cla4_0/gn3 cla4_0/nand2_1_7/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1092 vdd cla4_0/gn3 cla4_0/pn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1093 cla4_0/pn3 cla4_0/t3 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1094 cla4_0/aoi21_2_0/a_13_11# cla4_0/T32 gnd Gnd CMOSN w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1095 cla4_0/c4n cla4_0/c2 cla4_0/aoi21_2_0/a_13_11# Gnd CMOSN w=1.44u l=0.18u   ad=0.81p pd=2.61u as=0.8424p ps=2.61u
M1096 cla4_0/aoi21_2_0/m cla4_0/c2 cla4_0/c4n vdd CMOSP w=2.88u l=0.18u   ad=1.6848p pd=4.05u as=1.6848p ps=4.05u
M1097 gnd cla4_0/G32 cla4_0/c4n Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.81p ps=2.61u
M1098 cla4_0/c4n cla4_0/T32 cla4_0/aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=1.6848p pd=4.05u as=2.0736p ps=7.2u
M1099 vdd cla4_0/G32 cla4_0/aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=1.6848p ps=4.05u
M1100 cla4_0/T32 cla4_0/tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1101 gnd cla4_0/tn2 cla4_0/T32 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1102 vdd cla4_0/tn2 cla4_0/nor2_1_4/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1103 cla4_0/nor2_1_4/a_13_135# cla4_0/tn3 cla4_0/T32 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1104 cla4_0/p3 cla4_0/tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1105 gnd cla4_0/g3 cla4_0/p3 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1106 vdd cla4_0/g3 cla4_0/nor2_1_5/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1107 cla4_0/nor2_1_5/a_13_135# cla4_0/tn3 cla4_0/p3 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1108 cla4_0/tn1 a1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.3159p pd=1.71u as=0.3888p ps=2.52u
M1109 gnd b1 cla4_0/tn1 Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0.3159p ps=1.71u
M1110 vdd b1 cla4_0/nor2_1p5_0/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1111 cla4_0/nor2_1p5_0/a_13_127# a1 cla4_0/tn1 vdd CMOSP w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1112 cla4_0/tn3 a3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1113 gnd b3 cla4_0/tn3 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1114 vdd b3 cla4_0/nor2_1p5_2/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1115 cla4_0/nor2_1p5_2/a_13_127# a3 cla4_0/tn3 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1116 cla4_0/tn2 a2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1117 gnd b2 cla4_0/tn2 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1118 vdd b2 cla4_0/nor2_1p5_1/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1119 cla4_0/nor2_1p5_1/a_13_127# a2 cla4_0/tn2 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1120 cla4_0/c2 cla4_0/tn1 cla4_0/oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1121 cla4_0/oai21_3_0/x cla4_0/c1n cla4_0/c2 Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1122 cla4_0/c2 cla4_0/c1n cla4_0/oai21_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=2.43p pd=5.49u as=2.5272p ps=5.49u
M1123 gnd cla4_0/gn1 cla4_0/oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1124 cla4_0/oai21_3_0/a_13_103# cla4_0/tn1 vdd vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=3.1104p ps=10.08u
M1125 vdd cla4_0/gn1 cla4_0/c2 vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=2.43p ps=5.49u
M1126 s2 cla4_0/p2 cla4_0/c2 vdd CMOSP w=1.44u l=0.18u   ad=1.62p pd=4.05u as=1.0368p ps=4.32u
M1127 cla4_0/tgxor_2_0/a_36_11# cla4_0/c2 s2 Gnd CMOSN w=1.44u l=0.18u   ad=0.324p pd=1.89u as=0.81p ps=2.61u
M1128 gnd cla4_0/p2 cla4_0/tgxor_2_0/a_36_11# Gnd CMOSN w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.324p ps=1.89u
M1129 cla4_0/tgxor_2_0/a_36_119# cla4_0/c2 s2 vdd CMOSP w=2.88u l=0.18u   ad=0.648p pd=3.33u as=1.62p ps=4.05u
M1130 s2 cla4_0/pn2 cla4_0/c2 Gnd CMOSN w=0.72u l=0.18u   ad=0.81p pd=2.61u as=0.5184p ps=2.88u
M1131 vdd cla4_0/pn2 cla4_0/tgxor_2_0/a_36_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=0.648p ps=3.33u
M1132 cla4_0/G32 cla4_0/tn3 cla4_0/oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1133 cla4_0/oai21_1_0/x cla4_0/gn2 cla4_0/G32 Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.4212p ps=1.89u
M1134 cla4_0/G32 cla4_0/gn2 cla4_0/oai21_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0.81p pd=2.61u as=0.8424p ps=2.61u
M1135 gnd cla4_0/gn3 cla4_0/oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1136 cla4_0/oai21_1_0/a_13_135# cla4_0/tn3 vdd vdd CMOSP w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1137 vdd cla4_0/gn3 cla4_0/G32 vdd CMOSP w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.81p ps=2.61u
M1138 cla4_0/aoi21_3_0/a_13_11# cla4_0/t2 gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1139 cla4_0/c3n cla4_0/c2 cla4_0/aoi21_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.215p pd=3.33u as=1.2636p ps=3.33u
M1140 vdd cla4_0/g2 cla4_0/aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=2.5272p ps=5.49u
M1141 cla4_0/aoi21_3_0/m cla4_0/c2 cla4_0/c3n vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1142 gnd cla4_0/g2 cla4_0/c3n Gnd CMOSN w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=1.215p ps=3.33u
M1143 cla4_0/c3n cla4_0/t2 cla4_0/aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=3.1104p ps=10.08u
M1144 cla4_1/majm_3_0/a_13_11# b4 gnd Gnd CMOSN w=2.16u l=0.18u   ad=0.972p pd=5.22u as=0 ps=0
M1145 cla4_1/c1n a4 cla4_1/majm_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=5.5728p pd=13.86u as=1.944p ps=9.54u
M1146 cla4_1/majm_3_0/kn cout_lo cla4_1/c1n Gnd CMOSN w=2.16u l=0.18u   ad=4.2768p pd=12.6u as=2.7864p ps=8.82u
M1147 gnd a4 cla4_1/majm_3_0/kn Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1148 vdd a4 cla4_1/majm_3_0/kp vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=8.5536p ps=21.24u
M1149 cla4_1/majm_3_0/kp cout_lo cla4_1/c1n vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1150 cla4_1/c1n a4 cla4_1/majm_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1151 cla4_1/majm_3_0/kn b4 gnd Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1152 cla4_1/majm_3_0/a_13_103# b4 vdd vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1153 cla4_1/majm_3_0/kp b4 vdd vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1154 cla4_1/g0 cla4_1/gn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1155 cla4_1/g0 cla4_1/gn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1156 cla4_1/t0 cla4_1/tn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1157 cla4_1/t0 cla4_1/tn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1158 cla4_1/t1 cla4_1/tn1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1159 cla4_1/t1 cla4_1/tn1 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1160 cla4_1/g1 cla4_1/gn1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1161 cla4_1/g1 cla4_1/gn1 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1162 cla4_1/nand2_1_0/a_13_11# a4 cla4_1/gn0 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1163 gnd b4 cla4_1/nand2_1_0/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1164 vdd b4 cla4_1/gn0 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1165 cla4_1/gn0 a4 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1166 cla4_1/g2 cla4_1/gn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1167 cla4_1/g2 cla4_1/gn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1168 cla4_1/nand2_1_1/a_13_11# cla4_1/t0 cla4_1/pn0 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1169 gnd cla4_1/gn0 cla4_1/nand2_1_1/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1170 vdd cla4_1/gn0 cla4_1/pn0 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1171 cla4_1/pn0 cla4_1/t0 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1172 s7 cla4_1/pn3 cla4_1/c3n vdd CMOSP w=2.16u l=0.18u   ad=4.86p pd=10.98u as=6.6096p ps=16.74u
M1173 vdd cla4_1/p3 cla4_1/tgxor_3_0/a_36_103# vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=1.944p ps=9.54u
M1174 cla4_1/tgxor_3_0/a_36_11# cla4_1/c3n s7 Gnd CMOSN w=2.16u l=0.18u   ad=0.972p pd=5.22u as=2.43p ps=6.66u
M1175 gnd cla4_1/pn3 cla4_1/tgxor_3_0/a_36_11# Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1176 s7 cla4_1/p3 cla4_1/c3n Gnd CMOSN w=1.08u l=0.18u   ad=0 pd=0 as=3.2076p ps=10.26u
M1177 cla4_1/tgxor_3_0/a_36_103# cla4_1/c3n s7 vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1178 cla4_1/t2 cla4_1/tn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1179 cla4_1/t2 cla4_1/tn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1180 cla4_1/nand2_1_2/a_13_11# a5 cla4_1/gn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1181 gnd b5 cla4_1/nand2_1_2/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1182 vdd b5 cla4_1/gn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1183 cla4_1/gn1 a5 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1184 cla4_1/g3 cla4_1/gn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1185 cla4_1/g3 cla4_1/gn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1186 cla4_1/nand2_1_3/a_13_11# cla4_1/t1 cla4_1/pn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1187 gnd cla4_1/gn1 cla4_1/nand2_1_3/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1188 vdd cla4_1/gn1 cla4_1/pn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1189 cla4_1/pn1 cla4_1/t1 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1190 cla4_1/t3 cla4_1/tn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1191 cla4_1/t3 cla4_1/tn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1192 cla4_1/nand2_1_4/a_13_11# a6 cla4_1/gn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1193 gnd b6 cla4_1/nand2_1_4/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1194 vdd b6 cla4_1/gn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1195 cla4_1/gn2 a6 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1196 cla4_1/tn0 a4 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1197 gnd b4 cla4_1/tn0 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1198 vdd b4 cla4_1/nor2_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1199 cla4_1/nor2_1_0/a_13_135# a4 cla4_1/tn0 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1200 cout cla4_1/c4n gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1201 cout cla4_1/c4n vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1202 cla4_1/nand2_1_5/a_13_11# cla4_1/t2 cla4_1/pn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1203 gnd cla4_1/gn2 cla4_1/nand2_1_5/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1204 vdd cla4_1/gn2 cla4_1/pn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1205 cla4_1/pn2 cla4_1/t2 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1206 s4 cla4_1/p0 cout_lo vdd CMOSP w=0.72u l=0.18u   ad=1.62p pd=5.22u as=0 ps=0
M1207 cla4_1/tgxor_1_0/a_36_11# cout_lo s4 Gnd CMOSN w=0.72u l=0.18u   ad=0.324p pd=2.34u as=0.81p ps=3.78u
M1208 gnd cla4_1/p0 cla4_1/tgxor_1_0/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1209 cla4_1/tgxor_1_0/a_36_135# cout_lo s4 vdd CMOSP w=1.44u l=0.18u   ad=0.648p pd=3.78u as=0 ps=0
M1210 s4 cla4_1/pn0 cout_lo Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1211 vdd cla4_1/pn0 cla4_1/tgxor_1_0/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=0 ps=0
M1212 cla4_1/p0 cla4_1/tn0 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1213 gnd cla4_1/g0 cla4_1/p0 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1214 vdd cla4_1/g0 cla4_1/nor2_1_1/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1215 cla4_1/nor2_1_1/a_13_135# cla4_1/tn0 cla4_1/p0 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1216 cla4_1/nand2_1_6/a_13_11# a7 cla4_1/gn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1217 gnd b7 cla4_1/nand2_1_6/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1218 vdd b7 cla4_1/gn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1219 cla4_1/gn3 a7 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1220 cla4_1/p2 cla4_1/tn2 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1221 gnd cla4_1/g2 cla4_1/p2 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1222 vdd cla4_1/g2 cla4_1/nor2_1_3/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1223 cla4_1/nor2_1_3/a_13_135# cla4_1/tn2 cla4_1/p2 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1224 s5 cla4_1/pn1 cla4_1/c1n vdd CMOSP w=0.72u l=0.18u   ad=1.62p pd=5.22u as=0 ps=0
M1225 cla4_1/tgxor_1_1/a_36_11# cla4_1/c1n s5 Gnd CMOSN w=0.72u l=0.18u   ad=0.324p pd=2.34u as=0.81p ps=3.78u
M1226 gnd cla4_1/pn1 cla4_1/tgxor_1_1/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1227 cla4_1/tgxor_1_1/a_36_135# cla4_1/c1n s5 vdd CMOSP w=1.44u l=0.18u   ad=0.648p pd=3.78u as=0 ps=0
M1228 s5 cla4_1/p1 cla4_1/c1n Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1229 vdd cla4_1/p1 cla4_1/tgxor_1_1/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=0 ps=0
M1230 cla4_1/p1 cla4_1/tn1 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1231 gnd cla4_1/g1 cla4_1/p1 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1232 vdd cla4_1/g1 cla4_1/nor2_1_2/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1233 cla4_1/nor2_1_2/a_13_135# cla4_1/tn1 cla4_1/p1 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1234 cla4_1/nand2_1_7/a_13_11# cla4_1/t3 cla4_1/pn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1235 gnd cla4_1/gn3 cla4_1/nand2_1_7/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1236 vdd cla4_1/gn3 cla4_1/pn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1237 cla4_1/pn3 cla4_1/t3 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1238 cla4_1/aoi21_2_0/a_13_11# cla4_1/T32 gnd Gnd CMOSN w=1.44u l=0.18u   ad=1.6848p pd=5.22u as=0 ps=0
M1239 cla4_1/c4n cla4_1/c2 cla4_1/aoi21_2_0/a_13_11# Gnd CMOSN w=1.44u l=0.18u   ad=1.62p pd=5.22u as=0 ps=0
M1240 cla4_1/aoi21_2_0/m cla4_1/c2 cla4_1/c4n vdd CMOSP w=2.88u l=0.18u   ad=5.4432p pd=15.3u as=3.3696p ps=8.1u
M1241 gnd cla4_1/G32 cla4_1/c4n Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1242 cla4_1/c4n cla4_1/T32 cla4_1/aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1243 vdd cla4_1/G32 cla4_1/aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1244 cla4_1/T32 cla4_1/tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1245 gnd cla4_1/tn2 cla4_1/T32 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1246 vdd cla4_1/tn2 cla4_1/nor2_1_4/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1247 cla4_1/nor2_1_4/a_13_135# cla4_1/tn3 cla4_1/T32 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1248 cla4_1/p3 cla4_1/tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1249 gnd cla4_1/g3 cla4_1/p3 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1250 vdd cla4_1/g3 cla4_1/nor2_1_5/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1251 cla4_1/nor2_1_5/a_13_135# cla4_1/tn3 cla4_1/p3 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1252 cla4_1/tn1 a5 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1253 gnd b5 cla4_1/tn1 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1254 vdd b5 cla4_1/nor2_1p5_0/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1255 cla4_1/nor2_1p5_0/a_13_127# a5 cla4_1/tn1 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1256 cla4_1/tn3 a7 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1257 gnd b7 cla4_1/tn3 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1258 vdd b7 cla4_1/nor2_1p5_2/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1259 cla4_1/nor2_1p5_2/a_13_127# a7 cla4_1/tn3 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1260 cla4_1/tn2 a6 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1261 gnd b6 cla4_1/tn2 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1262 vdd b6 cla4_1/nor2_1p5_1/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1263 cla4_1/nor2_1p5_1/a_13_127# a6 cla4_1/tn2 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1264 cla4_1/c2 cla4_1/tn1 cla4_1/oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=3.0456p pd=9.54u as=4.0824p ps=12.42u
M1265 cla4_1/oai21_3_0/x cla4_1/c1n cla4_1/c2 Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1266 cla4_1/c2 cla4_1/c1n cla4_1/oai21_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=5.8968p pd=15.3u as=5.0544p ps=10.98u
M1267 gnd cla4_1/gn1 cla4_1/oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1268 cla4_1/oai21_3_0/a_13_103# cla4_1/tn1 vdd vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1269 vdd cla4_1/gn1 cla4_1/c2 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1270 s6 cla4_1/p2 cla4_1/c2 vdd CMOSP w=1.44u l=0.18u   ad=3.24p pd=8.1u as=0 ps=0
M1271 cla4_1/tgxor_2_0/a_36_11# cla4_1/c2 s6 Gnd CMOSN w=1.44u l=0.18u   ad=0.648p pd=3.78u as=1.62p ps=5.22u
M1272 gnd cla4_1/p2 cla4_1/tgxor_2_0/a_36_11# Gnd CMOSN w=1.44u l=0.18u   ad=0 pd=0 as=0 ps=0
M1273 cla4_1/tgxor_2_0/a_36_119# cla4_1/c2 s6 vdd CMOSP w=2.88u l=0.18u   ad=1.296p pd=6.66u as=0 ps=0
M1274 s6 cla4_1/pn2 cla4_1/c2 Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1275 vdd cla4_1/pn2 cla4_1/tgxor_2_0/a_36_119# vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1276 cla4_1/G32 cla4_1/tn3 cla4_1/oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=1.3608p ps=6.66u
M1277 cla4_1/oai21_1_0/x cla4_1/gn2 cla4_1/G32 Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1278 cla4_1/G32 cla4_1/gn2 cla4_1/oai21_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=1.62p pd=5.22u as=1.6848p ps=5.22u
M1279 gnd cla4_1/gn3 cla4_1/oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1280 cla4_1/oai21_1_0/a_13_135# cla4_1/tn3 vdd vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=0 ps=0
M1281 vdd cla4_1/gn3 cla4_1/G32 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1282 cla4_1/aoi21_3_0/a_13_11# cla4_1/t2 gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1283 cla4_1/c3n cla4_1/c2 cla4_1/aoi21_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1284 vdd cla4_1/g2 cla4_1/aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=8.1648p ps=21.06u
M1285 cla4_1/aoi21_3_0/m cla4_1/c2 cla4_1/c3n vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1286 gnd cla4_1/g2 cla4_1/c3n Gnd CMOSN w=1.08u l=0.18u   ad=0 pd=0 as=0 ps=0
M1287 cla4_1/c3n cla4_1/t2 cla4_1/aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1288 loads8_0/inv2p5_2/y s2 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0.648p ps=3.24u
M1289 loads8_0/inv2p5_2/y s2 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=1.296p ps=5.04u
M1290 loads8_0/inv2p5_3/y s3 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1291 loads8_0/inv2p5_3/y s3 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1292 loads8_0/inv2p5_4/y s4 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1293 loads8_0/inv2p5_4/y s4 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1294 loads8_0/inv2p5_5/y s5 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1295 loads8_0/inv2p5_5/y s5 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1296 loads8_0/inv2p5_6/y s6 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1297 loads8_0/inv2p5_6/y s6 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1298 loads8_0/inv2p5_7/y s7 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1299 loads8_0/inv2p5_7/y s7 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1300 loads8_0/inv2p5_0/y s0 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1301 loads8_0/inv2p5_0/y s0 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1302 loads8_0/inv2p5_1/y s1 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1303 loads8_0/inv2p5_1/y s1 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
C0 cla4_0/c2 cla4_0/tn2 0.00429f
C1 s0 gnd 0.02622f
C2 cla4_0/c1n cla4_0/majm_3_0/a_13_11# 0
C3 cla4_1/gn3 cla4_1/c4n 0.00848f
C4 cla4_1/g3 cla4_1/nor2_1_5/a_13_135# 0
C5 vdd cla4_1/pn0 0.16663f
C6 cla4_0/tn3 cla4_0/t3 0.1136f
C7 cla4_1/tgxor_3_0/a_36_103# cla4_1/p3 0.01012f
C8 vdd cla4_0/g0 0.16069f
C9 cla4_1/majm_3_0/kp b4 0.00357f
C10 cla4_1/tn3 cla4_1/c3n 0.17629f
C11 cla4_0/gn0 b0 0.11955f
C12 cla4_1/nand2_1_0/a_13_11# gnd 0
C13 cla4_0/p2 gnd 0.02669f
C14 vdd cla4_1/nor2_1_2/a_13_135# 0
C15 a6 gnd 0.0281f
C16 gnd b1 0.01982f
C17 cla4_1/G32 gnd 0.01339f
C18 s4 s7 0.47529f
C19 cla4_0/gn3 cla4_0/c2 0.11267f
C20 cla4_1/oai21_3_0/x cla4_1/c1n 0.00336f
C21 cla4_0/c4n cla4_0/c3n 0.22983f
C22 cla4_1/gn0 vdd 0.27208f
C23 cla4_1/tn1 cla4_1/oai21_3_0/x 0.01748f
C24 loads8_0/inv2p5_0/y s0 0.09996f
C25 cla4_0/tn1 cla4_0/gn1 0.12534f
C26 gnd a3 0.02972f
C27 cla4_0/pn2 cla4_0/p2 0.05911f
C28 loads8_0/inv2p5_6/y gnd 0
C29 vdd cla4_0/nor2_1_4/a_13_135# 0
C30 cla4_0/majm_3_0/a_13_103# cla4_0/c1n 0
C31 cin s0 0.16482f
C32 cla4_1/tn2 cla4_1/nor2_1_4/a_13_135# 0
C33 vdd cla4_0/tn2 0.34113f
C34 b0 gnd 0.03279f
C35 cla4_1/t3 cla4_1/tn3 0.1136f
C36 cla4_1/majm_3_0/kn cla4_1/c1n 0
C37 cla4_0/c1n cla4_0/oai21_3_0/a_13_103# 0
C38 cla4_0/c1n a1 0.00429f
C39 b2 cla4_0/gn2 0.25585f
C40 cla4_0/nor2_1p5_0/a_13_127# b1 0
C41 s1 s0 0.00828f
C42 gnd cla4_0/t3 0.02407f
C43 s2 s3 0.08696f
C44 b5 cla4_1/c1n 0.04201f
C45 cla4_0/gn3 vdd 0.3758f
C46 cla4_0/t2 cla4_0/tn2 0.15836f
C47 cla4_1/aoi21_3_0/m cla4_1/c3n 0.0089f
C48 cla4_0/pn3 cla4_0/nand2_1_7/a_13_11# 0
C49 cla4_0/g2 cla4_0/tn2 0.12916f
C50 cla4_1/tn1 b5 0.01329f
C51 cla4_1/pn1 vdd 0.18787f
C52 cla4_0/tgxor_1_0/a_36_135# vdd 0
C53 vdd cla4_0/p0 0.17749f
C54 cla4_1/p3 s7 0.16305f
C55 cla4_0/tgxor_2_0/a_36_11# s2 0
C56 cla4_0/p3 cla4_0/c4n 0.04574f
C57 cla4_1/tgxor_3_0/a_36_11# s7 0
C58 cla4_1/gn0 b4 0.11955f
C59 cla4_1/T32 cla4_1/c2 0.0046f
C60 a0 cla4_0/c1n 0.11713f
C61 vdd loads8_0/inv2p5_5/y 0.04518f
C62 b5 cla4_1/nor2_1p5_0/a_13_127# 0
C63 cla4_0/oai21_3_0/x cla4_0/gn1 0.00898f
C64 cla4_0/p3 cla4_0/c3n 0.17146f
C65 gnd cla4_0/t0 0.02401f
C66 cla4_1/g0 gnd 0.01387f
C67 cla4_0/tn3 cla4_0/oai21_1_0/x 0.02216f
C68 b0 cin 0.32547f
C69 a4 cout_lo 0.105f
C70 s7 gnd 0.02351f
C71 cla4_0/oai21_1_0/x cla4_0/G32 0.01882f
C72 cla4_1/tn3 cla4_1/G32 0.09036f
C73 gnd cla4_1/gn1 0.02566f
C74 cla4_1/nand2_1_3/a_13_11# gnd 0
C75 loads8_0/inv2p5_1/y vdd 0.04518f
C76 s2 gnd 0.02946f
C77 cla4_0/majm_3_0/a_13_11# gnd 0
C78 a5 gnd 0.02972f
C79 gnd a2 0.0281f
C80 cla4_1/T32 vdd 0.10229f
C81 cla4_1/tgxor_1_1/a_36_135# cla4_1/p1 0
C82 cla4_0/p2 cla4_0/gn2 0.05731f
C83 cla4_1/nand2_1_6/a_13_11# gnd 0
C84 s6 cla4_1/tgxor_2_0/a_36_119# 0
C85 cla4_0/pn2 s2 0.08215f
C86 cla4_0/aoi21_3_0/a_13_11# gnd 0
C87 cla4_1/c2 cla4_1/c4n 0.12838f
C88 cla4_0/tn1 cla4_0/oai21_3_0/x 0.01748f
C89 cla4_0/aoi21_2_0/a_13_11# gnd 0
C90 vdd cla4_0/g3 0.17477f
C91 cla4_0/nand2_1_6/a_13_11# a3 0.0017f
C92 cla4_0/pn0 s0 0.08678f
C93 cla4_1/gn2 cla4_1/p2 0.05731f
C94 vdd b6 0.20716f
C95 cla4_1/nand2_1_2/a_13_11# gnd 0
C96 cla4_1/gn3 cla4_1/gn2 0.00439f
C97 cla4_0/c1n cla4_0/majm_3_0/kp 0.02225f
C98 vdd cla4_0/nor2_1_1/a_13_135# 0
C99 a0 cla4_0/gn0 0.1697f
C100 vdd cla4_1/c4n 0.12508f
C101 cla4_0/oai21_1_0/x gnd 0
C102 cla4_1/gn3 cla4_1/p3 0.03754f
C103 cout s7 0.01247f
C104 gnd a1 0.02972f
C105 cla4_1/T32 cla4_1/tn2 0.03992f
C106 vdd cla4_0/t1 0.15661f
C107 cla4_1/p2 gnd 0.02669f
C108 cla4_1/p0 cla4_1/pn0 0.05879f
C109 cla4_0/c1n cla4_0/c2 0.11508f
C110 s1 s2 0.60344f
C111 cla4_1/gn3 gnd 0.02127f
C112 a6 cla4_1/nand2_1_4/a_13_11# 0.0017f
C113 cla4_0/nand2_1_1/a_13_11# gnd 0
C114 cla4_0/tgxor_3_0/a_36_11# cla4_0/pn3 0.00509f
C115 cla4_1/pn3 cla4_1/c4n 0.04549f
C116 vdd cla4_1/p1 0.17355f
C117 a0 gnd 0.03047f
C118 vdd cout_lo 0.26916f
C119 cla4_0/gn3 cla4_0/pn3 0.19811f
C120 cla4_1/p0 cla4_1/gn0 0.05445f
C121 cla4_0/pn1 vdd 0.18787f
C122 cla4_0/p1 cla4_0/g1 0.09278f
C123 cla4_1/tn2 b6 0.09115f
C124 cla4_1/c1n cla4_1/gn1 0.03208f
C125 cla4_1/oai21_1_0/a_13_135# cla4_1/G32 0
C126 a2 cla4_0/gn2 0.1583f
C127 cla4_1/tn1 cla4_1/gn1 0.12534f
C128 cla4_1/pn0 cla4_1/t0 0.11929f
C129 cla4_0/c2 cla4_0/tn3 0.005f
C130 b3 vdd 0.20873f
C131 a5 cla4_1/c1n 0.00429f
C132 cla4_0/aoi21_2_0/m cla4_0/G32 0.00899f
C133 cla4_0/c2 cla4_0/G32 0.0126f
C134 cla4_0/c4n cla4_0/t3 0.11622f
C135 cla4_0/c1n vdd 0.18518f
C136 cla4_1/pn1 cla4_1/tgxor_1_1/a_36_11# 0
C137 cla4_1/tn1 a5 0.10588f
C138 cla4_1/nand2_1_3/a_13_11# cla4_1/t1 0
C139 cla4_0/pn0 cla4_0/t0 0.11929f
C140 a4 gnd 0.03047f
C141 cla4_0/nor2_1_4/a_13_135# cla4_0/T32 0
C142 a0 cin 0.10061f
C143 cla4_0/T32 cla4_0/tn2 0.03992f
C144 cla4_1/gn2 cla4_1/oai21_1_0/x 0.00741f
C145 b4 cout_lo 0.32986f
C146 cla4_0/p1 vdd 0.17355f
C147 s7 s5 0.00838f
C148 cla4_1/gn0 cla4_1/pn0 0.12355f
C149 cla4_1/tn3 cla4_1/gn3 0.23729f
C150 cla4_0/oai21_1_0/x cla4_0/gn2 0.00741f
C151 vdd s4 0.16781f
C152 cla4_0/gn3 cla4_0/T32 0.00429f
C153 vdd cla4_0/tn3 0.38557f
C154 cla4_1/oai21_1_0/x gnd 0
C155 vdd cla4_0/G32 0.10336f
C156 cla4_1/pn2 cla4_1/p2 0.05911f
C157 cla4_1/gn2 cla4_1/c2 0.12081f
C158 cla4_1/g1 cla4_1/gn1 0.19415f
C159 cla4_0/c2 gnd 0.0087f
C160 cla4_0/nand2_1_4/a_13_11# a2 0.0017f
C161 cla4_0/g1 gnd 0.01387f
C162 cla4_0/c4n cla4_0/aoi21_2_0/a_13_11# 0
C163 vdd cla4_0/nor2_1_5/a_13_135# 0
C164 cla4_0/aoi21_3_0/a_13_11# cla4_0/c3n 0
C165 cla4_0/gn0 vdd 0.27208f
C166 s4 cla4_1/tgxor_1_0/a_36_11# 0
C167 vdd s3 0.09648f
C168 cla4_1/oai21_3_0/x cla4_1/gn1 0.00898f
C169 cin cla4_0/majm_3_0/kp 0.00234f
C170 vdd cla4_1/gn2 0.39427f
C171 cla4_1/nand2_1_5/a_13_11# gnd 0
C172 cla4_0/pn2 cla4_0/c2 0.32606f
C173 cla4_0/tn0 b0 0.01382f
C174 cla4_1/c2 gnd 0.0087f
C175 cla4_0/p1 cla4_0/tgxor_1_1/a_36_135# 0
C176 cla4_0/p0 cla4_0/g0 0.01373f
C177 cla4_0/pn1 cla4_0/gn1 0.19887f
C178 cla4_0/nor2_1_4/a_13_135# cla4_0/tn2 0
C179 cla4_1/T32 cla4_1/nor2_1_4/a_13_135# 0
C180 cla4_1/p3 vdd 0.09858f
C181 cla4_1/tgxor_1_0/a_36_135# vdd 0
C182 s4 loads8_0/inv2p5_4/y 0.09996f
C183 cla4_1/c3n s7 0.15319f
C184 cla4_0/tn1 cla4_0/t1 0.21775f
C185 cla4_0/nand2_1_1/a_13_11# cla4_0/pn0 0
C186 s6 cla4_1/tgxor_2_0/a_36_11# 0
C187 b7 gnd 0.01982f
C188 cla4_0/c1n cla4_0/gn1 0.03208f
C189 cla4_1/oai21_3_0/a_13_103# cla4_1/c1n 0
C190 cla4_1/gn2 cla4_1/g2 0.21913f
C191 a7 gnd 0.02972f
C192 vdd cla4_0/nor2_1p5_1/a_13_127# 0
C193 cla4_0/gn3 cla4_0/tn2 0.00439f
C194 cla4_0/nand2_1_3/a_13_11# cla4_0/t1 0
C195 cla4_0/tn0 cla4_0/t0 0.218f
C196 a4 cla4_1/c1n 0.11713f
C197 b5 cla4_1/gn1 0.11891f
C198 cla4_1/p3 cla4_1/pn3 0.05579f
C199 cla4_1/tn3 cla4_1/oai21_1_0/x 0.02216f
C200 cla4_1/tgxor_3_0/a_36_11# cla4_1/pn3 0.00509f
C201 cla4_0/pn2 vdd 0.15344f
C202 cla4_0/t2 gnd 0.03175f
C203 cla4_0/tgxor_3_0/a_36_103# s3 0
C204 cla4_0/p1 cla4_0/gn1 0.05028f
C205 cla4_0/g2 gnd 0.03046f
C206 cla4_1/nand2_1_5/a_13_11# cla4_1/t2 0
C207 loads8_0/inv2p5_7/y s7 0.09996f
C208 loads8_0/inv2p5_0/y vdd 0.04518f
C209 cla4_1/c2 cla4_1/t2 0.00429f
C210 cla4_1/pn3 gnd 0.00996f
C211 gnd cla4_1/g2 0.03046f
C212 cla4_1/gn2 cla4_1/tn2 0.17904f
C213 cla4_1/p0 cout_lo 0.20267f
C214 gnd cla4_1/tgxor_1_0/a_36_11# 0
C215 cla4_1/majm_3_0/kp cout_lo 0.00234f
C216 cla4_0/tn1 cla4_0/c1n 0.15835f
C217 cla4_0/t2 cla4_0/pn2 0.12157f
C218 cin vdd 0.18923f
C219 cla4_0/c1n cla4_0/majm_3_0/kn 0
C220 cla4_0/nor2_1p5_0/a_13_127# vdd 0
C221 cla4_0/nor2_1_2/a_13_135# cla4_0/g1 0
C222 cla4_0/nor2_1p5_2/a_13_127# vdd 0
C223 cla4_0/pn1 cla4_0/nand2_1_3/a_13_11# 0
C224 cla4_0/nor2_1_1/a_13_135# cla4_0/g0 0.00508f
C225 cla4_1/tn3 cla4_1/c2 0.005f
C226 vdd cla4_1/t2 0.1766f
C227 cla4_0/c2 cla4_0/gn2 0.12081f
C228 b4 gnd 0.03279f
C229 cla4_1/nor2_1_5/a_13_135# vdd 0
C230 loads8_0/inv2p5_4/y gnd 0
C231 cla4_1/tn2 gnd 0.03143f
C232 cla4_0/tn0 cla4_0/nor2_1_0/a_13_135# 0
C233 s2 s0 0.00838f
C234 cout vdd 0.09165f
C235 cla4_1/majm_3_0/a_13_103# a4 0
C236 s1 vdd 0.1605f
C237 cla4_0/nand2_1_2/a_13_11# a1 0.0017f
C238 cla4_0/tn1 cla4_0/p1 0.10663f
C239 cla4_1/gn3 cla4_1/c3n 0.01268f
C240 cla4_1/tn3 b7 0.01329f
C241 cla4_1/aoi21_2_0/m cla4_1/G32 0.00899f
C242 cla4_1/nand2_1_5/a_13_11# cla4_1/pn2 0
C243 vdd cla4_0/oai21_1_0/a_13_135# 0
C244 cla4_1/c2 cla4_1/pn2 0.32606f
C245 cla4_1/tn3 vdd 0.38557f
C246 cla4_1/tgxor_3_0/a_36_103# s7 0
C247 cla4_0/p2 s2 0.1605f
C248 cla4_1/g3 cla4_1/gn3 0.10933f
C249 cla4_1/tgxor_1_1/a_36_135# s5 0
C250 cla4_1/t2 cla4_1/g2 0.10709f
C251 cla4_1/tn3 a7 0.10588f
C252 cla4_1/pn0 cout_lo 0.28019f
C253 cla4_0/pn3 s3 0.10123f
C254 cla4_1/c2 cla4_1/c1n 0.11508f
C255 cla4_0/nor2_1_2/a_13_135# vdd 0
C256 cla4_1/tn1 cla4_1/c2 0.09001f
C257 cla4_0/gn3 cla4_0/g3 0.10933f
C258 cla4_1/p1 cla4_1/nor2_1_2/a_13_135# 0
C259 cla4_1/p0 s4 0.19172f
C260 vdd cla4_1/pn2 0.15344f
C261 cla4_0/c1n cla4_0/oai21_3_0/x 0.00336f
C262 cla4_1/majm_3_0/a_13_11# gnd 0
C263 vdd cla4_0/gn2 0.39427f
C264 s6 s4 0.00828f
C265 cla4_1/nor2_1_1/a_13_135# cla4_1/g0 0.00508f
C266 cla4_0/gn1 gnd 0.02566f
C267 loads8_0/inv2p5_3/y vdd 0.04518f
C268 cla4_0/c4n cla4_0/c2 0.12838f
C269 cla4_0/c4n cla4_0/aoi21_2_0/m 0.0089f
C270 cla4_1/nand2_1_7/a_13_11# gnd 0
C271 cla4_0/aoi21_3_0/m cla4_0/c3n 0.0089f
C272 cla4_1/gn0 cout_lo 0.05997f
C273 vdd cla4_1/c1n 0.18518f
C274 cla4_0/c2 cla4_0/c3n 0.12997f
C275 cla4_1/t3 cla4_1/gn3 0.00429f
C276 cla4_1/c2 cla4_1/aoi21_3_0/m 0.01886f
C277 cla4_1/tn2 cla4_1/t2 0.15836f
C278 a0 cla4_0/tn0 0.10744f
C279 cla4_1/tn1 vdd 0.23774f
C280 b0 cla4_0/majm_3_0/a_13_11# 0.00506f
C281 cla4_0/nand2_1_0/a_13_11# a0 0
C282 cla4_0/nor2_1_1/a_13_135# cla4_0/p0 0
C283 cla4_0/tn3 cla4_0/T32 0.16179f
C284 s1 cla4_0/tgxor_1_1/a_36_135# 0
C285 cla4_0/pn3 gnd 0.00996f
C286 vdd cla4_1/t1 0.15661f
C287 cla4_0/g2 cla4_0/gn2 0.21913f
C288 vdd cla4_1/nor2_1p5_0/a_13_127# 0
C289 cla4_0/T32 cla4_0/G32 0.0655f
C290 cla4_1/majm_3_0/kn a4 0.00393f
C291 a4 cla4_1/tn0 0.10744f
C292 vdd cla4_1/aoi21_3_0/m 0.01691f
C293 cla4_1/tn3 cla4_1/nor2_1p5_2/a_13_127# 0
C294 cla4_1/nor2_1_3/a_13_135# cla4_1/p2 0
C295 cla4_1/tn3 cla4_1/tn2 0.00419f
C296 cla4_0/t2 cla4_0/nand2_1_5/a_13_11# 0
C297 cla4_0/pn0 vdd 0.16663f
C298 loads8_0/inv2p5_2/y gnd 0
C299 cla4_1/tgxor_1_1/a_36_11# gnd 0
C300 b0 cla4_0/nor2_1_0/a_13_135# 0
C301 cla4_0/tn1 gnd 0.03156f
C302 cla4_0/majm_3_0/kn gnd 0
C303 cla4_1/pn0 s4 0.08678f
C304 cla4_0/pn1 cla4_0/tgxor_1_1/a_36_11# 0
C305 cla4_0/c4n vdd 0.12508f
C306 cla4_1/T32 cla4_1/c4n 0.01449f
C307 vdd s5 0.16843f
C308 cla4_1/pn1 cla4_1/p1 0.08043f
C309 cla4_1/gn3 cla4_1/G32 0.078f
C310 cla4_1/c2 cla4_1/g1 0.00402f
C311 vdd cla4_0/c3n 0.08605f
C312 a5 cla4_1/gn1 0.17396f
C313 cla4_1/aoi21_3_0/m cla4_1/g2 0.00512f
C314 cla4_1/majm_3_0/a_13_103# vdd 0
C315 b4 cla4_1/c1n 0.0081f
C316 cla4_0/nand2_1_7/a_13_11# gnd 0
C317 cla4_1/p0 gnd 0.02289f
C318 cla4_0/pn2 cla4_0/tgxor_2_0/a_36_119# 0
C319 gnd cla4_0/nand2_1_3/a_13_11# 0
C320 s6 gnd 0.02176f
C321 cla4_1/oai21_3_0/x cla4_1/c2 0.00892f
C322 cla4_0/t2 cla4_0/c3n 0.01127f
C323 b3 cla4_0/gn3 0.11891f
C324 vdd cla4_1/g1 0.17022f
C325 cla4_0/g2 cla4_0/c3n 0.19079f
C326 vdd cla4_1/oai21_1_0/a_13_135# 0
C327 cla4_0/T32 gnd 0.02578f
C328 cla4_0/gn0 cla4_0/g0 0.21146f
C329 cin cla4_0/majm_3_0/kn 0.00245f
C330 cla4_0/nor2_1p5_0/a_13_127# cla4_0/tn1 0
C331 cla4_1/c2 cla4_1/c3n 0.12997f
C332 a0 b0 0.21862f
C333 a4 cla4_1/nand2_1_0/a_13_11# 0
C334 cla4_1/nand2_1_2/a_13_11# cla4_1/gn1 0
C335 cla4_0/tn3 cla4_0/tn2 0.00419f
C336 cla4_0/oai21_3_0/x gnd 0
C337 cla4_1/nor2_1p5_1/a_13_127# vdd 0
C338 cla4_1/t0 gnd 0.02401f
C339 cla4_1/majm_3_0/a_13_11# cla4_1/c1n 0
C340 cla4_1/tgxor_1_0/a_36_135# cla4_1/pn0 0
C341 cla4_1/nand2_1_2/a_13_11# a5 0.0017f
C342 cla4_0/p3 vdd 0.09858f
C343 vdd cla4_1/c3n 0.08605f
C344 cla4_1/pn0 gnd 0.00684f
C345 cla4_0/gn3 cla4_0/tn3 0.23729f
C346 cla4_0/nand2_1_1/a_13_11# cla4_0/t0 0.00254f
C347 gnd cla4_0/g0 0.01387f
C348 cla4_0/gn3 cla4_0/G32 0.078f
C349 cla4_1/g3 vdd 0.17477f
C350 vdd cla4_1/tn0 0.2272f
C351 cout s6 0.30078f
C352 cla4_0/tgxor_3_0/a_36_11# s3 0
C353 vdd b5 0.20873f
C354 cla4_1/gn0 gnd 0.02015f
C355 vdd b2 0.20716f
C356 cla4_1/oai21_1_0/x cla4_1/G32 0.01882f
C357 cla4_0/tn0 vdd 0.2272f
C358 cla4_1/gn3 cla4_1/nand2_1_6/a_13_11# 0
C359 cla4_1/c3n cla4_1/g2 0.19079f
C360 cla4_1/c3n cla4_1/pn3 0.22297f
C361 cla4_0/p2 cla4_0/c2 0.2815f
C362 cla4_0/gn0 cla4_0/p0 0.05445f
C363 vdd loads8_0/inv2p5_7/y 0.04518f
C364 cla4_1/t3 vdd 0.15661f
C365 b0 cla4_0/majm_3_0/kp 0.00357f
C366 cla4_0/tgxor_1_0/a_36_11# cla4_0/p0 0
C367 cla4_0/pn1 cla4_0/t1 0.12157f
C368 cla4_1/nor2_1p5_1/a_13_127# cla4_1/tn2 0
C369 cla4_0/tn2 gnd 0.03143f
C370 cin cla4_0/g0 0.10874f
C371 cla4_1/tgxor_2_0/a_36_119# cla4_1/pn2 0
C372 s6 cla4_1/pn2 0.08215f
C373 cla4_0/tgxor_3_0/a_36_103# cla4_0/p3 0.01012f
C374 cla4_0/tgxor_1_1/a_36_11# gnd 0
C375 cla4_0/c4n cla4_0/pn3 0.04549f
C376 cla4_0/tn2 cla4_0/nor2_1p5_1/a_13_127# 0
C377 cla4_0/tgxor_3_0/a_36_11# gnd 0
C378 cla4_0/pn3 cla4_0/c3n 0.22297f
C379 cla4_1/majm_3_0/kp cla4_1/c1n 0.02225f
C380 cla4_1/c2 cla4_1/G32 0.0126f
C381 cla4_0/T32 cla4_0/gn2 0.00419f
C382 vdd s0 0.16703f
C383 cla4_1/tn0 cla4_1/nor2_1_0/a_13_135# 0
C384 cla4_1/majm_3_0/kn b4 0.02502f
C385 cla4_0/gn3 gnd 0.02127f
C386 cla4_1/nor2_1_3/a_13_135# vdd 0
C387 b4 cla4_1/tn0 0.01382f
C388 cla4_1/t3 cla4_1/pn3 0.11975f
C389 cla4_1/pn1 gnd 0.01286f
C390 cla4_0/p0 gnd 0.02289f
C391 a0 cla4_0/majm_3_0/a_13_103# 0
C392 cla4_1/T32 cla4_1/gn2 0.00419f
C393 cla4_0/p2 vdd 0.16077f
C394 cla4_1/tgxor_1_1/a_36_11# s5 0
C395 a6 vdd 0.16887f
C396 loads8_0/inv2p5_5/y gnd 0
C397 vdd b1 0.20873f
C398 vdd cla4_1/G32 0.10336f
C399 cla4_1/gn3 cla4_1/p2 0.15629f
C400 cla4_0/nor2_1_5/a_13_135# cla4_0/g3 0
C401 cla4_1/tgxor_3_0/a_36_103# vdd 0
C402 cla4_0/p1 cla4_0/t1 0.03418f
C403 cla4_0/pn1 cla4_0/c1n 0.26391f
C404 loads8_0/inv2p5_1/y gnd 0
C405 vdd a3 0.16887f
C406 cla4_1/nor2_1_3/a_13_135# cla4_1/g2 0
C407 vdd loads8_0/inv2p5_6/y 0.04518f
C408 cla4_1/T32 gnd 0.02578f
C409 cla4_0/g2 cla4_0/p2 0.09194f
C410 s6 s5 0.00838f
C411 cla4_1/gn2 b6 0.25585f
C412 cla4_0/gn1 cla4_0/nand2_1_2/a_13_11# 0
C413 b0 vdd 0.26513f
C414 cin cla4_0/p0 0.20267f
C415 vdd cla4_1/nor2_1_1/a_13_135# 0
C416 cout_lo s4 0.16482f
C417 cla4_0/p3 cla4_0/pn3 0.05579f
C418 cla4_0/c4n cla4_0/T32 0.01449f
C419 cla4_0/p1 cla4_0/pn1 0.08043f
C420 s1 cla4_0/tgxor_1_1/a_36_11# 0
C421 cla4_0/c2 s2 0.16169f
C422 cla4_0/T32 cla4_0/c3n 0.01443f
C423 gnd cla4_0/g3 0.01387f
C424 cla4_1/aoi21_2_0/m cla4_1/c2 0.0233f
C425 vdd cla4_0/t3 0.15661f
C426 cla4_1/p3 cla4_1/c4n 0.04574f
C427 cla4_1/c2 cla4_1/gn1 0.01187f
C428 cla4_0/p1 cla4_0/c1n 0.32754f
C429 b6 gnd 0.01982f
C430 a6 cla4_1/tn2 0.10588f
C431 cla4_1/tgxor_2_0/a_36_11# gnd 0
C432 cla4_0/tn2 cla4_0/gn2 0.17904f
C433 cla4_1/t3 cla4_1/nand2_1_7/a_13_11# 0.0017f
C434 b3 cla4_0/tn3 0.01329f
C435 cla4_1/c4n gnd 0.01148f
C436 vdd cla4_0/t0 0.15661f
C437 vdd cla4_1/g0 0.16069f
C438 cout_lo s3 0.01268f
C439 cla4_1/aoi21_2_0/m vdd 0.05889f
C440 cla4_1/aoi21_3_0/a_13_11# gnd 0
C441 vdd s7 0.10924f
C442 vdd cla4_1/gn1 0.3392f
C443 loads8_0/inv2p5_1/y s1 0.09996f
C444 gnd cla4_0/t1 0.02711f
C445 cla4_0/gn3 cla4_0/gn2 0.00439f
C446 cla4_0/gn3 cla4_0/nand2_1_6/a_13_11# 0
C447 vdd s2 0.12253f
C448 vdd a5 0.16887f
C449 vdd a2 0.16887f
C450 cla4_0/c2 cla4_0/oai21_3_0/a_13_103# 0
C451 cla4_1/tn3 cla4_1/T32 0.16179f
C452 cla4_1/p0 cla4_1/tn0 0.10836f
C453 cla4_1/gn3 cla4_1/oai21_1_0/x 0.00979f
C454 a0 cla4_0/majm_3_0/kp 0.0184f
C455 cla4_1/pn1 cla4_1/c1n 0.26391f
C456 cla4_1/t0 cla4_1/nand2_1_1/a_13_11# 0.00254f
C457 cla4_1/p1 gnd 0.02315f
C458 cla4_0/gn1 b1 0.11891f
C459 cout_lo gnd 0.06063f
C460 cla4_1/nand2_1_6/a_13_11# a7 0.0017f
C461 s7 cla4_1/pn3 0.10123f
C462 cla4_1/nor2_1_2/a_13_135# cla4_1/g1 0
C463 cla4_1/pn1 cla4_1/t1 0.12157f
C464 cla4_0/nor2_1_3/a_13_135# cla4_0/p2 0
C465 cla4_0/tn3 cla4_0/G32 0.09036f
C466 cla4_1/pn0 cla4_1/nand2_1_1/a_13_11# 0
C467 cla4_0/pn1 gnd 0.01286f
C468 vdd cla4_0/nor2_1_0/a_13_135# 0
C469 cla4_1/aoi21_3_0/a_13_11# cla4_1/t2 0.00769f
C470 cla4_0/tgxor_1_0/a_36_135# cla4_0/pn0 0
C471 cla4_0/majm_3_0/a_13_103# vdd 0
C472 cla4_0/pn0 cla4_0/p0 0.05879f
C473 cla4_1/c2 cla4_1/p2 0.2815f
C474 b3 gnd 0.01982f
C475 cla4_0/aoi21_3_0/a_13_11# cla4_0/t2 0.00769f
C476 cla4_1/gn3 cla4_1/c2 0.11267f
C477 cout cla4_1/c4n 0.17459f
C478 cla4_0/c1n gnd 0.02423f
C479 cla4_1/t0 cla4_1/tn0 0.218f
C480 cla4_0/gn3 cla4_0/c4n 0.00848f
C481 cla4_1/tn3 cla4_1/c4n 0.00838f
C482 cla4_0/gn3 cla4_0/c3n 0.01268f
C483 vdd cla4_0/oai21_3_0/a_13_103# 0
C484 cla4_1/pn1 s5 0.09519f
C485 cla4_0/tn1 b1 0.01329f
C486 vdd a1 0.16887f
C487 vdd cla4_1/p2 0.16077f
C488 b7 cla4_1/gn3 0.11891f
C489 loads8_0/inv2p5_5/y s5 0.09996f
C490 cla4_1/gn3 vdd 0.3758f
C491 cla4_1/tgxor_1_0/a_36_135# s4 0
C492 cla4_0/p1 gnd 0.02315f
C493 cla4_1/gn3 a7 0.12414f
C494 s4 gnd 0.01829f
C495 a0 vdd 0.24127f
C496 s1 cout_lo 0.00848f
C497 cla4_1/gn0 cla4_1/tn0 0.05099f
C498 cla4_0/pn3 cla4_0/t3 0.11975f
C499 cla4_1/oai21_3_0/a_13_103# cla4_1/c2 0
C500 cla4_0/tn3 gnd 0.03874f
C501 b3 cla4_0/nor2_1p5_2/a_13_127# 0
C502 cin cla4_0/c1n 0.12855f
C503 b0 cla4_0/majm_3_0/kn 0.02502f
C504 gnd cla4_0/G32 0.01339f
C505 cla4_1/p2 cla4_1/g2 0.09194f
C506 s1 cla4_0/pn1 0.09519f
C507 cla4_1/gn3 cla4_1/pn3 0.19811f
C508 s6 loads8_0/inv2p5_6/y 0.09996f
C509 vdd cla4_1/oai21_3_0/a_13_103# 0
C510 cla4_0/gn3 cla4_0/p3 0.03754f
C511 cla4_1/p0 cla4_1/nor2_1_1/a_13_135# 0
C512 cla4_0/gn0 gnd 0.02015f
C513 s1 cla4_0/c1n 0.15887f
C514 s3 gnd 0.03121f
C515 a4 vdd 0.24127f
C516 cla4_0/aoi21_3_0/m cla4_0/c2 0.01886f
C517 cla4_0/tn2 b2 0.09115f
C518 cla4_0/tgxor_1_0/a_36_11# gnd 0
C519 cla4_1/gn2 gnd 0.01722f
C520 cla4_0/tgxor_2_0/a_36_11# gnd 0
C521 cla4_0/aoi21_2_0/m cla4_0/c2 0.0233f
C522 cla4_1/p1 cla4_1/c1n 0.32754f
C523 cla4_1/tn2 cla4_1/p2 0.10663f
C524 cla4_0/c2 cla4_0/g1 0.00402f
C525 cout_lo cla4_1/c1n 0.12855f
C526 cla4_1/tn1 cla4_1/p1 0.10663f
C527 cla4_0/nand2_1_7/a_13_11# cla4_0/t3 0.0017f
C528 cla4_1/gn3 cla4_1/tn2 0.00439f
C529 cla4_0/nor2_1p5_2/a_13_127# cla4_0/tn3 0
C530 cla4_1/p3 gnd 0.0231f
C531 cla4_1/p1 cla4_1/t1 0.03418f
C532 loads8_0/inv2p5_2/y s2 0.09996f
C533 cla4_1/tgxor_3_0/a_36_11# gnd 0
C534 s1 cla4_0/p1 0.16403f
C535 cla4_0/gn3 b2 0.05158f
C536 cla4_1/tgxor_1_1/a_36_135# vdd 0
C537 cla4_0/tgxor_2_0/a_36_119# s2 0
C538 cla4_0/majm_3_0/kp vdd 0.023f
C539 cout s4 0.00828f
C540 cla4_1/p0 cla4_1/g0 0.01373f
C541 cla4_1/gn0 cla4_1/nand2_1_0/a_13_11# 0
C542 cla4_0/tn0 cla4_0/p0 0.10836f
C543 cla4_1/T32 cla4_1/c3n 0.01443f
C544 cla4_0/gn0 cin 0.05997f
C545 s6 s7 0.46578f
C546 cla4_0/gn1 a1 0.17396f
C547 cla4_0/nor2_1_2/a_13_135# cla4_0/p1 0
C548 cla4_1/T32 cla4_1/aoi21_2_0/a_13_11# 0.00509f
C549 cla4_0/oai21_1_0/a_13_135# cla4_0/G32 0
C550 cla4_0/aoi21_3_0/m vdd 0.01691f
C551 cla4_0/c4n cout_lo 0.17459f
C552 s5 cla4_1/p1 0.16403f
C553 cla4_0/p3 cla4_0/g3 0.10095f
C554 vdd cla4_0/c2 0.23472f
C555 cla4_0/aoi21_2_0/m vdd 0.05889f
C556 cla4_0/pn2 gnd 0.00676f
C557 cla4_1/nor2_1p5_1/a_13_127# b6 0
C558 vdd cla4_0/g1 0.17022f
C559 a4 b4 0.21862f
C560 cla4_0/p2 cla4_0/tn2 0.10663f
C561 loads8_0/inv2p5_0/y gnd 0
C562 s1 s3 0.66001f
C563 cla4_0/tn3 cla4_0/gn2 0.00419f
C564 cla4_0/tgxor_1_0/a_36_135# s0 0
C565 cla4_0/aoi21_3_0/m cla4_0/t2 0.00634f
C566 cla4_0/p0 s0 0.19172f
C567 cla4_1/nor2_1_5/a_13_135# cla4_1/p3 0
C568 cla4_0/t2 cla4_0/c2 0.00429f
C569 cla4_0/g2 cla4_0/aoi21_3_0/m 0.00512f
C570 cla4_0/G32 cla4_0/gn2 0.11686f
C571 cin gnd 0.03749f
C572 vdd cla4_1/c2 0.23472f
C573 cla4_1/p1 cla4_1/g1 0.09278f
C574 cla4_0/g2 cla4_0/c2 0.00949f
C575 cla4_0/gn3 cla4_0/p2 0.15629f
C576 cla4_1/tn3 cla4_1/gn2 0.00419f
C577 cla4_1/c3n cla4_1/c4n 0.22983f
C578 cla4_1/t2 gnd 0.03175f
C579 cla4_0/tn1 a1 0.10588f
C580 cla4_1/aoi21_3_0/a_13_11# cla4_1/c3n 0
C581 cla4_1/aoi21_2_0/a_13_11# cla4_1/c4n 0
C582 cla4_1/tn3 cla4_1/p3 0.10786f
C583 cla4_0/aoi21_2_0/a_13_11# cla4_0/T32 0.00509f
C584 b7 vdd 0.20873f
C585 cla4_0/gn3 a3 0.12414f
C586 loads8_0/inv2p5_3/y s3 0.09996f
C587 cout gnd 0.01492f
C588 cla4_1/gn2 cla4_1/pn2 0.19971f
C589 s1 gnd 0.02599f
C590 cla4_1/gn0 cla4_1/g0 0.21146f
C591 cla4_1/c2 cla4_1/g2 0.00949f
C592 cla4_1/tn3 gnd 0.03874f
C593 vdd a7 0.16887f
C594 a0 cla4_0/majm_3_0/kn 0.00393f
C595 s4 s5 1.12074f
C596 s6 cla4_1/p2 0.1605f
C597 cla4_0/c4n cla4_0/tn3 0.00838f
C598 cla4_1/T32 cla4_1/G32 0.0655f
C599 cla4_0/t2 vdd 0.1766f
C600 cla4_1/t3 cla4_1/c4n 0.11622f
C601 cla4_0/tn3 cla4_0/c3n 0.17629f
C602 cla4_0/g2 vdd 0.17746f
C603 cla4_0/c4n cla4_0/G32 0.14807f
C604 cla4_1/majm_3_0/kn cout_lo 0.00245f
C605 cla4_1/pn2 gnd 0.00676f
C606 vdd cla4_1/pn3 0.15556f
C607 vdd cla4_1/g2 0.17746f
C608 cla4_0/gn3 cla4_0/t3 0.00429f
C609 cla4_0/gn0 cla4_0/pn0 0.12355f
C610 gnd cla4_0/gn2 0.01722f
C611 gnd cla4_0/nand2_1_6/a_13_11# 0
C612 loads8_0/inv2p5_3/y gnd 0
C613 cla4_1/tn2 cla4_1/c2 0.00429f
C614 cla4_1/c1n gnd 0.02423f
C615 cla4_0/g2 cla4_0/t2 0.10709f
C616 cla4_1/tn1 gnd 0.03156f
C617 cla4_0/tn2 a2 0.10588f
C618 cla4_0/nand2_1_5/a_13_11# gnd 0
C619 cla4_0/c4n s3 0.06694f
C620 cla4_0/pn2 cla4_0/gn2 0.19971f
C621 vdd cla4_1/nor2_1_0/a_13_135# 0
C622 cla4_0/c2 cla4_0/gn1 0.01187f
C623 cla4_0/tgxor_1_1/a_36_135# vdd 0
C624 b7 cla4_1/nor2_1p5_2/a_13_127# 0
C625 b4 vdd 0.26513f
C626 cla4_0/c3n s3 0.15319f
C627 cla4_0/tgxor_3_0/a_36_103# vdd 0
C628 gnd cla4_1/t1 0.02711f
C629 cla4_0/gn1 cla4_0/g1 0.19415f
C630 cla4_1/nor2_1p5_2/a_13_127# vdd 0
C631 vdd loads8_0/inv2p5_4/y 0.04518f
C632 vdd cla4_1/tn2 0.34113f
C633 cla4_1/pn1 cla4_1/gn1 0.19887f
C634 cla4_1/nand2_1_4/a_13_11# cla4_1/gn2 0
C635 cla4_1/nand2_1_3/a_13_11# cla4_1/pn1 0
C636 cla4_1/G32 cla4_1/c4n 0.14807f
C637 cla4_0/pn2 cla4_0/nand2_1_5/a_13_11# 0
C638 cla4_0/pn0 gnd 0.00684f
C639 cla4_1/majm_3_0/kp a4 0.0184f
C640 cla4_0/p3 cla4_0/tn3 0.10786f
C641 cla4_1/t2 cla4_1/pn2 0.12157f
C642 cout_lo s0 0.00859f
C643 cla4_0/c4n gnd 0.01148f
C644 s5 gnd 0.01829f
C645 cla4_1/gn2 cla4_1/oai21_1_0/a_13_135# 0
C646 cla4_0/c3n gnd 0.00399f
C647 cla4_1/T32 cla4_1/aoi21_2_0/m 0.0102f
C648 cla4_1/tn2 cla4_1/g2 0.12916f
C649 cla4_1/nand2_1_4/a_13_11# gnd 0
C650 cla4_0/tn1 cla4_0/c2 0.09001f
C651 vdd cla4_0/gn1 0.3392f
C652 cla4_0/oai21_1_0/a_13_135# cla4_0/gn2 0
C653 cla4_0/p3 cla4_0/nor2_1_5/a_13_135# 0
C654 gnd cla4_0/nand2_1_4/a_13_11# 0
C655 b4 cla4_1/nor2_1_0/a_13_135# 0
C656 cla4_0/p3 s3 0.16305f
C657 cla4_0/pn0 cin 0.28019f
C658 gnd cla4_1/g1 0.01387f
C659 cla4_0/gn3 cla4_0/oai21_1_0/x 0.00979f
C660 cla4_0/nor2_1_3/a_13_135# vdd 0
C661 cla4_1/aoi21_3_0/m cla4_1/t2 0.00634f
C662 cla4_0/pn3 vdd 0.15556f
C663 cla4_1/gn2 cla4_1/c3n 0.00419f
C664 cla4_1/nand2_1_1/a_13_11# gnd 0
C665 cla4_0/c1n b1 0.04201f
C666 cla4_1/oai21_3_0/x gnd 0
C667 cla4_1/nand2_1_7/a_13_11# cla4_1/pn3 0
C668 cla4_1/aoi21_2_0/m cla4_1/c4n 0.0089f
C669 cla4_1/p3 cla4_1/c3n 0.17146f
C670 cla4_0/c2 cla4_0/T32 0.0046f
C671 cla4_0/aoi21_2_0/m cla4_0/T32 0.0102f
C672 s7 cla4_1/c4n 0.06694f
C673 loads8_0/inv2p5_2/y vdd 0.04518f
C674 cla4_0/nor2_1_3/a_13_135# cla4_0/g2 0
C675 cla4_0/gn0 cla4_0/tn0 0.05099f
C676 cla4_1/gn0 a4 0.1697f
C677 vdd cla4_0/tgxor_2_0/a_36_119# 0
C678 cla4_0/p3 gnd 0.0231f
C679 cla4_0/tn1 vdd 0.23774f
C680 s6 cla4_1/c2 0.16169f
C681 cla4_1/g3 cla4_1/p3 0.10095f
C682 cla4_0/nand2_1_0/a_13_11# cla4_0/gn0 0
C683 cla4_1/majm_3_0/a_13_11# b4 0.00506f
C684 cla4_0/c2 cla4_0/oai21_3_0/x 0.00892f
C685 cout s5 0.00848f
C686 cla4_1/c3n gnd 0.00399f
C687 cla4_1/tn1 cla4_1/c1n 0.15835f
C688 cla4_1/aoi21_2_0/a_13_11# gnd 0
C689 gnd cla4_0/nand2_1_2/a_13_11# 0
C690 b0 cla4_0/c1n 0.0081f
C691 cla4_1/g3 gnd 0.01387f
C692 cla4_1/majm_3_0/kn gnd 0
C693 cla4_1/tn0 gnd 0.03293f
C694 cla4_1/p0 vdd 0.17749f
C695 cout_lo cla4_1/g0 0.10874f
C696 s6 vdd 0.12517f
C697 vdd cla4_1/tgxor_2_0/a_36_119# 0
C698 cla4_1/majm_3_0/kp vdd 0.023f
C699 cla4_1/tn1 cla4_1/t1 0.21775f
C700 cla4_1/T32 cla4_1/gn3 0.00429f
C701 cla4_1/tn1 cla4_1/nor2_1p5_0/a_13_127# 0
C702 cla4_1/p1 cla4_1/gn1 0.05028f
C703 b5 gnd 0.01982f
C704 gnd b2 0.01982f
C705 s0 s3 0.19832f
C706 cla4_0/tn0 gnd 0.03293f
C707 vdd cla4_0/T32 0.10229f
C708 cla4_0/tn3 a3 0.10588f
C709 cla4_0/tgxor_1_0/a_36_11# s0 0
C710 cla4_0/nand2_1_0/a_13_11# gnd 0
C711 cout_lo s2 0.4973f
C712 cla4_0/nor2_1p5_1/a_13_127# b2 0
C713 cla4_0/c3n cla4_0/gn2 0.00419f
C714 loads8_0/inv2p5_7/y gnd 0
C715 cla4_1/t3 gnd 0.02407f
C716 s5 cla4_1/c1n 0.15887f
C717 vdd cla4_1/nor2_1_4/a_13_135# 0
C718 cla4_1/p0 cla4_1/tgxor_1_0/a_36_11# 0
C719 a6 cla4_1/gn2 0.1583f
C720 cla4_0/p2 cla4_0/tgxor_2_0/a_36_11# 0
C721 cla4_0/nand2_1_4/a_13_11# cla4_0/gn2 0
C722 cla4_1/t2 cla4_1/c3n 0.01127f
C723 vdd cla4_1/t0 0.15661f
C724 cla4_1/gn2 cla4_1/G32 0.11686f
C725 cla4_1/gn3 b6 0.05158f
C726 cla4_1/tgxor_2_0/a_36_11# cla4_1/p2 0
C727 cla4_1/majm_3_0/a_13_103# cla4_1/c1n 0
C728 loads8_0/inv2p5_1/y 0 0.60943f
C729 loads8_0/inv2p5_0/y 0 0.60943f
C730 s0 0 6.97013f
C731 loads8_0/inv2p5_7/y 0 0.60943f
C732 s7 0 4.27213f
C733 loads8_0/inv2p5_6/y 0 0.60943f
C734 s6 0 6.54591f
C735 loads8_0/inv2p5_5/y 0 0.60943f
C736 s5 0 7.98493f
C737 loads8_0/inv2p5_4/y 0 0.60943f
C738 s4 0 7.22672f
C739 loads8_0/inv2p5_3/y 0 0.60943f
C740 loads8_0/inv2p5_2/y 0 0.60943f
C741 cla4_1/c3n 0 3.11013f
C742 cla4_1/t2 0 4.05543f
C743 cla4_1/aoi21_3_0/m 0 0.54926f ; **FLOATING
C744 cla4_1/G32 0 2.53328f
C745 cla4_1/oai21_1_0/x 0 0.60429f ; **FLOATING
C746 cla4_1/c2 0 3.17244f
C747 cla4_1/oai21_3_0/x 0 0.49885f ; **FLOATING
C748 cla4_1/tn2 0 5.89083f
C749 cla4_1/p3 0 2.04558f
C750 cla4_1/T32 0 2.43795f
C751 cla4_1/tn3 0 5.69218f
C752 cla4_1/c4n 0 2.54335f
C753 cla4_1/aoi21_2_0/m 0 0.61145f ; **FLOATING
C754 cla4_1/pn3 0 2.12165f
C755 cla4_1/p1 0 2.17238f
C756 cla4_1/pn1 0 2.32011f
C757 cla4_1/p2 0 1.38318f
C758 cla4_1/gn3 0 6.09987f
C759 b7 0 3.24409f
C760 a7 0 3.85748f
C761 cla4_1/p0 0 1.80265f
C762 cla4_1/pn2 0 1.49923f
C763 cout 0 2.21662f
C764 cla4_1/tn0 0 3.45481f
C765 cla4_1/gn2 0 4.16963f
C766 b6 0 2.55006f
C767 a6 0 3.80093f
C768 cla4_1/t3 0 2.44185f
C769 cla4_1/t1 0 2.53194f
C770 cla4_1/g3 0 1.66421f
C771 b5 0 2.38764f
C772 a5 0 3.62091f
C773 cla4_1/pn0 0 1.66454f
C774 cla4_1/g2 0 2.65343f
C775 cla4_1/gn0 0 3.46202f
C776 a4 0 5.89983f
C777 cla4_1/g1 0 1.53571f
C778 cla4_1/gn1 0 4.87593f
C779 cla4_1/tn1 0 3.73739f
C780 cla4_1/t0 0 3.01048f
C781 cla4_1/g0 0 1.50237f
C782 cla4_1/c1n 0 3.01944f
C783 cout_lo 0 10.07166f
C784 b4 0 3.79238f
C785 cla4_1/majm_3_0/kn 0 0.50248f ; **FLOATING
C786 cla4_1/majm_3_0/kp 0 0.48897f ; **FLOATING
C787 cla4_0/c3n 0 3.11013f
C788 cla4_0/t2 0 4.05543f
C789 cla4_0/aoi21_3_0/m 0 0.54926f ; **FLOATING
C790 cla4_0/G32 0 2.53328f
C791 cla4_0/oai21_1_0/x 0 0.60429f ; **FLOATING
C792 s2 0 7.00159f
C793 cla4_0/c2 0 3.17244f
C794 cla4_0/oai21_3_0/x 0 0.49885f ; **FLOATING
C795 cla4_0/tn2 0 5.89083f
C796 cla4_0/p3 0 2.04558f
C797 cla4_0/T32 0 2.43795f
C798 cla4_0/tn3 0 5.69218f
C799 cla4_0/c4n 0 2.54335f
C800 cla4_0/aoi21_2_0/m 0 0.61145f ; **FLOATING
C801 cla4_0/pn3 0 2.12165f
C802 cla4_0/p1 0 2.17238f
C803 s1 0 6.75603f
C804 cla4_0/pn1 0 2.32011f
C805 cla4_0/p2 0 1.38318f
C806 cla4_0/gn3 0 6.09987f
C807 b3 0 3.24409f
C808 a3 0 3.85748f
C809 cla4_0/p0 0 1.80265f
C810 cla4_0/pn2 0 1.49923f
C811 cla4_0/tn0 0 3.45481f
C812 cla4_0/gn2 0 4.16963f
C813 b2 0 2.55006f
C814 a2 0 3.80093f
C815 cla4_0/t3 0 2.44185f
C816 cla4_0/t1 0 2.53194f
C817 cla4_0/g3 0 1.66421f
C818 b1 0 2.38764f
C819 a1 0 3.62091f
C820 s3 0 4.50045f
C821 cla4_0/pn0 0 1.66454f
C822 cla4_0/g2 0 2.65343f
C823 cla4_0/gn0 0 3.46202f
C824 a0 0 5.89983f
C825 cla4_0/g1 0 1.53571f
C826 cla4_0/gn1 0 4.87593f
C827 cla4_0/tn1 0 3.73739f
C828 cla4_0/t0 0 3.01048f
C829 cla4_0/g0 0 1.50237f
C830 gnd 0 42.595f
C831 cla4_0/c1n 0 3.01944f
C832 b0 0 3.79238f
C833 vdd 0 0.28241p
C834 cla4_0/majm_3_0/kn 0 0.50248f ; **FLOATING
C835 cla4_0/majm_3_0/kp 0 0.48897f ; **FLOATING
.ends

.subckt BASE8_POST a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin s0 s1 s2 s3 s4 s5 s6 s7 cout_lo cout vdd
XL a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin s0 s1 s2 s3 s4 s5 s6 s7 cout_lo cout 0 vdd LAY_base8
.ends BASE8_POST
