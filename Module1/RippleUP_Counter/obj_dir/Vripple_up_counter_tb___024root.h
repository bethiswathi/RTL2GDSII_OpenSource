// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vripple_up_counter_tb.h for the primary calling header

#ifndef VERILATED_VRIPPLE_UP_COUNTER_TB___024ROOT_H_
#define VERILATED_VRIPPLE_UP_COUNTER_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vripple_up_counter_tb___024unit;


class Vripple_up_counter_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vripple_up_counter_tb___024root final {
  public:
    // CELLS
    Vripple_up_counter_tb___024unit* __PVT____024unit;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ ripple_up_counter_tb__DOT__clk;
    CData/*0:0*/ ripple_up_counter_tb__DOT__reset;
    CData/*3:0*/ ripple_up_counter_tb__DOT__uut__DOT__q;
    CData/*0:0*/ ripple_up_counter_tb__DOT__uut__DOT__q_out0;
    CData/*0:0*/ ripple_up_counter_tb__DOT__uut__DOT__q_out1;
    CData/*0:0*/ ripple_up_counter_tb__DOT__uut__DOT__q_out2;
    CData/*0:0*/ ripple_up_counter_tb__DOT__uut__DOT__q_out3;
    CData/*0:0*/ __Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__reset__0;
    CData/*3:0*/ __Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__uut__DOT__q__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__uut__DOT__q_out2__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__uut__DOT__q_out1__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__uut__DOT__q_out0__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__clk__0;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vripple_up_counter_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vripple_up_counter_tb___024root(Vripple_up_counter_tb__Syms* symsp, const char* namep);
    ~Vripple_up_counter_tb___024root();
    VL_UNCOPYABLE(Vripple_up_counter_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
