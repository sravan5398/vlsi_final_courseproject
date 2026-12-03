# Results (every number is measured by the ngspice decks in Part1-4-bit-CLA/NGSPICE/ and Part2-8-bit-SIMD-Adder/NGSPICE/)

Technology: TSMC 180 nm model, VDD = 1.8 V, L = 2λ = 0.18 µm, Ln = Lp. Ring oscillators: FO4 = 93.7 ps, τ = 19.38 ps, p_inv = 0.836.

## Part I — schematic vs post-layout (handout Q8 table)

| Quantity | Schematic | Post-layout | Change |
|---|---|---|---|
| tpd,max of the adder (ps) | 441.8 | 509.4 | 15.3 % |
| tpd,max in FO4 | 4.715 | 5.436 | 15.3 % |
| handout vector A=1111,B=0000,C0 toggle (ps) | 389.2 | 453.9 | 16.6 % |
| D-FF clock-to-Q (ps) | 168.4 | 196.0 | 16.4 % |
| D-FF setup time (ps) | 96.7 | 112.5 | 16.3 % |
| D-FF hold time (ps) | -16.1 | -15.6 | -3.5 % |
| fmax = 1/(tcq+tpd+tsu) (GHz) | 1.415 | 1.223 | -13.6 % |
| real max clock of Fig. 1(i) (GHz) | 1.405 | 1.222 | -13.0 % |
| Pavg of the adder at fmax, random vectors (mW) | 0.700 | 0.746 | 6.5 % |
| Pavg at fmax, max-activity handout vector (mW) | 0.607 | 0.616 | 1.6 % |
| PDP = Pavg × tpd,max (fJ) | 309.4 | 379.8 | 22.7 % |
| Fig. 1(i) total power at its real max clock (mW) | 2.831 | 3.135 | 10.7 % |

Worst transition (schematic): A,B,C0 = (5, 1, 0) → (5, 3, 0), output s3 LH. 11956 output transitions measured, 0 logic errors.
Worst transition (post-layout): A,B,C0 = (14, 15, 1) → (0, 6, 1), output s3 HL; 0 logic errors.


## Blocks of Fig. 1(ii) alone (Q3, Q5): all 512 input states

| Block | Transistors | Logic errors sch/post | tpd sch (ps) | tpd post (ps) | post vs sch |
|---|---|---|---|---|---|
| PG | 90 | 0 / 0 | 290.6 | 379.2 | +30.5 % |
| CLA | 30 | 0 / 0 | 334.5 | 380.7 | +13.8 % |
| SUM | 24 | 0 / 0 | 81.8 | 94.2 | +15.2 % |

## Layouts (MAGIC, λ = 0.09 µm)

| Layout | Size (λ) | Area (µm²) | Built from | DRC | LVS |
|---|---|---|---|---|---|
| dff | 207 × 234 | 392.3 | 4 gates | 0 errors | match |
| pg | 450 × 837 | 3050.9 | 25 gates | 0 errors | match |
| cla | 252 × 432 | 881.8 | 6 gates | 0 errors | match |
| sum | 135 × 837 | 915.3 | 4 gates | 0 errors | match |
| cla4 | 756 × 918 | 5621.5 | 35 gates | 0 errors | match |
| system | 1395 × 891 | 10067.9 | 95 gates | 0 errors | match |
| gate | 117 × 234 | 221.8 | 1 gates | 0 errors | match |
| simd8 | 1314 × 2052 | 21840.3 | cla4 × 2, gate, loads8 | 0 errors | match |
| base8 | 1089 × 2052 | 18100.5 | cla4 × 2, loads8 | 0 errors | match |

Every gate is 162 λ tall. In the P/G, CLA and Sum blocks every gate is a separate island 14 λ from its neighbours (rows 45 λ apart); the 4-bit adder and Fig. 1(i) are bit-sliced (one row per bit; gates 23 λ / 18 λ apart, rows 72 λ / 63 λ apart); the 4 gates of a D-FF touch. Gate widths (λ): inv1 25, inv1p5 25, inv2p5 25, inv6 25, nand2_1 40, nor2_1 40, nor2_1p5 40, nor2_3 40, aoi21_2 55, aoi21_3 55, oai21_1 55, oai21_3 55, majm_3 77, tgxor_1 63, tgxor_2 63, tgxor_3 63, tspc1_2 40, tspc2_3 40, tspc3_3 40.

## Part II — SIMD-reconfigurable 8-bit adder vs baseline

| Quantity | Schematic | Post-layout |
|---|---|---|
| worst tpd SIMD_MODE=0 (ps) | 888.2 | 1035.9 |
| worst tpd SIMD_MODE=1 (ps) | 443.1 | 517.3 |
| worst tpd baseline (ps) | 886.5 | 1043.2 |
| Cin0→S7, A=FF,B=00: baseline (ps) | 810.9 | 968.5 |
| Cin0→S7, A=FF,B=00: SIMD mode 0 (ps) | 836.4 | 995.4 |
| S7 toggles in mode 1? (carry blocked = no) | 0.0 | 0.0 |
| delay penalty Δtpd (ps) | 25.5 | 26.9 |
| delay penalty (%) | 3.140 | 2.780 |
| common fmax for the power runs (GHz) | 0.867 | 0.740 |
| P baseline (mW) | 1.050 | 1.130 |
| P SIMD mode 0 (mW) | 1.067 | 1.169 |
| P SIMD mode 1 (mW) | 1.013 | 1.103 |
| power penalty mode 0 (%) | 1.690 | 3.490 |
| EDP baseline (fJ·ps) | 690156.5 | 1059843.4 |
| EDP SIMD (fJ·ps) | 746646.3 | 1158772.8 |
| EDP increase (%) | 8.190 | 9.330 |

## Logical-effort hand analysis of the critical path (class method)

| Stage | Cin (λ) | g | Cload (λ) | h | f = gh | p | d (τ) | d (ps) |
|---|---|---|---|---|---|---|---|---|
| drv (D-FF output, inv6) | 72 | 1.0 | 180 | 2.5 | 2.5 | 0.84 | 3.34 | 64.7 |
| c1' = MAJ(a0,b0,c0) | 144 | 4.0 | 96 | 0.67 | 2.67 | 5.02 | 7.68 | 148.9 |
| c2 = OAI21(c1',t1',g1') | 72 | 2.0 | 168 | 2.33 | 4.67 | 1.95 | 6.62 | 128.2 |
| c3' = AOI21(c2,t2,g2) | 72 | 2.0 | 72 | 1.0 | 2.0 | 1.95 | 3.95 | 76.6 |
| s3 = TG-XOR(c3', p3) | 72 | 2.0 | 30 | 0.42 | 0.83 | 2.51 | 3.34 | 64.8 |

Path effort F = 51.7, optimal stage effort F^(1/N) = 2.2. Predicted (from the adder pin) 418.4 ps vs SPICE 441.83 ps (-5.3 %).


Delays of other technologies are normalised with FO4 ≈ 521 ps per µm of drawn length, calibrated with our own ring oscillator (FO4 = 93.7 ps at 0.18 µm). FO4 removes most of the technology difference; bit-width, logic style and clocking still differ and are stated in each row.

| Work | Adder | Tech (µm) | Style / clocking | Delay | Delay in FO4 | Note |
|---|---|---|---|---|---|---|
| Wang et al., TCAS-II 2000 (PLA-styled ANT) | 8-bit CLA | 0.6 | dynamic ANT, 2-phase | 2.0 ns | 6.4 | result after 2 cycles of a 1 GHz clock (pipelined) |
| Wang et al., TVLSI 2008 (dual-Vt domino) | 8-bit CLA | 0.18 | dual-Vt domino, pipelined | 2.0 ns | 21.3 | 2 cycles at 1 GHz, same TSMC 0.18 um process as ours |
| Wang et al., JSSC 1997 (EMODL) | 32-bit CLA | 1.2 | enhanced multiple-output domino | 2.7 ns | 4.3 | measured critical path |
| Hwang & Fisher, JSSC 1989 (MODL) | 32-bit CLA | 0.9 | multiple-output domino | 3.1 ns | 6.6 | measured, 5 V |
| Allam & Elmasry, JSSC 2001 (DyCML) | 16-bit CLA | 0.6 | dynamic current-mode | 1.24 ns | 4.0 | measured |
| Li & Huang (reconfigurable CLA) | 64-bit CLA | 0.18 | static standard cells | 1.5 ns | 16.0 | reconfigurable, 2.7 % penalty |
| 11-T hybrid FA CLA (2024) | 4-bit CLA (CCMOS ref.) | 0.045 | static CMOS (PTM) | 0.13691 ns | 5.8 | their conventional 4-bit CLA |
| **This work (schematic)** | 4-bit CLA | 0.18 | static CMOS + TG-XOR, single cycle | 0.442 ns | **4.7** | true worst case, with the handout load |
| **This work (post-layout)** | 4-bit CLA | 0.18 | same, extracted layout | 0.509 ns | **5.4** | includes all wiring parasitics |
| **This work, Part II** | 8-bit (SIMD, mode 0) | 0.18 | static CMOS | 1.036 ns | **11.1** | single cycle, post |

Reading the table (honestly): the dynamic adders of the papers (domino, MODL/EMODL, current-mode) are faster per bit in FO4 units — that is the speed that domino logic buys, at the cost of a precharge phase, extra clocks, keepers and higher power, and several of them are pipelined over two clock cycles. Our adder is static CMOS and finishes in ONE cycle between edge-triggered registers. Against the closest comparable reference — a conventional static CMOS 4-bit CLA (5.8 FO4, 45 nm PTM, load not stated) — our 4-bit CLA (schematic, the same level as their number) is faster in FO4 units while driving the handout load inverter. FO4 scaling across 5 V / 3.3 V processes is only approximate (about ±20 %).

