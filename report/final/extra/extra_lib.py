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
