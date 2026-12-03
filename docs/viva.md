# Viva preparation: likely questions and short answers

Numbers: see `docs/results.md` (generated). The principles below never change.

## Architecture
**Q: Is this really a carry look-ahead adder? c2 uses c1.**
Yes. Every carry is a function of g, t and c0 only, which is the look-ahead property. It is organised as a **prefix tree** (W&H §11.2.2.8: tree adders are the general form of the CLA).
- c1 = G0:−1, c2 = G1:−1, c3 = G2:−1, c4 = G3:2 + P3:2·G1:−1.
- Depth is 3 two-input carry levels, which is ⌈log2 5⌉.
- A ripple adder would have depth 4 *and* pass through a full adder per bit.

**Q: Why not the textbook flat CLA (Fig. 1(ii) equations expanded)?**
c4 = g3 + p3g2 + p3p2g1 + p3p2p1g0 + p3p2p1p0c0 needs a 5-transistor series stack. Elmore delay grows about with n², and the logical effort of a 5-input AND-OR is huge. Measured in v2, same bench: 1003 ps flat vs 588 ps tree, both at unit size.

**Q: Why t = a + b and not p = a ⊕ b for the carries?**
When a = b = 1, g = 1 already produces the carry, so OR gives the same carries (class notes; Brown & Vranesic). NOR is one simple gate, while XOR is a complex gate that needs both polarities. We still make p = a ⊕ b for the sum, as p = NOR(t', g), off the critical path.

**Q: Why does c0 go into bit 0 and not into a separate "carry-in" stage?**
In Fig. 1(i), c0 comes from a flip-flop at the same time as a and b, so it is not late. Fig. 1(ii) also shows c_in entering the P/G block. Our v1 used a carry-in-select path and gained only about 5% for about 90 extra transistors.

**Q: What is a mirror adder / why mirror MAJ?**
The pull-up network has the same topology as the pull-down (a·b + c·(a+b)), so at most 2 transistors are in series on either side. That gives a smaller logical effort and parasitic than the conventional complex gate (W&H Fig. 11.4, class notes).

**Q: Why are some carries inverted (c1', c3')?**
Inverting gates (OAI, AOI) alternate, so there are no inverters on the carry path. This is the complementary property from class: the TG-XOR takes either polarity, by swapping sel and seln on odd bits.

**Q: How does the TG-XOR work?**
- When p = 0, the transmission gate passes the carry: s = c.
- When p = 1, the tristate inverter drives s = ¬c.

The TG has both nMOS and pMOS, so it passes a full swing. Its output is not restoring, so on the critical bits it is bigger (s3 3×, s2 2×): it drives the output flip-flop, the load inverter and the wire between them.

## Sizing
**Q: How did you size?** Logical effort first, then checked on the whole registered circuit.
- Ring oscillators gave τ and p_inv (class method).
- Critical path: flip-flop → MAJ (c1') → OAI (c2) → AOI (c3') → TG-XOR (s3) → flip-flop. Logical effort says equal stage efforts; the hand estimate vs SPICE is in `Part1-4-bit-CLA/NGSPICE/sizing/le_analysis.json`.
- Then every change was accepted only if the **real clock of Fig. 1(i)** (flip-flops, clock buffer, wire loads of the layout) got faster: MAJ, c2 and c3' 3×, s3 TG-XOR 3×, s2 2×, c4' 2×; everything off the carry path stays 1× or 1.5×.

**Q: Why not make everything bigger?**
Upsizing a gate loads the gate before it. 4× MAJ/OAI gained only 8 ps and made every cell row 33 % taller (longer wires everywhere); 4× AOI/XOR gained nothing. Bigger devices also cost power and input load on the flip-flops.

## Flip-flop
**Q: Which flip-flop and why?** A **TSPC** (true single-phase clock) positive-edge D flip-flop (W&H §10.3.11, Yuan–Karlsson–Svensson, JSSC 1987):
- stage 1 (clocked p-stack): while clk = 0, xn = ¬d.
- stage 2: while clk = 0, y is precharged to 1; when clk rises, y = ¬xn (evaluates once, so later changes of d cannot get through).
- stage 3 (clocked n-stack): while clk = 1, qb = ¬y; while clk = 0 it holds. q = ¬qb through a 6× inverter.
- Only **one** clock phase: no local clock inverters, no clkb/clki skew. 11 transistors instead of 22.

**Q: Why did you change from the TG master-slave flip-flop?**
The post-layout real clock was only 0.724 GHz. In the master-slave flop, Q changes only after clock inverter → TG → inverter → output inverter, and every flop loads the clock with 8 clocked devices. TSPC is 2 gates from clk to q↑ (3 for q↓) and half the clock load. Measured with the same adder sizing in the full registered circuit: 868 ps (best master-slave) vs 786 ps (TSPC) in our layout model.

**Q: Isn't TSPC dynamic? What about leakage, minimum frequency, clock slope?**
Its internal nodes are dynamic, so it has a minimum clock frequency (kHz range, far below our GHz clock), and it needs reasonably sharp clock edges. Both are fine here: the clock buffer drives it with a sharp edge in simulation, and the full post-layout circuit was simulated at its maximum clock with every output correct. The adder itself stays static CMOS.

**Q: How did you measure setup and hold?**
The W&H §10.4.2 definition: move the D edge towards the clock edge until tc-q has grown by 10%. Hold uses the same idea with D changing back after the edge. Q is loaded with the real adder input (a0, the heaviest pin).

**Q: Which fmax formula?**
fmax = 1/(tcq + tpd,max + tsetup). The cycle must hold the launch flop's clock-to-Q, the adder and the capture flop's setup (W&H, class STA: Tc ≥ tpcq + tpd + tsetup). Hold time is not part of the cycle: it is a separate minimum-delay check, tccq + tcd ≥ thold. We also simulate the whole Fig. 1(i) and search the shortest working period (the "real" clock).

**Q: The formula and the simulated real clock are not identical. Why?**
They agree within about 1–2 %. The formula adds three worst cases measured in separate benches: tcq with the heaviest load (a0), tpd,max over every input transition, and tsetup defined by a 10 % tcq push-out. In the real circuit these worst cases do not all fall on the same path in the same cycle (slightly optimistic for the real clock), while the shared clock buffer, the flip-flop-driven inputs and the wires of the full layout act the other way. Numbers: `docs/results.md`.

**Q: How did you get from 0.724 GHz to above 1.1 GHz?**
Measured first, then fixed the three causes (design.md section 8): (1) the flip-flop: TSPC instead of master-slave (clock-to-Q 358.6 → 196.0 ps post-layout); (2) the carry path sized for its real loads (flip-flop, load inverter, wires); (3) the floorplan: bit-sliced instead of block by block, so the long inter-block wires (40 fF clock, 18 fF c0, 16 fF s3) disappeared. Post-layout real clock 0.724 → 1.222 GHz.

**Q: Is there a hold problem?**
The shortest adder path is c0 → s0 through one TG (tens of ps) after tccq, and the TSPC flip-flop's hold time is small, so the margin is large. The full circuit was also checked at its maximum clock with every output correct.

## Layout
**Q: Explain your layout style.**
- Each gate is drawn once (162 λ tall: GND rail at the bottom, VDD at the top, one n strip and one p strip). Gates are vertical poly lines in **Euler-path** order, which is the stick diagram, so diffusion is shared and contacts are few.
- The blocks of Fig. 1(ii) are drawn on their own for Q5 (P/G: one row per bit; Sum: one TG-XOR per bit at the same height; CLA: two rows). The D-FF is one compact unit: its 4 gates touch (shared rails and well).
- The 4-bit adder and the full Fig. 1(i) are **bit-sliced**: one row per bit. Row i of Fig. 1(i) = D-FFs of a_i, b_i | P/G gates of bit i | its carry gate | its sum gate | load inverter | output D-FF. The carry chain MAJ (row 0) → c2 (row 1) → c3' (row 2) → s3 (row 3) is stacked at the same x, so the carry wires are short vertical metal3 runs.
- Wires: metal2 horizontal and metal3 vertical between the gates; power on metal1 (row rails, GND strap left, VDD strap right).

**Q: Why bit-sliced and not block by block?**
Our first full layout placed blocks next to each other (D-FFs in a 3 × 3 grid, then P/G | CLA | Sum). Extraction showed 16–18 fF on c0 and s3 and 40 fF on the clock: the wires between blocks cost about 250 ps of the cycle. Bit-slicing is how datapaths are drawn in industry (W&H §1.10.4 slice plans, the MIPS datapath bitslices of §1.10): each signal stays in its bit row, only the carries go up.

**Q: How did you verify the layout?**
- MAGIC DRC: 0 errors.
- LVS: extracted netlist vs schematic by graph colour refinement, all cells and all layouts MATCH. A deliberately wrong schematic is reported as a mismatch.
- The post-layout netlist includes every extracted parasitic capacitance and real diffusion areas.

**Q: Why is post-layout slower?**
Wire capacitance (a few fF per net, i.e. a few unit-inverter loads) and the real diffusion: MAGIC contacts make each source/drain about 8 λ long, while the schematic assumes 5 λ. The exact numbers are in `docs/results.md`.

**Q: Horizontal and vertical pitch?**
Vertical: every gate is 162 λ tall; the bit rows repeat every 162 + 63 λ (routing space) in Fig. 1(i). Horizontal: gates are 18 λ apart in a row (23 λ in the stand-alone adder), the 4 gates of a D-FF touch. See `docs/results.md` (layout table) and the floor plan in the report (Q7).

## Part II
**Q: How does the SIMD gate work?**
cin1 = c4 · ¬mode = NOR(c4', mode). CLA0 already makes c4' (its AOI output), so the gating needs **one NOR2** and no extra inverter. On the CLA1 path the NOR takes the place of the c4 inverter. The penalty is only the NOR's larger logical effort (5/3 vs 1) plus the extra gate load on c4'.

**Q: How did you size the gating NOR?**
With logical effort. It drives CLA1's carry-in: the MAJ 3× c input plus the TG-XOR of bit 4, about 100 λ.
- At 2× the measured Cin0→S7 penalty was 4.0 %; at 3× it is 3.1 % (schematic). Bigger adds input load on c4' for little gain.
- For a fair baseline, CLA0's c4 inverter (which drives CLA1 directly in the baseline) is 1.5×, like the other inverters of the adder. With a 1× inverter the baseline was even slower than the SIMD adder, which would hide the real cost of the gate.

**Q: Why is mode 1 faster / lower power?**
In mode 1 the carry never crosses into CLA1, so the longest path is one 4-bit CLA, and CLA1 sees fewer transitions.

**Q: Baseline?** The same two CLA4s, with c4 wired straight into CLA1's carry-in, and no gate.

## "Faster than the papers?"
Compare FO4-normalised delay (FO4 measured with our ring oscillator), because the papers use other technologies. Domino adders in the papers are faster per bit, but they are pipelined over 2 clock cycles and use 2-phase clocks. Ours finishes in one cycle between edge-triggered registers in static CMOS. Details in `docs/literature.md`.
