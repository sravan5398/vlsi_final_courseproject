* tb_ring_fo4: 11-stage ring oscillator, every inverter drives 4 inverter(s); stage delay = T/(2N) - VSaiSravanKumarReddy-2025102033
.include ../lib/TSMC_180nm.txt
.include ../lib/devices.inc
.include ../lib/cells.inc
Vdd vdd 0 1.8
X0 n0 n1 vdd inv1
Xd0_0 n1 dmy0_0 vdd inv1
Xd0_1 n1 dmy0_1 vdd inv1
Xd0_2 n1 dmy0_2 vdd inv1
X1 n1 n2 vdd inv1
Xd1_0 n2 dmy1_0 vdd inv1
Xd1_1 n2 dmy1_1 vdd inv1
Xd1_2 n2 dmy1_2 vdd inv1
X2 n2 n3 vdd inv1
Xd2_0 n3 dmy2_0 vdd inv1
Xd2_1 n3 dmy2_1 vdd inv1
Xd2_2 n3 dmy2_2 vdd inv1
X3 n3 n4 vdd inv1
Xd3_0 n4 dmy3_0 vdd inv1
Xd3_1 n4 dmy3_1 vdd inv1
Xd3_2 n4 dmy3_2 vdd inv1
X4 n4 n5 vdd inv1
Xd4_0 n5 dmy4_0 vdd inv1
Xd4_1 n5 dmy4_1 vdd inv1
Xd4_2 n5 dmy4_2 vdd inv1
X5 n5 n6 vdd inv1
Xd5_0 n6 dmy5_0 vdd inv1
Xd5_1 n6 dmy5_1 vdd inv1
Xd5_2 n6 dmy5_2 vdd inv1
X6 n6 n7 vdd inv1
Xd6_0 n7 dmy6_0 vdd inv1
Xd6_1 n7 dmy6_1 vdd inv1
Xd6_2 n7 dmy6_2 vdd inv1
X7 n7 n8 vdd inv1
Xd7_0 n8 dmy7_0 vdd inv1
Xd7_1 n8 dmy7_1 vdd inv1
Xd7_2 n8 dmy7_2 vdd inv1
X8 n8 n9 vdd inv1
Xd8_0 n9 dmy8_0 vdd inv1
Xd8_1 n9 dmy8_1 vdd inv1
Xd8_2 n9 dmy8_2 vdd inv1
X9 n9 n10 vdd inv1
Xd9_0 n10 dmy9_0 vdd inv1
Xd9_1 n10 dmy9_1 vdd inv1
Xd9_2 n10 dmy9_2 vdd inv1
X10 n10 n0 vdd inv1
Xd10_0 n0 dmy10_0 vdd inv1
Xd10_1 n0 dmy10_1 vdd inv1
Xd10_2 n0 dmy10_2 vdd inv1
.ic v(n0)=0 v(n1)=1.8
.control
set wr_singlescale
set wr_vecnames
option numdgt=7
tran 5.000e-13 1.2e-08
meas tran tper trig v(n0) val=0.9 td=2n rise=1 targ v(n0) val=0.9 td=2n rise=4
let ring_d_fo4_ps = tper / 3 / (2 * 11) * 1e12
print ring_d_fo4_ps
wrdata tb_ring_fo4.dat v(n0) v(n5)
set curplottitle = "VSaiSravanKumarReddy-2025102033-ring-oscillator-FO4"
set gnuplot_terminal=png/quit
gnuplot tb_ring_fo4 v(n0)+2.2 v(n5)
plot v(n0)+2.2 v(n5)
.endc
.end
