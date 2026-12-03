# 4-bit Carry Look-Ahead Adder and 8-bit SIMD Adder (TSMC 180 nm and FPGA)

VLSI Design course project (IIIT Hyderabad, Monsoon 2026). V Sai Sravan Kumar Reddy, 2025102033.

A static-CMOS prefix carry look-ahead adder registered with TSPC flip-flops (handout Fig. 1(i)), a SIMD-reconfigurable 8-bit adder built from it, and both adders in Verilog and on the Real Digital Boolean Board.

**Process:** TSMC 180 nm (ngspice), SCN6M_DEEP.09.tech27 (MAGIC), VDD = 1.8 V, λ = 0.09 µm.
**Report:** [`report/V_Sai_Sravan_Kumar_Reddy_2025102033.pdf`](report/V_Sai_Sravan_Kumar_Reddy_2025102033.pdf) (29 pages, one section per handout question, netlists in the appendix). The handout is in [`docs/Course_project_handout.pdf`](docs/Course_project_handout.pdf).

## Repository structure

```
.
├── Part1-4-bit-CLA/                 Part I: the 4-bit adder between TSPC flip-flops
│   ├── NGSPICE/                     lib/ (models, cells, post-layout netlists), cla4/, dff/, tech_char/, sizing/
│   ├── MAGIC/                       tech file, cells/ (19 gates), blocks/ (dff, pg, cla, sum, cla4, system)
│   ├── Stick-Diagrams/              Euler-path stick diagram of every cell
│   └── Screenshots/                 every deck and layout, on my laptop
├── Part2-8-bit-SIMD-Adder/          Part II: SIMD-reconfigurable 8-bit adder and its baseline
│   ├── NGSPICE/                     lib/ (what the decks include), simd8/
│   ├── MAGIC/                       tech file, cells/, blocks/ (simd8, base8, gate, loads4, loads8, cla4)
│   └── Screenshots/
├── Part3-Verilog-FPGA/              Part III: Verilog and FPGA
│   ├── Verilog/                     rtl/, tb/, synth/, waves/
│   ├── FPGA-gate-level/             our board tops, constraints, Vivado scripts
│   ├── vivado-projects/             HDMI Vivado 2019.2 projects used for the hardware photos
│   └── Screenshots/                 GTKWave screenshots
├── docs/                            design.md, results.md, literature.md, viva.md, course handout
├── report/                          final report PDF and its LaTeX source (final/)
└── demo/                            one-command live demos (Verilog, ngspice, MAGIC, post-layout, layout-to-ngspice)
```

Each Part folder has its own README and runs on its own: Part II carries the cell library, technology file and netlists it needs. Every NGSPICE deck with the suffix `_post` is the same testbench run on the netlist that MAGIC extracted from the layout, instead of the schematic.

## Highlights

- **Logic:** carries written as a prefix tree, `c₂ = g₁ + t₁c₁`, `c₃ = g₂ + t₂c₂`, `c₄ = G₃:₂ + T₃:₂c₂`, so no gate has more than two transistors in series. Propagate for the carries is an OR (`t = a + b`), the first carry is a mirror majority gate, and the carries alternate OAI21 / AOI21 so there is no inverter on the carry path.
- **Critical path:** flip-flop, mirror MAJ, OAI21 (c₂), AOI21 (c₃'), TG-XOR (s₃), flip-flop. Sizes 3× on that path, 1× to 2× elsewhere.
- **Flip-flop:** 11-transistor TSPC (true single-phase clock). It cut the post-layout clock-to-Q from 358.6 ps (master-slave) to 196.0 ps.
- **Layout:** bit-sliced, one row per bit, metal 2 horizontal and metal 3 vertical on a 9 λ grid. DRC: 0 errors on every layout; LVS matches the schematic.
- **Verification:** every number in the report is printed by a runnable ngspice deck; the Verilog is checked exhaustively (all 512 inputs of the 4-bit adder, all 262,144 of the SIMD adder).

## Results (TSMC 180 nm)

| | Schematic | Post-layout |
|---|---|---|
| Adder worst-case delay | 441.8 ps | 509.4 ps (5.44 FO4) |
| Flip-flop t_cq (Q falling) | 168.4 ps | 196.0 ps |
| Flip-flop setup / hold at the pins | 70.6 / +10.4 ps | 84.3 / +12.1 ps |
| Maximum clock of Fig. 1(i), simulated | 1.405 GHz | **1.222 GHz** |
| Area of Fig. 1(i) | | 10,068 µm² |
| Area of the 4-bit adder alone | | 5,622 µm² |
| SIMD penalty (8-bit adder, slower carry edge) | | +2.8 % delay, +3.5 % power |

FO4 = 93.7 ps (measured with ring oscillators). Every value, with its deck, is in [`docs/results.md`](docs/results.md).

**FPGA (Vivado 2019.2, Boolean Board xc7s50csga324-1, 100 MHz):** both gate-level board tops (`Part3-Verilog-FPGA/FPGA-gate-level/`) and both HDMI builds (`Part3-Verilog-FPGA/vivado-projects/`) meet timing with positive setup and hold slack. Utilisation and power are in the report (Section 7) and `Part3-Verilog-FPGA/FPGA-gate-level/FPGA.md`.

## Layouts

| | |
|---|---|
| ![Fig. 1(i) layout](Part1-4-bit-CLA/Screenshots/2025102033_magic_system.png) | ![4-bit adder layout](Part1-4-bit-CLA/Screenshots/2025102033_magic_cla4.png) |
| Fig. 1(i): 14 flip-flops and the adder, bit-sliced | The 4-bit adder |
| ![Flip-flop layout](Part1-4-bit-CLA/Screenshots/2025102033_magic_dff.png) | ![SIMD 8-bit adder layout](Part2-8-bit-SIMD-Adder/Screenshots/2025102033_magic_simd8.png) |
| TSPC flip-flop (4 gates) | SIMD 8-bit adder |

## Running

Each ngspice deck runs on its own from its folder. It prints the measured numbers, writes a `.png` and opens a plot window. The `.spiceinit` in each deck folder sets `num_threads=1` (ngspice runs much slower without it on this machine).

```bash
cd Part1-4-bit-CLA/NGSPICE/cla4 && ngspice tb_cla4_tpdmax.sp          # worst case, schematic: 441.8 ps
cd Part1-4-bit-CLA/NGSPICE/cla4 && ngspice tb_cla4_tpdmax_post.sp     # worst case, post-layout: 509.4 ps
cd Part1-4-bit-CLA/MAGIC/blocks && magic -T ../SCN6M_DEEP.09.tech27 cla4.mag
```

The same things by name, through the demo scripts:

```bash
bash demo/01_verilog.sh [cla4|simd8|top|fpga]   # all Verilog tests (PASS) + GTKWave
bash demo/02_spice.sh                           # lists every deck; e.g.  bash demo/02_spice.sh tpdmax post
bash demo/03_magic.sh [cla4|system|simd8|dff|...]
bash demo/04_postlayout.sh [tpdmax|handout|tcq|system|simd0|...]   # schematic, then post-layout
bash demo/05_extract_sim.sh [dff|cla4|sum|...]  # MAGIC extracts the layout now, then ngspice simulates it
```

FPGA gate-level build (needs Vivado):

```bash
vivado -mode batch -source Part3-Verilog-FPGA/FPGA-gate-level/scripts/build.tcl -tclargs fpga_cla4_top    # or fpga_simd8_top
```

Simulation outputs (`.dat`, `.vcd`, `.vvp`) are not stored; every deck and testbench writes them again when run. The HDMI projects in `Part3-Verilog-FPGA/vivado-projects/` open directly as `*.xpr` in Vivado 2019.2.

## Handout item to file

| Item | Where |
|---|---|
| I.1–I.2 structure, topology, sizing | `docs/design.md`, `Part1-4-bit-CLA/NGSPICE/lib/cells.inc`, `Part1-4-bit-CLA/NGSPICE/lib/cla4.inc`, `Part1-4-bit-CLA/Stick-Diagrams/` |
| I.3 simulate each block | `Part1-4-bit-CLA/NGSPICE/cla4/tb_pg.sp`, `tb_cla.sp`, `tb_sum.sp` |
| I.4 D-FF t_cq / t_setup / t_hold | `Part1-4-bit-CLA/NGSPICE/dff/` |
| I.5 block layouts, extraction, comparison | `Part1-4-bit-CLA/MAGIC/blocks/{dff,pg,cla,sum}`, `*_post.sp` decks |
| I.6 Fig. 1(i) function, delay, maximum clock | `Part1-4-bit-CLA/NGSPICE/cla4/tb_system_T*.sp`, `tb_cla4_tpdmax.sp` |
| I.7 floor plan and pitches | `Part1-4-bit-CLA/MAGIC/blocks/system.mag`, `docs/results.md` |
| I.8 full layout, schematic vs post-layout table | `Part1-4-bit-CLA/MAGIC/blocks/system.mag`, `docs/results.md` |
| I.9 worst-case vector, t_pd,max | `Part1-4-bit-CLA/NGSPICE/cla4/tb_cla4_tpdmax(_post).sp` |
| I.10–I.11 f_max, P_avg, PDP | `Part1-4-bit-CLA/NGSPICE/cla4/tb_power_fmax_*.sp`, `docs/results.md` |
| II.1–II.2 SIMD 8-bit adder, carry-gating cell | `Part2-8-bit-SIMD-Adder/NGSPICE/lib/simd8.inc`, `Part2-8-bit-SIMD-Adder/MAGIC/blocks/{simd8,gate}.mag` |
| II.3–II.4 delay in both modes, penalties, EDP | `Part2-8-bit-SIMD-Adder/NGSPICE/simd8/` |
| III.1 Verilog | `Part3-Verilog-FPGA/Verilog/` |
| III.2 FPGA | `Part3-Verilog-FPGA/vivado-projects/` (HDMI builds, photos in the report) and `Part3-Verilog-FPGA/FPGA-gate-level/` (gate-level build); test scenarios in report Section 5.2 |

## Credits

The transistor design, sizing, layouts, stick diagrams, SPICE decks and results, the Verilog in `Part3-Verilog-FPGA/Verilog/` and the board tops in `Part3-Verilog-FPGA/FPGA-gate-level/` are my own work. The HDMI display framework of the photographed FPGA builds in `Part3-Verilog-FPGA/vivado-projects/`, and the adder description inside them, are common with the project of my coursemate Bhargav Vemparala (2025102061); `report/final/extra/tb_equiv.v` proves that adder equal to my gate-level circuit for every input. References are listed in the report.
