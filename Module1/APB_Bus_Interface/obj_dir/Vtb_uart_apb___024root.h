// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_uart_apb.h for the primary calling header

#ifndef VERILATED_VTB_UART_APB___024ROOT_H_
#define VERILATED_VTB_UART_APB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_uart_apb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_uart_apb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_uart_apb__DOT__clk;
    CData/*0:0*/ tb_uart_apb__DOT__rst_n;
    CData/*0:0*/ tb_uart_apb__DOT__PWRITE;
    CData/*0:0*/ tb_uart_apb__DOT__PSEL;
    CData/*0:0*/ tb_uart_apb__DOT__PENABLE;
    CData/*0:0*/ tb_uart_apb__DOT__PREADY;
    CData/*7:0*/ tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_data;
    CData/*0:0*/ tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_write;
    CData/*0:0*/ tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_ready;
    CData/*7:0*/ tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_data;
    CData/*0:0*/ tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_busy;
    CData/*7:0*/ tb_uart_apb__DOT__dut__DOT__dut__DOT__uart_inst__DOT__tx_reg;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_uart_apb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_uart_apb__DOT__rst_n__0;
    IData/*31:0*/ tb_uart_apb__DOT__PADDR;
    IData/*31:0*/ tb_uart_apb__DOT__PWDATA;
    IData/*31:0*/ tb_uart_apb__DOT__PRDATA;
    IData/*31:0*/ tb_uart_apb__DOT__apb_write__Vstatic__addr;
    IData/*31:0*/ tb_uart_apb__DOT__apb_write__Vstatic__data;
    IData/*31:0*/ tb_uart_apb__DOT__apb_read__Vstatic__addr;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hd7cc149d__0;

    // INTERNAL VARIABLES
    Vtb_uart_apb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_uart_apb___024root(Vtb_uart_apb__Syms* symsp, const char* namep);
    ~Vtb_uart_apb___024root();
    VL_UNCOPYABLE(Vtb_uart_apb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
