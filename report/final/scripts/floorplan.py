#!/usr/bin/env python3
"""Floor plans drawn to scale from the cell placements in system.mag / simd8.mag, with pitches. usage: floorplan.py <04_magic> <out>"""
import sys
import matplotlib; matplotlib.use('pdf')
import matplotlib.pyplot as plt
from matplotlib.patches import Rectangle
M, O = sys.argv[1:3]
plt.rcParams.update({'text.usetex': True, 'text.latex.preamble': r'\usepackage[T1]{fontenc}\usepackage{newpxtext,newpxmath}', 'font.family': 'serif', 'font.size': 8})
FF, PG, CY, SM, LD = '#cfdff3', '#d5ecd2', '#f9d3b4', '#ecd3ec', '#e4e4e4'; INK = '#222222'; RED = '#b3261e'
def inst(f):
    U = []
    for l in open(f'{M}/blocks/{f}.mag'):
        w = l.split()
        if not w: continue
        if w[0] == 'use': U.append([w[1]])
        elif w[0] == 'transform': U[-1] += [int(w[3]), int(w[6])]
        elif w[0] == 'box' and len(U[-1]) == 3: U[-1] += [int(w[1]), int(w[3])]
    return sorted(U, key=lambda u: (u[2], u[1]))
def dim(ax, p, q, t, off=(0, 0), rot=0, **k):
    ax.annotate('', q, p, arrowprops=dict(arrowstyle='<->', lw=.7, color=INK, shrinkA=0, shrinkB=0, mutation_scale=6)); ax.text((p[0]+q[0])/2 + off[0], (p[1]+q[1])/2 + off[1], t, rotation=rot, fontsize=8, **k)
def system():
    U = inst('system'); fig, ax = plt.subplots(figsize=(7.1, 4.75)); H = 162
    lab = {0: ['c_0','a_0','b_0'], 1: ['a_1','b_1'], 2: ['a_2','b_2'], 3: ['a_3','b_3']}; outl = {0: ['s_0'], 1: ['s_1'], 2: ['s_2'], 3: ['s_3','c_4']}
    G = {0: [('c_1^{\\prime}',CY),('g_0^{\\prime}',PG),('t_0^{\\prime}',PG),('g_0',PG),('t_0',PG),('p_0',PG),('p_0^{\\prime}',PG),('s_0',SM),('',LD)],
         1: [('g_1^{\\prime}',PG),('t_1^{\\prime}',PG),('c_2',CY),('g_1',PG),('t_1',PG),('p_1',PG),('p_1^{\\prime}',PG),('s_1',SM),('',LD)],
         2: [('g_2^{\\prime}',PG),('t_2^{\\prime}',PG),('g_2',PG),('t_2',PG),('c_3^{\\prime}',CY),('p_2',PG),('p_2^{\\prime}',PG),('s_2',SM),('',LD)],
         3: [('g_3^{\\prime}',PG),('t_3^{\\prime}',PG),('T_{32}',CY),('G_{32}',CY),('c_4^{\\prime}',CY),('g_3',PG),('t_3',PG),('p_3',PG),('p_3^{\\prime}',PG),('s_3',SM),('',LD),('c_4',CY)]}
    P = {}
    for r in range(4):
        row = [u for u in U if u[2] == 27 + 225 * r]; ff = [u for u in row if u[0] == 'tspc1_2']; names = lab[r] + outl[r]; y = 27 + 225 * r
        for u, n in zip(ff, names):
            ax.add_patch(Rectangle((u[1], y), 145, H, fc=FF, ec=INK, lw=.6)); ax.text(u[1] + 72, y + H/2, 'FF\n$%s$' % n, ha='center', va='center', fontsize=9, linespacing=1.3); P['ff' + n] = u[1]
        gs = [u for u in row if not u[0].startswith('tspc') and u[0] != 'inv6']; assert len(gs) == len(G[r]), (len(gs), len(G[r]))
        for u, (n, c) in zip(gs, G[r]):
            w = u[4] - 3; ax.add_patch(Rectangle((u[1], y), w, H, fc=c, ec=INK, lw=.6)); t = {'m':'MAJ','o':'OAI','a':'AOI','n':'NAND' if u[0][1] == 'a' else 'NOR','t':'TG-XOR','i':'INV'}[u[0][0]] if n else 'load'
            n and ax.text(u[1] + w/2, y + H - 30, r'$%s$' % n, ha='center', va='center', fontsize=8.5); ax.text(u[1] + w/2, y + 58 if n else y + H/2, t, ha='center', va='center', fontsize=6.8, rotation=90); P[n or 'load%d' % r] = (u[1] + w/2, y)
        ax.text(-18, y + H/2, r'\textbf{bit %d}' % r, ha='right', va='center', fontsize=9)
    ax.add_patch(Rectangle((0, 0), 1395, 891, fc='none', ec='#5b8fd6', lw=1.2))
    for a, b in (('c_1^{\\prime}','c_2'),('c_2','c_3^{\\prime}'),('c_3^{\\prime}','s_3')):
        x0, y0 = P[a]; x1, y1 = P[b]; ax.annotate('', (x1, y1 + 4), (x0, y0 + H - 4), arrowprops=dict(arrowstyle='-|>', lw=1.7, color=RED, mutation_scale=10), zorder=9)
    dim(ax, (1055, 252), (1055, 414), r'gate height' '\n' r'$162\lambda$', (10, 0), va='center', ha='left'); dim(ax, (1250, 252), (1250, 477), r'row pitch' '\n' r'$225\lambda$', (10, 0), va='center', ha='left')
    ax.annotate('gates $18\\lambda$ apart', (753, 650), (1075, 607), fontsize=8, va='center', arrowprops=dict(arrowstyle='->', lw=.7, shrinkB=1, connectionstyle='arc3,rad=.12'))
    ax.text(1050, 532, r'flip-flop: 4 gates that' '\n' r'abut, $145\lambda$ wide', va='center', fontsize=8)
    dim(ax, (0, -32), (1395, -32), r'$1395\lambda = 125.6\,\mu$m', (0, -34), ha='center', va='center', bbox=None); dim(ax, (1422, 0), (1422, 891), r'$891\lambda = 80.2\,\mu$m', (26, 0), 90, va='center', ha='center')
    for i, (c, n) in enumerate(((FF,'TSPC flip-flop'),(PG,'P/G gates'),(CY,'carry gates'),(SM,'sum gates'),(LD,'load inverter'))):
        ax.add_patch(Rectangle((-40 + [0, 270, 480, 705, 915][i], 920), 34, 24, fc=c, ec=INK, lw=.5)); ax.text(2 + [0, 270, 480, 705, 915][i], 932, n, va='center', fontsize=8.5)
    ax.annotate('', (1235, 932), (1175, 932), arrowprops=dict(arrowstyle='-|>', lw=1.7, color=RED, mutation_scale=9)); ax.text(1243, 932, 'critical carry', va='center', fontsize=8.5)
    ax.set_xlim(-125, 1465); ax.set_ylim(-80, 955); ax.set_aspect('equal'); ax.axis('off'); fig.savefig(O + '/q7_floorplan.pdf', bbox_inches='tight', pad_inches=.02)
system()
