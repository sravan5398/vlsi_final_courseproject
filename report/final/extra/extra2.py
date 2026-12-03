import re,json
from extra_lib import *
# internal nodes of the worst post-layout vector
t=open('cla4/tb_cla4_tpdmax_post.sp').read().split('.control')[0]
h,r=run('xcrit_post',t+ctl('2.5e-13 4n','xcrit_post','v(a1) v(b0) v(xadd.xl.c1n) v(xadd.xl.c2) v(xadd.xl.c3n) v(s3) v(c4)'))
for n in h[1:]: print(n,cross(h,r,n))
# probes in the pre-layout worst
t=open('cla4/tb_cla4_tpdmax.sp').read().split('.control')[0]
h,r=run('xcrit_sch',t+ctl('2.5e-13 4n','xcrit_sch','v(b1) v(xadd.tn1) v(xadd.c2) v(xadd.c3n) v(s3)'))
for n in h[1:]: print(n,cross(h,r,n))
