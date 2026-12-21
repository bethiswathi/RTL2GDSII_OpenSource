// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vreset_top_tb.h for the primary calling header

#ifndef VERILATED_VRESET_TOP_TB___024ROOT_H_
#define VERILATED_VRESET_TOP_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vreset_top_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vreset_top_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ reset_top_tb__DOT__clk;
    CData/*0:0*/ reset_top_tb__DOT__arst_n;
    CData/*7:0*/ reset_top_tb__DOT__dut__DOT__cnt_q;
    CData/*1:0*/ reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold_cnt;
    CData/*0:0*/ reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold;
    CData/*0:0*/ __Vtrigprevexpr___TOP__reset_top_tb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__reset_top_tb__DOT__arst_n__0;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vreset_top_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vreset_top_tb___024root(Vreset_top_tb__Syms* symsp, const char* namep);
    ~Vreset_top_tb___024root();
    VL_UNCOPYABLE(Vreset_top_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
