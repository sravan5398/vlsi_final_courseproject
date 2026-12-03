# ==============================================================================
# build.tcl - Vivado batch build of one Boolean Board top:
#             synthesis, implementation, reports and bitstream
# V Sai Sravan Kumar Reddy, 2025102033 - VLSI Design course project, Part III.2
#
# From the repository root folder:
#   vivado -mode batch -source Part3-Verilog-FPGA/FPGA-gate-level/scripts/build.tcl -tclargs fpga_cla4_top
#   vivado -mode batch -source Part3-Verilog-FPGA/FPGA-gate-level/scripts/build.tcl -tclargs fpga_simd8_top
# Outputs in Part3-Verilog-FPGA/FPGA-gate-level/build/<top>/ : <top>.bit, utilization, timing, power and io reports
# ==============================================================================
set top  [lindex $argv 0]
if {$top eq ""} { set top fpga_cla4_top }
set part xc7s50csga324-1
set fpga [file normalize [file dirname [info script]]/..]
set root [file normalize $fpga/..]
set out  $fpga/build/$top
file mkdir $out

read_verilog [list \
    $root/Verilog/rtl/cla4_struct.v \
    $fpga/board/board_common.v \
    $fpga/board/fpga_cla4_top.v \
    $fpga/board/fpga_simd8_top.v ]
read_xdc [list $fpga/constraints/$top.xdc]     ;# list: paths with spaces work

synth_design -top $top -part $part
report_utilization -file $out/utilization_synth.rpt

opt_design
place_design
route_design
report_utilization    -file $out/utilization.rpt
report_timing_summary -file $out/timing_summary.rpt
report_power          -file $out/power.rpt
report_io             -file $out/io.rpt
report_drc            -file $out/drc.rpt

write_bitstream -force $out/$top.bit
puts "DONE $top -> $out/$top.bit"
