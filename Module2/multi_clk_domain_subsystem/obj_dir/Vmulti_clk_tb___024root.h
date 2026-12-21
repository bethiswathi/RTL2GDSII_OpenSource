// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmulti_clk_tb.h for the primary calling header

#ifndef VERILATED_VMULTI_CLK_TB___024ROOT_H_
#define VERILATED_VMULTI_CLK_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vmulti_clk_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmulti_clk_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ multi_clk_tb__DOT__wr_clk;
    CData/*0:0*/ multi_clk_tb__DOT__rd_clk;
    CData/*0:0*/ multi_clk_tb__DOT__wr_rst;
    CData/*0:0*/ multi_clk_tb__DOT__rd_rst;
    CData/*7:0*/ multi_clk_tb__DOT__dut__DOT__wr_data;
    CData/*7:0*/ multi_clk_tb__DOT__dut__DOT__rd_data;
    CData/*0:0*/ multi_clk_tb__DOT__dut__DOT__wr_en;
    CData/*0:0*/ multi_clk_tb__DOT__dut__DOT__wr_full;
    CData/*0:0*/ multi_clk_tb__DOT__dut__DOT__rd_en;
    CData/*0:0*/ multi_clk_tb__DOT__dut__DOT__rd_empty;
    CData/*2:0*/ multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr;
    CData/*2:0*/ multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr;
    CData/*7:0*/ multi_clk_tb__DOT__dut__DOT__producer__DOT__counter;
    CData/*2:0*/ __Vdly__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr;
    CData/*7:0*/ __VdlyVal__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem__v0;
    CData/*2:0*/ __VdlyDim0__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem__v0;
    CData/*0:0*/ __VdlySet__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem__v0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__multi_clk_tb__DOT__wr_clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__multi_clk_tb__DOT__wr_rst__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__multi_clk_tb__DOT__rd_clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__multi_clk_tb__DOT__rd_rst__0;
    IData/*31:0*/ __Vi;
    VlUnpacked<CData/*7:0*/, 8> multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vmulti_clk_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vmulti_clk_tb___024root(Vmulti_clk_tb__Syms* symsp, const char* namep);
    ~Vmulti_clk_tb___024root();
    VL_UNCOPYABLE(Vmulti_clk_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
