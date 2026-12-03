* tb_simd8_worst_simd_mode0_post: Part II worst transition (68, 53, 0) -> (68, 61, 0) of SIMD8 SIMD_MODE = 0 (post), slowest output s7 - VSaiSravanKumarReddy-2025102033
.include ../lib/TSMC_180nm.txt
.include ../lib/devices.inc
.include ../lib/cells.inc
.include ../lib/post_simd8.inc
.subckt drv y a vdd
Xn y a 0 0 nmos W=24
Xp y a vdd vdd pmos W=48
.ends drv
Vdd vdd 0 1.8
Vdut vdut 0 1.8
Vs_a0 sr_a0 0 pwl(0 1.8)
Xd_a0 a0 sr_a0 vdd drv
Vs_a1 sr_a1 0 pwl(0 1.8)
Xd_a1 a1 sr_a1 vdd drv
Vs_a2 sr_a2 0 pwl(0 0)
Xd_a2 a2 sr_a2 vdd drv
Vs_a3 sr_a3 0 pwl(0 1.8)
Xd_a3 a3 sr_a3 vdd drv
Vs_a4 sr_a4 0 pwl(0 1.8)
Xd_a4 a4 sr_a4 vdd drv
Vs_a5 sr_a5 0 pwl(0 1.8)
Xd_a5 a5 sr_a5 vdd drv
Vs_a6 sr_a6 0 pwl(0 0)
Xd_a6 a6 sr_a6 vdd drv
Vs_a7 sr_a7 0 pwl(0 1.8)
Xd_a7 a7 sr_a7 vdd drv
Vs_b0 sr_b0 0 pwl(0 0)
Xd_b0 b0 sr_b0 vdd drv
Vs_b1 sr_b1 0 pwl(0 1.8)
Xd_b1 b1 sr_b1 vdd drv
Vs_b2 sr_b2 0 pwl(0 0)
Xd_b2 b2 sr_b2 vdd drv
Vs_b3 sr_b3 0 pwl(0 1.8 3.19000e-09 1.8 3.21000e-09 0)
Xd_b3 b3 sr_b3 vdd drv
Vs_b4 sr_b4 0 pwl(0 0)
Xd_b4 b4 sr_b4 vdd drv
Vs_b5 sr_b5 0 pwl(0 0)
Xd_b5 b5 sr_b5 vdd drv
Vs_b6 sr_b6 0 pwl(0 1.8)
Xd_b6 b6 sr_b6 vdd drv
Vs_b7 sr_b7 0 pwl(0 1.8)
Xd_b7 b7 sr_b7 vdd drv
Vs_cin sr_cin 0 pwl(0 1.8)
Xd_cin cin sr_cin vdd drv
Vmode msrc 0 1.8
Xdm simd_mode msrc vdd drv
Xdut a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0 s1 s2 s3 s4 s5 s6 s7 cout_lo cout vdut SIMD8_POST
.control
set wr_singlescale
set wr_vecnames
option numdgt=7
tran 5.000e-13 6.4000e-09
meas tran w_in0 when v(b3)=0.9 cross=1 from=3.14000e-09 to=3.35000e-09
let w_tl = w_in0
meas tran w_s3_out when v(s3)=0.9 cross=LAST from=3.14000e-09 to=4.79800e-09
let tpd_s3_hl_w = (w_s3_out - w_tl) * 1e12
print tpd_s3_hl_w
meas tran w_s4_out when v(s4)=0.9 cross=LAST from=3.14000e-09 to=4.79800e-09
let tpd_s4_hl_w = (w_s4_out - w_tl) * 1e12
print tpd_s4_hl_w
meas tran w_s5_out when v(s5)=0.9 cross=LAST from=3.14000e-09 to=4.79800e-09
let tpd_s5_hl_w = (w_s5_out - w_tl) * 1e12
print tpd_s5_hl_w
meas tran w_s6_out when v(s6)=0.9 cross=LAST from=3.14000e-09 to=4.79800e-09
let tpd_s6_hl_w = (w_s6_out - w_tl) * 1e12
print tpd_s6_hl_w
meas tran w_s7_out when v(s7)=0.9 cross=LAST from=3.14000e-09 to=4.79800e-09
let tpd_s7_lh_w = (w_s7_out - w_tl) * 1e12
print tpd_s7_lh_w
meas tran w_cout_lo_out when v(cout_lo)=0.9 cross=LAST from=3.14000e-09 to=4.79800e-09
let tpd_cout_lo_lh_w = (w_cout_lo_out - w_tl) * 1e12
print tpd_cout_lo_lh_w
let tpd_max_ps = tpd_s3_hl_w
if tpd_s4_hl_w > tpd_max_ps
  let tpd_max_ps = tpd_s4_hl_w
end
if tpd_s5_hl_w > tpd_max_ps
  let tpd_max_ps = tpd_s5_hl_w
end
if tpd_s6_hl_w > tpd_max_ps
  let tpd_max_ps = tpd_s6_hl_w
end
if tpd_s7_lh_w > tpd_max_ps
  let tpd_max_ps = tpd_s7_lh_w
end
if tpd_cout_lo_lh_w > tpd_max_ps
  let tpd_max_ps = tpd_cout_lo_lh_w
end
print tpd_max_ps
wrdata tb_simd8_worst_simd_mode0_post.dat v(b3) v(s5) v(s6) v(s7) v(cout_lo)
set curplottitle = "VSaiSravanKumarReddy-2025102033-PartII-Q3-worst-simd8-mode0-post"
set gnuplot_terminal=png/quit
gnuplot tb_simd8_worst_simd_mode0_post v(b3)+8.8 v(s5)+6.6 v(s6)+4.4 v(s7)+2.2 v(cout_lo)
plot v(b3)+8.8 v(s5)+6.6 v(s6)+4.4 v(s7)+2.2 v(cout_lo)
.endc
.end
