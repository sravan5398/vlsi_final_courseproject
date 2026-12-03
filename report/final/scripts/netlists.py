# builds netlists.tex (appendix A) straight from 02_spice/lib so the listing cannot drift from the files used
import re,sys
L=sys.argv[1]
def sub(f,n,ren=None):
    t=open(f'{L}/{f}').read(); m=re.search(rf'\.subckt {n} .*?\.ends[^\n]*',t,re.S); return m.group(0)
dev=open(f'{L}/devices.inc').read().strip()
dev='\n'.join(l for l in dev.split('\n') if not l.startswith('*'))
def wrap(t,w=49):
    o=[]
    for l in t.split('\n'):
        cur=''
        for k in l.split(' '):
            if cur and len(cur)+1+len(k)>w: o.append(cur); cur='+ '+k if not l.startswith('*') else '* '+k
            else: cur=(cur+' '+k) if cur else k
        o.append(cur)
    return '\n'.join(o)
cells=[sub('cells.inc',c) for c in ['inv1p5','nand2_1','nor2_1','nor2_3','oai21_3','aoi21_3','majm_3','tgxor_3','tspc1_2','tspc2_3','tspc3_3']]
s8=sub('simd8.inc','SIMD8').split('\n')
gi=[i for i,l in enumerate(s8) if l.startswith('Xgate')][0]
s8x='\n'.join([s8[0],'* ... low lane: CLA4 cells, suffix _l ...',s8[gi-6],s8[gi-5],s8[gi],'* ... high lane: same cells, suffix _h,','*     carry-in cin1 instead of cin ...',s8[gi+25],'* ... inverter loads on s0 to s7 ...','.ends SIMD8'])
blk=['* 02_spice/lib/devices.inc\n'+dev.split('\n',0)[0]]+['* 02_spice/lib/cells.inc (critical-path\n* cells; the others differ only in W)']+cells+['* 02_spice/lib/dff.inc\n'+sub('dff.inc','DFF'),'* 02_spice/lib/cla4.inc\n'+sub('cla4.inc','CLA4'),'* 02_spice/lib/simd8.inc (excerpt)\n* the only new gate of Part II is Xgate\n'+s8x]
sy=open(f'{L}/system.inc').read().split('\n'); g=lambda p:[l for l in sy if l.startswith(p)]
sysx='\n'.join(['* 02_spice/lib/system.inc (excerpt)',sy[1]]+g('Xfi_a0')+['* ... 8 more input flip-flops, the CLA4','*     gates, 5 load inverters ...']+g('Xfo_s0')+['* ... 4 more output flip-flops ...','.ends SYSTEM'])
dk=open(f'{L}/../cla4/tb_cla4_handout_c0rise_post.sp').read().split('\n'); h=lambda p:next(l for l in dk if l.startswith(p))
deck='\n'.join(['* a deck: handout vector, post-layout',h('.include ../lib/post_cla4'),h('Vs_c0'),h('Xd_c0'),h('Xadd'),h('Xl_s3'),h('tran'),h('meas tran up_in0'),h('meas tran up_s3'),h('let tpd_s3'),h('set curplottitle').replace('2033-','2033- ')])
blk+=[sysx,deck]
body='\n'.join(wrap(b) for b in blk)
open('netlists.tex','w').write('{\\setlength{\\columnsep}{10pt}\\begin{multicols}{3}\n\\begin{lstlisting}[style=net]\n'+body+'\n\\end{lstlisting}\n\\end{multicols}}\n')
