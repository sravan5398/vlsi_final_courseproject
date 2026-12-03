# Literature comparison (FO4-normalised)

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
