* post-layout cla: MAGIC extraction of Part1-4-bit-CLA/MAGIC/blocks/cla.mag (every parasitic C) wrapped with the schematic port order
* NGSPICE file created from cla.ext - technology: scmos

.subckt LAY_cla c1n gn1 gn2 gn3 tn1 tn2 tn3 g2 t2 c2 c3n c4n c4 gnd vdd
M1000 c4 c4n gnd Gnd CMOSN w=0.54u l=0.18u   ad=0.4374p pd=2.7u as=0.3888p ps=2.52u
M1001 c4 c4n vdd vdd CMOSP w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=0.7776p ps=3.6u
M1002 T32 tn3 gnd Gnd CMOSN w=0.36u l=0.18u   ad=0.2106p pd=1.53u as=0.2592p ps=2.16u
M1003 gnd tn2 T32 Gnd CMOSN w=0.36u l=0.18u   ad=0.2916p pd=2.34u as=0.2106p ps=1.53u
M1004 vdd tn2 nor2_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=1.1664p pd=4.5u as=0.8424p ps=2.61u
M1005 nor2_1_0/a_13_135# tn3 T32 vdd CMOSP w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1006 aoi21_2_0/a_13_11# T32 gnd Gnd CMOSN w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1007 c4n c2 aoi21_2_0/a_13_11# Gnd CMOSN w=1.44u l=0.18u   ad=0.81p pd=2.61u as=0.8424p ps=2.61u
M1008 aoi21_2_0/m c2 c4n vdd CMOSP w=2.88u l=0.18u   ad=1.6848p pd=4.05u as=1.6848p ps=4.05u
M1009 gnd G32 c4n Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.81p ps=2.61u
M1010 c4n T32 aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=1.6848p pd=4.05u as=2.0736p ps=7.2u
M1011 vdd G32 aoi21_2_0/m vdd CMOSP w=2.88u l=0.18u   ad=2.3328p pd=7.38u as=1.6848p ps=4.05u
M1012 c2 tn1 oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1013 oai21_3_0/x c1n c2 Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.2636p ps=3.33u
M1014 c2 c1n oai21_3_0/a_13_103# vdd CMOSP w=4.32u l=0.18u   ad=2.43p pd=5.49u as=2.5272p ps=5.49u
M1015 gnd gn1 oai21_3_0/x Gnd CMOSN w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=1.2636p ps=3.33u
M1016 oai21_3_0/a_13_103# tn1 vdd vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=3.1104p ps=10.08u
M1017 vdd gn1 c2 vdd CMOSP w=2.16u l=0.18u   ad=1.7496p pd=5.94u as=2.43p ps=5.49u
M1018 G32 tn3 oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.5184p ps=2.88u
M1019 oai21_1_0/x gn2 G32 Gnd CMOSN w=0.72u l=0.18u   ad=0.4212p pd=1.89u as=0.4212p ps=1.89u
M1020 G32 gn2 oai21_1_0/a_13_135# vdd CMOSP w=1.44u l=0.18u   ad=0.81p pd=2.61u as=0.8424p ps=2.61u
M1021 gnd gn3 oai21_1_0/x Gnd CMOSN w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.4212p ps=1.89u
M1022 oai21_1_0/a_13_135# tn3 vdd vdd CMOSP w=1.44u l=0.18u   ad=0.8424p pd=2.61u as=1.0368p ps=4.32u
M1023 vdd gn3 G32 vdd CMOSP w=0.72u l=0.18u   ad=0.5832p pd=3.06u as=0.81p ps=2.61u
M1024 aoi21_3_0/a_13_11# t2 gnd Gnd CMOSN w=2.16u l=0.18u   ad=1.2636p pd=3.33u as=1.5552p ps=5.76u
M1025 c3n c2 aoi21_3_0/a_13_11# Gnd CMOSN w=2.16u l=0.18u   ad=1.215p pd=3.33u as=1.2636p ps=3.33u
M1026 vdd g2 aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=3.4992p pd=10.26u as=2.5272p ps=5.49u
M1027 aoi21_3_0/m c2 c3n vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=2.5272p ps=5.49u
M1028 gnd g2 c3n Gnd CMOSN w=1.08u l=0.18u   ad=0.8748p pd=3.78u as=1.215p ps=3.33u
M1029 c3n t2 aoi21_3_0/m vdd CMOSP w=4.32u l=0.18u   ad=2.5272p pd=5.49u as=3.1104p ps=10.08u
C0 T32 G32 0.00419f
C1 tn2 gn2 0.11256f
C2 oai21_3_0/x c2 0.00892f
C3 tn2 tn3 0.00132f
C4 tn2 G32 0.0125f
C5 c2 aoi21_3_0/m 0.02494f
C6 gnd aoi21_3_0/a_13_11# 0
C7 c3n aoi21_3_0/a_13_11# 0
C8 aoi21_2_0/a_13_11# c4n 0
C9 c2 gnd 0.0049f
C10 c2 c3n 0.18589f
C11 gnd oai21_1_0/x 0
C12 g2 vdd 0.02091f
C13 gn1 c2 0.0119f
C14 oai21_3_0/x gnd 0
C15 c1n vdd 0.0257f
C16 tn1 vdd 0.02104f
C17 c3n aoi21_3_0/m 0.0089f
C18 oai21_3_0/x gn1 0.0032f
C19 c3n gnd 0.00315f
C20 gn1 gnd 0.02348f
C21 T32 aoi21_2_0/m 0.0102f
C22 gn2 vdd 0.09645f
C23 gnd aoi21_2_0/a_13_11# 0
C24 tn2 T32 0.14142f
C25 c2 c1n 0.10487f
C26 tn3 vdd 0.17194f
C27 vdd G32 0.11657f
C28 c2 tn1 0.08468f
C29 vdd gn3 0.10082f
C30 g2 aoi21_3_0/m 0.00512f
C31 g2 gnd 0.01813f
C32 G32 c4n 0.10499f
C33 g2 c3n 0.16011f
C34 oai21_3_0/x c1n 0.00336f
C35 oai21_3_0/x tn1 0.02548f
C36 c1n gnd 0.00884f
C37 c2 gn2 0.04188f
C38 gn2 oai21_1_0/x 0.00658f
C39 c2 tn3 0.02974f
C40 tn1 gnd 0.00903f
C41 vdd oai21_3_0/a_13_103# 0
C42 tn3 oai21_1_0/x 0.02269f
C43 oai21_1_0/x G32 0.0089f
C44 gn1 tn1 0.02091f
C45 oai21_1_0/x gn3 0.01089f
C46 vdd aoi21_2_0/m 0.05889f
C47 oai21_1_0/a_13_135# gn2 0
C48 oai21_1_0/a_13_135# G32 0
C49 aoi21_2_0/m c4n 0.0089f
C50 T32 vdd 0.11749f
C51 gn2 gnd 0.00361f
C52 tn3 gnd 0.01731f
C53 gnd G32 0.00493f
C54 tn2 vdd 0.09752f
C55 c3n G32 0.00429f
C56 c2 oai21_3_0/a_13_103# 0
C57 gnd gn3 0.01032f
C58 T32 c4n 0.01449f
C59 gn1 gn3 0.0654f
C60 tn2 c4n 0.01443f
C61 T32 nor2_1_0/a_13_135# 0.00512f
C62 vdd t2 0.01999f
C63 tn2 nor2_1_0/a_13_135# 0.00507f
C64 c2 aoi21_2_0/m 0.03445f
C65 T32 c2 0.01885f
C66 tn2 c2 0.0045f
C67 vdd c4 0.06748f
C68 aoi21_3_0/a_13_11# t2 0
C69 c4n c4 0.1736f
C70 c1n gn2 0.04948f
C71 c1n tn3 0.03778f
C72 T32 gnd 0.02184f
C73 T32 c3n 0.00429f
C74 tn1 gn3 0.0174f
C75 tn2 gnd 0.00977f
C76 tn2 c3n 0.05158f
C77 aoi21_3_0/m t2 0.00634f
C78 vdd c4n 0.13031f
C79 gnd t2 0.03612f
C80 c3n t2 0.01127f
C81 nor2_1_0/a_13_135# vdd 0
C82 T32 aoi21_2_0/a_13_11# 0.00172f
C83 tn3 gn2 0.05514f
C84 gn2 G32 0.19576f
C85 c1n oai21_3_0/a_13_103# 0
C86 tn3 G32 0.08986f
C87 tn3 gn3 0.03533f
C88 gn3 G32 0.01974f
C89 c2 vdd 0.14051f
C90 tn2 g2 0.06724f
C91 gnd c4 0.01627f
C92 c3n c4 0.06438f
C93 c2 c4n 0.12112f
C94 g2 t2 0.03331f
C95 oai21_1_0/a_13_135# vdd 0
C96 aoi21_3_0/m vdd 0.01691f
C97 c3n vdd 0.02024f
C98 gn1 vdd 0.06886f
C99 G32 aoi21_2_0/m 0.00899f
C100 gnd c4n 0.00801f
C101 c3n c4n 0.08086f
C102 T32 gn2 0.03013f
C103 T32 tn3 0.10851f
C104 c3n 0 0.9806f
C105 g2 0 1.20582f
C106 t2 0 1.2419f
C107 aoi21_3_0/m 0 0.54926f ; **FLOATING
C108 gnd 0 2.97931f
C109 G32 0 1.80528f
C110 gn3 0 1.96473f
C111 gn2 0 0.85709f
C112 vdd 0 24.36852f
C113 oai21_1_0/x 0 0.60429f ; **FLOATING
C114 c2 0 2.27313f
C115 gn1 0 1.3833f
C116 c1n 0 0.82117f
C117 tn1 0 0.67784f
C118 oai21_3_0/x 0 0.49885f ; **FLOATING
C119 aoi21_2_0/m 0 0.61145f ; **FLOATING
C120 T32 0 1.34823f
C121 tn2 0 0.86359f
C122 tn3 0 2.58487f
C123 c4 0 0.88575f
C124 c4n 0 1.91243f
.ends

.subckt CLABLK_POST c1n gn1 gn2 gn3 tn1 tn2 tn3 g2 t2 c2 c3n c4n c4 vdd
XL c1n gn1 gn2 gn3 tn1 tn2 tn3 g2 t2 c2 c3n c4n c4 0 vdd LAY_cla
.ends CLABLK_POST
