from extra_lib import *
import re
def deck(src,name,tr,vs,trunc=None):
    t=open(src).read().split('.control')[0]
    return run(name,t+ctl(tr,name,vs))
jobs=[('cla4/tb_system_T834ps_post.sp','xsys834','2e-12 4.1384e-08'),('cla4/tb_system_T798ps_post.sp','xsys798','2e-12 3.9581e-08'),('cla4/tb_system_T726ps.sp','xsys726','2e-12 3.7e-08'),('cla4/tb_system_T692ps.sp','xsys692','2e-12 3.6e-08')]
sy='v(clk) v(d_c0) v(d_a0) v(d_a1) v(d_a2) v(d_a3) v(d_b0) v(d_b1) v(d_b2) v(d_b3) '+' '.join(f'v(q_{x}) v(e_q_{x})' for x in('s0','s1','s2','s3','c4'))+' v(err)'
P=[('cla4/tb_power_fmax_random_post.sp','xpow_post','1e-12 9.8144e-09','v(a0) v(b0) v(c0) v(s0) v(s3) v(c4) i(vadd)'),('cla4/tb_power_fmax_handoutvec_post.sp','xpowh_post','1e-12 9.8144e-09','v(a0) v(b0) v(c0) v(s0) v(s3) v(c4) i(vadd)')]
with TP(6) as ex: R=list(ex.map(lambda j:deck(*j),[(a,b,c,sy) for a,b,c in jobs]+P))
for (h,r),n in zip(R,['834','798','726','692','p','ph']): print(n,h[:4],len(r))
