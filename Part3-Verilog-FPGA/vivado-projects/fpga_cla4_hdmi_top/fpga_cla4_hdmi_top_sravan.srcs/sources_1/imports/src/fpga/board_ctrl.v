`timescale 1ns / 1ps
module board_ctrl #(
    parameter DIV_FAST = 50,
    parameter DIV_SLOW = 16000000,
    parameter DEB      = 1000000
) (
    input  wire       clk,
    input  wire [3:1] btn,
    output reg        clk_adder = 1'b0,
    output reg  [1:0] mode      = 2'd0,
    output reg        slow      = 1'b0,
    output reg        toggle1   = 1'b0
);
    reg [24:0] cnt = 0;
    wire hit_fast = (cnt >= DIV_FAST - 1);
    wire hit_slow = (cnt >= DIV_SLOW - 1);
    always @(posedge clk) begin
        if (slow ? hit_slow : hit_fast) begin
            cnt       <= 0;
            clk_adder <= ~clk_adder;
        end else begin
            cnt <= cnt + 1;
        end
    end
    reg [19:0] deb_cnt = 0;
    reg [3:1]  btn_old = 3'b000;
    always @(posedge clk) begin
        if (deb_cnt == DEB - 1) begin
            deb_cnt <= 0;
            btn_old <= btn;
            if (btn[1] & ~btn_old[1]) toggle1 <= ~toggle1;
            if (btn[2] & ~btn_old[2]) slow    <= ~slow;
            if (btn[3] & ~btn_old[3]) mode    <= (mode == 2'd2) ? 2'd0 : mode + 2'd1;
        end else begin
            deb_cnt <= deb_cnt + 1;
        end
    end
endmodule
