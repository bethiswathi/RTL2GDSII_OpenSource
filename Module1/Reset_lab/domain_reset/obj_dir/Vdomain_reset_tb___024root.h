// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vdomain_reset_tb.h for the primary calling header

#ifndef VERILATED_VDOMAIN_RESET_TB___024ROOT_H_
#define VERILATED_VDOMAIN_RESET_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vdomain_reset_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vdomain_reset_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ domain_reset_tb__DOT__clk1;
    CData/*0:0*/ domain_reset_tb__DOT__clk2;
    CData/*0:0*/ domain_reset_tb__DOT__rst1;
    CData/*0:0*/ domain_reset_tb__DOT__rst2;
    CData/*0:0*/ domain_reset_tb__DOT__q1;
    CData/*0:0*/ domain_reset_tb__DOT__q2;
    CData/*0:0*/ __Vtrigprevexpr___TOP__domain_reset_tb__DOT__clk1__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__domain_reset_tb__DOT__clk2__0;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vdomain_reset_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vdomain_reset_tb___024root(Vdomain_reset_tb__Syms* symsp, const char* namep);
    ~Vdomain_reset_tb___024root();
    VL_UNCOPYABLE(Vdomain_reset_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
