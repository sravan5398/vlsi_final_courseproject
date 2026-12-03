* tb_power_fmax_random_post: average power of the adder over 10 cycles at fmax = 1.2227 GHz (T = 817.87 ps = tcq + tpd,max + tsetup), random inputs (post) - VSaiSravanKumarReddy-2025102033
.include ../lib/TSMC_180nm.txt
.include ../lib/devices.inc
.include ../lib/cells.inc
.include ../lib/post_cla4.inc
.subckt drv y a vdd
Xn y a 0 0 nmos W=24
Xp y a vdd vdd pmos W=48
.ends drv
.subckt ldinv a vdd
Xn y a 0 0 nmos W=10
Xp y a vdd vdd pmos W=20
.ends ldinv
Vdd vdd 0 1.8
Vadd vadd 0 1.8
Vs_a0 src_a0 0 pwl(0 1.8 2.44361e-09 1.8 2.46361e-09 0 7.35083e-09 0 7.37083e-09 1.8 8.16870e-09 1.8 8.18870e-09 0 8.98657e-09 0 9.00657e-09 1.8)
Xd_a0 a0 src_a0 vdd drv
Vs_a1 src_a1 0 pwl(0 1.8 8.07870e-10 1.8 8.27870e-10 0 2.44361e-09 0 2.46361e-09 1.8 6.53296e-09 1.8 6.55296e-09 0 8.98657e-09 0 9.00657e-09 1.8)
Xd_a1 a1 src_a1 vdd drv
Vs_a2 src_a2 0 pwl(0 1.8 8.07870e-10 1.8 8.27870e-10 0 3.26148e-09 0 3.28148e-09 1.8 4.89722e-09 1.8 4.91722e-09 0 5.71509e-09 0 5.73509e-09 1.8 6.53296e-09 1.8 6.55296e-09 0 7.35083e-09 0 7.37083e-09 1.8 8.16870e-09 1.8 8.18870e-09 0 8.98657e-09 0 9.00657e-09 1.8)
Xd_a2 a2 src_a2 vdd drv
Vs_a3 src_a3 0 pwl(0 1.8 8.07870e-10 1.8 8.27870e-10 0 1.62574e-09 0 1.64574e-09 1.8 3.26148e-09 1.8 3.28148e-09 0 4.07935e-09 0 4.09935e-09 1.8 7.35083e-09 1.8 7.37083e-09 0 8.16870e-09 0 8.18870e-09 1.8)
Xd_a3 a3 src_a3 vdd drv
Vs_b0 src_b0 0 pwl(0 1.8 1.62574e-09 1.8 1.64574e-09 0 3.26148e-09 0 3.28148e-09 1.8 5.71509e-09 1.8 5.73509e-09 0 6.53296e-09 0 6.55296e-09 1.8 8.16870e-09 1.8 8.18870e-09 0 8.98657e-09 0 9.00657e-09 1.8)
Xd_b0 b0 src_b0 vdd drv
Vs_b1 src_b1 0 pwl(0 1.8 8.07870e-10 1.8 8.27870e-10 0 1.62574e-09 0 1.64574e-09 1.8 2.44361e-09 1.8 2.46361e-09 0 3.26148e-09 0 3.28148e-09 1.8 7.35083e-09 1.8 7.37083e-09 0 8.16870e-09 0 8.18870e-09 1.8 8.98657e-09 1.8 9.00657e-09 0)
Xd_b1 b1 src_b1 vdd drv
Vs_b2 src_b2 0 pwl(0 1.8 8.07870e-10 1.8 8.27870e-10 0 2.44361e-09 0 2.46361e-09 1.8 3.26148e-09 1.8 3.28148e-09 0 4.89722e-09 0 4.91722e-09 1.8 7.35083e-09 1.8 7.37083e-09 0 8.16870e-09 0 8.18870e-09 1.8)
Xd_b2 b2 src_b2 vdd drv
Vs_b3 src_b3 0 pwl(0 1.8 8.07870e-10 1.8 8.27870e-10 0 1.62574e-09 0 1.64574e-09 1.8 4.07935e-09 1.8 4.09935e-09 0 4.89722e-09 0 4.91722e-09 1.8 7.35083e-09 1.8 7.37083e-09 0 8.98657e-09 0 9.00657e-09 1.8)
Xd_b3 b3 src_b3 vdd drv
Vs_c0 src_c0 0 pwl(0 1.8 8.07870e-10 1.8 8.27870e-10 0 3.26148e-09 0 3.28148e-09 1.8 4.07935e-09 1.8 4.09935e-09 0 4.89722e-09 0 4.91722e-09 1.8 6.53296e-09 1.8 6.55296e-09 0 7.35083e-09 0 7.37083e-09 1.8 8.16870e-09 1.8 8.18870e-09 0)
Xd_c0 c0 src_c0 vdd drv
Xadd a0 a1 a2 a3 b0 b1 b2 b3 c0 s0 s1 s2 s3 c4 vadd CLA4_POST
Xl_s0 s0 vdd ldinv
Xl_s1 s1 vdd ldinv
Xl_s2 s2 vdd ldinv
Xl_s3 s3 vdd ldinv
Xl_c4 c4 vdd ldinv
.control
set wr_singlescale
set wr_vecnames
option numdgt=7
tran 1.000e-12 9.8144e-09
meas tran pavg_random_mw_i avg i(vadd) from=8.17870e-10 to=8.99657e-09
let pavg_random_mw = -1.8 * pavg_random_mw_i * 1e3
print pavg_random_mw
wrdata tb_power_fmax_random_post.dat v(a0) v(b0) v(c0) v(s0) v(s3) v(c4)
set curplottitle = "VSaiSravanKumarReddy-2025102033-PartI-Q11-power-random-post"
set gnuplot_terminal=png/quit
gnuplot tb_power_fmax_random_post v(a0)+11.0 v(b0)+8.8 v(c0)+6.6 v(s0)+4.4 v(s3)+2.2 v(c4)
plot v(a0)+11.0 v(b0)+8.8 v(c0)+6.6 v(s0)+4.4 v(s3)+2.2 v(c4)
.endc
.end
