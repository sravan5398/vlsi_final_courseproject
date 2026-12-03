// tb_fpga.v - both Boolean Board tops before going to hardware
// V Sai Sravan Kumar Reddy, 2025102033 - VLSI Design course project, Part III.2
//   1. CLA4 board : automatic self-test, all four phases, no error
//   2. CLA4 board : manual entry 7 + C + 1 = 0x14, two steps of latency
//   3. CLA4 board with an injected fault : the on-chip self-check must catch it
//   4. SIMD8 board: automatic self-test, all four phases, no error
//   5. SIMD8 board: manual FF + 01 in mode 0 (= 0x100) and in mode 1 (lanes 0x0 / 0xF, carry blocked)
//   6. SIMD8 board with an injected fault : the self-check must catch it
// Step rate 3 (64 clocks per step) keeps the run short.
`timescale 1ns/1ps
module tb_fpga;
    reg clk = 0; always #5 clk = ~clk;
    reg [15:0] sw4 = 16'h3000, sw8 = 16'h3000;          // rate 3, manual

    wire [3:0] d0a4, d1a4, d0a8, d1a8; wire [7:0] d0s4, d1s4, d0s8, d1s8;
    wire [6:0] led4, led8, led4f, led8f; wire [3:0] hi4, hi8, hi4f, hi8f;
    wire [4:0] pr4, pr8, pr4f, pr8f, pm4, pm4f; wire [8:0] pm8, pm8f;
    wire [3:0] x0, x1, x2, x3; wire [7:0] y0, y1, y2, y3;

    fpga_cla4_top  #(.FAULT(0)) cla4  (.clk(clk), .sw(sw4), .d0_a(d0a4), .d0_seg(d0s4), .d1_a(d1a4), .d1_seg(d1s4),
                                       .led(led4),  .led_hi(hi4),  .probe(pr4),  .pmod(pm4));
    fpga_cla4_top  #(.FAULT(1)) cla4f (.clk(clk), .sw(sw4), .d0_a(x0), .d0_seg(y0), .d1_a(x1), .d1_seg(y1),
                                       .led(led4f), .led_hi(hi4f), .probe(pr4f), .pmod(pm4f));
    fpga_simd8_top #(.FAULT(0)) simd  (.clk(clk), .sw(sw8), .d0_a(d0a8), .d0_seg(d0s8), .d1_a(d1a8), .d1_seg(d1s8),
                                       .led(led8),  .led_hi(hi8),  .probe(pr8),  .pmod(pm8));
    fpga_simd8_top #(.FAULT(1)) simdf (.clk(clk), .sw(sw8), .d0_a(x2), .d0_seg(y2), .d1_a(x3), .d1_seg(y3),
                                       .led(led8f), .led_hi(hi8f), .probe(pr8f), .pmod(pm8f));

    localparam STEP = 64 * 10;                           // ns per step at rate 3
    integer errors = 0;
    task check(input cond, input [8*64-1:0] what);
        begin
            if (cond) $display("  ok    %0s", what);
            else begin $display("  FAIL  %0s", what); errors = errors + 1; end
        end
    endtask

    initial begin
        $dumpfile("tb_fpga.vcd");
        $dumpvars(0, tb_fpga.sw4, tb_fpga.sw8, tb_fpga.cla4.ra, tb_fpga.cla4.rb, tb_fpga.cla4.rc, tb_fpga.cla4.rs, tb_fpga.cla4.rco,
                  tb_fpga.cla4.phase, tb_fpga.cla4.err, tb_fpga.cla4f.err, tb_fpga.cla4.sq,
                  tb_fpga.simd.ra, tb_fpga.simd.rb, tb_fpga.simd.rm, tb_fpga.simd.rs, tb_fpga.simd.rco, tb_fpga.simd.rcolo,
                  tb_fpga.simd.cin_hi, tb_fpga.simd.phase, tb_fpga.simd.err, tb_fpga.simdf.err);
        // ---- self-test, all four phases (4 x 512 steps) on both boards
        #(20 * STEP);
        sw4[15] = 1; sw8[15] = 1;
        #(4 * 512 * STEP + 10 * STEP);
        $display("self-test, 4 phases x 512 steps:");
        check(led4[6] == 0 && hi4[3] == 1, "CLA4  board: no error, pass LED on");
        check(led8[6] == 0 && hi8[3] == 1, "SIMD8 board: no error, pass LED on");
        check(led4f[6] == 1,               "CLA4  board with injected fault: error caught");
        check(led8f[6] == 1,               "SIMD8 board with injected fault: error caught");
        // ---- manual entry
        sw4 = 16'h3000 | (16'd1 << 8) | (16'hC << 4) | 16'h7;            // A = 7, B = C, Cin = 1
        sw8 = 16'h3000 | 16'h00FF;                                       // load A = FF
        #(4 * STEP);
        sw8 = 16'h3000 | (16'd1 << 8) | 16'h0001;                        // load B = 01, Cin = 0, mode 0
        #(4 * STEP);
        $display("manual entry:");
        check({led4[4], led4[3:0]} == 5'h14, "CLA4  7 + C + 1 = 0x14 (C4 = 1, S = 4)");
        check(simd.rco == 1 && simd.rs == 8'h00 && simd.rcolo == 1, "SIMD8 mode 0: FF + 01 = 0x100");
        sw8[10] = 1;                                                     // SIMD_MODE = 1
        #(4 * STEP);
        check(simd.rco == 0 && simd.rs == 8'hF0 && simd.rcolo == 1 && led8[3] == 0,
              "SIMD8 mode 1: lanes 0x0 (+carry) | 0xF, blocked");
        $display("--- RESULT: %s (%0d errors)", errors ? "FAIL" : "PASS", errors);
        $finish;
    end
endmodule
