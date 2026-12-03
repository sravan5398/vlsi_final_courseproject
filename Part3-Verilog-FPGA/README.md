# Part III: Verilog and FPGA (Real Digital Boolean Board, Spartan-7 xc7s50csga324-1)

| Folder | Contents |
|---|---|
| `Verilog/rtl/` | `cla4_beh.v`, `simd8_beh.v` (behavioural), `cla4_struct.v` (gate-level model of our transistor circuit), `top_regs.v` (registered tops) |
| `Verilog/tb/` | `tb_cla4`, `tb_simd8`, `tb_top`, `tb_fpga`: each prints PASS or FAIL (exhaustive: all 512 / 262,144 inputs) |
| `Verilog/synth/` | Yosys script |
| `Verilog/waves/` | GTKWave save files (`.vcd` files are written when a testbench runs) |
| `FPGA-gate-level/` | Our gate-level board tops for the registered CLA4 and SIMD8, pin constraints, Vivado scripts, `FPGA.md` |
| `vivado-projects/` | Vivado 2019.2 projects (`*.xpr`) of the HDMI builds that were programmed for the photos in the report, with their implementation runs and reports |
| `Screenshots/` | GTKWave screenshots of the four testbenches |

The FPGA photos are in `report/final/img/` and are shown in report Section 7.

The HDMI display framework of the projects in `vivado-projects/`, and the adder description inside them, are common with the project of my coursemate Bhargav Vemparala (2025102061); `report/final/extra/tb_equiv.v` proves that adder equal to our gate-level circuit for every input.

```bash
bash demo/01_verilog.sh [cla4|simd8|top|fpga]      # all testbenches + GTKWave
bash Part3-Verilog-FPGA/FPGA-gate-level/scripts/run_sim.sh   # board tops only, no Vivado
vivado -mode batch -source Part3-Verilog-FPGA/FPGA-gate-level/scripts/build.tcl -tclargs fpga_cla4_top   # or fpga_simd8_top
```
