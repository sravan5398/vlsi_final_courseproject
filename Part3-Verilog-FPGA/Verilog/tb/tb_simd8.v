// ============================================================================
// tb_simd8.v - Part III.1 verification of the SIMD-reconfigurable 8-bit adder
// Expected results
//   mode 0 : {cout, sum}        = a + b + cin                       (one 8-bit add)
//   mode 1 : {cout_lo, sum[3:0]} = a[3:0] + b[3:0] + cin            (lane 0)
//            {cout,    sum[7:4]} = a[7:4] + b[7:4]                  (lane 1, carry-in 0)
// Test vectors
//  (1) directed - the SAME operands in both modes so the effect of the gate is seen:
//      FF+00, cin 0->1      handout worst carry vector: mode 0 -> 0x100 ; mode 1 -> lanes 0 and F, no carry across
//      0F+01                lane-0 overflow: crosses the boundary only in mode 0
//      7F+01                carry ripples into lane 1 in mode 0 only
//      FF+FF+1              both lanes overflow
//      A5+5A, cin 1         alternating propagate in both lanes
//      mode toggled with operands fixed (0F+01): sum[7:4] changes 1 -> 0
//  (2) exhaustive: all 2^18 = 262144 combinations of (a, b, cin, simd_mode)
// Checked models: simd8_beh, simd8_struct (gate-level of the transistor design)
// and the baseline cla8_beh (mode-0 reference).
// ============================================================================
`timescale 1ns/1ps
module tb_simd8;
    reg  [7:0] a, b; reg cin, mode;
    wire [7:0] s_b, s_s, s_base; wire co_b, col_b, co_s, col_s, co_base;
    integer i, m, errors = 0;
    reg [8:0] r8; reg [4:0] rlo, rhi;
    simd8_beh    dut  (.a(a), .b(b), .cin(cin), .simd_mode(mode), .sum(s_b), .cout(co_b), .cout_lo(col_b));
    simd8_struct gate (.a(a), .b(b), .cin(cin), .simd_mode(mode), .sum(s_s), .cout(co_s), .cout_lo(col_s));
    cla8_beh     base (.a(a), .b(b), .cin(cin), .sum(s_base), .cout(co_base));

    task check; begin
        r8 = a + b + cin; rlo = a[3:0] + b[3:0] + cin; rhi = a[7:4] + b[7:4];
        if ({co_base, s_base} !== r8) begin errors = errors + 1; $display("BASE %h %h %b", a, b, cin); end
        if (mode == 0) begin
            if ({co_b, s_b} !== r8) begin errors = errors + 1; $display("BEH M0 %h %h %b", a, b, cin); end
            if ({co_s, s_s} !== r8) begin errors = errors + 1; $display("STR M0 %h %h %b", a, b, cin); end
        end else begin
            if ({col_b, s_b[3:0]} !== rlo || {co_b, s_b[7:4]} !== rhi) begin errors = errors + 1; $display("BEH M1 %h %h %b", a, b, cin); end
            if ({col_s, s_s[3:0]} !== rlo || {co_s, s_s[7:4]} !== rhi) begin errors = errors + 1; $display("STR M1 %h %h %b", a, b, cin); end
        end
    end endtask
    task apply(input [7:0] ta, tb, input tc, tm); begin a = ta; b = tb; cin = tc; mode = tm; #10; check; end endtask

    initial begin
        $dumpfile("tb_simd8.vcd"); $dumpvars(0, tb_simd8);
        for (m = 0; m < 2; m = m + 1) begin
            apply(8'hFF, 8'h00, 0, m); apply(8'hFF, 8'h00, 1, m);
            apply(8'h0F, 8'h01, 0, m); apply(8'h7F, 8'h01, 0, m);
            apply(8'hFF, 8'hFF, 1, m); apply(8'hA5, 8'h5A, 1, m);
        end
        apply(8'h0F, 8'h01, 0, 0); apply(8'h0F, 8'h01, 0, 1); apply(8'h0F, 8'h01, 0, 0);
        for (i = 0; i < 262144; i = i + 1) begin {mode, cin, b, a} = i[17:0]; #1; check; end
        $display("tb_simd8 : 15 directed + 262144 exhaustive vectors, errors = %0d", errors);
        if (errors == 0) $display("PASS");
        $finish;
    end
endmodule
