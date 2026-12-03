#!/bin/bash
# Live demo 1: Verilog - run all testbenches (Icarus) and open GTKWave.  V Sai Sravan Kumar Reddy, 2025102033
# usage: bash demo/01_verilog.sh [cla4|simd8|top|fpga]   (default cla4)
R="$(cd "$(dirname "$0")/.." && pwd)/Part3-Verilog-FPGA/Verilog"
cd "$R" && mkdir -p sim waves
SRC="rtl/cla4_beh.v rtl/simd8_beh.v rtl/cla4_struct.v rtl/top_regs.v ../FPGA-gate-level/board/board_common.v ../FPGA-gate-level/board/fpga_cla4_top.v ../FPGA-gate-level/board/fpga_simd8_top.v"
for t in tb_cla4 tb_simd8 tb_top tb_fpga; do
  iverilog -g2012 -o sim/$t.vvp $SRC tb/$t.v && (cd waves && vvp -n ../sim/$t.vvp | tail -2)
done
T=tb_${1:-cla4}
cd waves && gtkwave $T.vcd $T.gtkw >/dev/null 2>&1 &
