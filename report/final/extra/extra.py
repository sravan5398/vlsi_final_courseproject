import re,subprocess,os,json
from concurrent.futures import ThreadPoolExecutor as TP
from m import load,cross
NG='/opt/homebrew/bin/ngspice'
def run(name,txt):
    open(f'extra/{name}.sp','w').write(txt)
    subprocess.run([NG,'-b',name+'.sp'],cwd='extra',capture_output=True)
    return load(f'extra/{name}.dat')
def ctl(tr,name,vs): return f".control\nset wr_singlescale\nset wr_vecnames\noption numdgt=7\ntran {tr}\nwrdata {name}.dat {vs}\nquit\n.endc\n.end\n"
res={}
# 1. the post-layout worst vector on the schematic, with internal nodes
t=open('cla4/tb_cla4_tpdmax_post.sp').read().split('.control')[0].replace('post_cla4.inc','cla4.inc').replace('CLA4_POST','CLA4')
h,r=run('xcrit_sch_postvec',t+ctl('2.5e-13 4n','xcrit_sch_postvec','v(a1) v(b0) v(b1) v(xadd.c1n) v(xadd.c2) v(xadd.c3n) v(s3)'))
res['crit_sch_postvec']={n:cross(h,r,n) for n in h[1:]}
# 2. setup curve
def setup(args):
    kind,edge,sep=args
    f='dff/tb_dff_setup.sp' if kind=='sch' else 'dff/tb_dff_setup_post.sp'
    t=open(f).read().split('.control')[0]
    t0=2.0e-9-sep*1e-12
    a,b=(0,1.8) if edge=='fall' else (1.8,0)   # source db inverted by the driver
    t=re.sub(r'^Vd db.*$',f'Vd db 0 pwl(0 {a} {t0-10e-12:.6e} {a} {t0+10e-12:.6e} {b})',t,flags=re.M)
    n=f'su_{kind}_{edge}_{sep}'
    h,r=run(n,t+ctl('5e-13 3.2n',n,'v(clk) v(d) v(q)'))
    ck=[x for x in cross(h,r,'v(clk)') if x[1]=='LH'][-1][0]; 
    ck=[x for x in cross(h,r,'v(clk)') if x[1]=='LH' and 1900<x[0]<2200][0][0]
    d=[x for x in cross(h,r,'v(d)') if 1000<x[0]][-1][0]
    q=[x for x in cross(h,r,'v(q)') if x[0]>ck-20]
    return kind,edge,ck-d,(q[-1][0]-ck) if q else None
jobs=[(k,e,s) for k in('sch','post') for e in('fall','rise') for s in (20,30,40,50,60,65,70,75,80,85,90,95,100,105,110,115,120,130,140,160,180,200,240,300)]
with TP(8) as ex: res['setup']=list(ex.map(setup,jobs))
# 3. gating alternatives (schematic)
base=open('simd8/tb_simd8_simd_mode0.sp').read().split('.control')[0]
inc=open('lib/simd8.inc').read()
gate='Xgate c4n_l simd_mode cin1 vdd nor2_3'
assert gate in inc
def nor(k): return f'.subckt norK a b y vdd\nXp0 y a _x vdd pmos W={16*k}\nXn1 0 a y 0 nmos W={4*k}\nXp2 _x b vdd vdd pmos W={16*k}\nXn3 y b 0 0 nmos W={4*k}\n.ends\n'
def inv(n,k): return f'.subckt {n} a y vdd\nXp vdd a y vdd pmos W={8*k}\nXn 0 a y 0 nmos W={4*k}\n.ends\n'
alts={f'NOR2 {k}x':(nor(k),'Xgate c4n_l simd_mode cin1 vdd norK') for k in (1,2,3,4,5)}
alts['NAND2 2x + INV 3x']=(inv('invA',1)+inv('invB',3)+'.subckt nandK a b y vdd\nXp0 vdd a y vdd pmos W=16\nXn1 y a _x 0 nmos W=16\nXp2 y b vdd vdd pmos W=16\nXn3 _x b 0 0 nmos W=16\n.ends\n','Xgm simd_mode mb vdd invA\nXgate cout_lo mb gx vdd nandK\nXgi gx cin1 vdd invB')
alts['TG + pull-down (3x)']=(inv('invA',1),'Xgm simd_mode mb vdd invA\nXgn cout_lo mb cin1 0 nmos W=12\nXgp cout_lo simd_mode cin1 vdd pmos W=24\nXgd cin1 simd_mode 0 0 nmos W=4')
def alt(it):
    n,(sub,g)=it; k='alt_'+re.sub(r'\W','',n)
    open(f'extra/{k}.inc','w').write(sub+inc.replace(gate,g))
    h,r=run(k,base.replace('../lib/simd8.inc',k+'.inc')+ctl('5e-13 6.4n',k,'v(cin) v(s7) v(cout_lo)'))
    ci=cross(h,r,'v(cin)'); s=cross(h,r,'v(s7)')
    up=[x for x in ci if x[1]=='LH' and x[0]>3000][0][0]; dn=[x for x in ci if x[1]=='HL' and x[0]>3000][0][0]
    return n,[x for x in s if up<x[0]<dn][-1][0]-up,[x for x in s if x[0]>dn][-1][0]-dn
with TP(7) as ex: res['alts']=list(ex.map(alt,alts.items()))
json.dump(res,open('extra/res.json','w'),indent=1)
print({k:v for k,v in res['crit_sch_postvec'].items()})
for x in res['alts']: print(x[0],round(x[1],1),round(x[2],1), 'pen vs base rise %.2f%% fall %.2f%%'%((x[1]/793.56-1)*100,(x[2]/810.87-1)*100))
for x in res['setup']: print(x[0],x[1],round(x[2],1),x[3] and round(x[3],1),end=' | ')
