// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsoc_tb.h for the primary calling header

#ifndef VERILATED_VSOC_TB___024ROOT_H_
#define VERILATED_VSOC_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vsoc_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsoc_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ soc_tb__DOT__clk;
    CData/*0:0*/ soc_tb__DOT__rst_n;
    CData/*3:0*/ soc_tb__DOT__in1;
    CData/*3:0*/ soc_tb__DOT__in2;
    CData/*0:0*/ soc_tb__DOT__sel;
    CData/*0:0*/ soc_tb__DOT__tx_en;
    CData/*0:0*/ soc_tb__DOT__tx_done;
    CData/*0:0*/ __Vtrigprevexpr___TOP__soc_tb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__soc_tb__DOT__rst_n__0;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vsoc_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vsoc_tb___024root(Vsoc_tb__Syms* symsp, const char* namep);
    ~Vsoc_tb___024root();
    VL_UNCOPYABLE(Vsoc_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
