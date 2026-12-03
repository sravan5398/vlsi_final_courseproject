# Final design — what we built and why

V Sai Sravan Kumar Reddy, 2025102033 — VLSI Design (Monsoon 2026) course project.
All numbers quoted in the report are measured by the ngspice decks in `Part1-4-bit-CLA/NGSPICE/` and `Part2-8-bit-SIMD-Adder/NGSPICE/` (each deck prints its own measurement); none were typed by hand.

## 1. Priorities (from the handout and the TA/prof clarifications)

1. Do **everything the handout asks**, measured in one consistent way.
2. **Speed first**: the prof asked us to try to beat the papers. The TA asked us to keep area and power low as long as that doesn't cost much speed.
3. Every choice must be something we can **explain in the viva** from the textbooks (Weste & Harris, Sutherland *Logical Effort*, Mano, Hayes, Brown & Vranesic, Hennessy & Patterson) or the class notes.
4. Stick diagrams for every cell. Dynamic logic is allowed (with a second clock); the adder is static CMOS (section 6), only the flip-flop is a single-clock TSPC flip-flop (section 8).

## 2. Architecture of the 4-bit CLA (handout Fig. 1(ii))

```
            P/G block                         CLA block                     Sum block
 a,b,c0 ─► gn = NAND(a,b)  tn = NOR(a,b) ─►  c2  = OAI21(c1', t1', g1')  ─►  s_i = TG-XOR(c_i, p_i)
           g = ¬gn   t = ¬tn               G32 = OAI21(g2', t3', g3')
           p = NOR(tn,g) = a⊕b             T32 = NOR(t3', t2')
           pn = NAND(t,gn) = ¬(a⊕b)        c3' = AOI21(c2, t2, g2)
           c1' = ¬MAJ(a0,b0,c0)  (mirror)  c4' = AOI21(c2, T32, G32),  c4 = ¬c4'
```

| Block | Contents | Logic style | Transistors |
|---|---|---|---|
| P/G | 4 × (NAND, NOR, 2 INV, NOR, NAND) + mirror MAJ for bit 0 | static CMOS | 90 |
| CLA | OAI21, OAI21, NOR2, AOI21, AOI21, INV | static CMOS | 30 |
| Sum | 4 TG-XOR | transmission gate + tristate inverter | 24 |
| **Total** | | | **144** |

The carries follow the handout equations exactly, written as a **prefix (tree) carry-lookahead**. W&H §11.2.2.8 treats tree adders as the general form of the CLA:

- c1 = g0 + t0·c0 (bit 0 merges the carry-in, as Fig. 1(ii) shows: c_in enters the P/G block)
- c2 = g1 + t1·c1 ; c3 = g2 + t2·c2
- c4 = (g3 + t3·g2) + (t3·t2)·c2 = G3:2 + P3:2·c2   (the 2-bit group generate/propagate)

Every carry depends only on g, t and c0, which is the look-ahead property. There are 3 levels of 2-input carry operators for 5 inputs, so the depth is ⌈log2 5⌉ = 3.

## 3. Every design decision, with the reason

| # | Decision | Why (what we can say in the viva) | Source |
|---|---|---|---|
| D1 | **Static CMOS** for the adder | Robust, no clock needed inside the adder, full swing, no precharge power. For delays above about 12 FO4, static beats domino in energy (Harris/Oklobdzija energy-delay study). | W&H ch. 9; paper "Energy–Delay optimization of 64-bit CLAs"; Zimmermann & Fichtner JSSC'97 |
| D2 | **Tree (prefix) carries instead of the flat textbook CLA** | The flat c4 needs a 5-high series stack (p3p2p1p0c0), and the delay grows about quadratically with stack height. In the tree, no gate has more than 2 series transistors. v2 measured 1003 ps (flat) vs 588 ps (tree, unit size) in the same bench. | W&H §11.2.2.3, §11.2.2.8; Brent–Kung paper |
| D3 | **OR-propagate t = a + b for the carries** | When a = b = 1, g already produces the carry, so t gives the same carries. NOR is a simple 1-stage gate, while XOR is not. XOR is still made for the sum, off the critical path. | Class notes ("P can be an OR gate"); Brown & Vranesic §3.4 |
| D4 | **Carry-in folded into bit 0 with a mirror majority gate** | c1 = MAJ(a0,b0,c0). The mirror gate has only 2 series transistors in both networks. c0 is a registered input (it arrives with a and b), so it does not need a late-carry path. | W&H Fig. 11.4 (mirror adder); class notes (mirror adder) |
| D5 | **Inverting gates alternate (OAI → AOI)** | No inverters on the carry path: odd-level carries come out inverted, and the sum cells take whichever polarity arrives. This is the complementary property from class. | Class notes (mirror adder, odd/even bits); W&H §11.2.1 |
| D6 | **TG-XOR sum cell** | Static CMOS is poor at XOR. The TG passes the carry through one device and accepts either carry polarity (sel/seln swapped on odd bits). 6 transistors. Its output is not restoring, so on the critical bits it is sized up (s3 3×, s2 2×): it drives the output flip-flop, the 20/10 λ load inverter and the wire between them. | W&H §9.2.5; class notes (PTL/CPL XOR) |
| D7 | **Sizing: logical effort first, then tuned on the registered circuit** | The critical path is flip-flop → MAJ (c1') → OAI (c2) → AOI (c3') → TG-XOR (s3) → flip-flop. Logical effort gives equal stage efforts; the final sizes were then checked on the whole Fig. 1(i) circuit with the real flip-flops and the wire loads of the layout (that is where the time goes): MAJ 3×, c2 OAI 3×, c3' AOI 3×, s3 TG-XOR 3×, c4' AOI 2×, s2 TG-XOR 2×, NOR tn1–3 1.5×, g/t inverters 1.5×, everything else 1×. Gates off the carry path stay 1× (more size = more load on the flip-flops, no gain). | Sutherland ch. 1–4; class notes (buffer chains, LE) |
| D8 | **D flip-flop: TSPC (true single-phase clock), 11 T** | Three clocked stages + output inverter (W&H §10.3.11, Yuan–Karlsson–Svensson, JSSC 1987). Only ONE clock phase: no local clock inverters, so there is no clkb/clki delay and no clock overlap problem; clock-to-Q is 2 gates (q rising) or 3 gates (q falling) instead of inverter + TG + inverter + output of the master-slave flop. Half the transistors and half the clock load of the TG master-slave flop. The internal nodes are dynamic, which is fine at GHz clock rates (no minimum-frequency problem for a GHz adder). Output inverter 6×: it drives the adder inputs (a0 alone is a MAJ + NAND + NOR) and their wires. | W&H §10.3.11 (TSPC latches and flip-flops); Yuan, Karlsson & Svensson, JSSC 1987; class notes |
| D9 | **SIMD carry-gating cell = one NOR2, sized 3×** | cin1 = c4 · ¬mode = NOR(c4', mode). CLA0 already makes c4' (the AOI output), so the NOR takes the place of the c4 inverter on the CLA1 path. It drives CLA1's carry-in (MAJ 3× c input + TG-XOR, about 100 λ), so we sized it with logical effort and checked the Cin0→S7 delay against the baseline (whose carry goes through CLA0's 1.5× c4 inverter): penalty 4.0 % with a 2× NOR, 3.1 % with 3× (schematic). | Hennessy & Patterson "SIMD extensions": partitioned carry chains; Li & Huang reconfigurable CLA paper |

## 4. What we tried and rejected (honest record)

| Idea | Result | Why rejected |
|---|---|---|
| v1: carry-in select, dual rail | about −5% delay for +90 transistors | Optimised only for the handout's C0-toggle example, which is the wrong goal. |
| Static XOR sum (AOI22 + inverters) | 553 ps vs 500 ps for TG-XOR (v2, unit sizes) | Slower and more transistors. |
| Group sizing (v2: G32/T32 2×) | same clock, +4% power | Oversized gates (logical effort h ≈ 0.4). |
| Static TG master-slave D-FF (previous version, 22 T) | post-layout real clock only 0.724 GHz (Tmin 1382 ps); clock-to-Q 358.6 ps post-layout | Two clock inverters + TG + inverter + output before Q changes, and a large clock load (8 clocked devices per flop). Replaced by the TSPC flip-flop (section 8). |
| Master-slave D-FF with bigger clock inverters (3×) | tcq 252 → 223–233 ps (schematic) | Only −20 to −30 ps; the TSPC flop saves far more. |
| Carry-gating NOR at 1× / 2× | delay penalty 6.2 % (old adder) / 4.0 % (new adder, schematic) | Too weak for the carry-in load of CLA1 (the MAJ is 3× now); 3× used. |
| c4 inverter 1× in the baseline | the baseline 8-bit adder became *slower* than the SIMD adder (−1 % / −3 % "penalty") | Unfair baseline: a 1× inverter cannot drive CLA1's carry-in. Sized 1.5× like the other inverters of the adder. |
| D-FF cell order with the clock inverters in the middle | clkb/clki wiring capacitance only −3 % | The wiring capacitance comes from the routing style (metal2 rows + via stacks), not from the distance; layout kept. |
| MAJ / c2 OAI 4× | −8 ps on the registered clock vs 3×, cells 33 % taller | Not worth it: every gate row gets taller (longer wires everywhere). |
| c3' AOI / s3 TG-XOR 4× | no gain vs 3× | Their input load slows the gate before. |
| Domino / MODL / ANT (papers) | faster adder | Second clock, keepers, charge sharing and higher power. Kept as a literature comparison only. |
| Block-by-block floorplan (previous version: D-FFs in a 3 × 3 grid, adder = P/G block | CLA block | Sum block) | 24,033 µm², 40 fF on the clock net, 16–18 fF on c0 and s3 | Long wires between blocks cost about 250 ps of the cycle. Replaced by the bit-sliced floorplan (section 8). |

## 5. Layout methodology (MAGIC, SCN6M_DEEP.09.tech27, λ = 0.09 µm)

The layout is drawn the way a hand layout is: each gate once, then the blocks, then the adder and the full circuit.

- **Gates** (`Part1-4-bit-CLA/MAGIC/cells/`): every gate is a small layout of its own, 162 λ tall:
  - GND rail at the bottom, VDD rail at the top (metal1), one n strip and one p strip.
  - Gates are vertical poly lines in the common **Euler path** order, which is exactly the stick diagram (`Part1-4-bit-CLA/Stick-Diagrams/`). In a TSPC stage one poly line has a transistor on one strip only (the diffusion stops 1 λ before it).
  - Each gate input is a poly contact with a via stack (m123c), so a metal3 wire can reach it; outputs are a metal2 line across the gate.
- **Blocks of Fig. 1(ii)** (`Part1-4-bit-CLA/MAGIC/blocks/`), drawn on their own for Q5: the gates of a block are placed in rows, each gate a separate island, 14 λ apart. P/G block: one row per bit (bit 0 at the bottom, with the MAJ); Sum block: one TG-XOR per bit, level with its P/G row; CLA block: two rows. The D-FF is one compact unit: its 4 gates touch (shared rails and n-well), like a library flip-flop.
- **4-bit adder and Fig. 1(i): bit-sliced** (as real datapaths are drawn): **one row of gates per bit**, bit 0 at the bottom.
  - Adder row i = the P/G gates of bit i | its carry gate | its sum gate. The carry chain c1' (MAJ, row 0) → c2 (row 1) → c3' (row 2) → s3 / c4 (row 3) is stacked at about the same x, so every carry wire is a short vertical metal3 run.
  - Fig. 1(i) row i = the D-FFs of a_i and b_i (and c0 in row 0) | the adder gates of bit i | the load inverter | the output D-FF of s_i (and of c4 in row 3). Every D-FF is the same 4-gate unit as `dff.mag`. Data flows left to right, the clock runs vertically through all rows.
  - The SIMD adder = two copies of the 4-bit adder + the carry-gating NOR + the load inverters.
  - Inputs enter on the left edge, outputs leave on the right edge.
- **Wiring:** metal2 mostly horizontal, metal3 mostly vertical, on a 9 λ grid (3 λ wires, 5 × 5 λ vias, at least 4 λ spacing). Every gate input and output gets a short metal3 stub out of the gate into the routing space; metal2 never runs over a gate. Nets are routed one at a time along the shortest free path (maze routing).
- **Power:** metal1 only. Each row has its GND and VDD rail; a GND strap on the left edge and a VDD strap on the right edge join the rows; larger blocks add a GND rail along the bottom and a VDD rail along the top.
- **Checks:**
  - MAGIC DRC: 0 errors on every layout.
  - LVS (graph colour refinement): the extracted netlist matches the schematic for all 19 gates and every layout. Negative tests (a swapped input, a wrong carry polarity, an unconnected TSPC node) are reported as mismatches.
- **Post-layout:** MAGIC extraction (real diffusion areas/perimeters and every parasitic capacitance, `ext2spice cthresh 0`), wrapped with the same ports as the schematic, so **the same testbench** runs both.

## 6. Why no dynamic logic (answer to "faster than the papers")

Papers that beat us in absolute speed (EMODL, MODL, ANT, DPANL) use domino logic in a pipelined, two-phase clock scheme. Our handout requires the result **within one clock cycle** between two edge-triggered registers. A domino adder would need precharge time inside that cycle, a second clock, keepers, and charge-sharing analysis. The adder therefore stays static CMOS; only the flip-flop uses dynamic nodes (TSPC), and it needs just the one clock. For the comparison we use **FO4-normalised delay** (`docs/literature.md`), which removes the technology difference.

## 7. Measurement methodology (one method for everything)

- **Drivers:** each adder input is driven by a 6× inverter, identical to the D-FF output stage.
- **Loads:** every sum bit (and c4) drives the handout load inverter, 20λ/10λ with L = 2λ.
- **tpd:** 50% of the last input pin to change → 50% of the output (handout Q9).
- **Worst case:** all 4608 single-input transitions (an Euler tour of the 9-input cube), 1500 random multi-input transitions and the handout vector. The 12 slowest are then re-simulated alone with a 0.25 ps step.
- **D-FF:** tsetup and thold are the D-to-clock separations at which tcq grows by 10% (W&H §10.4.2). Q is loaded with the real adder input (a0, the heaviest pin).
- **fmax:**
  - formula: fmax = 1/(tcq + tpd,max + tsetup) (W&H / class STA: the cycle must hold Tc ≥ tpcq + tpd + tsetup; hold time is a separate minimum-delay check, tccq + tcd ≥ thold, not a term of the cycle)
  - real registered clock: Fig. 1(i) simulated, binary search on the period (every output register checked on a hard vector sequence). This includes the clock buffer and every wire of the full layout.
- **Pavg:** VDD/T · ∫I_VDD dt over 10 cycles at fmax (random vectors, fixed seed). The maximum-activity case (handout vector toggling) is also reported. PDP = Pavg·tpd,max, EDP = Pavg·tpd².

## 8. Raising the real clock above 1.1 GHz

The first complete version (TG master-slave D-FF, adder sized for a 3× driver alone, block-by-block floorplan) met every handout item, but the simulated **post-layout Fig. 1(i) ran at only 0.724 GHz** (Tmin = 1381.9 ps), against 1.125 GHz for its schematic. We set a target of at least 1.1 GHz after layout and first measured where the time went:

1. **One cycle, post-layout** (slowest vector, probed inside the extracted circuit): clock-to-Q of the input flip-flops ≈ 400 ps, adder ≈ 800–875 ps (630 ps when the adder is measured alone), setup ≈ 76 ps.
2. **Wires:** the extraction showed 40 fF on the clock, 18 fF on c0 and 16 fF on s3 — the wires between the blocks of the block-by-block floorplan. The schematic with only these wire capacitances added needs 1234 ps; the remaining ~150 ps comes from the real source/drain areas (a MAGIC contact makes each diffusion about 8 λ long, the schematic assumed 5 λ).
3. **Even with no wires at all** (schematic + real diffusion) the old circuit needed 968 ps. So the circuit itself had to become faster, not only the layout.

Every change below was accepted only if the whole registered circuit got faster (schematic with layout diffusion and a wire model of 30 % of the old wiring, binary search on the clock period):

| Step | Clock period of Fig. 1(i) (model) |
|---|---|
| old circuit | 1070 ps |
| carry path upsized: c3' AOI and s3 TG-XOR, c4' AOI, s2 TG-XOR 2× | 986 ps |
| + MAJ and c2 OAI 3× | 947 ps |
| + c3' AOI and s3 TG-XOR 3×, master-slave flop with 6× output and larger internals | 868 ps |
| + **TSPC flip-flop** (stages 2× / 3× / 3×, output 6×) instead of the master-slave flop | 786 ps |
| 4× MAJ / OAI, 4× AOI / XOR, other TSPC sizes | no further gain (within ±8 ps) |

4. **Floorplan:** bit-sliced (section 5): every signal stays in its own bit row and the carry chain is stacked vertically, so wires are short. Fig. 1(i) shrank from 24,033 µm² to 10,068 µm².

**Result (final extracted layout, same testbenches as before):**

| | before | after |
|---|---|---|
| real clock of Fig. 1(i), post-layout | 0.724 GHz (Tmin 1381.9 ps) | **1.222 GHz (Tmin 818.0 ps)** |
| real clock of Fig. 1(i), schematic | 1.125 GHz | 1.405 GHz |
| adder tpd,max, post-layout | 630.5 ps | 509.4 ps |
| D-FF clock-to-Q, post-layout | 358.6 ps | 196.0 ps |
| area of Fig. 1(i) | 24,033 µm² | 10,068 µm² |
| area of the 4-bit adder | 6,986 µm² | 5,622 µm² |
