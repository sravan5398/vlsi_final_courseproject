#!/usr/bin/env python3
"""Crops the terminal window off my NGSPICE / GTKWave screenshots and writes a TikZ overlay (signal names, delay arrows).
The screenshots themselves are not redrawn or recoloured. Crossing times come from the .dat file the same deck wrote.
usage (in report/final): shots.py"""
import os, re, numpy as np
from PIL import Image
SRC, SP, OUT = '../../06_screenshots/on_my_laptop/2025102033_', '../../02_spice/', 'shots/'
X0 = 806                                   # first pixel column of the plot window; the terminal ends here
TEX = dict(cout_lo=r'$c_{lo}$', cout=r'$C_{out}$', cin=r'$C_{in}$', clk=r'$clk$', d=r'$D$', q=r'$Q$', c1n="$c_1'$", c3n="$c_3'$", c4n="$c_4'$")
def name(s):
    if s in TEX: return TEX[s]
    s = s.removeprefix('q_'); m = re.fullmatch(r'([a-z]+?)(n?)(\d)', s); return f"${m[1]}_{m[3]}{chr(39) if m[2] else ''}$"
def dat(f):
    h = open(SP + f + '.dat').readline().split(); a = np.loadtxt(SP + f + '.dat', skiprows=1); return h, a
def cross(D, n, lo=0, hi=1e9, edge=None, v=.9):
    h, a = D; t, y = a[:, 0] * 1e9, a[:, h.index(f'v({n})')]; o = []
    for i in np.nonzero((y[:-1] - v) * (y[1:] - v) < 0)[0]:
        x = t[i] + (v - y[i]) * (t[i+1] - t[i]) / (y[i+1] - y[i])
        if lo <= x <= hi and edge in (None, 'LH' if y[i+1] > y[i] else 'HL'): o.append(x)
    return o
def box(im):                               # plot frame in pixels, from the dotted grid lines
    a = np.asarray(im.convert('L')).astype(int)
    c = np.nonzero((np.abs(np.diff(a, axis=0)) > 60).sum(0) > 330)[0]; r = np.nonzero((np.abs(np.diff(a[:, 60:900], axis=1)) > 60).sum(1) > 300)[0]
    l = np.nonzero((a[120:900, 40:80] > 150).mean(0) > .6)[0]
    return int(l[0]) + 40, int(c[-1]), int(r[0]), 917
def shot(f, xr, yr, spans=(), size='footnotesize', extra=None):
    b = os.path.basename(f); im = Image.open(SRC + b + '.png').convert('RGB'); im = im.crop((X0, 0, im.width, im.height)); im.save(OUT + b + '.png', optimize=True)
    l, r, t, bt = box(im); W, H = im.size
    px = lambda x: l + (x - xr[0]) / (xr[1] - xr[0]) * (r - l)
    py = lambda y: bt - (y - yr[0]) / (yr[1] - yr[0]) * (bt - t)
    plot = next(x for x in open(SP + f + '.sp') if x.startswith('plot ')).split()[1:]
    off = {re.match(r'v\((\w+)\)', p)[1]: float(p.split('+')[1]) if '+' in p else 0. for p in plot}
    L = [r'\begin{tikzpicture}[x=\shotw/%d,y=-\shotw/%d,font=\%s]' % (W, W, size), r'\node[inner sep=0,anchor=north west] at (0,0) {\includegraphics[width=\shotw]{shots/%s.png}};' % b]
    for s, o in off.items(): L.append(r'\node[white,inner sep=0,anchor=east] at (%.1f,%.1f) {%s};' % (W - 6, py(o + .9), name(s)))
    D = None
    for sp in spans:                       # (from signal, x0, to signal, x1, text, side)
        a, x0, z, x1, txt, side = sp; ya, yz = py(off[a] + .9), py(off[z] + .9); p, q = px(x0), px(x1)
        L.append(r'\draw[white,dashed,line width=.4pt] (%.1f,%.1f)--(%.1f,%.1f);' % (p, ya, p, yz))
        L.append(r'\draw[white,line width=.7pt,{Stealth[length=3.2pt,width=3pt]}-{Stealth[length=3.2pt,width=3pt]}] (%.1f,%.1f)--(%.1f,%.1f);' % (p, yz, q, yz))
        if txt is None: continue
        x, an = (max(p, q) + 10, 'west') if side == 'r' else (min(p, q) - 10, 'east')
        L.append(r'\node[white,fill=black,inner sep=1pt,anchor=%s] at (%.1f,%.1f) {%s};' % (an, x, yz, txt))
    for x, y, txt, an in extra or []: L.append(r'\node[white,fill=black,inner sep=1pt,align=center,anchor=%s] at (%.1f,%.1f) {%s};' % (an, px(x), py(y), txt))
    L.append(r'\end{tikzpicture}'); open(OUT + b + '.tex', 'w').write('%\n'.join(L) + '%\n'); print(b, (l, r, t, bt))
def ps(a, b): return r'%.1f ps' % ((b - a) * 1e3 + .004)   # 103.55 is printed as 103.6, as in the tables
# ---- Q3 blocks
for b in ('pg', 'cla', 'sum'):
    for s in ('', '_post'): shot(f'cla4/tb_{b}{s}', (0, 450), (-1, 18), size='scriptsize')
# ---- Q4 flip-flop
for s in ('', '_post'):
    for k in ('tcq_rise', 'tcq_fall', 'setup', 'hold', 'setup_fail', 'hold_fail'):
        f = f'dff/tb_dff_{k}{s}'; D = dat(f); c = cross(D, 'clk', 1.9, 2.2)[0]; q = cross(D, 'q', 2.05)[0]; d = cross(D, 'd', 1)[-1]
        sp = [('clk', c, 'q', q, '196 ps' if k == 'tcq_fall' and s else ps(c, q), 'r')]
        if 'setup' in k: sp.append(('clk', d, 'd', c, ps(d, c), 'r'))
        ex = [(d + .12, 2.2 + .9, 'clk to $D$:\\\\' + ps(c, d).replace('-', '$-$'), 'west')] if 'hold' in k else None
        shot(f, (0, 3.5), (0 if k == 'setup_fail' and s else -.5, 6.5), sp, size='scriptsize', extra=ex)
# ---- Q6, Q8, Q9
f = 'cla4/tb_cla4_tpdmax'; D = dat(f); i = cross(D, 'b1')[0]; shot(f, (0, 4), (-.5, 8.5), [('b1', i, 's3', cross(D, 's3')[-1], ps(i, cross(D, 's3')[-1]), 'r')])
f = 'cla4/tb_cla4_tpdmax_post'; D = dat(f); q = cross(D, 's3')[-1]; shot(f, (0, 4), (0, 13), [('a1', q - .5094, 's3', q, '509.4 ps', 'r')])
for T, x in (('T726ps', 40), ('T692ps', 35), ('T834ps_post', 45), ('T798ps_post', 40)): shot(f'cla4/tb_system_{T}', (0, x), (-1, 13))
for s in ('', '_post'):
    for k in ('rise', 'fall'):
        f = f'cla4/tb_cla4_handout_c0{k}{s}'; D = dat(f); i = cross(D, 'c0')[0]
        shot(f, (0, 3), (0 if k == 'fall' and s else -1, 13), [('c0', i, o, cross(D, o)[-1], ps(i, cross(D, o)[-1]), 'r') for o in ('s0', 's1', 's2', 's3', 'c4')])
# ---- Q11
shot('cla4/tb_power_fmax_random_post', (0, 10), (-1, 13)); shot('cla4/tb_power_fmax_handoutvec_post', (0, 10), (-1, 13))
shot('cla4/tb_power_fmax_random', (0, 9), (-1, 13))
# ---- Part II
for s in ('', '_post'):
    for m, o in (('baseline_mode0', 's7'), ('simd_mode0', 's7'), ('simd_mode1', 'cout_lo' if s else 's3')):
        f = f'simd8/tb_simd8_worst_{m}{s}'; D = dat(f); e = cross(D, 'b3' if 'b3' in str(D[0]) else 'b1', 1.5, 4)[-1]; i = 'b3' if 'b3' in str(D[0]) else 'b1'; q = cross(D, o, e, 6)[-1]
        shot(f, (0, 6.5), ((-.5, 6.5) if 'mode1' in m and s else (-.5, 8.5) if 'mode1' in m else (-1, 11)), [(i, e, o, q, ps(e, q), 'r')])
        f = f'simd8/tb_simd8_{m}{s}'; D = dat(f); u, d = cross(D, 'cin')[:2]; sp = []
        if 'mode0' in m:
            a, b = cross(D, 's7')[:2]; sp = [('cin', u, 's7', a, ps(u, a), 'l'), ('cin', d, 's7', b, None, 'l')]
        shot(f, (0, 6.5), (0 if 'mode1' in m else -1, 16), sp, size='scriptsize', extra=[(4.95, .9, ps(d, b), 'center')] if sp else None)
# ---- the other runs, shown small in the appendix: crop only
for p in sorted(os.listdir(os.path.dirname(SRC))):
    b = p.removeprefix('2025102033_').removesuffix('.png')
    if b.startswith('tb_') and not os.path.exists(OUT + b + '.png'): im = Image.open(SRC + b + '.png').convert('RGB'); im.crop((X0, 0, im.width, im.height)).save(OUT + b + '.png', optimize=True)
# ---- GTKWave: window without the terminal, empty rows below the last signal cut off
for n, h in (('cla4', 362), ('simd8', 476), ('top', 476), ('fpga', 706)):
    im = Image.open(SRC + f'verilog_tb_{n}.png').convert('RGB'); im.crop((X0, 0, im.width, h)).save(OUT + f'gtk_{n}.png', optimize=True)
# ---- MAGIC: full windows; "canvas" = only the layout (white cell box) for small cells
import glob
for p in glob.glob(SRC + 'magic_*.png'):
    n = re.search(r'magic_(.*)\.png', p)[1]; im = Image.open(p).convert('RGB'); im.save(OUT + f'magic_{n}.png', optimize=True)
    a = np.asarray(im).astype(int)[62:952, 22:946]; w = (a.min(2) > 250); r = np.nonzero(w.sum(1) > 60)[0]; c = np.nonzero(w.sum(0) > 60)[0]
    im.crop((c[0] + 22 - 8, r[0] + 62 - 8, c[-1] + 22 + 9, r[-1] + 62 + 9)).save(OUT + f'canvas_{n}.png', optimize=True); print(n, c[0], c[-1], r[0], r[-1])
# ---- stick diagrams without the empty margins
for p in glob.glob('../../03_stick_diagrams/stick_*.png'):
    im = Image.open(p).convert('RGB'); n = os.path.basename(p); a = np.asarray(im)[130:]; m = np.nonzero((a < 200).any(2)); im.crop((m[1].min() - 6, 130 + m[0].min() - 6, m[1].max() + 7, 130 + m[0].max() + 7)).save(OUT + n, optimize=True)
