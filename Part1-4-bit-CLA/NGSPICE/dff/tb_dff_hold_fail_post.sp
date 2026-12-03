* tb_dff_hold_fail_post: D-FF post hold time: D changes, then returns -30.6 ps after the clock edge; 15 ps closer than thold: tcq grows by more than 10 % or Q is wrong - VSaiSravanKumarReddy-2025102033
.include ../lib/TSMC_180nm.txt
.include ../lib/devices.inc
.include ../lib/cells.inc
.include ../lib/post_dff.inc
.include ../lib/cla4.inc
.subckt drv y a vdd
Xn y a 0 0 nmos W=24
Xp y a vdd vdd pmos W=48
.ends drv
Vdd vdd 0 1.8
Vff vff 0 1.8
Vck ckb 0 pwl(0 1.8 0.39n 1.8 0.41n 0 0.79n 0 0.81n 1.8 1.9900e-09 1.8 2.0100e-09 0 2.4900e-09 0 2.5100e-09 1.8)
Xdc clk ckb vdd drv
Vd db 0 pwl(0.00000e+00 0 1.19000e-09 0 1.21000e-09 1.8 1.99868e-09 1.8 2.01868e-09 0)
Xdd d db vdd drv
Xff d clk q vff DFF_POST
Xload q 0 0 0 0 0 0 0 0 l_s0 l_s1 l_s2 l_s3 l_c4 vdd CLA4
.control
set wr_singlescale
set wr_vecnames
option numdgt=7
tran 5.000e-13 3.2000e-09
meas tran q_end find v(q) at=3.15n
let q_ok = abs(q_end - 0) < 0.9
print q_ok
if q_ok > 0.5
  meas tran tcq_ps_t trig v(clk) val=0.9 rise=2 targ v(q) val=0.9 fall=LAST
  let tcq_ps = tcq_ps_t * 1e12
  print tcq_ps
  let pushout_pct = (tcq_ps / 195.96 - 1) * 100
  print pushout_pct
end
wrdata tb_dff_hold_fail_post.dat v(clk) v(d) v(q)
set curplottitle = "VSaiSravanKumarReddy-2025102033-PartI-Q4-dff-hold-fail-post"
set gnuplot_terminal=png/quit
gnuplot tb_dff_hold_fail_post v(clk)+4.4 v(d)+2.2 v(q)
plot v(clk)+4.4 v(d)+2.2 v(q)
.endc
.end
