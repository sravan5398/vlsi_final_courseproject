* tb_cla4_tpdmax_post: TRUE worst transition of the post adder (A,B,C0) (14, 15, 1) -> (0, 6, 1), slowest output s3 HL (found by an exhaustive search: all 4608 single-input + 1500 random transitions) - VSaiSravanKumarReddy-2025102033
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
Vs_a0 src_a0 0 pwl(0 1.8)
Xd_a0 a0 src_a0 vdd drv
Vs_a1 src_a1 0 pwl(0 0 1.99000e-09 0 2.01000e-09 1.8)
Xd_a1 a1 src_a1 vdd drv
Vs_a2 src_a2 0 pwl(0 0 1.99000e-09 0 2.01000e-09 1.8)
Xd_a2 a2 src_a2 vdd drv
Vs_a3 src_a3 0 pwl(0 0 1.99000e-09 0 2.01000e-09 1.8)
Xd_a3 a3 src_a3 vdd drv
Vs_b0 src_b0 0 pwl(0 0 1.99000e-09 0 2.01000e-09 1.8)
Xd_b0 b0 src_b0 vdd drv
Vs_b1 src_b1 0 pwl(0 0)
Xd_b1 b1 src_b1 vdd drv
Vs_b2 src_b2 0 pwl(0 0)
Xd_b2 b2 src_b2 vdd drv
Vs_b3 src_b3 0 pwl(0 0 1.99000e-09 0 2.01000e-09 1.8)
Xd_b3 b3 src_b3 vdd drv
Vs_c0 src_c0 0 pwl(0 0)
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
tran 2.500e-13 4.0000e-09
meas tran w_in0 when v(a1)=0.9 cross=1 from=1.94000e-09 to=2.15000e-09
meas tran w_in1 when v(a2)=0.9 cross=1 from=1.94000e-09 to=2.15000e-09
meas tran w_in2 when v(a3)=0.9 cross=1 from=1.94000e-09 to=2.15000e-09
meas tran w_in3 when v(b0)=0.9 cross=1 from=1.94000e-09 to=2.15000e-09
meas tran w_in4 when v(b3)=0.9 cross=1 from=1.94000e-09 to=2.15000e-09
let w_tl = w_in0
if w_in1 > w_tl
  let w_tl = w_in1
end
if w_in2 > w_tl
  let w_tl = w_in2
end
if w_in3 > w_tl
  let w_tl = w_in3
end
if w_in4 > w_tl
  let w_tl = w_in4
end
meas tran w_s0_out when v(s0)=0.9 cross=LAST from=1.94000e-09 to=2.99800e-09
let tpd_s0_lh_w = (w_s0_out - w_tl) * 1e12
print tpd_s0_lh_w
meas tran w_s3_out when v(s3)=0.9 cross=LAST from=1.94000e-09 to=2.99800e-09
let tpd_s3_hl_w = (w_s3_out - w_tl) * 1e12
print tpd_s3_hl_w
meas tran w_c4_out when v(c4)=0.9 cross=LAST from=1.94000e-09 to=2.99800e-09
let tpd_c4_hl_w = (w_c4_out - w_tl) * 1e12
print tpd_c4_hl_w
let tpd_max_ps = tpd_s0_lh_w
if tpd_s3_hl_w > tpd_max_ps
  let tpd_max_ps = tpd_s3_hl_w
end
if tpd_c4_hl_w > tpd_max_ps
  let tpd_max_ps = tpd_c4_hl_w
end
print tpd_max_ps
wrdata tb_cla4_tpdmax_post.dat v(a1) v(a2) v(a3) v(s0) v(s3) v(c4)
set curplottitle = "VSaiSravanKumarReddy-2025102033-PartI-Q9-worst-post"
set gnuplot_terminal=png/quit
gnuplot tb_cla4_tpdmax_post v(a1)+11.0 v(a2)+8.8 v(a3)+6.6 v(s0)+4.4 v(s3)+2.2 v(c4)
plot v(a1)+11.0 v(a2)+8.8 v(a3)+6.6 v(s0)+4.4 v(s3)+2.2 v(c4)
.endc
.end
