* post-layout system: MAGIC extraction of Part1-4-bit-CLA/MAGIC/blocks/system.mag (every parasitic C) wrapped with the schematic port order
* NGSPICE file created from system.ext - technology: scmos

.subckt LAY_system clk d_a0 d_a1 d_a2 d_a3 d_b0 d_b1 d_b2 d_b3 d_c0 q_s0 q_s1 q_s2 q_s3  q_c4 gnd vdd
M1000 inv2p5_2/y s2 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0.648p ps=3.24u
M1001 inv2p5_2/y s2 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=1.296p ps=5.04u
M1002 tspc3_3_6/a_13_11# fo_s1.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1003 fo_s1.qb clk tspc3_3_6/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1004 fo_s1.qb fo_s1.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=1.5552p ps=5.76u
M1005 fi_c0.xn d_c0 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0.5184p ps=2.88u
M1006 fi_c0.xn clk tspc1_2_0/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=1.6848p ps=4.05u
M1007 tspc1_2_0/a_13_119# d_c0 vdd vdd CMOSP w=2.88u l=0.18u   ad=1.6848p pd=4.05u as=2.0736p ps=7.2u
M1008 inv2p5_3/y s3 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0.10366n ps=0.43992m
M1009 inv2p5_3/y s3 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0.18889n ps=0.64692m
M1010 tspc3_3_11/a_13_11# fi_b3.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1011 fi_b3.qb clk tspc3_3_11/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1012 fi_b3.qb fi_b3.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
M1013 tspc3_3_10/a_13_11# fi_a3.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1014 fi_a3.qb clk tspc3_3_10/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1015 fi_a3.qb fi_a3.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
M1016 tspc3_3_7/a_13_11# fi_a2.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1017 fi_a2.qb clk tspc3_3_7/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1018 fi_a2.qb fi_a2.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
M1019 majm_3_0/a_13_11# b0 gnd Gnd CMOSN w=2.16u l=0.18u   ad=0.486p pd=2.61u as=1.5552p ps=5.76u
M1020 c1n a0 majm_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=0.972p ps=4.77u
M1021 majm_3_0/kn c0 c1n Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1022 gnd a0 majm_3_0/kn Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1023 vdd a0 majm_3_0/kp vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1024 majm_3_0/kp c0 c1n vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1025 c1n a0 majm_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=0.486p ps=2.61u
M1026 majm_3_0/kn b0 gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1027 majm_3_0/a_13_103# b0 vdd vdd CMOSP w=4.32u l=0.18u   ad=0.972p pd=4.77u as=3.1104p ps=10.08u
M1028 majm_3_0/kp b0 vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=2.5272p ps=5.49u
M1029 fi_a0.xn d_a0 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1030 fi_a0.xn clk tspc1_2_1/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1031 tspc1_2_1/a_13_119# d_a0 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1032 tspc3_3_12/a_13_11# fo_s3.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1033 fo_s3.qb clk tspc3_3_12/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1034 fo_s3.qb fo_s3.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
M1035 tspc3_3_8/a_13_11# fi_b2.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1036 fi_b2.qb clk tspc3_3_8/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1037 fi_b2.qb fi_b2.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
M1038 fi_b0.xn d_b0 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1039 fi_b0.xn clk tspc1_2_2/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1040 tspc1_2_2/a_13_119# d_b0 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1041 tspc3_3_13/a_13_11# fo_c4.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1042 fo_c4.qb clk tspc3_3_13/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1043 fo_c4.qb fo_c4.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
M1044 tspc3_3_9/a_13_11# fo_s2.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1045 fo_s2.qb clk tspc3_3_9/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1046 fo_s2.qb fo_s2.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
M1047 fo_s0.xn s0 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1048 fo_s0.xn clk tspc1_2_3/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1049 tspc1_2_3/a_13_119# s0 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1050 fi_b1.xn d_b1 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1051 fi_b1.xn clk tspc1_2_5/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1052 tspc1_2_5/a_13_119# d_b1 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1053 fi_a1.xn d_a1 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1054 fi_a1.xn clk tspc1_2_4/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1055 tspc1_2_4/a_13_119# d_a1 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1056 fo_s1.xn s1 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1057 fo_s1.xn clk tspc1_2_6/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1058 tspc1_2_6/a_13_119# s1 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1059 tspc2_3_0/a_13_11# fi_c0.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1060 fi_c0.y clk tspc2_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1061 fi_c0.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=2.3328p ps=6.48u
M1062 fi_a2.xn d_a2 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1063 fi_a2.xn clk tspc1_2_7/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1064 tspc1_2_7/a_13_119# d_a2 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1065 tspc2_3_1/a_13_11# fi_a0.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1066 fi_a0.y clk tspc2_3_1/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1067 fi_a0.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1068 fi_b2.xn d_b2 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1069 fi_b2.xn clk tspc1_2_8/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1070 tspc1_2_8/a_13_119# d_b2 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1071 tspc2_3_3/a_13_11# fo_s0.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1072 fo_s0.y clk tspc2_3_3/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1073 fo_s0.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1074 tspc2_3_2/a_13_11# fi_b0.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1075 fi_b0.y clk tspc2_3_2/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1076 fi_b0.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1077 c0 fi_c0.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.5552p ps=5.76u
M1078 c0 fi_c0.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=3.1104p ps=10.08u
M1079 fo_s2.xn s2 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1080 fo_s2.xn clk tspc1_2_9/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1081 tspc1_2_9/a_13_119# s2 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1082 tspc2_3_4/a_13_11# fi_a1.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1083 fi_a1.y clk tspc2_3_4/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1084 fi_a1.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1085 g0 gn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0.3888p ps=2.52u
M1086 g0 gn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0.7776p ps=3.6u
M1087 a0 fi_a0.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1088 a0 fi_a0.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1089 fi_a3.xn d_a3 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1090 fi_a3.xn clk tspc1_2_10/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1091 tspc1_2_10/a_13_119# d_a3 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1092 tspc2_3_5/a_13_11# fi_b1.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1093 fi_b1.y clk tspc2_3_5/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1094 fi_b1.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1095 q_s0 fo_s0.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1096 q_s0 fo_s0.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1097 t0 tn0 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1098 t0 tn0 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1099 b0 fi_b0.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1100 b0 fi_b0.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1101 fi_b3.xn d_b3 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1102 fi_b3.xn clk tspc1_2_11/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1103 tspc1_2_11/a_13_119# d_b3 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1104 tspc2_3_10/a_13_11# fi_a3.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1105 fi_a3.y clk tspc2_3_10/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1106 fi_a3.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1107 tspc2_3_6/a_13_11# fo_s1.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1108 fo_s1.y clk tspc2_3_6/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1109 fo_s1.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1110 t1 tn1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1111 t1 tn1 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1112 g1 gn1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1113 g1 gn1 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1114 a1 fi_a1.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1115 a1 fi_a1.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1116 nand2_1_0/a_13_11# a0 gn0 Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1117 gnd b0 nand2_1_0/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1118 vdd b0 gn0 vdd CMOSP w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1119 gn0 a0 vdd vdd CMOSP w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1120 fo_s3.xn s3 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1121 fo_s3.xn clk tspc1_2_12/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1122 tspc1_2_12/a_13_119# s3 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1123 tspc2_3_11/a_13_11# fi_b3.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1124 fi_b3.y clk tspc2_3_11/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1125 fi_b3.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1126 g2 gn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1127 g2 gn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1128 tspc2_3_7/a_13_11# fi_a2.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1129 fi_a2.y clk tspc2_3_7/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1130 fi_a2.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1131 b1 fi_b1.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1132 b1 fi_b1.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1133 nand2_1_1/a_13_11# t0 pn0 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1134 gnd gn0 nand2_1_1/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1135 vdd gn0 pn0 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1136 pn0 t0 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1137 fo_c4.xn c4 gnd Gnd CMOSN w=0.72u l=0.18u   ad=0.7776p pd=3.6u as=0 ps=0
M1138 fo_c4.xn clk tspc1_2_13/a_13_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=3.3696p ps=8.1u
M1139 tspc1_2_13/a_13_119# c4 vdd vdd CMOSP w=2.88u l=0.18u   ad=0 pd=0 as=0 ps=0
M1140 tspc2_3_12/a_13_11# fo_s3.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1141 fo_s3.y clk tspc2_3_12/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1142 fo_s3.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1143 s3 pn3 c3n vdd CMOSP w=2.16u l=0.18u   ad=2.43p pd=5.49u as=1.5552p ps=5.76u
M1144 vdd p3 tgxor_3_0/a_36_103# vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0.972p ps=4.77u
M1145 tgxor_3_0/a_36_11# c3n s3 Gnd CMOSN w=2.16u l=0.18u   ad=0.486p pd=2.61u as=1.215p ps=3.33u
M1146 gnd pn3 tgxor_3_0/a_36_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0.486p ps=2.61u
M1147 s3 p3 c3n Gnd CMOSN w=1.08u l=0.18u   ad=1.215p pd=3.33u as=0.7776p ps=3.6u
M1148 tgxor_3_0/a_36_103# c3n s3 vdd CMOSP w=4.32u l=0.18u   ad=0.972p pd=4.77u as=2.43p ps=5.49u
M1149 t2 tn2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1150 t2 tn2 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1151 tspc2_3_8/a_13_11# fi_b2.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1152 fi_b2.y clk tspc2_3_8/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1153 fi_b2.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1154 q_s1 fo_s1.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1155 q_s1 fo_s1.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1156 nand2_1_2/a_13_11# a1 gn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1157 gnd b1 nand2_1_2/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1158 vdd b1 gn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1159 gn1 a1 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1160 tspc2_3_13/a_13_11# fo_c4.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1161 fo_c4.y clk tspc2_3_13/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1162 fo_c4.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1163 g3 gn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1164 g3 gn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1165 tspc2_3_9/a_13_11# fo_s2.xn gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1166 fo_s2.y clk tspc2_3_9/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1167 fo_s2.y clk vdd vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1168 a2 fi_a2.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1169 a2 fi_a2.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1170 nand2_1_3/a_13_11# t1 pn1 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1171 gnd gn1 nand2_1_3/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1172 vdd gn1 pn1 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1173 pn1 t1 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1174 t3 tn3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1175 t3 tn3 vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1176 nand2_1_4/a_13_11# a2 gn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1177 gnd b2 nand2_1_4/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1178 vdd b2 gn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1179 gn2 a2 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1180 b2 fi_b2.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1181 b2 fi_b2.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1182 tn0 a0 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.2106p pd=1.53u as=0.2592p ps=2.16u
M1183 gnd b0 tn0 Gnd CMOSN w=0.36u l=0.18u   ad=0.2916p pd=2.34u as=0.2106p ps=1.53u
M1184 vdd b0 nor2_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.8424p ps=2.61u
M1185 nor2_1_0/a_13_135# a0 tn0 vdd CMOSP w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1186 c4 c4n gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0 ps=0
M1187 c4 c4n vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0 ps=0
M1188 q_s2 fo_s2.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1189 q_s2 fo_s2.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1190 nand2_1_5/a_13_11# t2 pn2 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1191 gnd gn2 nand2_1_5/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1192 vdd gn2 pn2 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1193 pn2 t2 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1194 s0 p0 c0 vdd CMOSP w=0.72u l=0.18u   ad=0.81p pd=2.61u as=0.5184p ps=2.88u
M1195 tgxor_1_0/a_36_11# c0 s0 Gnd CMOSN w=0.72u l=0.18u   ad=0.162p pd=1.17u as=0.405p ps=1.89u
M1196 gnd p0 tgxor_1_0/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.162p ps=1.17u
M1197 tgxor_1_0/a_36_135# c0 s0 vdd CMOSP w=1.44u l=0.18u   ad=0.324p pd=1.89u as=0.81p ps=2.61u
M1198 s0 pn0 c0 Gnd CMOSN w=0.36u l=0.18u   ad=0.405p pd=1.89u as=0.2592p ps=2.16u
M1199 vdd pn0 tgxor_1_0/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.324p ps=1.89u
M1200 p0 tn0 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1201 gnd g0 p0 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1202 vdd g0 nor2_1_1/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1203 nor2_1_1/a_13_135# tn0 p0 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1204 nand2_1_6/a_13_11# a3 gn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1205 gnd b3 nand2_1_6/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1206 vdd b3 gn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1207 gn3 a3 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1208 p2 tn2 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1209 gnd g2 p2 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1210 vdd g2 nor2_1_3/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1211 nor2_1_3/a_13_135# tn2 p2 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1212 s1 pn1 c1n vdd CMOSP w=0.72u l=0.18u   ad=1.62p pd=5.22u as=5.5728p ps=13.86u
M1213 tgxor_1_1/a_36_11# c1n s1 Gnd CMOSN w=0.72u l=0.18u   ad=0.324p pd=2.34u as=0.81p ps=3.78u
M1214 gnd pn1 tgxor_1_1/a_36_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1215 tgxor_1_1/a_36_135# c1n s1 vdd CMOSP w=1.44u l=0.18u   ad=0.648p pd=3.78u as=0 ps=0
M1216 s1 p1 c1n Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=2.7864p ps=8.82u
M1217 vdd p1 tgxor_1_1/a_36_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=0 ps=0
M1218 p1 tn1 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1219 gnd g1 p1 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1220 vdd g1 nor2_1_2/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1221 nor2_1_2/a_13_135# tn1 p1 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1222 nand2_1_7/a_13_11# t3 pn3 Gnd CMOSN w=0.72u l=0.18u   ad=0.8424p pd=3.78u as=0.5184p ps=2.88u
M1223 gnd gn3 nand2_1_7/a_13_11# Gnd CMOSN w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1224 vdd gn3 pn3 vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0.8424p ps=3.78u
M1225 pn3 t3 vdd vdd CMOSP w=0.72u l=0.18u   ad=0 pd=0 as=0 ps=0
M1226 aoi21_2_0/a_13_11# T32 gnd Gnd CMOSN w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1227 c4n c2 aoi21_2_0/a_13_11# Gnd CMOSN w=1.44u l=0.18u   ad=0.81p pd=2.61u as=0.8424p ps=2.61u
M1228 aoi21_2_0/m c2 c4n vdd CMOSP w=2.88u l=0.18u   ad=1.6848p pd=4.05u as=1.6848p ps=4.05u
M1229 gnd G32 c4n Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.81p ps=2.61u
M1230 c4n T32 aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=1.6848p pd=4.05u as=2.0736p ps=7.2u
M1231 vdd G32 aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=1.6848p ps=4.05u
M1232 T32 tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1233 gnd tn2 T32 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1234 vdd tn2 nor2_1_4/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1235 nor2_1_4/a_13_135# tn3 T32 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1236 p3 tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.4212p pd=3.06u as=0 ps=0
M1237 gnd g3 p3 Gnd CMOSN w=0.36u l=0.18u   ad=0 pd=0 as=0 ps=0
M1238 vdd g3 nor2_1_5/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.6848p ps=5.22u
M1239 nor2_1_5/a_13_135# tn3 p3 vdd CMOSP w=1.44u l=0.18u   ad=0 pd=0 as=1.0368p ps=4.32u
M1240 a3 fi_a3.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1241 a3 fi_a3.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1242 q_s3 fo_s3.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1243 q_s3 fo_s3.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1244 b3 fi_b3.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1245 b3 fi_b3.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1246 q_c4 fo_c4.qb gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1247 q_c4 fo_c4.qb vdd vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=0 ps=0
M1248 tn1 a1 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.3159p pd=1.71u as=0.3888p ps=2.52u
M1249 gnd b1 tn1 Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0.3159p ps=1.71u
M1250 vdd b1 nor2_1p5_0/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1251 nor2_1p5_0/a_13_127# a1 tn1 vdd CMOSP w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1252 tn3 a3 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1253 gnd b3 tn3 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1254 vdd b3 nor2_1p5_2/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1255 nor2_1p5_2/a_13_127# a3 tn3 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1256 tn2 a2 gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.6318p pd=3.42u as=0 ps=0
M1257 gnd b2 tn2 Gnd CMOSN w=0.54u l=0.18u   ad=0 pd=0 as=0 ps=0
M1258 vdd b2 nor2_1p5_1/a_13_127# vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=2.5272p ps=6.66u
M1259 nor2_1p5_1/a_13_127# a2 tn2 vdd CMOSP w=2.16u l=0.18u   ad=0 pd=0 as=1.5552p ps=5.76u
M1260 tspc3_3_0/a_13_11# fi_c0.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1261 fi_c0.qb clk tspc3_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1262 fi_c0.qb fi_c0.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
M1263 tspc3_3_1/a_13_11# fi_a0.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1264 fi_a0.qb clk tspc3_3_1/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1265 fi_a0.qb fi_a0.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
M1266 c2 tn1 oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1267 oai21_3_0/x c1n c2 Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1268 c2 c1n oai21_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=2.43p pd=5.49u as=2.5272p ps=5.49u
M1269 gnd gn1 oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1270 oai21_3_0/a_13_103# tn1 vdd vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=3.1104p ps=10.08u
M1271 vdd gn1 c2 vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=2.43p ps=5.49u
M1272 tspc3_3_2/a_13_11# fi_b0.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1273 fi_b0.qb clk tspc3_3_2/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1274 fi_b0.qb fi_b0.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
M1275 s2 p2 c2 vdd CMOSP w=1.44u l=0.18u   ad=1.62p pd=4.05u as=1.0368p ps=4.32u
M1276 tgxor_2_0/a_36_11# c2 s2 Gnd CMOSN w=1.44u l=0.18u   ad=0.324p pd=1.89u as=0.81p ps=2.61u
M1277 gnd p2 tgxor_2_0/a_36_11# Gnd CMOSN w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.324p ps=1.89u
M1278 tgxor_2_0/a_36_119# c2 s2 vdd CMOSP w=2.88u l=0.18u   ad=0.648p pd=3.33u as=1.62p ps=4.05u
M1279 s2 pn2 c2 Gnd CMOSN w=0.72u l=0.18u   ad=0.81p pd=2.61u as=0.5184p ps=2.88u
M1280 vdd pn2 tgxor_2_0/a_36_119# vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=0.648p ps=3.33u
M1281 tspc3_3_3/a_13_11# fo_s0.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1282 fo_s0.qb clk tspc3_3_3/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1283 fo_s0.qb fo_s0.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
M1284 inv2p5_0/y s0 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1285 inv2p5_0/y s0 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1286 G32 tn3 oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1287 oai21_1_0/x gn2 G32 Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.4212p ps=1.89u
M1288 G32 gn2 oai21_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0.81p pd=2.61u as=0.8424p ps=2.61u
M1289 gnd gn3 oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1290 oai21_1_0/a_13_135# tn3 vdd vdd CMOSP w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1291 vdd gn3 G32 vdd CMOSP w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.81p ps=2.61u
M1292 aoi21_3_0/a_13_11# t2 gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1293 c3n c2 aoi21_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.215p pd=3.33u as=1.2636p ps=3.33u
M1294 vdd g2 aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=2.5272p ps=5.49u
M1295 aoi21_3_0/m c2 c3n vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1296 gnd g2 c3n Gnd CMOSN w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=1.215p ps=3.33u
M1297 c3n t2 aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=3.1104p ps=10.08u
M1298 inv2p5_1/y s1 gnd Gnd CMOSN w=0.9u l=0.18u   ad=0.729p pd=3.42u as=0 ps=0
M1299 inv2p5_1/y s1 vdd vdd CMOSP w=1.8u l=0.18u   ad=1.458p pd=5.22u as=0 ps=0
M1300 tspc3_3_5/a_13_11# fi_b1.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1301 fi_b1.qb clk tspc3_3_5/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1302 fi_b1.qb fi_b1.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
M1303 tspc3_3_4/a_13_11# fi_a1.y gnd Gnd CMOSN w=2.16u l=0.18u   ad=2.5272p pd=6.66u as=0 ps=0
M1304 fi_a1.qb clk tspc3_3_4/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=0 ps=0
M1305 fi_a1.qb fi_a1.y vdd vdd CMOSP w=2.16u l=0.18u   ad=2.3328p pd=6.48u as=0 ps=0
C0 d_b1 vdd 0.053f
C1 clk fi_a1.y 0.10152f
C2 fo_s3.xn tspc2_3_12/a_13_11# 0.00767f
C3 gnd tspc2_3_11/a_13_11# 0
C4 tspc3_3_2/a_13_11# fi_b0.y 0
C5 gnd tspc3_3_3/a_13_11# 0
C6 clk tspc1_2_3/a_13_119# 0
C7 fo_s2.xn tspc2_3_9/a_13_11# 0
C8 fi_a1.y tspc3_3_4/a_13_11# 0
C9 gn1 nand2_1_2/a_13_11# 0
C10 c3n tn3 0.16836f
C11 fi_a1.y fi_a1.qb 0.02301f
C12 d_a3 fi_a3.xn 0.08617f
C13 vdd d_c0 0.053f
C14 oai21_1_0/x gn2 0.00741f
C15 gnd G32 0.01125f
C16 nor2_1_0/a_13_135# tn0 0
C17 fo_s3.qb tspc3_3_12/a_13_11# 0
C18 fo_s2.qb tspc3_3_9/a_13_11# 0
C19 tspc1_2_2/a_13_119# clk 0.0068f
C20 t0 c0 0.10864f
C21 d_c0 fi_c0.xn 0.08617f
C22 tspc2_3_5/a_13_11# fi_b1.y 0
C23 gnd fi_b3.qb 0.00801f
C24 gnd fo_s2.qb 0.01066f
C25 gnd a1 0.02336f
C26 gnd fi_a2.xn 0.00812f
C27 vdd d_a0 0.053f
C28 clk fi_a1.qb 0.12638f
C29 gnd pn3 0.01542f
C30 gn1 tn2 0.10056f
C31 s2 fo_s2.xn 0.08929f
C32 fi_a1.qb tspc3_3_4/a_13_11# 0
C33 aoi21_2_0/m c4n 0.0089f
C34 clk fo_c4.qb 0.12243f
C35 vdd pn1 0.19071f
C36 gn1 c1n 0.04974f
C37 fi_b2.qb gnd 0.00801f
C38 fi_c0.xn d_a0 0.00203f
C39 a0 nand2_1_0/a_13_11# 0
C40 G32 gn2 0.1169f
C41 tgxor_1_0/a_36_135# s0 0
C42 fi_a3.y fi_a3.qb 0.02301f
C43 c2 G32 0.0126f
C44 nand2_1_5/a_13_11# pn2 0
C45 clk fo_c4.y 0.10202f
C46 tn1 vdd 0.23774f
C47 vdd fi_b3.y 0.10927f
C48 b0 nor2_1_0/a_13_135# 0.00508f
C49 tgxor_2_0/a_36_11# s2 0
C50 vdd tn3 0.38557f
C51 vdd oai21_3_0/a_13_103# 0
C52 fo_c4.qb q_c4 0.19061f
C53 clk c4 0.0048f
C54 b2 tn2 0.10762f
C55 gnd a3 0.02336f
C56 gnd fi_b0.qb 0.0081f
C57 gnd gn0 0.01476f
C58 fi_b1.qb fi_b1.y 0.02301f
C59 tn1 b1 0.01333f
C60 c3n p3 0.30252f
C61 tn1 nor2_1p5_0/a_13_127# 0
C62 p2 tn2 0.10689f
C63 fo_s1.xn s1 0.08929f
C64 p1 t1 0.03418f
C65 d_b0 fi_b0.xn 0.13468f
C66 tspc3_3_7/a_13_11# gnd 0
C67 tspc2_3_4/a_13_11# gnd 0
C68 fo_c4.y fo_c4.qb 0.02301f
C69 fi_b1.xn a1 0.02933f
C70 d_b3 clk 0.00439f
C71 vdd q_s2 0.01638f
C72 d_b0 vdd 0.06525f
C73 tspc2_3_6/a_13_11# gnd 0
C74 clk s3 0.02081f
C75 gnd fi_b2.xn 0.00813f
C76 fo_c4.xn tspc2_3_13/a_13_11# 0.00766f
C77 fo_s0.xn tspc1_2_3/a_13_119# 0
C78 vdd fo_s3.xn 0.14616f
C79 gn0 p0 0.04984f
C80 fi_b2.xn d_b2 0.08595f
C81 majm_3_0/a_13_103# c1n 0
C82 gn1 pn1 0.20654f
C83 fo_s2.qb fo_s2.y 0.02301f
C84 s0 c0 0.16516f
C85 tspc1_2_9/a_13_119# fo_s2.xn 0
C86 gnd nand2_1_7/a_13_11# 0
C87 fo_s0.xn clk 0.11846f
C88 c2 aoi21_2_0/m 0.03445f
C89 vdd q_s1 0.0271f
C90 vdd p3 0.10419f
C91 c3n pn3 0.17125f
C92 gnd fi_b2.y 0.01564f
C93 T32 gn3 0.06519f
C94 tn1 gn1 0.07858f
C95 nor2_1_1/a_13_135# p0 0
C96 c4 s3 0.05757f
C97 gnd fi_b0.y 0.01564f
C98 gnd inv2p5_3/y 0
C99 gnd fo_s1.qb 0.01072f
C100 vdd nor2_1p5_2/a_13_127# 0
C101 nor2_1_4/a_13_135# T32 0
C102 gnd fi_a2.y 0.01326f
C103 clk tn2 0.03023f
C104 gnd nand2_1_0/a_13_11# 0
C105 vdd G32 0.10336f
C106 tgxor_1_0/a_36_135# pn0 0
C107 clk c1n 0.05372f
C108 fi_a1.xn tspc1_2_4/a_13_119# 0
C109 b0 c1n 0.01597f
C110 p2 tn3 0.0936f
C111 gnd a2 0.02336f
C112 gnd fi_a3.xn 0.00812f
C113 a0 fi_a0.qb 0.10628f
C114 vdd fi_b3.qb 0.06105f
C115 d_b1 clk 0.00439f
C116 vdd fo_s2.qb 0.06105f
C117 p1 nor2_1_2/a_13_135# 0
C118 vdd a1 0.17731f
C119 vdd fi_a2.xn 0.14616f
C120 vdd tspc1_2_12/a_13_119# 0
C121 a2 d_b2 0.00439f
C122 vdd pn3 0.15887f
C123 d_b1 fi_a1.qb 0.00142f
C124 tspc3_3_1/a_13_11# fi_a0.y 0
C125 fi_b2.qb vdd 0.06105f
C126 b0 majm_3_0/kn 0.01743f
C127 inv2p5_2/y gnd 0
C128 tspc2_3_6/a_13_11# fo_s1.y 0
C129 fo_s3.qb fo_s3.y 0.02301f
C130 vdd nor2_1_5/a_13_135# 0
C131 gnd tspc2_3_8/a_13_11# 0
C132 gnd tspc2_3_10/a_13_11# 0
C133 g2 t2 0.10731f
C134 gn2 a2 0.11922f
C135 vdd a3 0.17731f
C136 vdd fi_b0.qb 0.06105f
C137 vdd gn0 0.27475f
C138 vdd aoi21_2_0/m 0.05889f
C139 pn2 tn3 0.00592f
C140 pn0 c0 0.3164f
C141 gnd t1 0.02361f
C142 gnd fi_b1.y 0.01564f
C143 gnd tspc3_3_1/a_13_11# 0
C144 tspc2_3_13/a_13_11# fo_c4.y 0.00763f
C145 t0 pn0 0.12018f
C146 gnd inv2p5_1/y 0
C147 vdd nor2_1_1/a_13_135# 0
C148 fi_a0.qb fi_a0.y 0.02301f
C149 fi_c0.qb fi_c0.y 0.02301f
C150 a0 c0 0.05024f
C151 vdd fi_b2.xn 0.14616f
C152 tn1 clk 0.00419f
C153 clk fi_b3.y 0.11081f
C154 gnd fo_s3.qb 0.01547f
C155 gn1 a1 0.16545f
C156 s1 p1 0.08541f
C157 fo_s1.y fo_s1.qb 0.02301f
C158 fi_c0.qb c0 0.19739f
C159 gnd nand2_1_4/a_13_11# 0
C160 pn1 tgxor_1_1/a_36_11# 0.00252f
C161 clk q_s2 0.06469f
C162 d_b0 clk 0.25761f
C163 gnd q_s3 0.00936f
C164 g2 gn3 0.005f
C165 vdd tgxor_2_0/a_36_119# 0
C166 fi_b1.xn fi_b1.y 0.00861f
C167 vdd tspc1_2_7/a_13_119# 0
C168 gnd fi_a0.qb 0.00801f
C169 vdd fi_b2.y 0.10927f
C170 g3 gn3 0.20874f
C171 fi_b0.xn fi_b0.y 0.00861f
C172 clk fo_s3.xn 0.11837f
C173 nand2_1_6/a_13_11# gn3 0
C174 vdd fi_b0.y 0.10927f
C175 fi_a3.y gnd 0.01326f
C176 vdd inv2p5_3/y 0.04518f
C177 vdd fo_s1.qb 0.06105f
C178 vdd fi_a2.y 0.10927f
C179 fi_a0.xn c0 0.02933f
C180 fi_b2.qb b2 0.10628f
C181 vdd tgxor_3_0/a_36_103# 0
C182 fi_a0.y c0 0.02102f
C183 tgxor_1_0/a_36_11# s0 0
C184 nor2_1_2/a_13_135# g1 0
C185 clk q_s1 0.08228f
C186 gn2 nand2_1_4/a_13_11# 0
C187 gnd tspc2_3_7/a_13_11# 0
C188 t0 nand2_1_1/a_13_11# 0
C189 vdd a2 0.17731f
C190 gnd tspc2_3_9/a_13_11# 0
C191 vdd fi_a3.xn 0.14616f
C192 gnd fi_c0.y 0.01326f
C193 gnd tspc2_3_2/a_13_11# 0
C194 b3 tn3 0.01333f
C195 fo_s3.xn c4 0.00203f
C196 fi_a1.xn gnd 0.00812f
C197 fo_s0.qb fo_s0.y 0.02301f
C198 s0 pn0 0.08335f
C199 gnd oai21_3_0/x 0
C200 fo_s0.xn tspc2_3_3/a_13_11# 0.00766f
C201 c1n majm_3_0/kn 0
C202 fi_a2.qb gnd 0.00781f
C203 c4n T32 0.01449f
C204 gnd c0 0.05821f
C205 fo_s1.xn gnd 0.01326f
C206 fi_a3.y tspc3_3_10/a_13_11# 0
C207 inv2p5_2/y vdd 0.04518f
C208 gn0 tn0 0.05045f
C209 fo_s3.xn s3 0.08662f
C210 t0 gnd 0.02203f
C211 gnd fo_s2.xn 0.01326f
C212 fi_a2.qb d_b2 0.00142f
C213 clk fo_s2.qb 0.12822f
C214 clk fi_b3.qb 0.13012f
C215 gnd s2 0.0138f
C216 clk a1 0.00439f
C217 clk fi_a2.xn 0.12248f
C218 gnd T32 0.02758f
C219 c1n pn1 0.26302f
C220 clk tspc1_2_12/a_13_119# 0
C221 g0 gnd 0.01387f
C222 tn3 tn2 0.00409f
C223 gnd tgxor_2_0/a_36_11# 0
C224 vdd t1 0.15661f
C225 tspc3_3_6/a_13_11# fo_s1.qb 0
C226 fi_a1.qb a1 0.19792f
C227 vdd fi_b1.y 0.10927f
C228 gnd d_a2 0.01749f
C229 gnd t2 0.03167f
C230 s3 p3 0.08017f
C231 tn1 c1n 0.06662f
C232 tspc2_3_4/a_13_11# fi_a1.y 0.00763f
C233 fi_b2.qb clk 0.13012f
C234 d_c0 d_a0 0.00142f
C235 vdd inv2p5_1/y 0.04518f
C236 p0 c0 0.20264f
C237 c1n oai21_3_0/a_13_103# 0.00516f
C238 c2 oai21_3_0/x 0.00892f
C239 tspc3_3_12/a_13_11# fo_s3.y 0.00263f
C240 gnd tgxor_3_0/a_36_11# 0
C241 vdd fo_s3.qb 0.06105f
C242 clk fi_b0.qb 0.13013f
C243 gnd s1 0.01379f
C244 b0 gn0 0.12066f
C245 b0 fi_b0.qb 0.11026f
C246 vdd tspc1_2_10/a_13_119# 0
C247 b3 nor2_1p5_2/a_13_127# 0
C248 tspc2_3_9/a_13_11# fo_s2.y 0
C249 gnd fi_b3.xn 0.00813f
C250 c4n gn3 0.07543f
C251 g0 p0 0.01373f
C252 fi_a1.xn d_a1 0.08617f
C253 T32 gn2 0.00409f
C254 c2 s2 0.1647f
C255 vdd q_s3 0.0111f
C256 c2 T32 0.0046f
C257 vdd tgxor_1_0/a_36_135# 0
C258 vdd fi_a0.qb 0.06105f
C259 clk fi_b2.xn 0.11492f
C260 c4n t3 0.06141f
C261 c2 t2 0.00429f
C262 tgxor_2_0/a_36_119# pn2 0.0101f
C263 gnd tspc3_3_12/a_13_11# 0
C264 fi_a3.y vdd 0.10927f
C265 d_b0 d_c0 0.00911f
C266 gnd gn3 0.02229f
C267 fi_b3.qb b3 0.10628f
C268 pn3 s3 0.13396f
C269 fi_a3.qb gnd 0.00781f
C270 fo_s2.xn fo_s2.y 0.00861f
C271 inv2p5_0/y s0 0.10373f
C272 gnd s0 0.01706f
C273 majm_3_0/kp c0 0.00234f
C274 fo_s1.xn fo_s1.y 0.00861f
C275 nand2_1_2/a_13_11# a1 0.00254f
C276 T32 c3n 0.01443f
C277 d_b3 a3 0.00439f
C278 clk tspc1_2_7/a_13_119# 0
C279 gnd t3 0.02677f
C280 clk fi_b2.y 0.11081f
C281 fi_b0.xn tspc2_3_2/a_13_11# 0.00263f
C282 vdd fi_c0.y 0.10927f
C283 c3n t2 0.01127f
C284 gnd tspc2_3_5/a_13_11# 0
C285 clk fi_b0.y 0.11077f
C286 clk fo_s1.qb 0.12822f
C287 vdd nor2_1_2/a_13_135# 0
C288 clk fi_a2.y 0.10152f
C289 vdd fi_a1.xn 0.14616f
C290 fi_b0.xn c0 0.02922f
C291 gn2 gn3 0.08863f
C292 vdd nor2_1p5_1/a_13_127# 0
C293 fo_s1.xn tspc1_2_6/a_13_119# 0
C294 fi_a2.qb vdd 0.06105f
C295 fo_s0.qb gnd 0.00792f
C296 fi_c0.xn fi_c0.y 0.05404f
C297 vdd c0 0.1709f
C298 c2 gn3 0.06195f
C299 fo_s1.xn vdd 0.14616f
C300 s0 p0 0.21964f
C301 fi_b3.y tspc3_3_11/a_13_11# 0
C302 p1 g1 0.09258f
C303 fi_a3.qb tspc3_3_10/a_13_11# 0
C304 vdd t0 0.15661f
C305 vdd fo_s2.xn 0.14616f
C306 clk fi_a3.xn 0.11847f
C307 gnd d_a3 0.01749f
C308 gnd g2 0.02466f
C309 vdd tspc1_2_13/a_13_119# 0
C310 fo_c4.xn q_s3 0.02922f
C311 vdd s2 0.15943f
C312 c2 t3 0.00449f
C313 gnd g3 0.01387f
C314 pn1 nand2_1_3/a_13_11# 0
C315 gnd fi_b1.qb 0.00801f
C316 oai21_1_0/x tn3 0.02216f
C317 vdd T32 0.10229f
C318 nand2_1_1/a_13_11# pn0 0
C319 gnd fo_s0.y 0.01312f
C320 d_b1 a1 0.00439f
C321 vdd g0 0.1649f
C322 gnd nand2_1_6/a_13_11# 0
C323 tspc2_3_5/a_13_11# fi_b1.xn 0.00515f
C324 oai21_1_0/a_13_135# gn2 0
C325 gnd p1 0.02315f
C326 s1 tgxor_1_1/a_36_135# 0
C327 vdd d_a2 0.053f
C328 gnd tgxor_1_0/a_36_11# 0
C329 c3n gn3 0.01669f
C330 vdd t2 0.1766f
C331 fo_s0.qb p0 0.02933f
C332 tspc3_3_2/a_13_11# gnd 0
C333 p3 tn3 0.10836f
C334 inv2p5_3/y s3 0.10373f
C335 tspc2_3_11/a_13_11# fi_b3.y 0
C336 nor2_1p5_2/a_13_127# tn3 0
C337 tspc1_2_11/a_13_119# fi_b3.xn 0
C338 gn1 oai21_3_0/x 0.00347f
C339 tgxor_3_0/a_36_103# s3 0
C340 vdd s1 0.18042f
C341 gnd pn0 0.0065f
C342 tspc1_2_0/a_13_119# vdd 0
C343 g2 gn2 0.26399f
C344 clk t1 0.00429f
C345 vdd fi_b3.xn 0.14616f
C346 p0 fo_s0.y 0.02922f
C347 clk fi_b1.y 0.11081f
C348 c2 g2 0.00419f
C349 G32 tn3 0.09036f
C350 c2 g3 0.0753f
C351 tgxor_1_0/a_36_11# p0 0
C352 a0 gnd 0.01708f
C353 tspc1_2_0/a_13_119# fi_c0.xn 0
C354 fi_b2.qb tspc3_3_8/a_13_11# 0
C355 fi_b3.y fi_b3.qb 0.02301f
C356 clk fo_s3.qb 0.12197f
C357 tn1 a1 0.10525f
C358 b2 nor2_1p5_1/a_13_127# 0
C359 fi_c0.y tspc3_3_0/a_13_11# 0
C360 vdd gn3 0.37558f
C361 vdd tspc1_2_9/a_13_119# 0
C362 vdd tspc1_2_8/a_13_119# 0
C363 clk tspc1_2_10/a_13_119# 0
C364 fi_a3.qb vdd 0.06105f
C365 gnd fi_c0.qb 0.00781f
C366 fi_a0.xn fi_a0.y 0.00861f
C367 p0 pn0 0.05933f
C368 fo_c4.xn tspc1_2_13/a_13_119# 0
C369 vdd s0 0.18042f
C370 g2 c3n 0.10498f
C371 vdd nor2_1_4/a_13_135# 0
C372 q_s2 fo_s2.qb 0.14814f
C373 vdd t3 0.15661f
C374 clk fi_a0.qb 0.13012f
C375 oai21_1_0/x G32 0.01882f
C376 tspc3_3_11/a_13_11# fi_b3.qb 0
C377 p2 s2 0.09683f
C378 tspc3_3_13/a_13_11# gnd 0
C379 fi_a3.y clk 0.10152f
C380 fi_b3.y a3 0.02102f
C381 a3 tn3 0.10525f
C382 fo_c4.qb q_s3 0.03191f
C383 c4 fo_s3.qb 0.02091f
C384 q_s3 q_c4 0.05158f
C385 tn0 c0 0.06727f
C386 oai21_1_0/a_13_135# vdd 0
C387 tspc1_2_12/a_13_119# fo_s3.xn 0
C388 tgxor_2_0/a_36_11# p2 0.00505f
C389 a2 tn2 0.10525f
C390 gnd fi_a0.xn 0.00813f
C391 fi_a1.xn fi_a1.y 0.05404f
C392 gnd fo_s3.y 0.00823f
C393 gnd fi_a0.y 0.01564f
C394 p2 t2 0.03418f
C395 gnd nand2_1_1/a_13_11# 0
C396 fo_s0.qb vdd 0.06105f
C397 t0 tn0 0.15512f
C398 fo_c4.y q_s3 0.02922f
C399 gnd c4n 0.01005f
C400 c4 q_s3 0.05741f
C401 tgxor_1_1/a_36_135# p1 0.00505f
C402 gnd g1 0.01387f
C403 g0 tn0 0.06567f
C404 vdd tspc1_2_4/a_13_119# 0
C405 vdd d_a3 0.053f
C406 clk fi_c0.y 0.10152f
C407 vdd g2 0.18218f
C408 pn3 p3 0.07219f
C409 tspc3_3_8/a_13_11# fi_b2.y 0
C410 vdd g3 0.1649f
C411 gnd tspc3_3_9/a_13_11# 0
C412 vdd fi_b1.qb 0.06105f
C413 fi_a1.xn clk 0.11847f
C414 vdd fo_s0.y 0.10927f
C415 aoi21_3_0/a_13_11# t2 0.00263f
C416 s2 pn2 0.08501f
C417 fi_a2.qb clk 0.12638f
C418 inv2p5_0/y gnd 0
C419 vdd p1 0.16421f
C420 fi_b1.qb b1 0.10628f
C421 tspc2_3_12/a_13_11# fo_s3.y 0.00511f
C422 fo_s1.xn clk 0.10677f
C423 b0 c0 0.06077f
C424 a0 majm_3_0/kp 0.01845f
C425 nor2_1_5/a_13_135# p3 0
C426 clk fo_s2.xn 0.10677f
C427 t2 pn2 0.11922f
C428 gnd d_b2 0.01541f
C429 clk tspc1_2_13/a_13_119# 0
C430 p2 gn3 0.01249f
C431 c1n t1 0.05908f
C432 fo_s0.qb q_s0 0.10632f
C433 c2 c4n 0.12531f
C434 c2 g1 0.01249f
C435 vdd pn0 0.17756f
C436 clk d_a2 0.04201f
C437 clk t2 0.04355f
C438 gnd p0 0.03227f
C439 gnd tspc2_3_12/a_13_11# 0
C440 gnd gn2 0.01516f
C441 aoi21_2_0/m G32 0.00899f
C442 vdd a0 0.27219f
C443 gnd fi_b1.xn 0.00813f
C444 c2 gnd 0.01158f
C445 gnd tspc3_3_10/a_13_11# 0
C446 c4n c3n 0.21243f
C447 fi_b3.qb a3 0.02933f
C448 tspc1_2_0/a_13_119# clk 0
C449 vdd fi_c0.qb 0.06105f
C450 clk fi_b3.xn 0.11492f
C451 gn1 p1 0.04191f
C452 gnd d_a1 0.01749f
C453 fo_s2.y tspc3_3_9/a_13_11# 0.00768f
C454 gnd majm_3_0/a_13_11# 0
C455 fo_s1.qb q_s1 0.11181f
C456 gnd fo_s2.y 0.00806f
C457 g2 p2 0.09191f
C458 pn1 t1 0.11922f
C459 gnd c3n 0.00399f
C460 clk tspc1_2_9/a_13_119# 0.01017f
C461 tgxor_3_0/a_36_103# p3 0
C462 c2 gn2 0.03794f
C463 t2 nand2_1_5/a_13_11# 0.00254f
C464 clk tspc1_2_8/a_13_119# 0.00344f
C465 fi_a3.qb clk 0.12638f
C466 s1 tgxor_1_1/a_36_11# 0
C467 tspc2_3_0/a_13_11# fi_c0.y 0.00763f
C468 vdd fi_a0.xn 0.14616f
C469 tn1 t1 0.21214f
C470 vdd fo_s3.y 0.10927f
C471 vdd fi_a0.y 0.10927f
C472 fo_s1.y gnd 0.00806f
C473 vdd c4n 0.12242f
C474 nor2_1p5_1/a_13_127# tn2 0
C475 vdd g1 0.17488f
C476 nand2_1_7/a_13_11# pn3 0
C477 d_b3 fi_b3.xn 0.08595f
C478 c1n oai21_3_0/x 0.00336f
C479 tgxor_3_0/a_36_11# s3 0
C480 fi_a2.xn tspc1_2_7/a_13_119# 0
C481 c3n gn2 0.00429f
C482 fi_b0.xn gnd 0.00812f
C483 c1n c0 0.11094f
C484 c2 c3n 0.11971f
C485 fo_s0.qb clk 0.12638f
C486 fi_a2.y fi_a2.xn 0.05404f
C487 fi_b2.qb fi_b2.y 0.02301f
C488 inv2p5_0/y vdd 0.04518f
C489 T32 tn2 0.08882f
C490 gnd b1 0.00401f
C491 fi_a3.qb d_b3 0.00142f
C492 aoi21_3_0/m t2 0.00634f
C493 clk tspc1_2_4/a_13_119# 0
C494 vdd d_b2 0.053f
C495 fi_c0.xn gnd 0.00812f
C496 clk d_a3 0.00439f
C497 t2 tn2 0.22228f
C498 clk g2 0.00382f
C499 nand2_1_3/a_13_11# t1 0.00254f
C500 tspc3_3_5/a_13_11# fi_b1.y 0
C501 d_a0 fi_c0.y 0.00203f
C502 g2 nor2_1_3/a_13_135# 0
C503 majm_3_0/kn c0 0.003f
C504 clk fi_b1.qb 0.13012f
C505 gn3 b3 0.1227f
C506 fi_b0.qb fi_b0.y 0.02301f
C507 clk fo_s0.y 0.10152f
C508 majm_3_0/a_13_103# a0 0.01515f
C509 fi_c0.qb tspc3_3_0/a_13_11# 0
C510 a0 tn0 0.10836f
C511 clk p1 0
C512 fi_b2.qb a2 0.02933f
C513 nand2_1_0/a_13_11# gn0 0
C514 vdd p0 0.17925f
C515 fi_b2.y fi_b2.xn 0.00861f
C516 tspc3_3_7/a_13_11# fi_a2.y 0
C517 d_a0 c0 0.05741f
C518 vdd gn2 0.39167f
C519 gn1 g1 0.10517f
C520 vdd fi_b1.xn 0.14616f
C521 c1n s1 0.16474f
C522 c2 vdd 0.24263f
C523 q_s0 gnd 0
C524 fo_s0.xn s0 0.08617f
C525 tn1 oai21_3_0/x 0.02558f
C526 gn1 gnd 0.03286f
C527 gn3 tn2 0.0125f
C528 a1 fi_b1.y 0.02102f
C529 tspc3_3_6/a_13_11# gnd 0
C530 vdd d_a1 0.053f
C531 a0 clk 0.28447f
C532 tspc1_2_1/a_13_119# fi_a0.xn 0
C533 a2 fi_b2.xn 0.02933f
C534 a0 b0 0.36546f
C535 nor2_1_4/a_13_135# tn2 0.00172f
C536 gnd fo_c4.xn 0.00789f
C537 vdd fo_s2.y 0.10927f
C538 vdd c3n 0.08953f
C539 aoi21_2_0/a_13_11# T32 0.00172f
C540 d_b0 c0 0.02922f
C541 T32 tn3 0.152f
C542 gnd b2 0.00401f
C543 q_s0 p0 0.02635f
C544 clk fi_c0.qb 0.12638f
C545 gnd p2 0.0242f
C546 vdd majm_3_0/kp 0.023f
C547 fo_s1.y vdd 0.10927f
C548 gnd tspc3_3_0/a_13_11# 0
C549 fi_b2.y a2 0.02102f
C550 s1 pn1 0.09834f
C551 vdd tgxor_1_1/a_36_135# 0
C552 gn1 c2 0.02042f
C553 fo_s0.xn fo_s0.y 0.05404f
C554 tspc2_3_8/a_13_11# fi_b2.xn 0.00515f
C555 gnd tn0 0.03737f
C556 tspc1_2_5/a_13_119# fi_b1.xn 0
C557 gnd aoi21_3_0/a_13_11# 0
C558 fi_b0.xn vdd 0.14616f
C559 g2 aoi21_3_0/m 0.00512f
C560 vdd tspc1_2_11/a_13_119# 0
C561 clk fi_a0.xn 0.11492f
C562 fi_b3.y fi_b3.xn 0.00861f
C563 clk fo_s3.y 0.10597f
C564 vdd tspc1_2_6/a_13_119# 0
C565 g2 tn2 0.0902f
C566 clk fi_a0.y 0.11081f
C567 gn2 b2 0.28069f
C568 tspc3_3_13/a_13_11# fo_c4.qb 0
C569 p2 gn2 0.05815f
C570 gnd fi_a1.y 0.01326f
C571 clk c4n 0.02569f
C572 vdd b1 0.21773f
C573 clk g1 0.00439f
C574 vdd nor2_1p5_0/a_13_127# 0
C575 c2 p2 0.18359f
C576 gnd pn2 0.00676f
C577 tspc2_3_8/a_13_11# fi_b2.y 0
C578 tspc3_3_13/a_13_11# fo_c4.y 0
C579 vdd fi_c0.xn 0.14616f
C580 b1 nor2_1p5_0/a_13_127# 0
C581 fi_a2.xn tspc2_3_7/a_13_11# 0.00766f
C582 gn3 tn3 0.12705f
C583 c1n p1 0.31922f
C584 tn0 p0 0.10836f
C585 clk gnd 0.05702f
C586 c4 fo_s3.y 0.00203f
C587 b0 gnd 0.02437f
C588 gnd tspc3_3_4/a_13_11# 0
C589 t3 tn3 0.16346f
C590 fo_s1.y tspc3_3_6/a_13_11# 0.00768f
C591 T32 G32 0.05767f
C592 gnd fi_a1.qb 0.00781f
C593 c4n c4 0.16061f
C594 clk d_b2 0.05767f
C595 gnd fo_c4.qb 0.00767f
C596 gnd q_c4 0.0045f
C597 gn2 pn2 0.21148f
C598 tspc2_3_10/a_13_11# fi_a3.xn 0.00766f
C599 vdd q_s0 0.023f
C600 c2 pn2 0.31324f
C601 oai21_1_0/x gn3 0.00979f
C602 gn1 vdd 0.33749f
C603 gnd fo_c4.y 0.0106f
C604 a0 c1n 0.10538f
C605 gnd tgxor_1_1/a_36_11# 0
C606 c4n s3 0.00409f
C607 gnd c4 0.02162f
C608 tspc2_3_11/a_13_11# fi_b3.xn 0.00515f
C609 clk p0 0.00987f
C610 gn1 b1 0.1227f
C611 fi_a2.xn d_a2 0.08617f
C612 fi_b0.qb c0 0.02933f
C613 gn0 c0 0.10995f
C614 aoi21_3_0/a_13_11# c3n 0
C615 tspc2_3_4/a_13_11# fi_a1.xn 0.00766f
C616 clk fi_b1.xn 0.11492f
C617 gn3 p3 0.04245f
C618 tspc1_2_5/a_13_119# vdd 0
C619 vdd fo_c4.xn 0.14616f
C620 fi_a2.qb tspc3_3_7/a_13_11# 0
C621 tspc2_3_3/a_13_11# fo_s0.y 0.00763f
C622 pn1 p1 0.09671f
C623 d_b3 gnd 0.01541f
C624 gnd nand2_1_5/a_13_11# 0
C625 vdd b2 0.21384f
C626 tspc1_2_10/a_13_119# fi_a3.xn 0
C627 gnd s3 0.02092f
C628 a0 majm_3_0/kn 0.00393f
C629 nand2_1_4/a_13_11# a2 0.00254f
C630 vdd p2 0.16174f
C631 tspc2_3_6/a_13_11# fo_s1.xn 0
C632 tn1 p1 0.10689f
C633 pn3 tgxor_3_0/a_36_11# 0
C634 g0 gn0 0.12331f
C635 t3 p3 0.02635f
C636 aoi21_2_0/m T32 0.0102f
C637 gnd b3 0.00401f
C638 G32 gn3 0.078f
C639 clk fo_s2.y 0.11169f
C640 gnd nand2_1_2/a_13_11# 0
C641 b0 majm_3_0/a_13_11# 0.00757f
C642 vdd tspc1_2_1/a_13_119# 0
C643 g0 nor2_1_1/a_13_135# 0.00508f
C644 fi_a2.y tspc2_3_7/a_13_11# 0.00763f
C645 fi_a3.y fi_a3.xn 0.05404f
C646 tspc2_3_2/a_13_11# fi_b0.y 0
C647 fo_s0.xn gnd 0.00798f
C648 vdd tn0 0.23281f
C649 majm_3_0/a_13_103# vdd 0
C650 tspc2_3_1/a_13_11# fi_a0.xn 0.00515f
C651 tspc2_3_1/a_13_11# fi_a0.y 0
C652 b0 majm_3_0/kp 0.00357f
C653 d_a0 fi_c0.qb 0.02122f
C654 pn3 gn3 0.19808f
C655 c1n g1 0.02635f
C656 fo_s1.y clk 0.11169f
C657 fi_b3.xn a3 0.02933f
C658 fi_b0.y c0 0.02102f
C659 vdd fi_a1.y 0.10927f
C660 fi_a2.qb fi_a2.y 0.02301f
C661 oai21_1_0/a_13_135# G32 0
C662 tgxor_2_0/a_36_119# s2 0
C663 gnd tspc2_3_0/a_13_11# 0
C664 fo_s0.qb tspc3_3_3/a_13_11# 0
C665 vdd tspc1_2_3/a_13_119# 0
C666 vdd pn2 0.14047f
C667 gnd tn2 0.03099f
C668 g3 p3 0.01373f
C669 fi_b1.qb tspc3_3_5/a_13_11# 0
C670 pn3 t3 0.1207f
C671 tspc1_2_2/a_13_119# fi_b0.xn 0
C672 gnd c1n 0.02402f
C673 fi_a3.y tspc2_3_10/a_13_11# 0.00763f
C674 fo_s0.xn p0 0.02922f
C675 fi_b0.xn clk 0.11108f
C676 tspc1_2_11/a_13_119# clk 0.00344f
C677 gn3 a3 0.12346f
C678 fi_a0.qb tspc3_3_1/a_13_11# 0
C679 d_b0 a0 0.02635f
C680 clk tspc1_2_6/a_13_119# 0.01017f
C681 fi_a2.qb a2 0.19792f
C682 tspc1_2_2/a_13_119# vdd 0
C683 fi_a3.qb a3 0.19792f
C684 gnd tspc2_3_1/a_13_11# 0
C685 vdd clk 3.79457f
C686 d_a0 fi_a0.xn 0.08595f
C687 tspc3_3_3/a_13_11# fo_s0.y 0
C688 d_b1 gnd 0.01541f
C689 vdd b0 0.27503f
C690 vdd nor2_1_3/a_13_135# 0
C691 fo_s3.qb q_s3 0.21538f
C692 vdd fi_a1.qb 0.06105f
C693 c3n s3 0.1537f
C694 clk fi_c0.xn 0.11847f
C695 d_c0 gnd 0.01828f
C696 vdd fo_c4.qb 0.06105f
C697 vdd q_c4 0.02029f
C698 gnd tspc2_3_13/a_13_11# 0
C699 fi_b2.xn tspc1_2_8/a_13_119# 0
C700 gnd majm_3_0/kn 0
C701 gn2 tn2 0.31633f
C702 c2 aoi21_3_0/m 0.03564f
C703 c2 tn2 0.00419f
C704 fi_b1.qb a1 0.02933f
C705 vdd nor2_1_0/a_13_135# 0
C706 vdd fo_c4.y 0.10927f
C707 aoi21_2_0/a_13_11# c4n 0
C708 c2 c1n 0.14166f
C709 vdd c4 0.10867f
C710 gnd d_a0 0.01708f
C711 c4n tn3 0.03592f
C712 inv2p5_2/y s2 0.10153f
C713 gnd tspc3_3_8/a_13_11# 0
C714 d_b1 fi_b1.xn 0.08595f
C715 gnd pn1 0.00978f
C716 vdd d_b3 0.053f
C717 gnd tspc2_3_3/a_13_11# 0
C718 g3 nor2_1_5/a_13_135# 0.00508f
C719 aoi21_3_0/m c3n 0.00893f
C720 gnd aoi21_2_0/a_13_11# 0
C721 nand2_1_7/a_13_11# t3 0
C722 vdd s3 0.13844f
C723 gn1 clk 0.04805f
C724 fo_s3.xn fo_s3.y 0.05393f
C725 tn1 gnd 0.03311f
C726 gnd fi_b3.y 0.01564f
C727 gnd tn3 0.0399f
C728 nand2_1_6/a_13_11# a3 0.00254f
C729 c1n majm_3_0/a_13_11# 0
C730 vdd b3 0.21773f
C731 p2 pn2 0.07328f
C732 tspc1_2_5/a_13_119# clk 0.00344f
C733 tspc3_3_2/a_13_11# fi_b0.qb 0.0026f
C734 clk fo_c4.xn 0.11832f
C735 gnd q_s2 0.00319f
C736 c1n majm_3_0/kp 0.02265f
C737 fo_s0.xn vdd 0.14616f
C738 d_b0 gnd 0.01067f
C739 gnd tspc3_3_11/a_13_11# 0
C740 fi_a0.qb c0 0.02933f
C741 clk p2 0.10494f
C742 gn0 pn0 0.19808f
C743 gnd fo_s3.xn 0.00794f
C744 nor2_1_3/a_13_135# p2 0
C745 gn2 tn3 0.00419f
C746 vdd aoi21_3_0/m 0.01691f
C747 gnd oai21_1_0/x 0
C748 tn1 c2 0.08456f
C749 fo_c4.xn fo_c4.y 0.05393f
C750 c2 tn3 0.00848f
C751 clk tspc1_2_1/a_13_119# 0.00344f
C752 s1 inv2p5_1/y 0.10153f
C753 vdd tn2 0.33062f
C754 a0 gn0 0.17991f
C755 c2 oai21_3_0/a_13_103# 0
C756 c4 fo_c4.xn 0.0864f
C757 gnd nand2_1_3/a_13_11# 0
C758 gnd tspc3_3_5/a_13_11# 0
C759 gnd q_s1 0
C760 vdd c1n 0.18346f
C761 b0 tn0 0.01378f
C762 gnd p3 0.0231f
C763 c4n G32 0.10499f
C764 fi_c0.xn tspc2_3_0/a_13_11# 0.00766f
C765 fi_a1.y 0 1.44417f
C766 fi_b1.y 0 1.44697f
C767 inv2p5_1/y 0 0.60943f
C768 s1 0 2.45673f
C769 c3n 0 2.00055f
C770 aoi21_3_0/m 0 0.54926f ; **FLOATING
C771 G32 0 2.52355f
C772 oai21_1_0/x 0 0.60429f ; **FLOATING
C773 inv2p5_0/y 0 0.60943f
C774 fo_s0.qb 0 1.37085f
C775 s2 0 2.40647f
C776 fi_b0.qb 0 1.36487f
C777 c2 0 3.38947f
C778 gn1 0 4.61085f
C779 tn1 0 4.39628f
C780 oai21_3_0/x 0 0.49885f ; **FLOATING
C781 fi_a0.qb 0 1.3928f
C782 fi_c0.qb 0 1.36512f
C783 tn2 0 3.80696f
C784 tn3 0 5.67458f
C785 q_c4 0 1.26277f
C786 b3 0 2.16496f
C787 q_s3 0 2.40637f
C788 a3 0 5.42561f
C789 p3 0 1.75829f
C790 T32 0 2.07413f
C791 c4n 0 4.45258f
C792 aoi21_2_0/m 0 0.61145f ; **FLOATING
C793 pn3 0 2.12689f
C794 p1 0 2.14798f
C795 pn1 0 2.23315f
C796 p2 0 2.31108f
C797 gn3 0 6.77013f
C798 p0 0 4.31508f
C799 s0 0 2.42452f
C800 pn2 0 1.62763f
C801 q_s2 0 4.61619f
C802 c4 0 3.39601f
C803 tn0 0 2.72747f
C804 b2 0 2.17726f
C805 gn2 0 3.41194f
C806 t3 0 2.42707f
C807 t1 0 2.5244f
C808 a2 0 5.43334f
C809 fo_s2.y 0 1.46548f
C810 g3 0 1.00919f
C811 fo_c4.y 0 1.45899f
C812 a1 0 5.24177f
C813 q_s1 0 4.08656f
C814 fo_s1.qb 0 1.37133f
C815 fi_b2.y 0 1.45466f
C816 t2 0 3.5994f
C817 s3 0 3.03589f
C818 fo_s3.y 0 1.44052f
C819 fo_c4.xn 0 1.59757f
C820 pn0 0 1.91971f
C821 b1 0 2.23351f
C822 fi_b1.qb 0 1.39284f
C823 fi_a2.y 0 1.45306f
C824 g2 0 3.05561f
C825 fi_b3.y 0 1.4472f
C826 fo_s3.xn 0 1.61352f
C827 gn0 0 3.33033f
C828 fi_a1.qb 0 1.3718f
C829 g1 0 1.54464f
C830 fo_s1.xn 0 1.61701f
C831 fi_a3.y 0 1.4444f
C832 fi_b3.xn 0 1.60211f
C833 d_b3 0 3.2473f
C834 b0 0 3.05211f
C835 t0 0 2.32615f
C836 q_s0 0 2.14117f
C837 fi_b1.xn 0 1.60191f
C838 fi_a3.xn 0 1.6006f
C839 d_a3 0 1.46674f
C840 a0 0 3.50181f
C841 g0 0 1.35745f
C842 fi_a1.xn 0 1.6004f
C843 fo_s2.xn 0 1.6212f
C844 c0 0 4.23745f
C845 fi_b0.y 0 1.44756f
C846 fo_s0.y 0 1.43492f
C847 fi_b2.xn 0 1.60928f
C848 d_b2 0 2.94584f
C849 fi_a0.y 0 1.44721f
C850 fi_a2.xn 0 1.60653f
C851 d_a2 0 1.28241f
C852 fi_c0.y 0 1.44439f
C853 d_a1 0 1.46673f
C854 d_b1 0 3.2473f
C855 fo_s0.xn 0 1.59112f
C856 fo_s2.qb 0 1.36397f
C857 fo_c4.qb 0 1.36553f
C858 fi_b0.xn 0 1.59263f
C859 fi_b2.qb 0 1.40114f
C860 fo_s3.qb 0 1.35212f
C861 fi_a0.xn 0 1.60212f
C862 d_a0 0 3.05807f
C863 c1n 0 3.01085f
C864 majm_3_0/kn 0 0.50248f ; **FLOATING
C865 majm_3_0/kp 0 0.48897f ; **FLOATING
C866 fi_a2.qb 0 1.37977f
C867 fi_a3.qb 0 1.37176f
C868 fi_b3.qb 0 1.3928f
C869 inv2p5_3/y 0 0.60943f
C870 gnd 0 22.65149f
C871 fi_c0.xn 0 1.60059f
C872 clk 0 33.61081f
C873 d_c0 0 1.21841f
C874 vdd 0 0.2893p
C875 fo_s1.y 0 1.45742f
C876 inv2p5_2/y 0 0.60943f
.ends

.subckt SYSTEM_POST clk d_a0 d_a1 d_a2 d_a3 d_b0 d_b1 d_b2 d_b3 d_c0 q_s0 q_s1 q_s2 q_s3 q_c4 vdd
XL clk d_a0 d_a1 d_a2 d_a3 d_b0 d_b1 d_b2 d_b3 d_c0 q_s0 q_s1 q_s2 q_s3 q_c4 0 vdd LAY_system
.ends SYSTEM_POST
