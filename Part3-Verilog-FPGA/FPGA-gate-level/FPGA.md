# Part III.2: FPGA implementation (Real Digital Boolean Board)

V Sai Sravan Kumar Reddy, 2025102033

Both designs run on the **Real Digital Boolean Board** (Spartan-7 `xc7s50csga324-1`, 100 MHz oscillator) in the registered form of handout Fig. 1(i): input register → adder → output register, both registers loading on the same step tick.

The adder on the FPGA is **our own circuit**, not a behavioural `+`: `cla4_struct` / `simd8_struct` (`Part3-Verilog-FPGA/Verilog/rtl/cla4_struct.v`) are the gate-level copy of the transistor design (NAND/NOR P/G block, mirror MAJ, OAI/AOI carry tree, TG-XOR sums, and the one-NOR carry-gating cell of Part II). Vivado maps these gates into LUTs, so the FPGA proves the logic of the circuit; the transistor-level delays are the ones of Part I and Part II.

| Item | Status |
|---|---|
| Board tops, helpers, constraints, Vivado scripts | Written (`board/`, `constraints/`, `scripts/`) |
| Simulation of both board tops (Icarus Verilog) | **PASS**, 0 errors (`Part3-Verilog-FPGA/Verilog/tb/tb_fpga.v`) |
| Vivado synthesis, implementation, bitstream | **Done** (Vivado 2019.2): both tops meet timing at 100 MHz, bitstreams written |
| Board programming and oscilloscope captures | To do on the board |

## Folders

| Path | Contents |
|---|---|
| `board/fpga_cla4_top.v` | Board top for the registered 4-bit CLA (Part I) |
| `board/fpga_simd8_top.v` | Board top for the registered SIMD 8-bit adder (Part II) |
| `board/board_common.v` | Shared helpers: power-on reset, step-rate generator, LFSR, 7-segment display driver |
| `constraints/` | One `.xdc` per top; every pin is commented with what it does in that design |
| `scripts/build.tcl` | Vivado batch build: synthesis, implementation, reports, bitstream |
| `scripts/create_project.tcl` | Vivado GUI project with both tops |
| `scripts/run_sim.sh` | Simulates both board tops with Icarus Verilog (no Vivado needed) |

## Build

From the project folder (the one that holds `Part3-Verilog-FPGA/Verilog/` and `Part3-Verilog-FPGA/FPGA-gate-level/`):

```bash
vivado -mode batch -source Part3-Verilog-FPGA/FPGA-gate-level/scripts/build.tcl -tclargs fpga_cla4_top
```

```bash
vivado -mode batch -source Part3-Verilog-FPGA/FPGA-gate-level/scripts/build.tcl -tclargs fpga_simd8_top
```

Outputs go to `Part3-Verilog-FPGA/FPGA-gate-level/build/<top>/`: the `.bit` file and the utilisation, timing, power, IO and DRC reports.

**GUI:** `vivado -mode batch -source Part3-Verilog-FPGA/FPGA-gate-level/scripts/create_project.tcl` (add `-tclargs fpga_simd8_top` for the SIMD board), then open `Part3-Verilog-FPGA/FPGA-gate-level/vivado/<top>/<top>.xpr` (`fpga_cla4_top.xpr` or `fpga_simd8_top.xpr`) → Generate Bitstream → Open Hardware Manager → Auto Connect → Program Device.

**Simulation without Vivado:** `bash Part3-Verilog-FPGA/FPGA-gate-level/scripts/run_sim.sh`.

## Using the boards

### CLA4 board (`fpga_cla4_top`)

| Control | Use |
|---|---|
| SW3..SW0 | A |
| SW7..SW4 | B |
| SW8 | Cin |
| SW13, SW12 | Step rate: 0 = 2.98 Hz, 1 = 191 Hz, 2 = 12.2 kHz, 3 = 1.56 MHz |
| SW15 | 0 = manual, 1 = automatic self-test |
| Left display D0 | `A B _ Cin` (hex): the inputs the adder sees |
| Right display D1 | `phase _ C4 S` (hex): the registered result, e.g. 7 + C + 1 shows `14` |
| LED3..LED0, LED4 | S, C4 |
| LED5, LED6 | self-test running, self-test error |
| LED13..LED12, LED14, LED15 | self-test phase, step clock, self-test passing |

### SIMD8 board (`fpga_simd8_top`)

| Control | Use |
|---|---|
| SW7..SW0 | Operand value |
| SW8 | 0 = the switches load A, 1 = they load B (the other operand keeps its value) |
| SW9 | Cin |
| SW10 | SIMD_MODE (0 = one 8-bit adder, 1 = two 4-bit adders) |
| SW13, SW12 | Step rate, as above |
| SW15 | 0 = manual, 1 = automatic self-test |
| Left display D0 | `A.B` in hex |
| Right display D1 | `Cout CoutLo S[7:4] S[3:0]`; decimal point 3 = SIMD_MODE, decimal point 2 = self-test |
| LEDs | LED0 Cin, LED1 SIMD_MODE, LED2 CoutLo, LED3 gated carry into CLA1, LED4 Cout, LED5 self-test, LED6 error, LED13..12 phase, LED14 step clock, LED15 passing |

## Automatic self-test

512 steps per phase, then the next phase. Every registered result is compared on the chip with a `+` reference of the same inputs; a mismatch lights LED6 until the board goes back to manual. The testbench also builds each board with a deliberately wrong sum bit and checks that this error is caught.

| Phase | CLA4 board | SIMD8 board |
|---|---|---|
| 0 | A = 1111, B = 0000, Cin toggling (handout example vector) | A = 0xFF, B = 0x00, Cin toggling, mode 0: carry through all 8 bits |
| 1 | (A,B,Cin) = (1011,1101,1) ↔ (1010,1100,1): a multi-bit carry transition (the slowest one of our first layout) | same vector, mode 1: the carry must stop at bit 4 |
| 2 | pseudo-random A, B, Cin | pseudo-random, mode 0 |
| 3 | all 512 (A, B, Cin) in order | pseudo-random, mode toggling every step |

## Oscilloscope

**GPIO header probes** (check the printed header labels before connecting):

| Probe | Pin | CLA4 board | SIMD8 board |
|---|---|---|---|
| `probe[0]` | B13 | step clock (trigger) | step clock (trigger) |
| `probe[1]` | E12 | Cin at the adder input | Cin at the adder input |
| `probe[2]` | A13 | S3 at the adder output | S7 at the adder output |
| `probe[3]` | C14 | C4 at the adder output | Cout at the adder output |
| `probe[4]` | A14 | error flag | gated carry into CLA1 |

**Fast PMOD outputs** (`SLEW FAST`, 12 mA), at the adder output: CLA4 `pmod[4:0] = {C4, S[3:0]}` on PMOD B `B15, A15, B17, A17, B16`; SIMD8 `pmod[8:0] = {Cout, S[7:0]}` on PMOD B `B15, A15, B17, A17, B16, A16, C17, B18` + PMOD A `JA2_P` (`B14`).

| Capture | Setting | What it shows |
|---|---|---|
| T1 carry chain, CLA4 | auto, phase 0, rate 3 | every Cin edge flips S3..S0 and C4 (the handout vector) |
| T2 multi-bit transition, CLA4 | auto, phase 1, rate 3 | (11,13,1) ↔ (10,12,1): several inputs change together and the carry still runs to S3 |
| T3 8-bit carry, SIMD8 | auto, phase 0, rate 3 | the gated carry and S7 follow Cin: the carry crosses the lane boundary |
| T4 SIMD mode, SIMD8 | auto, phase 1, rate 3 | the gated carry stays low and S7 stays high: the carry is blocked |

The time from Cin to the sum edge on the scope is the FPGA's LUT and routing delay plus two output buffers, not the transistor-level delay of Part I.

## Vivado results

Vivado v2019.2 (win64), part `xc7s50csga324-1`, 100 MHz clock constraint (10 ns), `Part3-Verilog-FPGA/FPGA-gate-level/scripts/build.tcl`. Numbers from `Part3-Verilog-FPGA/FPGA-gate-level/build/<top>/timing_summary.rpt`, `utilization.rpt` and `power.rpt` (the build folders are on the laptop where Vivado ran).

| | `fpga_cla4_top` | `fpga_simd8_top` |
|---|---|---|
| Worst negative slack WNS (setup) | **+3.966 ns** | **+4.278 ns** |
| Total negative slack TNS | 0.000 ns (0 of 267 endpoints failing) | 0.000 ns (0 of 344 endpoints failing) |
| Worst hold slack WHS | +0.185 ns | +0.136 ns |
| Pulse-width slack WPWS | +4.500 ns | +4.500 ns |
| All timing constraints met | yes | yes |
| Slice LUTs | 81 / 32,600 (0.25 %) | 89 / 32,600 (0.27 %) |
| Slice registers (flip-flops) | 129 / 65,200 (0.20 %) | 158 / 65,200 (0.24 %) |
| Bonded IOB | 58 / 210 | 64 / 210 |
| Total on-chip power | 0.082 W (dynamic 0.011 W, static 0.072 W) | 0.085 W (dynamic 0.013 W, static 0.072 W) |
| Junction temperature | 25.4 °C | 25.4 °C |
| Errors / critical warnings | 0 / 0 | 0 / 0 |
| Bitstream | `build/fpga_cla4_top/fpga_cla4_top.bit` | `build/fpga_simd8_top/fpga_simd8_top.bit` |

With 10 ns of clock period and about 4 ns of slack, the slowest register-to-register path (through the adder, the self-check comparator and the step logic) takes about 6 ns in the FPGA, so the boards would also run well above 100 MHz. Most of the logic is the board around the adder (step dividers, LFSR, display driver, self-check); the adder itself is a few LUTs. The only DRC message was the configuration-voltage warning (CFGBVS); the constraint files now set `CFGBVS VCCO` and `CONFIG_VOLTAGE 3.3`.
