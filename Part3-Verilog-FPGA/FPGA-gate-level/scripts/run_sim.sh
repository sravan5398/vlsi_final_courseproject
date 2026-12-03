#!/bin/bash
# run_sim.sh - simulate both Boolean Board tops with Icarus Verilog (no Vivado needed)
# V Sai Sravan Kumar Reddy, 2025102033
R="$(cd "$(dirname "$0")/../.." && pwd)"
cd "$R/Verilog" && mkdir -p sim waves
iverilog -g2012 -o sim/tb_fpga.vvp rtl/cla4_struct.v ../FPGA-gate-level/board/board_common.v \
    ../FPGA-gate-level/board/fpga_cla4_top.v ../FPGA-gate-level/board/fpga_simd8_top.v tb/tb_fpga.v
cd waves && vvp -n ../sim/tb_fpga.vvp
