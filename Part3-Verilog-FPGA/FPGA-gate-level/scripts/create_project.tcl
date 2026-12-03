# ==============================================================================
# create_project.tcl - make a Vivado project (GUI) with both Boolean Board tops
# V Sai Sravan Kumar Reddy, 2025102033 - VLSI Design course project, Part III.2
#
# From the repository root folder:
#   vivado -mode batch -source Part3-Verilog-FPGA/FPGA-gate-level/scripts/create_project.tcl [-tclargs fpga_simd8_top]
# then open Part3-Verilog-FPGA/FPGA-gate-level/vivado/<top>/<top>.xpr  (one project per board top; the chosen
# top's .xdc is enabled, the other one is kept in the project but disabled).
# ==============================================================================
set top  [lindex $argv 0]
if {$top eq ""} { set top fpga_cla4_top }
set part xc7s50csga324-1
set fpga [file normalize [file dirname [info script]]/..]
set root [file normalize $fpga/..]

create_project -force $top $fpga/vivado/$top -part $part
add_files -norecurse [list \
    $root/Verilog/rtl/cla4_struct.v \
    $fpga/board/board_common.v \
    $fpga/board/fpga_cla4_top.v \
    $fpga/board/fpga_simd8_top.v ]
add_files -fileset sim_1 -norecurse [list $root/Verilog/tb/tb_fpga.v]
add_files -fileset constrs_1 -norecurse [list \
    $fpga/constraints/fpga_cla4_top.xdc \
    $fpga/constraints/fpga_simd8_top.xdc ]
foreach t {fpga_cla4_top fpga_simd8_top} {
    set_property is_enabled [expr {$t eq $top}] [get_files [list $fpga/constraints/$t.xdc]]
}
set_property top $top [current_fileset]
set_property top tb_fpga [get_filesets sim_1]
update_compile_order -fileset sources_1
puts "project ready: $fpga/vivado/$top/$top.xpr"
