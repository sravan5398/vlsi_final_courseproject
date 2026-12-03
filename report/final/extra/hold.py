from extra_lib import *
def hold(a):
    kind,edge,sep=a   # edge: level being captured: fall->captures 0, then D rises
    t=open('dff/tb_dff_hold.sp' if kind=='sch' else 'dff/tb_dff_hold_post.sp').read().split('.control')[0]
    t0=2.0e-9+sep*1e-12; x,y=(0,1.8) if edge=='fall' else (1.8,0)
    pre=f'0.0 {1.8-x} ' 
    t=re.sub(r'^Vd db.*$',f'Vd db 0 pwl(0 {x} 1.19e-9 {x} 1.21e-9 {y} {t0-10e-12:.6e} {y} {t0+10e-12:.6e} {x})',t,flags=re.M)
    n=f'ho_{kind}_{edge}_{sep}'; h,r=run(n,t+ctl('5e-13 3.2n',n,'v(clk) v(d) v(q)'))
    ck=[x for x in cross(h,r,'v(clk)') if x[1]=='LH' and 1900<x[0]<2200][0][0]
    d=[x for x in cross(h,r,'v(d)') if x[0]>1500][-1][0]
    qe=r[-1][h.index('v(q)')]; q=[x for x in cross(h,r,'v(q)') if x[0]>ck-20]
    ok=(qe<0.9)==(edge=='fall')
    return kind,edge,d-ck,(q[-1][0]-ck) if q and ok else None
jobs=[(k,e,s) for k in('sch','post') for e in('fall','rise') for s in range(-90,60,5)]
with TP(8) as ex: H=list(ex.map(hold,jobs))
json.dump(H,open('extra/hold.json','w'))
nom={('sch','fall'):168.41,('sch','rise'):102.42,('post','fall'):195.96,('post','rise'):118.72}
for k,n in nom.items():
    p=sorted((s,t) for a,b,s,t in H if (a,b)==k and t)
    print(k,[(round(s,1),round(t,1)) for s,t in p][:8])
    for u,v in zip(p,p[1:]):
        if u[1]>1.1*n>=v[1]: print('  thold pin',round(u[0]+(1.1*n-u[1])*(v[0]-u[0])/(v[1]-u[1]),1))
