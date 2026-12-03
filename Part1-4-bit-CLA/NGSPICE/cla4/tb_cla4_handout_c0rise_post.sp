* tb_cla4_handout_c0rise_post: handout example vector A = 1111, B = 0000, C0 0 -> 1 at 2 ns, starting from the settled (DC) state (post). The handout tpd is the larger of the c0rise and c0fall decks. - VSaiSravanKumarReddy-2025102033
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
Vs_a0 src_a0 0 pwl(0 0)
Xd_a0 a0 src_a0 vdd drv
Vs_a1 src_a1 0 pwl(0 0)
Xd_a1 a1 src_a1 vdd drv
Vs_a2 src_a2 0 pwl(0 0)
Xd_a2 a2 src_a2 vdd drv
Vs_a3 src_a3 0 pwl(0 0)
Xd_a3 a3 src_a3 vdd drv
Vs_b0 src_b0 0 pwl(0 1.8)
Xd_b0 b0 src_b0 vdd drv
Vs_b1 src_b1 0 pwl(0 1.8)
Xd_b1 b1 src_b1 vdd drv
Vs_b2 src_b2 0 pwl(0 1.8)
Xd_b2 b2 src_b2 vdd drv
Vs_b3 src_b3 0 pwl(0 1.8)
Xd_b3 b3 src_b3 vdd drv
Vs_c0 src_c0 0 pwl(0 1.8 1.99000e-09 1.8 2.01000e-09 0)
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
tran 2.500e-13 3.0000e-09
meas tran up_in0 when v(c0)=0.9 cross=1 from=1.94000e-09 to=2.15000e-09
let up_tl = up_in0
meas tran up_s0_out when v(s0)=0.9 cross=LAST from=1.94000e-09 to=2.99800e-09
let tpd_s0_hl_up = (up_s0_out - up_tl) * 1e12
print tpd_s0_hl_up
meas tran up_s1_out when v(s1)=0.9 cross=LAST from=1.94000e-09 to=2.99800e-09
let tpd_s1_hl_up = (up_s1_out - up_tl) * 1e12
print tpd_s1_hl_up
meas tran up_s2_out when v(s2)=0.9 cross=LAST from=1.94000e-09 to=2.99800e-09
let tpd_s2_hl_up = (up_s2_out - up_tl) * 1e12
print tpd_s2_hl_up
meas tran up_s3_out when v(s3)=0.9 cross=LAST from=1.94000e-09 to=2.99800e-09
let tpd_s3_hl_up = (up_s3_out - up_tl) * 1e12
print tpd_s3_hl_up
meas tran up_c4_out when v(c4)=0.9 cross=LAST from=1.94000e-09 to=2.99800e-09
let tpd_c4_lh_up = (up_c4_out - up_tl) * 1e12
print tpd_c4_lh_up
let tpd_max_ps = tpd_s0_hl_up
if tpd_s1_hl_up > tpd_max_ps
  let tpd_max_ps = tpd_s1_hl_up
end
if tpd_s2_hl_up > tpd_max_ps
  let tpd_max_ps = tpd_s2_hl_up
end
if tpd_s3_hl_up > tpd_max_ps
  let tpd_max_ps = tpd_s3_hl_up
end
if tpd_c4_lh_up > tpd_max_ps
  let tpd_max_ps = tpd_c4_lh_up
end
print tpd_max_ps
wrdata tb_cla4_handout_c0rise_post.dat v(c0) v(s0) v(s1) v(s2) v(s3) v(c4)
set curplottitle = "VSaiSravanKumarReddy-2025102033-PartI-Q9-handout-c0-rise-post"
set gnuplot_terminal=png/quit
gnuplot tb_cla4_handout_c0rise_post v(c0)+11.0 v(s0)+8.8 v(s1)+6.6 v(s2)+4.4 v(s3)+2.2 v(c4)
plot v(c0)+11.0 v(s0)+8.8 v(s1)+6.6 v(s2)+4.4 v(s3)+2.2 v(c4)
.endc
.end
