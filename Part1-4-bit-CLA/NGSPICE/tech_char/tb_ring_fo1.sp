* tb_ring_fo1: 11-stage ring oscillator, every inverter drives 1 inverter(s); stage delay = T/(2N) - VSaiSravanKumarReddy-2025102033
.include ../lib/TSMC_180nm.txt
.include ../lib/devices.inc
.include ../lib/cells.inc
Vdd vdd 0 1.8
X0 n0 n1 vdd inv1
X1 n1 n2 vdd inv1
X2 n2 n3 vdd inv1
X3 n3 n4 vdd inv1
X4 n4 n5 vdd inv1
X5 n5 n6 vdd inv1
X6 n6 n7 vdd inv1
X7 n7 n8 vdd inv1
X8 n8 n9 vdd inv1
X9 n9 n10 vdd inv1
X10 n10 n0 vdd inv1
.ic v(n0)=0 v(n1)=1.8
.control
set wr_singlescale
set wr_vecnames
option numdgt=7
tran 5.000e-13 1.2e-08
meas tran tper trig v(n0) val=0.9 td=2n rise=1 targ v(n0) val=0.9 td=2n rise=8
let ring_d_fo1_ps = tper / 7 / (2 * 11) * 1e12
print ring_d_fo1_ps
wrdata tb_ring_fo1.dat v(n0) v(n5)
set curplottitle = "VSaiSravanKumarReddy-2025102033-ring-oscillator-FO1"
set gnuplot_terminal=png/quit
gnuplot tb_ring_fo1 v(n0)+2.2 v(n5)
plot v(n0)+2.2 v(n5)
.endc
.end
