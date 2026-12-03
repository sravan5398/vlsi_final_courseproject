// tb_equiv.v - exhaustive equivalence of the RTL on the board (vivado_sravan, cla4 / simd_adder8)
// with the gate-level model of the transistor circuit (Part3-Verilog-FPGA/Verilog/rtl/cla4_struct.v).
`timescale 1ns/1ps
module tb_equiv;
    reg [3:0] a, b; reg c; wire [3:0] s1, s2; wire k1, k2, c4n;
    cla4        board4 (.a(a), .b(b), .cin(c), .sum(s1), .cout(k1));
    cla4_struct mine4  (.a(a), .b(b), .cin(c), .sum(s2), .cout(k2), .c4n(c4n));
    reg [7:0] A, B; reg C, M; wire [7:0] S1, S2; wire h1, h2, l1, l2, ci1, ci2;
    simd_adder8  board8 (.a(A), .b(B), .cin(C), .simd_mode(M), .sum(S1), .cout0(l1), .cout1(h1), .cin1(ci1));
    simd8_struct mine8  (.a(A), .b(B), .cin(C), .simd_mode(M), .sum(S2), .cout(h2), .cout_lo(l2), .cin_hi(ci2));
    integer i, e4 = 0, e8 = 0;
    initial begin
        for (i = 0; i < 512; i = i + 1) begin
            {c, b, a} = i; #1;
            if ({k1, s1} !== {k2, s2} || {k2, s2} !== a + b + c) e4 = e4 + 1;
        end
        for (i = 0; i < 262144; i = i + 1) begin
            {M, C, B, A} = i; #1;
            if ({h1, l1, ci1, S1} !== {h2, l2, ci2, S2}) e8 = e8 + 1;
        end
        $display("cla4  : 512 vectors, %0d differences", e4);
        $display("simd8 : 262144 vectors, %0d differences", e8);
        $finish;
    end
endmodule
