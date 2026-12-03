from extra_lib import *
def deck(src,name,tr,vs):
    t=open(src).read().split('.control')[0]; return run(name,t+ctl(tr,name,vs))
P=[('cla4/tb_pg_post.sp','xpg','2e-12 2e-8','v(a1) v(b1) v(gn1) v(tn1) v(p1) v(pn1) v(a0) v(b0) v(c0) v(c1n)'),
('cla4/tb_cla_post.sp','xcla','2e-12 2e-8','v(c1n) v(gn1) v(tn1) v(g2) v(t2) v(gn2) v(tn2) v(gn3) v(tn3) v(c2) v(c3n) v(c4)'),
('cla4/tb_sum_post.sp','xsum','2e-12 2e-8','v(c0) v(c1n) v(c2) v(c3n) v(p0) v(p1) v(p2) v(p3) v(s0) v(s1) v(s2) v(s3)')]
for j in P:
    h,r=deck(*j); print(j[1],len(r)); 
    import bisect
    for k in range(0,24):
        t=(0.8*k+0.75)*1e-9
        row=r[min(range(len(r)),key=lambda i:abs(r[i][0]-t))]
        print(''.join('1' if v>0.9 else '0' for v in row[1:]),end=' ')
    print()
