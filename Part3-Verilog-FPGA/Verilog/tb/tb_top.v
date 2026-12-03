// ============================================================================
// tb_top.v - registered designs (Fig. 1(i)): inputs are applied before a rising
// edge, the result must be in the output registers one edge later (2-edge
// latency from the input pins).  Random vectors every cycle, both designs.
// ============================================================================
`timescale 1ns/1ps
module tb_top;
    reg clk = 0; always #5 clk = ~clk;              // 100 MHz in simulation
    reg [3:0] a4, b4; reg c4in;
    wire [3:0] s4; wire co4;
    reg [7:0] a8, b8; reg c8in, mode;
    wire [7:0] s8; wire co8, col8;
    cla4_top  u4 (.clk(clk), .a(a4), .b(b4), .cin(c4in), .sum(s4), .cout(co4));
    simd8_top u8 (.clk(clk), .a(a8), .b(b8), .cin(c8in), .simd_mode(mode), .sum(s8), .cout(co8), .cout_lo(col8));
    reg [4:0] exp4 [0:2]; reg [9:0] exp8 [0:2];
    integer k, errors = 0;
    reg [4:0] lo, hi; reg [8:0] full;
    initial begin
        $dumpfile("tb_top.vcd"); $dumpvars(0, tb_top);
        a4 = 0; b4 = 0; c4in = 0; a8 = 0; b8 = 0; c8in = 0; mode = 0;
        for (k = 0; k < 200; k = k + 1) begin
            @(negedge clk);
            // result of the vector applied 2 edges ago must be at the outputs now
            if (k >= 2) begin
                if ({co4, s4} !== exp4[k % 3]) begin errors = errors + 1; $display("CLA4 cycle %0d", k); end
                if ({col8, co8, s8} !== exp8[k % 3]) begin errors = errors + 1; $display("SIMD cycle %0d", k); end
            end
            a4 = $random; b4 = $random; c4in = $random; a8 = $random; b8 = $random; c8in = $random;
            mode = (k / 20) % 2;
            exp4[(k + 2) % 3] = a4 + b4 + c4in;
            lo = a8[3:0] + b8[3:0] + c8in;          // lane 0 (5 bits)
            hi = a8[7:4] + b8[7:4];                 // lane 1 with carry-in 0
            full = a8 + b8 + c8in;                  // 8-bit result
            // expected {cout_lo, cout, sum}
            exp8[(k + 2) % 3] = mode ? {lo[4], hi[4], hi[3:0], lo[3:0]} : {lo[4], full[8], full[7:0]};
        end
        $display("tb_top : 200 registered cycles (CLA4 + SIMD8, mode switching every 20 cycles), errors = %0d", errors);
        if (errors == 0) $display("PASS");
        $finish;
    end
endmodule
