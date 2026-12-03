* post-layout simd8: MAGIC extraction of Part2-8-bit-SIMD-Adder/MAGIC/blocks/simd8.mag (every parasitic C) wrapped with the schematic port order
* NGSPICE file created from simd8.ext - technology: scmos

.subckt LAY_simd8 a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0 s1  s2 s3 s4 s5 s6 s7 cout_lo cout gnd vdd
M1000 cin1 c4n_l gnd Gnd CMOSN w=1.08u l=0.18u   ad=0.6318p pd=2.25u as=0.7776p ps=3.6u
M1001 gnd simd_mode cin1 Gnd CMOSN w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0.6318p ps=2.25u
M1002 vdd simd_mode gate_0/nor2_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=2.5272p ps=5.49u
M1003 gate_0/nor2_3_0/a_13_103# c4n_l cin1 vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=3.1104p ps=10.08u
M1004 cla4_0/majm_3_0/a_13_11# b0 gnd Gnd CMOSN w=2.16u l=0.18u   ad=0.486p pd=2.61u as=1.5552p ps=5.76u
M1005 cla4_0/c1n a0 cla4_0/majm_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=0.972p ps=4.77u
M1006 cla4_0/majm_3_0/kn cin cla4_0/c1n Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1007 gnd a0 cla4_0/majm_3_0/kn Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1008 vdd a0 cla4_0/majm_3_0/kp vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1009 cla4_0/majm_3_0/kp cin cla4_0/c1n vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1010 cla4_0/c1n a0 cla4_0/majm_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=0.486p ps=2.61u
M1011 cla4_0/majm_3_0/kn b0 gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1012 cla4_0/majm_3_0/a_13_103# b0 vdd vdd CMOSP w=4.32u l=0.18u   ad=0.972p pd=4.77u as=3.1104p ps=10.08u
M1013 cla4_0/majm_3_0/kp b0 vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=2.5272p ps=5.49u
M1014 cla4_0/g0 cla4_0/gn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0.3888p ps=2.52u
M1015 cla4_0/g0 cla4_0/gn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0.7776p ps=3.6u
M1016 cla4_0/t0 cla4_0/tn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=63.82801p ps=0.32274m
M1017 cla4_0/t0 cla4_0/tn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0.12727n ps=0.47754m
M1018 cla4_0/t1 cla4_0/tn1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1019 cla4_0/t1 cla4_0/tn1 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1020 cla4_0/g1 cla4_0/gn1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1021 cla4_0/g1 cla4_0/gn1 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1022 cla4_0/nand2_1_0/a_13_11# a0 cla4_0/gn0 Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1023 gnd b0 cla4_0/nand2_1_0/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1024 vdd b0 cla4_0/gn0 vdd CMOSP w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1025 cla4_0/gn0 a0 vdd vdd CMOSP w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1026 cla4_0/g2 cla4_0/gn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1027 cla4_0/g2 cla4_0/gn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1028 cla4_0/nand2_1_1/a_13_11# cla4_0/t0 cla4_0/pn0 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1029 gnd cla4_0/gn0 cla4_0/nand2_1_1/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1030 vdd cla4_0/gn0 cla4_0/pn0 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1031 cla4_0/pn0 cla4_0/t0 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1032 s3 cla4_0/pn3 cla4_0/c3n vdd CMOSP w=2.16u l=0.18u   ad=2.43p pd=5.49u as=1.5552p ps=5.76u
M1033 vdd cla4_0/p3 cla4_0/tgxor_3_0/a_36_103# vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0.972p ps=4.77u
M1034 cla4_0/tgxor_3_0/a_36_11# cla4_0/c3n s3 Gnd CMOSN w=2.16u l=0.18u   ad=0.486p pd=2.61u as=1.215p ps=3.33u
M1035 gnd cla4_0/pn3 cla4_0/tgxor_3_0/a_36_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0.486p ps=2.61u
M1036 s3 cla4_0/p3 cla4_0/c3n Gnd CMOSN w=1.08u l=0.18u   ad=1.215p pd=3.33u as=0.7776p ps=3.6u
M1037 cla4_0/tgxor_3_0/a_36_103# cla4_0/c3n s3 vdd CMOSP w=4.32u l=0.18u   ad=0.972p pd=4.77u as=2.43p ps=5.49u
M1038 cla4_0/t2 cla4_0/tn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1039 cla4_0/t2 cla4_0/tn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1040 cla4_0/nand2_1_2/a_13_11# a1 cla4_0/gn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1041 gnd b1 cla4_0/nand2_1_2/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1042 vdd b1 cla4_0/gn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1043 cla4_0/gn1 a1 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1044 cla4_0/g3 cla4_0/gn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1045 cla4_0/g3 cla4_0/gn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1046 cla4_0/nand2_1_3/a_13_11# cla4_0/t1 cla4_0/pn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1047 gnd cla4_0/gn1 cla4_0/nand2_1_3/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1048 vdd cla4_0/gn1 cla4_0/pn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1049 cla4_0/pn1 cla4_0/t1 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1050 cla4_0/t3 cla4_0/tn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1051 cla4_0/t3 cla4_0/tn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1052 cla4_0/nand2_1_4/a_13_11# a2 cla4_0/gn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1053 gnd b2 cla4_0/nand2_1_4/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1054 vdd b2 cla4_0/gn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1055 cla4_0/gn2 a2 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1056 cla4_0/tn0 a0 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.2106p pd=1.53u as=0.2592p ps=2.16u
M1057 gnd b0 cla4_0/tn0 Gnd CMOSN w=0.36u l=0.18u   ad=0.2916p pd=2.34u as=0.2106p ps=1.53u
M1058 vdd b0 cla4_0/nor2_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.8424p ps=2.61u
M1059 cla4_0/nor2_1_0/a_13_135# a0 cla4_0/tn0 vdd CMOSP w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1060 cout_lo c4n_l gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1061 cout_lo c4n_l vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1062 cla4_0/nand2_1_5/a_13_11# cla4_0/t2 cla4_0/pn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1063 gnd cla4_0/gn2 cla4_0/nand2_1_5/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1064 vdd cla4_0/gn2 cla4_0/pn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1065 cla4_0/pn2 cla4_0/t2 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1066 s0 cla4_0/p0 cin vdd CMOSP w=0.72u l=0.18u   ad=0.81p pd=2.61u as=0.5184p ps=2.88u
M1067 cla4_0/tgxor_1_0/a_36_11# cin s0 Gnd CMOSN w=0.72u l=0.18u   ad=0.162p pd=1.17u as=0.405p ps=1.89u
M1068 gnd cla4_0/p0 cla4_0/tgxor_1_0/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.162p ps=1.17u
M1069 cla4_0/tgxor_1_0/a_36_135# cin s0 vdd CMOSP w=1.44u l=0.18u   ad=0.324p pd=1.89u as=0.81p ps=2.61u
M1070 s0 cla4_0/pn0 cin Gnd CMOSN w=0.36u l=0.18u   ad=0.405p pd=1.89u as=0.2592p ps=2.16u
M1071 vdd cla4_0/pn0 cla4_0/tgxor_1_0/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.324p ps=1.89u
M1072 cla4_0/p0 cla4_0/tn0 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1073 gnd cla4_0/g0 cla4_0/p0 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1074 vdd cla4_0/g0 cla4_0/nor2_1_1/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1075 cla4_0/nor2_1_1/a_13_135# cla4_0/tn0 cla4_0/p0 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1076 cla4_0/nand2_1_6/a_13_11# a3 cla4_0/gn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1077 gnd b3 cla4_0/nand2_1_6/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1078 vdd b3 cla4_0/gn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1079 cla4_0/gn3 a3 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1080 cla4_0/p2 cla4_0/tn2 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1081 gnd cla4_0/g2 cla4_0/p2 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1082 vdd cla4_0/g2 cla4_0/nor2_1_3/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1083 cla4_0/nor2_1_3/a_13_135# cla4_0/tn2 cla4_0/p2 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1084 s1 cla4_0/pn1 cla4_0/c1n vdd CMOSP w=0.72u l=0.18u   ad=1.62p pd=5.22u as=5.5728p ps=13.86u
M1085 cla4_0/tgxor_1_1/a_36_11# cla4_0/c1n s1 Gnd CMOSN w=0.72u l=0.18u   ad=0.324p pd=2.34u as=0.81p ps=3.78u
M1086 gnd cla4_0/pn1 cla4_0/tgxor_1_1/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1087 cla4_0/tgxor_1_1/a_36_135# cla4_0/c1n s1 vdd CMOSP w=1.44u l=0.18u   ad=0.648p pd=3.78u as=0 ps=0
M1088 s1 cla4_0/p1 cla4_0/c1n Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=2.7864p ps=8.82u
M1089 vdd cla4_0/p1 cla4_0/tgxor_1_1/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=0 ps=0
M1090 cla4_0/p1 cla4_0/tn1 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1091 gnd cla4_0/g1 cla4_0/p1 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1092 vdd cla4_0/g1 cla4_0/nor2_1_2/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1093 cla4_0/nor2_1_2/a_13_135# cla4_0/tn1 cla4_0/p1 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1094 cla4_0/nand2_1_7/a_13_11# cla4_0/t3 cla4_0/pn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1095 gnd cla4_0/gn3 cla4_0/nand2_1_7/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1096 vdd cla4_0/gn3 cla4_0/pn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1097 cla4_0/pn3 cla4_0/t3 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1098 cla4_0/aoi21_2_0/a_13_11# cla4_0/T32 gnd Gnd CMOSN w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1099 c4n_l cla4_0/c2 cla4_0/aoi21_2_0/a_13_11# Gnd CMOSN w=1.44u l=0.18u   ad=0.81p pd=2.61u as=0.8424p ps=2.61u
M1100 cla4_0/aoi21_2_0/m cla4_0/c2 c4n_l vdd CMOSP w=2.88u l=0.18u   ad=1.6848p pd=4.05u as=1.6848p ps=4.05u
M1101 gnd cla4_0/G32 c4n_l Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.81p ps=2.61u
M1102 c4n_l cla4_0/T32 cla4_0/aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=1.6848p pd=4.05u as=2.0736p ps=7.2u
M1103 vdd cla4_0/G32 cla4_0/aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=1.6848p ps=4.05u
M1104 cla4_0/T32 cla4_0/tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1105 gnd cla4_0/tn2 cla4_0/T32 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1106 vdd cla4_0/tn2 cla4_0/nor2_1_4/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1107 cla4_0/nor2_1_4/a_13_135# cla4_0/tn3 cla4_0/T32 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1108 cla4_0/p3 cla4_0/tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1109 gnd cla4_0/g3 cla4_0/p3 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1110 vdd cla4_0/g3 cla4_0/nor2_1_5/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1111 cla4_0/nor2_1_5/a_13_135# cla4_0/tn3 cla4_0/p3 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1112 cla4_0/tn1 a1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.3159p pd=1.71u as=0.3888p ps=2.52u
M1113 gnd b1 cla4_0/tn1 Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0.3159p ps=1.71u
M1114 vdd b1 cla4_0/nor2_1p5_0/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1115 cla4_0/nor2_1p5_0/a_13_127# a1 cla4_0/tn1 vdd CMOSP w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1116 cla4_0/tn3 a3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1117 gnd b3 cla4_0/tn3 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1118 vdd b3 cla4_0/nor2_1p5_2/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1119 cla4_0/nor2_1p5_2/a_13_127# a3 cla4_0/tn3 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1120 cla4_0/tn2 a2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1121 gnd b2 cla4_0/tn2 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1122 vdd b2 cla4_0/nor2_1p5_1/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1123 cla4_0/nor2_1p5_1/a_13_127# a2 cla4_0/tn2 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1124 cla4_0/c2 cla4_0/tn1 cla4_0/oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1125 cla4_0/oai21_3_0/x cla4_0/c1n cla4_0/c2 Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1126 cla4_0/c2 cla4_0/c1n cla4_0/oai21_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=2.43p pd=5.49u as=2.5272p ps=5.49u
M1127 gnd cla4_0/gn1 cla4_0/oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1128 cla4_0/oai21_3_0/a_13_103# cla4_0/tn1 vdd vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=3.1104p ps=10.08u
M1129 vdd cla4_0/gn1 cla4_0/c2 vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=2.43p ps=5.49u
M1130 s2 cla4_0/p2 cla4_0/c2 vdd CMOSP w=1.44u l=0.18u   ad=1.62p pd=4.05u as=1.0368p ps=4.32u
M1131 cla4_0/tgxor_2_0/a_36_11# cla4_0/c2 s2 Gnd CMOSN w=1.44u l=0.18u   ad=0.324p pd=1.89u as=0.81p ps=2.61u
M1132 gnd cla4_0/p2 cla4_0/tgxor_2_0/a_36_11# Gnd CMOSN w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.324p ps=1.89u
M1133 cla4_0/tgxor_2_0/a_36_119# cla4_0/c2 s2 vdd CMOSP w=2.88u l=0.18u   ad=0.648p pd=3.33u as=1.62p ps=4.05u
M1134 s2 cla4_0/pn2 cla4_0/c2 Gnd CMOSN w=0.72u l=0.18u   ad=0.81p pd=2.61u as=0.5184p ps=2.88u
M1135 vdd cla4_0/pn2 cla4_0/tgxor_2_0/a_36_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=0.648p ps=3.33u
M1136 cla4_0/G32 cla4_0/tn3 cla4_0/oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1137 cla4_0/oai21_1_0/x cla4_0/gn2 cla4_0/G32 Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.4212p ps=1.89u
M1138 cla4_0/G32 cla4_0/gn2 cla4_0/oai21_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0.81p pd=2.61u as=0.8424p ps=2.61u
M1139 gnd cla4_0/gn3 cla4_0/oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1140 cla4_0/oai21_1_0/a_13_135# cla4_0/tn3 vdd vdd CMOSP w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1141 vdd cla4_0/gn3 cla4_0/G32 vdd CMOSP w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.81p ps=2.61u
M1142 cla4_0/aoi21_3_0/a_13_11# cla4_0/t2 gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1143 cla4_0/c3n cla4_0/c2 cla4_0/aoi21_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.215p pd=3.33u as=1.2636p ps=3.33u
M1144 vdd cla4_0/g2 cla4_0/aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=2.5272p ps=5.49u
M1145 cla4_0/aoi21_3_0/m cla4_0/c2 cla4_0/c3n vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1146 gnd cla4_0/g2 cla4_0/c3n Gnd CMOSN w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=1.215p ps=3.33u
M1147 cla4_0/c3n cla4_0/t2 cla4_0/aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=3.1104p ps=10.08u
M1148 cla4_1/majm_3_0/a_13_11# b4 gnd Gnd CMOSN w=2.16u l=0.18u   ad=0.972p pd=5.22u as=0 ps=0
M1149 cla4_1/c1n a4 cla4_1/majm_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=5.5728p pd=13.86u as=1.944p ps=9.54u
M1150 cla4_1/majm_3_0/kn cin1 cla4_1/c1n Gnd CMOSN w=2.16u l=0.18u   ad=4.2768p pd=12.6u as=2.7864p ps=8.82u
M1151 gnd a4 cla4_1/majm_3_0/kn Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1152 vdd a4 cla4_1/majm_3_0/kp vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=8.5536p ps=21.24u
M1153 cla4_1/majm_3_0/kp cin1 cla4_1/c1n vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1154 cla4_1/c1n a4 cla4_1/majm_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1155 cla4_1/majm_3_0/kn b4 gnd Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1156 cla4_1/majm_3_0/a_13_103# b4 vdd vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1157 cla4_1/majm_3_0/kp b4 vdd vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1158 cla4_1/g0 cla4_1/gn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1159 cla4_1/g0 cla4_1/gn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1160 cla4_1/t0 cla4_1/tn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1161 cla4_1/t0 cla4_1/tn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1162 cla4_1/t1 cla4_1/tn1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1163 cla4_1/t1 cla4_1/tn1 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1164 cla4_1/g1 cla4_1/gn1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1165 cla4_1/g1 cla4_1/gn1 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1166 cla4_1/nand2_1_0/a_13_11# a4 cla4_1/gn0 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1167 gnd b4 cla4_1/nand2_1_0/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1168 vdd b4 cla4_1/gn0 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1169 cla4_1/gn0 a4 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1170 cla4_1/g2 cla4_1/gn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1171 cla4_1/g2 cla4_1/gn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1172 cla4_1/nand2_1_1/a_13_11# cla4_1/t0 cla4_1/pn0 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1173 gnd cla4_1/gn0 cla4_1/nand2_1_1/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1174 vdd cla4_1/gn0 cla4_1/pn0 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1175 cla4_1/pn0 cla4_1/t0 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1176 s7 cla4_1/pn3 cla4_1/c3n vdd CMOSP w=2.16u l=0.18u   ad=4.86p pd=10.98u as=6.6096p ps=16.74u
M1177 vdd cla4_1/p3 cla4_1/tgxor_3_0/a_36_103# vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=1.944p ps=9.54u
M1178 cla4_1/tgxor_3_0/a_36_11# cla4_1/c3n s7 Gnd CMOSN w=2.16u l=0.18u   ad=0.972p pd=5.22u as=2.43p ps=6.66u
M1179 gnd cla4_1/pn3 cla4_1/tgxor_3_0/a_36_11# Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1180 s7 cla4_1/p3 cla4_1/c3n Gnd CMOSN w=1.08u l=0.18u   ad=0 pd=0 as=3.2076p ps=10.26u
M1181 cla4_1/tgxor_3_0/a_36_103# cla4_1/c3n s7 vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1182 cla4_1/t2 cla4_1/tn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1183 cla4_1/t2 cla4_1/tn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1184 cla4_1/nand2_1_2/a_13_11# a5 cla4_1/gn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1185 gnd b5 cla4_1/nand2_1_2/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1186 vdd b5 cla4_1/gn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1187 cla4_1/gn1 a5 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1188 cla4_1/g3 cla4_1/gn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1189 cla4_1/g3 cla4_1/gn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1190 cla4_1/nand2_1_3/a_13_11# cla4_1/t1 cla4_1/pn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1191 gnd cla4_1/gn1 cla4_1/nand2_1_3/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1192 vdd cla4_1/gn1 cla4_1/pn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1193 cla4_1/pn1 cla4_1/t1 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1194 cla4_1/t3 cla4_1/tn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1195 cla4_1/t3 cla4_1/tn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1196 cla4_1/nand2_1_4/a_13_11# a6 cla4_1/gn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1197 gnd b6 cla4_1/nand2_1_4/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1198 vdd b6 cla4_1/gn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1199 cla4_1/gn2 a6 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1200 cla4_1/tn0 a4 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1201 gnd b4 cla4_1/tn0 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1202 vdd b4 cla4_1/nor2_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1203 cla4_1/nor2_1_0/a_13_135# a4 cla4_1/tn0 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1204 cout cla4_1/c4n gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1205 cout cla4_1/c4n vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1206 cla4_1/nand2_1_5/a_13_11# cla4_1/t2 cla4_1/pn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1207 gnd cla4_1/gn2 cla4_1/nand2_1_5/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1208 vdd cla4_1/gn2 cla4_1/pn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1209 cla4_1/pn2 cla4_1/t2 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1210 s4 cla4_1/p0 cin1 vdd CMOSP w=0.72u l=0.18u   ad=1.62p pd=5.22u as=3.6288p ps=12.96u
M1211 cla4_1/tgxor_1_0/a_36_11# cin1 s4 Gnd CMOSN w=0.72u l=0.18u   ad=0.324p pd=2.34u as=0.81p ps=3.78u
M1212 gnd cla4_1/p0 cla4_1/tgxor_1_0/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1213 cla4_1/tgxor_1_0/a_36_135# cin1 s4 vdd CMOSP w=1.44u l=0.18u   ad=0.648p pd=3.78u as=0 ps=0
M1214 s4 cla4_1/pn0 cin1 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=1.5228p ps=6.66u
M1215 vdd cla4_1/pn0 cla4_1/tgxor_1_0/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=0 ps=0
M1216 cla4_1/p0 cla4_1/tn0 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1217 gnd cla4_1/g0 cla4_1/p0 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1218 vdd cla4_1/g0 cla4_1/nor2_1_1/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1219 cla4_1/nor2_1_1/a_13_135# cla4_1/tn0 cla4_1/p0 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1220 cla4_1/nand2_1_6/a_13_11# a7 cla4_1/gn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1221 gnd b7 cla4_1/nand2_1_6/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1222 vdd b7 cla4_1/gn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1223 cla4_1/gn3 a7 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1224 cla4_1/p2 cla4_1/tn2 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1225 gnd cla4_1/g2 cla4_1/p2 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1226 vdd cla4_1/g2 cla4_1/nor2_1_3/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1227 cla4_1/nor2_1_3/a_13_135# cla4_1/tn2 cla4_1/p2 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1228 s5 cla4_1/pn1 cla4_1/c1n vdd CMOSP w=0.72u l=0.18u   ad=1.62p pd=5.22u as=0 ps=0
M1229 cla4_1/tgxor_1_1/a_36_11# cla4_1/c1n s5 Gnd CMOSN w=0.72u l=0.18u   ad=0.324p pd=2.34u as=0.81p ps=3.78u
M1230 gnd cla4_1/pn1 cla4_1/tgxor_1_1/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1231 cla4_1/tgxor_1_1/a_36_135# cla4_1/c1n s5 vdd CMOSP w=1.44u l=0.18u   ad=0.648p pd=3.78u as=0 ps=0
M1232 s5 cla4_1/p1 cla4_1/c1n Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1233 vdd cla4_1/p1 cla4_1/tgxor_1_1/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=0 ps=0
M1234 cla4_1/p1 cla4_1/tn1 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1235 gnd cla4_1/g1 cla4_1/p1 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1236 vdd cla4_1/g1 cla4_1/nor2_1_2/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1237 cla4_1/nor2_1_2/a_13_135# cla4_1/tn1 cla4_1/p1 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1238 cla4_1/nand2_1_7/a_13_11# cla4_1/t3 cla4_1/pn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1239 gnd cla4_1/gn3 cla4_1/nand2_1_7/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1240 vdd cla4_1/gn3 cla4_1/pn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1241 cla4_1/pn3 cla4_1/t3 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1242 cla4_1/aoi21_2_0/a_13_11# cla4_1/T32 gnd Gnd CMOSN w=1.44u l=0.18u   ad=1.6848p pd=5.22u as=0 ps=0
M1243 cla4_1/c4n cla4_1/c2 cla4_1/aoi21_2_0/a_13_11# Gnd CMOSN w=1.44u l=0.18u   ad=1.62p pd=5.22u as=0 ps=0
M1244 cla4_1/aoi21_2_0/m cla4_1/c2 cla4_1/c4n vdd CMOSP w=2.88u l=0.18u   ad=5.4432p pd=15.3u as=3.3696p ps=8.1u
M1245 gnd cla4_1/G32 cla4_1/c4n Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1246 cla4_1/c4n cla4_1/T32 cla4_1/aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1247 vdd cla4_1/G32 cla4_1/aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1248 cla4_1/T32 cla4_1/tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1249 gnd cla4_1/tn2 cla4_1/T32 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1250 vdd cla4_1/tn2 cla4_1/nor2_1_4/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1251 cla4_1/nor2_1_4/a_13_135# cla4_1/tn3 cla4_1/T32 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1252 cla4_1/p3 cla4_1/tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1253 gnd cla4_1/g3 cla4_1/p3 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1254 vdd cla4_1/g3 cla4_1/nor2_1_5/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1255 cla4_1/nor2_1_5/a_13_135# cla4_1/tn3 cla4_1/p3 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1256 cla4_1/tn1 a5 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1257 gnd b5 cla4_1/tn1 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1258 vdd b5 cla4_1/nor2_1p5_0/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1259 cla4_1/nor2_1p5_0/a_13_127# a5 cla4_1/tn1 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1260 cla4_1/tn3 a7 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1261 gnd b7 cla4_1/tn3 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1262 vdd b7 cla4_1/nor2_1p5_2/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1263 cla4_1/nor2_1p5_2/a_13_127# a7 cla4_1/tn3 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1264 cla4_1/tn2 a6 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1265 gnd b6 cla4_1/tn2 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1266 vdd b6 cla4_1/nor2_1p5_1/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1267 cla4_1/nor2_1p5_1/a_13_127# a6 cla4_1/tn2 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1268 cla4_1/c2 cla4_1/tn1 cla4_1/oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=3.0456p pd=9.54u as=4.0824p ps=12.42u
M1269 cla4_1/oai21_3_0/x cla4_1/c1n cla4_1/c2 Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1270 cla4_1/c2 cla4_1/c1n cla4_1/oai21_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=5.8968p pd=15.3u as=5.0544p ps=10.98u
M1271 gnd cla4_1/gn1 cla4_1/oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1272 cla4_1/oai21_3_0/a_13_103# cla4_1/tn1 vdd vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1273 vdd cla4_1/gn1 cla4_1/c2 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1274 s6 cla4_1/p2 cla4_1/c2 vdd CMOSP w=1.44u l=0.18u   ad=3.24p pd=8.1u as=0 ps=0
M1275 cla4_1/tgxor_2_0/a_36_11# cla4_1/c2 s6 Gnd CMOSN w=1.44u l=0.18u   ad=0.648p pd=3.78u as=1.62p ps=5.22u
M1276 gnd cla4_1/p2 cla4_1/tgxor_2_0/a_36_11# Gnd CMOSN w=1.44u l=0.18u   ad=0 pd=0 as=0 ps=0
M1277 cla4_1/tgxor_2_0/a_36_119# cla4_1/c2 s6 vdd CMOSP w=2.88u l=0.18u   ad=1.296p pd=6.66u as=0 ps=0
M1278 s6 cla4_1/pn2 cla4_1/c2 Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1279 vdd cla4_1/pn2 cla4_1/tgxor_2_0/a_36_119# vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1280 cla4_1/G32 cla4_1/tn3 cla4_1/oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=1.3608p ps=6.66u
M1281 cla4_1/oai21_1_0/x cla4_1/gn2 cla4_1/G32 Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1282 cla4_1/G32 cla4_1/gn2 cla4_1/oai21_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=1.62p pd=5.22u as=1.6848p ps=5.22u
M1283 gnd cla4_1/gn3 cla4_1/oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1284 cla4_1/oai21_1_0/a_13_135# cla4_1/tn3 vdd vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=0 ps=0
M1285 vdd cla4_1/gn3 cla4_1/G32 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1286 cla4_1/aoi21_3_0/a_13_11# cla4_1/t2 gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1287 cla4_1/c3n cla4_1/c2 cla4_1/aoi21_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=0 pd=0 as=0 ps=0
M1288 vdd cla4_1/g2 cla4_1/aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=8.1648p ps=21.06u
M1289 cla4_1/aoi21_3_0/m cla4_1/c2 cla4_1/c3n vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1290 gnd cla4_1/g2 cla4_1/c3n Gnd CMOSN w=1.08u l=0.18u   ad=0 pd=0 as=0 ps=0
M1291 cla4_1/c3n cla4_1/t2 cla4_1/aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=0 pd=0 as=0 ps=0
M1292 loads8_0/inv2p5_2/y s2 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0.648p ps=3.24u
M1293 loads8_0/inv2p5_2/y s2 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=1.296p ps=5.04u
M1294 loads8_0/inv2p5_3/y s3 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1295 loads8_0/inv2p5_3/y s3 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1296 loads8_0/inv2p5_4/y s4 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1297 loads8_0/inv2p5_4/y s4 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1298 loads8_0/inv2p5_5/y s5 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1299 loads8_0/inv2p5_5/y s5 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1300 loads8_0/inv2p5_6/y s6 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1301 loads8_0/inv2p5_6/y s6 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1302 loads8_0/inv2p5_7/y s7 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1303 loads8_0/inv2p5_7/y s7 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1304 loads8_0/inv2p5_0/y s0 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1305 loads8_0/inv2p5_0/y s0 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1306 loads8_0/inv2p5_1/y s1 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1307 loads8_0/inv2p5_1/y s1 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
C0 s3 loads8_0/inv2p5_3/y 0.09996f
C1 cla4_0/pn2 s2 0.08215f
C2 cla4_1/pn0 cla4_1/tgxor_1_0/a_36_135# 0
C3 cla4_1/nor2_1p5_2/a_13_127# vdd 0
C4 cla4_0/nor2_1p5_0/a_13_127# cla4_0/tn1 0
C5 cla4_0/tn3 cla4_0/G32 0.09036f
C6 s6 cout 0.30078f
C7 cla4_1/p2 vdd 0.16077f
C8 cla4_1/tn3 cla4_1/gn3 0.23729f
C9 cla4_1/tgxor_1_0/a_36_11# cla4_1/p0 0
C10 cla4_1/p2 gnd 0.02669f
C11 cla4_0/t2 vdd 0.1766f
C12 s2 s0 0.00838f
C13 cla4_1/g1 cla4_1/gn1 0.19415f
C14 cla4_0/t2 gnd 0.03175f
C15 cla4_1/tgxor_1_1/a_36_11# gnd 0
C16 cla4_1/pn3 cla4_1/tgxor_3_0/a_36_11# 0.00509f
C17 s7 cla4_1/tgxor_3_0/a_36_11# 0
C18 cla4_1/g0 vdd 0.16069f
C19 a1 cla4_0/c1n 0.00429f
C20 cla4_0/oai21_3_0/x cla4_0/tn1 0.01748f
C21 cla4_1/tgxor_2_0/a_36_11# s6 0
C22 a4 cla4_1/majm_3_0/kn 0.00393f
C23 s3 s1 0.61131f
C24 cla4_0/g2 cla4_0/c3n 0.19079f
C25 cla4_1/c3n vdd 0.08605f
C26 cla4_1/g0 gnd 0.01387f
C27 a5 cla4_1/gn1 0.17396f
C28 cla4_0/pn1 vdd 0.18787f
C29 cla4_0/nor2_1_5/a_13_135# vdd 0
C30 cla4_1/c3n gnd 0.00399f
C31 b6 cla4_1/gn2 0.25585f
C32 cla4_0/gn3 cla4_0/nand2_1_6/a_13_11# 0
C33 cla4_0/pn1 gnd 0.01286f
C34 cla4_1/c2 cla4_1/G32 0.0126f
C35 cla4_1/c2 cla4_1/aoi21_2_0/m 0.0233f
C36 cla4_1/pn3 cla4_1/gn3 0.19811f
C37 cla4_0/gn1 cla4_0/oai21_3_0/x 0.00898f
C38 cla4_0/pn1 cla4_0/p1 0.08043f
C39 cla4_0/tgxor_1_1/a_36_11# s1 0
C40 loads8_0/inv2p5_6/y vdd 0.04518f
C41 cla4_0/tn3 cla4_0/gn2 0.00419f
C42 b2 cla4_0/gn3 0.05158f
C43 s3 s0 0.13996f
C44 cla4_0/nand2_1_4/a_13_11# gnd 0
C45 loads8_0/inv2p5_6/y gnd 0
C46 cla4_0/tn0 cla4_0/p0 0.10836f
C47 s2 cla4_0/p2 0.1605f
C48 cla4_0/nand2_1_6/a_13_11# gnd 0
C49 cla4_1/nor2_1p5_2/a_13_127# cla4_1/tn3 0
C50 cla4_0/tn0 vdd 0.2272f
C51 cla4_1/c2 cla4_1/oai21_3_0/x 0.00892f
C52 cla4_1/nand2_1_7/a_13_11# gnd 0
C53 cla4_0/tn0 gnd 0.03293f
C54 cla4_0/tn1 cla4_0/c1n 0.15835f
C55 cla4_1/aoi21_3_0/a_13_11# cla4_1/t2 0.00769f
C56 cla4_1/c3n cla4_1/c4n 0.22983f
C57 cla4_0/c3n cla4_0/gn3 0.01268f
C58 b2 vdd 0.20716f
C59 b2 gnd 0.01982f
C60 cla4_1/tgxor_3_0/a_36_103# cla4_1/p3 0.01012f
C61 cin cla4_0/g0 0.10874f
C62 cla4_0/g2 cla4_0/nor2_1_3/a_13_135# 0
C63 cla4_1/c3n cla4_1/tn3 0.17629f
C64 cla4_1/nand2_1_6/a_13_11# gnd 0
C65 cla4_0/t1 cla4_0/pn1 0.12157f
C66 cla4_1/g1 cla4_1/p1 0.09278f
C67 cla4_0/nor2_1_4/a_13_135# cla4_0/T32 0
C68 cla4_1/T32 cla4_1/tn2 0.03992f
C69 cla4_0/T32 cla4_0/tn2 0.03992f
C70 cla4_1/nand2_1_1/a_13_11# gnd 0
C71 cla4_0/gn1 cla4_0/c1n 0.03208f
C72 cla4_0/oai21_3_0/a_13_103# vdd 0
C73 cla4_1/c1n cla4_1/majm_3_0/kn 0
C74 cla4_1/majm_3_0/kn gnd 0
C75 cla4_0/gn3 b3 0.11891f
C76 cla4_0/c3n vdd 0.08605f
C77 cla4_1/c2 cla4_1/tn1 0.09001f
C78 cla4_1/c2 vdd 0.23472f
C79 b0 cin 0.32547f
C80 cla4_1/gn2 cla4_1/tn2 0.17904f
C81 cla4_0/c3n gnd 0.00399f
C82 cla4_1/c2 cla4_1/c1n 0.11508f
C83 cla4_1/nor2_1_3/a_13_135# vdd 0
C84 cla4_1/t2 cla4_1/c3n 0.01127f
C85 cla4_1/c2 gnd 0.0087f
C86 cla4_0/c2 cla4_0/aoi21_2_0/m 0.0233f
C87 cla4_0/p3 cla4_0/gn3 0.03754f
C88 cout vdd 0.09982f
C89 cla4_1/c3n cla4_1/pn3 0.22297f
C90 cla4_0/pn2 cla4_0/gn2 0.19971f
C91 cla4_1/c3n s7 0.15319f
C92 a2 cla4_0/tn2 0.10588f
C93 cla4_1/aoi21_3_0/m vdd 0.01691f
C94 b3 vdd 0.20873f
C95 cout gnd 0.01492f
C96 b3 gnd 0.01982f
C97 cla4_0/t0 cla4_0/pn0 0.11929f
C98 cla4_0/p3 vdd 0.09858f
C99 cla4_1/tgxor_2_0/a_36_11# gnd 0
C100 cla4_1/gn2 a6 0.1583f
C101 b4 cla4_1/majm_3_0/kn 0.02502f
C102 cla4_0/c3n cla4_0/pn3 0.22297f
C103 cla4_0/p3 gnd 0.0231f
C104 cla4_1/tgxor_1_0/a_36_135# vdd 0
C105 cla4_0/tgxor_3_0/a_36_103# s3 0
C106 cla4_1/pn1 vdd 0.18787f
C107 cla4_1/c2 cla4_1/c4n 0.12838f
C108 cla4_1/c1n cla4_1/pn1 0.26391f
C109 cla4_1/pn1 gnd 0.01286f
C110 cla4_1/aoi21_2_0/a_13_11# gnd 0
C111 cla4_0/tgxor_2_0/a_36_119# vdd 0
C112 cla4_1/g2 cla4_1/tn2 0.12916f
C113 s4 loads8_0/inv2p5_4/y 0.09996f
C114 cla4_1/nand2_1_7/a_13_11# cla4_1/pn3 0
C115 cla4_0/nor2_1_4/a_13_135# cla4_0/tn2 0
C116 cla4_0/T32 cla4_0/gn3 0.00429f
C117 c4n_l cla4_0/c3n 0.22983f
C118 cla4_0/nor2_1_3/a_13_135# vdd 0
C119 cla4_1/c2 cla4_1/tn3 0.005f
C120 cla4_1/tgxor_2_0/a_36_119# s6 0
C121 cla4_0/gn0 cla4_0/tn0 0.05099f
C122 cla4_0/pn1 cla4_0/c1n 0.26391f
C123 cla4_1/nand2_1_4/a_13_11# a6 0.0017f
C124 cla4_1/c4n cout 0.17459f
C125 s4 s5 1.12074f
C126 cla4_0/g2 cla4_0/tn2 0.12916f
C127 b3 cla4_0/nor2_1p5_2/a_13_127# 0
C128 cla4_0/gn2 cla4_0/p2 0.05731f
C129 cla4_0/p3 cla4_0/pn3 0.05579f
C130 cla4_0/t3 cla4_0/gn3 0.00429f
C131 cla4_1/c2 cla4_1/gn1 0.01187f
C132 cla4_1/c2 cla4_1/t2 0.00429f
C133 cla4_1/nand2_1_5/a_13_11# cla4_1/pn2 0
C134 cla4_0/T32 vdd 0.10229f
C135 cla4_0/pn1 s1 0.09519f
C136 cla4_0/pn2 cla4_0/t2 0.12157f
C137 cla4_0/T32 gnd 0.02578f
C138 cla4_1/T32 cla4_1/gn3 0.00429f
C139 a0 b0 0.21862f
C140 cla4_1/t3 cla4_1/gn3 0.00429f
C141 cla4_1/oai21_1_0/x cla4_1/gn3 0.00979f
C142 cla4_1/G32 cla4_1/oai21_1_0/a_13_135# 0
C143 cla4_1/pn0 vdd 0.16663f
C144 cla4_1/aoi21_2_0/a_13_11# cla4_1/c4n 0
C145 c4n_l cla4_0/p3 0.04574f
C146 cla4_0/nand2_1_3/a_13_11# cla4_0/pn1 0
C147 cla4_1/pn0 gnd 0.00684f
C148 cla4_0/c2 cla4_0/aoi21_3_0/m 0.01886f
C149 cla4_1/aoi21_3_0/m cla4_1/t2 0.00634f
C150 cla4_1/nor2_1_4/a_13_135# vdd 0
C151 cla4_0/t3 vdd 0.15661f
C152 cla4_1/gn2 cla4_1/gn3 0.00439f
C153 cla4_0/tn3 cla4_0/c3n 0.17629f
C154 a2 vdd 0.16887f
C155 cla4_0/nor2_1_2/a_13_135# vdd 0
C156 cla4_0/t3 gnd 0.02407f
C157 s7 cout 0.01247f
C158 cla4_0/tgxor_1_0/a_36_135# vdd 0
C159 a2 gnd 0.0281f
C160 loads8_0/inv2p5_0/y vdd 0.04518f
C161 b5 cla4_1/nor2_1p5_0/a_13_127# 0
C162 cla4_0/G32 cla4_0/oai21_1_0/x 0.01882f
C163 cla4_1/G32 cla4_1/aoi21_2_0/m 0.00899f
C164 loads8_0/inv2p5_0/y gnd 0
C165 cla4_0/nor2_1_1/a_13_135# cla4_0/g0 0.00508f
C166 s6 vdd 0.13334f
C167 cla4_1/gn1 cla4_1/pn1 0.19887f
C168 cla4_0/gn3 cla4_0/tn2 0.00439f
C169 cla4_0/tn3 b3 0.01329f
C170 s6 gnd 0.02176f
C171 cla4_1/tgxor_1_1/a_36_135# s5 0
C172 cla4_0/gn3 a3 0.12414f
C173 cla4_0/oai21_3_0/a_13_103# cla4_0/c1n 0
C174 cla4_0/p1 cla4_0/nor2_1_2/a_13_135# 0
C175 c4n_l cla4_0/T32 0.01449f
C176 a1 cla4_0/nand2_1_2/a_13_11# 0.0017f
C177 cla4_0/tn3 cla4_0/p3 0.10786f
C178 cla4_0/nor2_1_4/a_13_135# vdd 0
C179 cla4_0/G32 cla4_0/aoi21_2_0/m 0.00899f
C180 cla4_0/t3 cla4_0/pn3 0.11975f
C181 cla4_0/tn2 vdd 0.34113f
C182 cla4_0/majm_3_0/a_13_11# gnd 0
C183 a3 vdd 0.16887f
C184 cla4_0/tn2 gnd 0.03143f
C185 cla4_1/oai21_1_0/a_13_135# vdd 0
C186 a3 gnd 0.02972f
C187 cla4_0/g2 vdd 0.17746f
C188 cla4_0/gn2 cla4_0/oai21_1_0/x 0.00741f
C189 c4n_l cla4_0/t3 0.11622f
C190 a4 vdd 0.24127f
C191 cla4_1/p2 cla4_1/gn2 0.05731f
C192 a7 cla4_1/gn3 0.12414f
C193 cla4_0/g2 gnd 0.03046f
C194 cla4_1/nand2_1_0/a_13_11# cla4_1/gn0 0
C195 cla4_1/c1n a4 0.11713f
C196 cla4_1/c3n cla4_1/T32 0.01443f
C197 a4 gnd 0.03047f
C198 cla4_1/tgxor_2_0/a_36_119# vdd 0
C199 cla4_1/G32 vdd 0.10336f
C200 cla4_1/aoi21_2_0/m vdd 0.05889f
C201 cla4_1/G32 gnd 0.01339f
C202 cla4_1/c3n cla4_1/gn2 0.00419f
C203 cla4_1/nor2_1_1/a_13_135# vdd 0
C204 cla4_0/g1 cla4_0/c2 0.00402f
C205 cla4_0/c2 s2 0.16169f
C206 s4 cla4_1/p0 0.19172f
C207 cla4_0/nand2_1_5/a_13_11# gnd 0
C208 cla4_0/tn3 cla4_0/T32 0.16179f
C209 cla4_1/t0 cla4_1/nand2_1_1/a_13_11# 0.00254f
C210 cla4_1/pn1 cla4_1/p1 0.08043f
C211 s4 cin1 0.16482f
C212 cla4_1/tn1 cla4_1/oai21_3_0/x 0.01748f
C213 cla4_1/c1n cla4_1/oai21_3_0/x 0.00336f
C214 cla4_1/oai21_3_0/x gnd 0
C215 cla4_1/tn0 a4 0.10744f
C216 cla4_1/t1 cla4_1/nand2_1_3/a_13_11# 0
C217 cla4_1/nand2_1_7/a_13_11# cla4_1/t3 0.0017f
C218 cla4_0/majm_3_0/kp vdd 0.023f
C219 cla4_0/tn3 cla4_0/t3 0.1136f
C220 gate_0/nor2_3_0/a_13_103# vdd 0
C221 cla4_0/gn3 vdd 0.3758f
C222 a4 b4 0.21862f
C223 b6 cla4_1/tn2 0.09115f
C224 cla4_0/gn1 cla4_0/nand2_1_2/a_13_11# 0
C225 s7 s6 0.46578f
C226 cla4_1/nand2_1_2/a_13_11# gnd 0
C227 cla4_0/gn3 gnd 0.02127f
C228 cla4_1/g2 cla4_1/p2 0.09194f
C229 loads8_0/inv2p5_5/y s5 0.09996f
C230 cla4_1/majm_3_0/kp a4 0.0184f
C231 cla4_0/nor2_1_0/a_13_135# b0 0
C232 loads8_0/inv2p5_7/y vdd 0.04518f
C233 cla4_1/G32 cla4_1/c4n 0.14807f
C234 cla4_1/aoi21_2_0/m cla4_1/c4n 0.0089f
C235 cla4_0/pn2 cla4_0/tgxor_2_0/a_36_119# 0
C236 cla4_0/oai21_1_0/a_13_135# vdd 0
C237 loads8_0/inv2p5_7/y gnd 0
C238 loads8_0/inv2p5_2/y s2 0.09996f
C239 cla4_0/p0 vdd 0.17749f
C240 cla4_1/tn1 vdd 0.23774f
C241 cla4_1/g2 cla4_1/c3n 0.19079f
C242 cla4_1/G32 cla4_1/tn3 0.09036f
C243 cla4_0/p0 gnd 0.02289f
C244 cla4_1/c1n cla4_1/tn1 0.15835f
C245 cla4_1/tn1 gnd 0.03156f
C246 cla4_1/c1n vdd 0.18518f
C247 cla4_0/tgxor_3_0/a_36_11# s3 0
C248 cla4_1/c1n gnd 0.02423f
C249 cla4_1/c2 cla4_1/T32 0.0046f
C250 cla4_0/nor2_1_5/a_13_135# cla4_0/g3 0
C251 cla4_0/c2 cla4_0/G32 0.0126f
C252 cla4_0/tgxor_2_0/a_36_11# gnd 0
C253 cla4_0/tn3 cla4_0/tn2 0.00419f
C254 cla4_0/gn3 cla4_0/pn3 0.19811f
C255 cla4_1/c2 cla4_1/gn2 0.12081f
C256 cin1 cla4_1/p0 0.20267f
C257 cla4_0/tn3 a3 0.10588f
C258 cla4_0/p1 vdd 0.17355f
C259 cla4_1/g3 cla4_1/p3 0.10095f
C260 cla4_0/p1 gnd 0.02315f
C261 c4n_l cla4_0/gn3 0.00848f
C262 cla4_0/majm_3_0/a_13_103# vdd 0
C263 cla4_1/p2 cla4_1/pn2 0.05911f
C264 cla4_1/p0 cla4_1/gn0 0.05445f
C265 cla4_1/tn0 vdd 0.2272f
C266 cla4_0/pn3 vdd 0.15556f
C267 b6 cla4_1/nor2_1p5_1/a_13_127# 0
C268 cla4_0/majm_3_0/a_13_11# cla4_0/c1n 0
C269 cla4_1/oai21_3_0/x cla4_1/gn1 0.00898f
C270 cla4_1/tn0 gnd 0.03293f
C271 b1 cla4_0/tn1 0.01329f
C272 b4 vdd 0.26513f
C273 cla4_0/pn3 gnd 0.00996f
C274 cla4_1/c4n vdd 0.12508f
C275 cin1 cla4_1/gn0 0.05997f
C276 cla4_1/c1n b4 0.0081f
C277 cla4_0/c2 cla4_0/tn1 0.09001f
C278 cla4_0/nor2_1p5_2/a_13_127# vdd 0
C279 cla4_1/c4n gnd 0.01148f
C280 b4 gnd 0.03279f
C281 s3 s2 0.01268f
C282 cla4_1/aoi21_2_0/a_13_11# cla4_1/T32 0.00509f
C283 cla4_1/nand2_1_2/a_13_11# cla4_1/gn1 0
C284 cla4_1/majm_3_0/kp vdd 0.023f
C285 cla4_0/p2 cla4_0/nor2_1_3/a_13_135# 0
C286 cla4_1/majm_3_0/kp cla4_1/c1n 0.02225f
C287 cla4_0/t1 vdd 0.15661f
C288 c4n_l vdd 0.14512f
C289 cla4_1/t0 cla4_1/pn0 0.11929f
C290 cla4_1/tn3 vdd 0.38557f
C291 cla4_0/gn2 cla4_0/c2 0.12081f
C292 cla4_0/T32 cla4_0/aoi21_2_0/a_13_11# 0.00509f
C293 cla4_0/tgxor_1_0/a_36_135# s0 0
C294 a7 cla4_1/nand2_1_6/a_13_11# 0.0017f
C295 s0 loads8_0/inv2p5_0/y 0.09996f
C296 cla4_0/t1 gnd 0.02711f
C297 c4n_l gnd 0.03018f
C298 cla4_1/tn3 gnd 0.03874f
C299 cla4_0/tgxor_1_0/a_36_11# cla4_0/p0 0
C300 cla4_0/nor2_1p5_0/a_13_127# vdd 0
C301 cla4_1/p3 cla4_1/gn3 0.03754f
C302 cla4_0/gn1 b1 0.11891f
C303 cla4_1/c2 cla4_1/g2 0.00949f
C304 cla4_0/tgxor_3_0/a_36_103# cla4_0/p3 0.01012f
C305 cla4_0/gn1 cla4_0/c2 0.01187f
C306 cla4_0/tgxor_1_0/a_36_11# gnd 0
C307 cla4_1/tn1 cla4_1/gn1 0.12534f
C308 cla4_1/nor2_1_3/a_13_135# cla4_1/g2 0
C309 loads8_0/inv2p5_7/y s7 0.09996f
C310 cla4_1/t2 vdd 0.1766f
C311 cla4_1/gn1 vdd 0.3392f
C312 b6 cla4_1/gn3 0.05158f
C313 cla4_1/c1n cla4_1/gn1 0.03208f
C314 cla4_0/t1 cla4_0/p1 0.03418f
C315 cla4_0/tn3 cla4_0/gn3 0.23729f
C316 cla4_1/tn2 a6 0.10588f
C317 cla4_1/gn1 gnd 0.02566f
C318 cla4_1/t2 gnd 0.03175f
C319 a0 cla4_0/tn0 0.10744f
C320 cla4_1/tgxor_1_1/a_36_11# s5 0
C321 cla4_1/tn0 b4 0.01382f
C322 cla4_0/oai21_3_0/x gnd 0
C323 cla4_1/nor2_1_5/a_13_135# vdd 0
C324 cla4_1/pn3 vdd 0.15556f
C325 s7 vdd 0.1174f
C326 cla4_0/gn0 cla4_0/p0 0.05445f
C327 cla4_1/aoi21_3_0/m cla4_1/g2 0.00512f
C328 b7 cla4_1/gn3 0.11891f
C329 cout_lo vdd 0.06692f
C330 cla4_1/pn3 gnd 0.00996f
C331 s7 gnd 0.02351f
C332 cla4_0/gn0 vdd 0.27208f
C333 c4n_l cla4_0/pn3 0.04549f
C334 cout_lo gnd 0.03102f
C335 cla4_1/majm_3_0/kp b4 0.00357f
C336 cla4_0/gn0 gnd 0.02015f
C337 cla4_0/tn3 vdd 0.38557f
C338 cla4_0/majm_3_0/kp cla4_0/c1n 0.02225f
C339 cla4_1/c4n cla4_1/tn3 0.00838f
C340 cla4_1/nor2_1_4/a_13_135# cla4_1/T32 0
C341 cla4_1/nor2_1p5_1/a_13_127# cla4_1/tn2 0
C342 cla4_0/tn3 gnd 0.03874f
C343 cla4_0/pn2 cla4_0/nand2_1_5/a_13_11# 0
C344 cla4_0/aoi21_3_0/m cla4_0/t2 0.00634f
C345 cla4_0/g3 cla4_0/p3 0.10095f
C346 cla4_1/c2 cla4_1/pn2 0.32606f
C347 cla4_0/c2 cla4_0/t2 0.00429f
C348 loads8_0/inv2p5_3/y vdd 0.04518f
C349 cla4_0/majm_3_0/kn gnd 0
C350 vdd cla4_0/c1n 0.18518f
C351 loads8_0/inv2p5_3/y gnd 0
C352 cla4_0/c1n gnd 0.02423f
C353 cla4_1/pn3 cla4_1/c4n 0.04549f
C354 cla4_1/g1 cla4_1/nor2_1_2/a_13_135# 0
C355 s7 cla4_1/c4n 0.06694f
C356 cla4_0/p2 cla4_0/tn2 0.10663f
C357 cla4_0/gn1 cla4_0/g1 0.19415f
C358 cla4_1/tn1 cla4_1/p1 0.10663f
C359 cla4_1/p1 vdd 0.17355f
C360 cla4_1/c3n cla4_1/p3 0.17146f
C361 cla4_1/tn2 cla4_1/gn3 0.00439f
C362 cla4_1/nor2_1p5_2/a_13_127# b7 0
C363 cla4_1/c1n cla4_1/p1 0.32754f
C364 cla4_1/p1 gnd 0.02315f
C365 s1 vdd 0.1605f
C366 c4n_l cout_lo 0.17459f
C367 cla4_0/g2 cla4_0/p2 0.09194f
C368 cla4_0/tn3 cla4_0/nor2_1p5_2/a_13_127# 0
C369 cla4_0/p1 cla4_0/c1n 0.32754f
C370 s1 gnd 0.03415f
C371 b2 cla4_0/nor2_1p5_1/a_13_127# 0
C372 c4n_l cla4_0/tn3 0.00838f
C373 cla4_0/nand2_1_0/a_13_11# gnd 0
C374 cla4_0/pn2 vdd 0.15344f
C375 cla4_0/nand2_1_3/a_13_11# gnd 0
C376 cla4_0/majm_3_0/a_13_103# cla4_0/c1n 0
C377 cla4_1/oai21_1_0/a_13_135# cla4_1/gn2 0
C378 a1 cla4_0/tn1 0.10588f
C379 cla4_0/pn2 gnd 0.00676f
C380 s1 cla4_0/p1 0.16403f
C381 cin1 simd_mode 0.8649f
C382 cla4_1/G32 cla4_1/T32 0.0655f
C383 s0 cla4_0/p0 0.19172f
C384 cla4_1/G32 cla4_1/oai21_1_0/x 0.01882f
C385 cla4_1/aoi21_2_0/m cla4_1/T32 0.0102f
C386 s0 vdd 0.16812f
C387 s7 cla4_1/pn3 0.10123f
C388 cla4_0/aoi21_3_0/a_13_11# cla4_0/t2 0.00769f
C389 s5 cout 0.00848f
C390 cla4_1/tgxor_1_0/a_36_11# gnd 0
C391 s0 gnd 0.03415f
C392 cla4_0/T32 cla4_0/aoi21_2_0/m 0.0102f
C393 cla4_0/t0 cla4_0/tn0 0.218f
C394 cla4_1/G32 cla4_1/gn2 0.11686f
C395 cla4_0/nand2_1_1/a_13_11# gnd 0
C396 cla4_0/aoi21_3_0/m cla4_0/c3n 0.0089f
C397 cla4_0/gn2 cla4_0/G32 0.11686f
C398 cla4_1/t0 vdd 0.15661f
C399 cla4_0/gn1 a1 0.17396f
C400 cla4_1/g0 cla4_1/p0 0.01373f
C401 cla4_1/g3 cla4_1/gn3 0.10933f
C402 cla4_1/t0 gnd 0.02401f
C403 cla4_0/p2 cla4_0/gn3 0.15629f
C404 cla4_1/p2 cla4_1/tn2 0.10663f
C405 cla4_1/c1n cla4_1/majm_3_0/a_13_11# 0
C406 cla4_1/majm_3_0/a_13_11# gnd 0
C407 cla4_0/c2 cla4_0/oai21_3_0/a_13_103# 0
C408 cla4_0/nor2_1_0/a_13_135# cla4_0/tn0 0
C409 cla4_1/g0 cin1 0.10874f
C410 cla4_0/c2 cla4_0/c3n 0.12997f
C411 cla4_1/pn1 s5 0.09519f
C412 cla4_0/oai21_3_0/x cla4_0/c1n 0.00336f
C413 cla4_0/aoi21_2_0/a_13_11# gnd 0
C414 cla4_1/gn1 cla4_1/p1 0.05028f
C415 cla4_0/nand2_1_3/a_13_11# cla4_0/t1 0
C416 cla4_0/tgxor_1_0/a_36_135# cla4_0/pn0 0
C417 cla4_1/majm_3_0/a_13_103# a4 0
C418 cla4_0/p2 vdd 0.16077f
C419 cla4_1/g0 cla4_1/gn0 0.21146f
C420 cla4_0/p2 gnd 0.02669f
C421 s4 cout 0.00828f
C422 cla4_0/majm_3_0/kp cin 0.00234f
C423 cla4_1/t1 cla4_1/pn1 0.12157f
C424 cla4_1/T32 vdd 0.10229f
C425 cla4_1/tn0 cla4_1/t0 0.218f
C426 cla4_0/p2 cla4_0/tgxor_2_0/a_36_11# 0
C427 cla4_1/t3 vdd 0.15661f
C428 cla4_1/T32 gnd 0.02578f
C429 cout_lo s1 0.07967f
C430 cla4_0/gn1 cla4_0/tn1 0.12534f
C431 cla4_1/oai21_1_0/x gnd 0
C432 cla4_1/t3 gnd 0.02407f
C433 s6 cla4_1/pn2 0.08215f
C434 cla4_0/tn0 b0 0.01382f
C435 b4 cla4_1/majm_3_0/a_13_11# 0.00506f
C436 cla4_1/gn2 vdd 0.39427f
C437 cla4_0/tgxor_1_0/a_36_11# s0 0
C438 cla4_1/gn2 gnd 0.01722f
C439 cla4_0/p0 cin 0.20267f
C440 cla4_0/nand2_1_0/a_13_11# cla4_0/gn0 0
C441 s4 cla4_1/tgxor_1_0/a_36_135# 0
C442 cla4_0/majm_3_0/kn cla4_0/c1n 0
C443 vdd cin 0.18923f
C444 cin gnd 0.03749f
C445 cla4_0/c3n cla4_0/aoi21_3_0/a_13_11# 0
C446 c4n_l cla4_0/aoi21_2_0/a_13_11# 0
C447 cla4_0/tgxor_3_0/a_36_103# vdd 0
C448 cout_lo s0 0.23241f
C449 cla4_0/pn1 cla4_0/tgxor_1_1/a_36_11# 0
C450 cla4_1/nand2_1_4/a_13_11# gnd 0
C451 cin1 cla4_1/majm_3_0/kn 0.00245f
C452 s1 cla4_0/c1n 0.15887f
C453 cla4_1/c4n cla4_1/T32 0.01449f
C454 cla4_0/gn3 cla4_0/oai21_1_0/x 0.00979f
C455 cla4_1/c4n cla4_1/t3 0.11622f
C456 s5 s6 0.00838f
C457 cla4_0/g3 cla4_0/gn3 0.10933f
C458 cla4_0/T32 cla4_0/c2 0.0046f
C459 cla4_1/majm_3_0/a_13_103# vdd 0
C460 cla4_1/c2 cla4_1/tn2 0.00429f
C461 cla4_1/tgxor_2_0/a_36_119# cla4_1/pn2 0
C462 cla4_1/tn1 cla4_1/nor2_1p5_0/a_13_127# 0
C463 cla4_1/tn3 cla4_1/T32 0.16179f
C464 cla4_1/majm_3_0/a_13_103# cla4_1/c1n 0
C465 cla4_1/nor2_1p5_0/a_13_127# vdd 0
C466 cla4_1/oai21_1_0/x cla4_1/tn3 0.02216f
C467 cla4_1/tn3 cla4_1/t3 0.1136f
C468 cla4_1/g2 vdd 0.17746f
C469 cla4_1/p2 cla4_1/gn3 0.15629f
C470 cla4_1/g2 gnd 0.03046f
C471 s4 cla4_1/pn0 0.08678f
C472 cla4_1/tgxor_3_0/a_36_103# vdd 0
C473 cla4_1/tn3 cla4_1/gn2 0.00419f
C474 a7 vdd 0.16887f
C475 cla4_0/oai21_1_0/x gnd 0
C476 cla4_0/g3 vdd 0.17477f
C477 a7 gnd 0.02972f
C478 s3 cla4_0/c3n 0.15319f
C479 cla4_0/g3 gnd 0.01387f
C480 cla4_1/c3n cla4_1/gn3 0.01268f
C481 cla4_0/nor2_1p5_1/a_13_127# cla4_0/tn2 0
C482 a0 cla4_0/majm_3_0/kp 0.0184f
C483 s2 cla4_0/tgxor_2_0/a_36_119# 0
C484 s0 s1 0.00818f
C485 a4 cla4_1/nand2_1_0/a_13_11# 0
C486 cla4_1/pn3 cla4_1/t3 0.11975f
C487 s4 s6 0.00828f
C488 cla4_0/gn1 cla4_0/pn1 0.19887f
C489 cla4_0/aoi21_2_0/m vdd 0.05889f
C490 cla4_0/nand2_1_7/a_13_11# cla4_0/t3 0.0017f
C491 cla4_0/p0 cla4_0/pn0 0.05879f
C492 cla4_0/pn0 vdd 0.16663f
C493 cla4_0/gn2 cla4_0/nand2_1_4/a_13_11# 0
C494 cla4_0/pn0 gnd 0.00684f
C495 a0 vdd 0.24127f
C496 cla4_0/nand2_1_2/a_13_11# gnd 0
C497 s3 cla4_0/p3 0.16305f
C498 cla4_0/g2 cla4_0/aoi21_3_0/m 0.00512f
C499 cla4_0/c2 cla4_0/tn2 0.00429f
C500 cla4_0/gn0 cin 0.05997f
C501 a0 gnd 0.03047f
C502 cla4_1/pn2 vdd 0.15344f
C503 cla4_1/pn2 gnd 0.00676f
C504 cla4_1/aoi21_3_0/a_13_11# cla4_1/c3n 0
C505 cla4_0/g2 cla4_0/c2 0.00949f
C506 cla4_1/pn0 cla4_1/p0 0.05879f
C507 a7 cla4_1/tn3 0.10588f
C508 b2 cla4_0/gn2 0.25585f
C509 cla4_1/nand2_1_3/a_13_11# cla4_1/pn1 0
C510 cla4_1/nand2_1_6/a_13_11# cla4_1/gn3 0
C511 cla4_1/g2 cla4_1/t2 0.10709f
C512 cin1 cla4_1/pn0 0.28019f
C513 loads8_0/inv2p5_4/y vdd 0.04518f
C514 cla4_0/g1 cla4_0/nor2_1_2/a_13_135# 0
C515 cla4_0/majm_3_0/kn cin 0.00245f
C516 loads8_0/inv2p5_4/y gnd 0
C517 cla4_1/c2 cla4_1/g1 0.00402f
C518 cla4_0/nor2_1_1/a_13_135# cla4_0/p0 0
C519 a0 cla4_0/majm_3_0/a_13_103# 0
C520 loads8_0/inv2p5_1/y vdd 0.04518f
C521 cla4_0/gn2 cla4_0/c3n 0.00419f
C522 cla4_0/nor2_1_1/a_13_135# vdd 0
C523 cin cla4_0/c1n 0.12855f
C524 cla4_1/nor2_1_4/a_13_135# cla4_1/tn2 0
C525 cla4_0/pn2 cla4_0/p2 0.05911f
C526 loads8_0/inv2p5_1/y gnd 0
C527 cla4_0/tgxor_1_1/a_36_135# vdd 0
C528 cla4_1/c2 cla4_1/gn3 0.11267f
C529 c4n_l cla4_0/aoi21_2_0/m 0.0089f
C530 cla4_1/pn0 cla4_1/gn0 0.12355f
C531 s5 vdd 0.17659f
C532 s7 cla4_1/tgxor_3_0/a_36_103# 0
C533 cla4_1/c1n s5 0.15887f
C534 s5 gnd 0.01829f
C535 cla4_1/nand2_1_0/a_13_11# gnd 0
C536 cla4_0/nor2_1p5_1/a_13_127# vdd 0
C537 cla4_0/tn3 cla4_0/oai21_1_0/x 0.02216f
C538 cla4_1/t1 cla4_1/tn1 0.21775f
C539 cla4_0/c2 cla4_0/gn3 0.11267f
C540 cla4_0/tgxor_1_1/a_36_135# cla4_0/p1 0
C541 cla4_1/t1 vdd 0.15661f
C542 cla4_1/c2 cla4_1/oai21_3_0/a_13_103# 0
C543 cla4_0/majm_3_0/a_13_11# b0 0.00506f
C544 cla4_1/t1 gnd 0.02711f
C545 cla4_0/T32 cla4_0/G32 0.0655f
C546 cla4_0/aoi21_3_0/m vdd 0.01691f
C547 cla4_1/nor2_1_0/a_13_135# vdd 0
C548 cla4_1/t2 cla4_1/pn2 0.12157f
C549 b1 vdd 0.20873f
C550 cla4_0/c2 vdd 0.23472f
C551 s0 cin 0.16482f
C552 cla4_0/gn0 cla4_0/pn0 0.12355f
C553 b1 gnd 0.01982f
C554 s4 vdd 0.17597f
C555 cla4_0/c2 gnd 0.0087f
C556 a0 cla4_0/gn0 0.1697f
C557 a4 cin1 0.10561f
C558 cla4_1/p3 vdd 0.09858f
C559 s4 gnd 0.01829f
C560 cla4_0/t0 vdd 0.15661f
C561 cla4_1/p3 gnd 0.0231f
C562 cla4_1/c2 cla4_1/p2 0.2815f
C563 cla4_1/nor2_1_1/a_13_135# cla4_1/p0 0
C564 b6 vdd 0.20716f
C565 cla4_0/c3n cla4_0/t2 0.01127f
C566 cla4_1/nor2_1_3/a_13_135# cla4_1/p2 0
C567 cla4_0/t0 gnd 0.02401f
C568 b6 gnd 0.01982f
C569 cla4_0/tgxor_3_0/a_36_11# gnd 0
C570 a4 cla4_1/gn0 0.1697f
C571 cla4_1/c2 cla4_1/c3n 0.12997f
C572 b7 vdd 0.20873f
C573 cla4_1/tn0 cla4_1/nor2_1_0/a_13_135# 0
C574 cla4_0/T32 cla4_0/gn2 0.00419f
C575 cla4_0/nand2_1_7/a_13_11# gnd 0
C576 cla4_0/nor2_1_0/a_13_135# vdd 0
C577 b7 gnd 0.01982f
C578 a0 cla4_0/majm_3_0/kn 0.00393f
C579 b4 cla4_1/nor2_1_0/a_13_135# 0
C580 a0 cla4_0/c1n 0.11713f
C581 cla4_0/majm_3_0/kp b0 0.00357f
C582 cla4_1/T32 cla4_1/gn2 0.00419f
C583 cla4_1/tgxor_2_0/a_36_11# cla4_1/p2 0
C584 loads8_0/inv2p5_2/y vdd 0.04518f
C585 s7 s5 0.00838f
C586 cla4_1/aoi21_3_0/m cla4_1/c3n 0.0089f
C587 cla4_1/oai21_1_0/x cla4_1/gn2 0.00741f
C588 cla4_0/p0 cla4_0/g0 0.01373f
C589 gate_0/nor2_3_0/a_13_103# cin1 0
C590 loads8_0/inv2p5_2/y gnd 0
C591 cla4_1/c4n cla4_1/p3 0.04574f
C592 a2 cla4_0/gn2 0.1583f
C593 vdd cla4_0/g0 0.16069f
C594 cla4_1/tgxor_1_1/a_36_135# vdd 0
C595 c4n_l cla4_0/c2 0.12838f
C596 cla4_1/nand2_1_5/a_13_11# gnd 0
C597 cla4_0/tgxor_3_0/a_36_11# cla4_0/pn3 0.00509f
C598 cla4_0/aoi21_3_0/a_13_11# gnd 0
C599 gnd cla4_0/g0 0.01387f
C600 b1 cla4_0/nor2_1p5_0/a_13_127# 0
C601 cla4_1/pn1 cla4_1/tgxor_1_1/a_36_11# 0
C602 cla4_1/p0 vdd 0.17749f
C603 cla4_1/tn3 cla4_1/p3 0.10786f
C604 s2 vdd 0.12253f
C605 cla4_0/g1 vdd 0.17022f
C606 cla4_0/nor2_1_5/a_13_135# cla4_0/p3 0
C607 cla4_0/nand2_1_7/a_13_11# cla4_0/pn3 0
C608 cla4_0/nand2_1_0/a_13_11# a0 0
C609 cla4_1/p0 gnd 0.02289f
C610 s2 gnd 0.03786f
C611 cla4_0/g1 gnd 0.01387f
C612 vdd b0 0.26513f
C613 cin1 vdd 0.24228f
C614 b0 gnd 0.03279f
C615 cla4_1/c1n cin1 0.12855f
C616 s2 cla4_0/tgxor_2_0/a_36_11# 0
C617 cin1 gnd 0.03791f
C618 cla4_1/tn2 vdd 0.34113f
C619 cla4_1/nor2_1_2/a_13_135# vdd 0
C620 cla4_1/nand2_1_4/a_13_11# cla4_1/gn2 0
C621 cla4_0/c2 cla4_0/oai21_3_0/x 0.00892f
C622 s0 cla4_0/pn0 0.08678f
C623 cla4_1/tn2 gnd 0.03143f
C624 cla4_1/tn3 b7 0.01329f
C625 cla4_0/g1 cla4_0/p1 0.09278f
C626 cla4_0/nand2_1_1/a_13_11# cla4_0/pn0 0
C627 cla4_1/gn0 vdd 0.27208f
C628 s4 s7 0.47529f
C629 cla4_0/gn2 cla4_0/tn2 0.17904f
C630 cla4_1/nor2_1_5/a_13_135# cla4_1/p3 0
C631 loads8_0/inv2p5_1/y s1 0.09996f
C632 cla4_1/pn3 cla4_1/p3 0.05579f
C633 s7 cla4_1/p3 0.16305f
C634 cla4_1/gn0 gnd 0.02015f
C635 s5 cla4_1/p1 0.16403f
C636 cla4_0/tn3 cla4_0/c2 0.005f
C637 cla4_0/tgxor_1_1/a_36_135# s1 0
C638 s3 vdd 0.10154f
C639 cla4_1/tn0 cla4_1/p0 0.10836f
C640 cla4_0/g2 cla4_0/gn2 0.21913f
C641 cla4_1/g2 cla4_1/gn2 0.21913f
C642 s3 gnd 0.03937f
C643 cla4_0/G32 cla4_0/gn3 0.078f
C644 cla4_1/nand2_1_3/a_13_11# gnd 0
C645 a6 vdd 0.16887f
C646 b4 cin1 0.32986f
C647 a1 vdd 0.16887f
C648 cla4_1/t1 cla4_1/p1 0.03418f
C649 cla4_1/c2 cla4_1/aoi21_3_0/m 0.01886f
C650 cla4_1/G32 cla4_1/gn3 0.078f
C651 a6 gnd 0.0281f
C652 cla4_0/G32 cla4_0/oai21_1_0/a_13_135# 0
C653 b1 cla4_0/c1n 0.04201f
C654 a1 gnd 0.02972f
C655 cla4_1/majm_3_0/kp cin1 0.00234f
C656 cla4_0/c2 cla4_0/c1n 0.11508f
C657 cla4_1/nand2_1_5/a_13_11# cla4_1/t2 0
C658 c4n_l cin1 0.09696f
C659 cla4_1/tn0 cla4_1/gn0 0.05099f
C660 cla4_1/p2 s6 0.1605f
C661 cla4_0/G32 vdd 0.10336f
C662 cla4_0/p3 cla4_0/c3n 0.17146f
C663 cla4_1/g3 vdd 0.17477f
C664 cla4_0/tgxor_1_1/a_36_11# gnd 0
C665 cla4_0/G32 gnd 0.01339f
C666 cla4_1/tn1 b5 0.01329f
C667 b4 cla4_1/gn0 0.11955f
C668 cla4_1/tn3 cla4_1/tn2 0.00419f
C669 b5 vdd 0.20873f
C670 cla4_1/g3 gnd 0.01387f
C671 loads8_0/inv2p5_5/y vdd 0.04518f
C672 cla4_1/c1n b5 0.04201f
C673 cla4_1/nor2_1p5_1/a_13_127# vdd 0
C674 b5 gnd 0.01982f
C675 s3 cla4_0/pn3 0.10123f
C676 loads8_0/inv2p5_5/y gnd 0
C677 cla4_0/gn0 cla4_0/g0 0.21146f
C678 cla4_0/gn2 cla4_0/gn3 0.00439f
C679 a2 cla4_0/nand2_1_4/a_13_11# 0.0017f
C680 cla4_1/nand2_1_2/a_13_11# a5 0.0017f
C681 s2 cout_lo 0.08294f
C682 cla4_1/t2 cla4_1/tn2 0.15836f
C683 cla4_0/pn0 cin 0.28019f
C684 cla4_0/tn2 cla4_0/t2 0.15836f
C685 c4n_l s3 0.06694f
C686 cla4_1/gn2 cla4_1/pn2 0.19971f
C687 cla4_1/tgxor_3_0/a_36_11# gnd 0
C688 cla4_0/pn2 cla4_0/c2 0.32606f
C689 a0 cin 0.10061f
C690 cla4_0/gn0 b0 0.11955f
C691 cla4_0/tn1 vdd 0.23774f
C692 cla4_0/gn2 cla4_0/oai21_1_0/a_13_135# 0
C693 cla4_0/g2 cla4_0/t2 0.10709f
C694 cla4_1/g1 vdd 0.17022f
C695 cla4_0/tn1 gnd 0.03156f
C696 s6 loads8_0/inv2p5_6/y 0.09996f
C697 cla4_0/T32 cla4_0/c3n 0.01443f
C698 cla4_1/g1 gnd 0.01387f
C699 cla4_1/tn1 a5 0.10588f
C700 cla4_0/gn2 vdd 0.39427f
C701 a5 vdd 0.16887f
C702 vdd cla4_1/gn3 0.3758f
C703 cla4_1/nand2_1_1/a_13_11# cla4_1/pn0 0
C704 cla4_1/tgxor_1_0/a_36_11# s4 0
C705 cla4_1/c1n a5 0.00429f
C706 cla4_0/gn2 gnd 0.01722f
C707 a5 gnd 0.02972f
C708 gnd cla4_1/gn3 0.02127f
C709 cla4_0/nand2_1_5/a_13_11# cla4_0/t2 0
C710 c4n_l cla4_0/G32 0.14807f
C711 cla4_0/tn1 cla4_0/p1 0.10663f
C712 cla4_0/gn1 vdd 0.3392f
C713 gate_0/nor2_3_0/a_13_103# simd_mode 0
C714 s3 cout_lo 0.95262f
C715 cla4_0/gn1 gnd 0.02566f
C716 cla4_0/majm_3_0/kn b0 0.02502f
C717 cla4_1/nor2_1_1/a_13_135# cla4_1/g0 0.00508f
C718 cla4_0/t0 cla4_0/nand2_1_1/a_13_11# 0.00254f
C719 cla4_1/tgxor_1_1/a_36_135# cla4_1/p1 0
C720 b0 cla4_0/c1n 0.0081f
C721 cla4_0/nand2_1_6/a_13_11# a3 0.0017f
C722 cla4_1/oai21_3_0/a_13_103# vdd 0
C723 cla4_1/c1n cla4_1/oai21_3_0/a_13_103# 0
C724 s2 s1 0.61785f
C725 cla4_0/gn1 cla4_0/p1 0.05028f
C726 simd_mode vdd 0.03984f
C727 b5 cla4_1/gn1 0.11891f
C728 cla4_1/c2 s6 0.16169f
C729 b2 cla4_0/tn2 0.09115f
C730 simd_mode gnd 0.02586f
C731 cla4_0/c2 cla4_0/p2 0.2815f
C732 cla4_0/t1 cla4_0/tn1 0.21775f
C733 cla4_1/g3 cla4_1/nor2_1_5/a_13_135# 0
C734 cla4_1/p1 cla4_1/nor2_1_2/a_13_135# 0
C735 cla4_1/aoi21_3_0/a_13_11# gnd 0
C736 cla4_1/c4n cla4_1/gn3 0.00848f
C737 loads8_0/inv2p5_1/y 0 0.60943f
C738 loads8_0/inv2p5_0/y 0 0.60943f
C739 s0 0 8.83635f
C740 loads8_0/inv2p5_7/y 0 0.60943f
C741 s7 0 6.78528f
C742 loads8_0/inv2p5_6/y 0 0.60943f
C743 s6 0 8.99876f
C744 loads8_0/inv2p5_5/y 0 0.60943f
C745 s5 0 10.49809f
C746 loads8_0/inv2p5_4/y 0 0.60943f
C747 s4 0 9.73987f
C748 loads8_0/inv2p5_3/y 0 0.60943f
C749 loads8_0/inv2p5_2/y 0 0.60943f
C750 cla4_1/c3n 0 3.11013f
C751 cla4_1/t2 0 4.05543f
C752 cla4_1/aoi21_3_0/m 0 0.54926f ; **FLOATING
C753 cla4_1/G32 0 2.53328f
C754 cla4_1/oai21_1_0/x 0 0.60429f ; **FLOATING
C755 cla4_1/c2 0 3.17244f
C756 cla4_1/oai21_3_0/x 0 0.49885f ; **FLOATING
C757 cla4_1/tn2 0 5.89083f
C758 cla4_1/p3 0 2.04558f
C759 cla4_1/T32 0 2.43795f
C760 cla4_1/tn3 0 5.69218f
C761 cla4_1/c4n 0 2.54335f
C762 cla4_1/aoi21_2_0/m 0 0.61145f ; **FLOATING
C763 cla4_1/pn3 0 2.12165f
C764 cla4_1/p1 0 2.17238f
C765 cla4_1/pn1 0 2.32011f
C766 cla4_1/p2 0 1.38318f
C767 cla4_1/gn3 0 6.09987f
C768 b7 0 3.24409f
C769 a7 0 3.85748f
C770 cla4_1/p0 0 1.80265f
C771 cla4_1/pn2 0 1.49923f
C772 cout 0 4.66947f
C773 cla4_1/tn0 0 3.45481f
C774 cla4_1/gn2 0 4.16963f
C775 b6 0 2.55006f
C776 a6 0 3.80093f
C777 cla4_1/t3 0 2.44185f
C778 cla4_1/t1 0 2.53194f
C779 cla4_1/g3 0 1.66421f
C780 b5 0 2.38764f
C781 a5 0 3.62091f
C782 cla4_1/pn0 0 1.66454f
C783 cla4_1/g2 0 2.65343f
C784 cla4_1/gn0 0 3.46202f
C785 a4 0 5.89983f
C786 cla4_1/g1 0 1.53571f
C787 cla4_1/gn1 0 4.87593f
C788 cla4_1/tn1 0 3.73739f
C789 cla4_1/t0 0 3.01048f
C790 cla4_1/g0 0 1.50237f
C791 cla4_1/c1n 0 3.01944f
C792 cin1 0 6.69044f
C793 b4 0 3.79238f
C794 cla4_1/majm_3_0/kn 0 0.50248f ; **FLOATING
C795 cla4_1/majm_3_0/kp 0 0.48897f ; **FLOATING
C796 cla4_0/c3n 0 3.11013f
C797 cla4_0/t2 0 4.05543f
C798 cla4_0/aoi21_3_0/m 0 0.54926f ; **FLOATING
C799 cla4_0/G32 0 2.53328f
C800 cla4_0/oai21_1_0/x 0 0.60429f ; **FLOATING
C801 s2 0 10.51317f
C802 cla4_0/c2 0 3.17244f
C803 cla4_0/oai21_3_0/x 0 0.49885f ; **FLOATING
C804 cla4_0/tn2 0 5.89083f
C805 cla4_0/p3 0 2.04558f
C806 cla4_0/T32 0 2.43795f
C807 cla4_0/tn3 0 5.69218f
C808 c4n_l 0 5.01625f
C809 cla4_0/aoi21_2_0/m 0 0.61145f ; **FLOATING
C810 cla4_0/pn3 0 2.12165f
C811 cla4_0/p1 0 2.17238f
C812 s1 0 9.4702f
C813 cla4_0/pn1 0 2.32011f
C814 cla4_0/p2 0 1.38318f
C815 cla4_0/gn3 0 6.09987f
C816 b3 0 3.24409f
C817 a3 0 3.85748f
C818 cla4_0/p0 0 1.80265f
C819 cla4_0/pn2 0 1.49923f
C820 cout_lo 0 6.48476f
C821 cla4_0/tn0 0 3.45481f
C822 cla4_0/gn2 0 4.16963f
C823 b2 0 2.55006f
C824 a2 0 3.80093f
C825 cla4_0/t3 0 2.44185f
C826 cla4_0/t1 0 2.53194f
C827 cla4_0/g3 0 1.66421f
C828 b1 0 2.38764f
C829 a1 0 3.62091f
C830 s3 0 7.23599f
C831 cla4_0/pn0 0 1.66454f
C832 cla4_0/g2 0 2.65343f
C833 cla4_0/gn0 0 3.46202f
C834 a0 0 5.89983f
C835 cla4_0/g1 0 1.53571f
C836 cla4_0/gn1 0 4.87593f
C837 cla4_0/tn1 0 3.73739f
C838 cla4_0/t0 0 3.01048f
C839 cla4_0/g0 0 1.50237f
C840 gnd 0 47.83197f
C841 cla4_0/c1n 0 3.01944f
C842 b0 0 3.79238f
C843 vdd 0 0.29129p
C844 cla4_0/majm_3_0/kn 0 0.50248f ; **FLOATING
C845 cla4_0/majm_3_0/kp 0 0.48897f ; **FLOATING
C846 simd_mode 0 6.26475f
.ends

.subckt SIMD8_POST a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0 s1 s2 s3 s4 s5 s6 s7 cout_lo cout vdd
XL a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0 s1 s2 s3 s4 s5 s6 s7 cout_lo cout 0 vdd LAY_simd8
.ends SIMD8_POST
