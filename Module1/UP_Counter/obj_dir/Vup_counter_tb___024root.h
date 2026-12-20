// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vup_counter_tb.h for the primary calling header

#ifndef VERILATED_VUP_COUNTER_TB___024ROOT_H_
#define VERILATED_VUP_COUNTER_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vup_counter_tb___024unit;


class Vup_counter_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vup_counter_tb___024root final {
  public:
    // CELLS
    Vup_counter_tb___024unit* __PVT____024unit;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ up_counter_tb__DOT__clk;
    CData/*0:0*/ up_counter_tb__DOT__reset;
    CData/*3:0*/ up_counter_tb__DOT__count;
    CData/*3:0*/ __Vtrigprevexpr___TOP__up_counter_tb__DOT__count__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__up_counter_tb__DOT__reset__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__up_counter_tb__DOT__clk__0;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vup_counter_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vup_counter_tb___024root(Vup_counter_tb__Syms* symsp, const char* namep);
    ~Vup_counter_tb___024root();
    VL_UNCOPYABLE(Vup_counter_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
