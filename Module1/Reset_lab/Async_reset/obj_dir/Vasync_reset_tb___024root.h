// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vasync_reset_tb.h for the primary calling header

#ifndef VERILATED_VASYNC_RESET_TB___024ROOT_H_
#define VERILATED_VASYNC_RESET_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vasync_reset_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vasync_reset_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ async_reset_tb__DOT__clk;
    CData/*0:0*/ async_reset_tb__DOT__rst_n;
    CData/*0:0*/ async_reset_tb__DOT__d;
    CData/*0:0*/ async_reset_tb__DOT__q;
    CData/*0:0*/ __Vtrigprevexpr___TOP__async_reset_tb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__async_reset_tb__DOT__rst_n__0;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vasync_reset_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vasync_reset_tb___024root(Vasync_reset_tb__Syms* symsp, const char* namep);
    ~Vasync_reset_tb___024root();
    VL_UNCOPYABLE(Vasync_reset_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
