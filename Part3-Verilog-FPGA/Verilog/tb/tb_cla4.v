// ============================================================================
// tb_cla4.v - Part III.1 verification of the 4-bit CLA
// Test vectors:
//  (1) directed, each chosen for a reason (shown in the waveform, 10 ns apart):
//      0+0+0            all zero
//      F+0+0 / F+0+1    handout carry-propagation vector, C0 toggles -> S 1111 -> 0000, C4 = 1
//      F+F+1            all generate, maximum result 31
//      5+A+0 / 5+A+1    alternating propagate (p = 1111), c0 ripples through every bit
//      8+8+0            only the MSB generates -> carry out without sum
//      7+1+0            carry generated at bit 0 and propagated to bit 3
//  (2) exhaustive: all 2^9 = 512 combinations of (a, b, cin)
// Every vector is checked against a + b + cin for BOTH the behavioural model
// (cla4_beh) and the gate-level model of the transistor circuit (cla4_struct).
// ============================================================================
`timescale 1ns/1ps
module tb_cla4;
    reg  [3:0] a, b; reg cin;
    wire [3:0] s_beh, s_str; wire c_beh, c_str, c4n;
    integer i, errors = 0;
    cla4_beh    dut  (.a(a), .b(b), .cin(cin), .sum(s_beh), .cout(c_beh));
    cla4_struct gate (.a(a), .b(b), .cin(cin), .sum(s_str), .cout(c_str), .c4n(c4n));

    task check; begin
        if ({c_beh, s_beh} !== a + b + cin) begin errors = errors + 1;
            $display("BEH MISMATCH a=%h b=%h cin=%b -> %b%b", a, b, cin, c_beh, s_beh); end
        if ({c_str, s_str} !== a + b + cin) begin errors = errors + 1;
            $display("STRUCT MISMATCH a=%h b=%h cin=%b -> %b%b", a, b, cin, c_str, s_str); end
    end endtask
    task apply(input [3:0] ta, tb, input tc); begin a = ta; b = tb; cin = tc; #10; check; end endtask

    initial begin
        $dumpfile("tb_cla4.vcd"); $dumpvars(0, tb_cla4);
        apply(4'h0, 4'h0, 0);
        apply(4'hF, 4'h0, 0); apply(4'hF, 4'h0, 1); apply(4'hF, 4'h0, 0); apply(4'hF, 4'h0, 1);
        apply(4'hF, 4'hF, 1);
        apply(4'h5, 4'hA, 0); apply(4'h5, 4'hA, 1);
        apply(4'h8, 4'h8, 0);
        apply(4'h7, 4'h1, 0);
        for (i = 0; i < 512; i = i + 1) begin {cin, b, a} = i[8:0]; #1; check; end
        $display("tb_cla4 : 10 directed + 512 exhaustive vectors, errors = %0d", errors);
        if (errors == 0) $display("PASS");
        $finish;
    end
endmodule
