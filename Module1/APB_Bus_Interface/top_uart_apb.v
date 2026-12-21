`timescale 1ns/1ps
`include "uart.v"
`include "uart_apb_bridge.v"

module top_uart_apb (
    input         clk,
    input         rst_n,

    // APB interface
    input  [31:0] PADDR,
    input  [31:0] PWDATA,
    input         PWRITE,
    input         PSEL,
    input         PENABLE,
    output [31:0] PRDATA,
    output        PREADY
);
        uart_apb_bridge dut (
        .clk(clk),
        .rst_n(rst_n),
        .PADDR(PADDR),
        .PWDATA(PWDATA),
        .PWRITE(PWRITE),
        .PSEL(PSEL),
        .PENABLE(PENABLE),
        .PREADY(PREADY),
        .PRDATA(PRDATA)
);

endmodule

