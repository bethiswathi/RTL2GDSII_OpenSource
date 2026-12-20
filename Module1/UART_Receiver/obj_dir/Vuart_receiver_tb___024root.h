// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vuart_receiver_tb.h for the primary calling header

#ifndef VERILATED_VUART_RECEIVER_TB___024ROOT_H_
#define VERILATED_VUART_RECEIVER_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vuart_receiver_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vuart_receiver_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ uart_receiver_tb__DOT__clk;
    CData/*0:0*/ uart_receiver_tb__DOT__rst_n;
    CData/*0:0*/ uart_receiver_tb__DOT__serial_in;
    CData/*7:0*/ uart_receiver_tb__DOT__data_out;
    CData/*0:0*/ uart_receiver_tb__DOT__data_ready;
    CData/*7:0*/ uart_receiver_tb__DOT__send_uart_frame__Vstatic__payload;
    CData/*7:0*/ uart_receiver_tb__DOT__dut__DOT__data_buf;
    CData/*2:0*/ uart_receiver_tb__DOT__dut__DOT__bit_index;
    CData/*7:0*/ uart_receiver_tb__DOT__dut__DOT__clk_count;
    CData/*1:0*/ uart_receiver_tb__DOT__dut__DOT__state;
    CData/*0:0*/ uart_receiver_tb__DOT__dut__DOT__rx_meta;
    CData/*0:0*/ uart_receiver_tb__DOT__dut__DOT__rx_sync;
    CData/*0:0*/ __Vtrigprevexpr___TOP__uart_receiver_tb__DOT__clk__0;
    IData/*31:0*/ uart_receiver_tb__DOT__rx_count;
    IData/*31:0*/ uart_receiver_tb__DOT__send_uart_frame__Vstatic__i;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vuart_receiver_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vuart_receiver_tb___024root(Vuart_receiver_tb__Syms* symsp, const char* namep);
    ~Vuart_receiver_tb___024root();
    VL_UNCOPYABLE(Vuart_receiver_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
