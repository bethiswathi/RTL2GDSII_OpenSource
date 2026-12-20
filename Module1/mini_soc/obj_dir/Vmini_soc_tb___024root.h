// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmini_soc_tb.h for the primary calling header

#ifndef VERILATED_VMINI_SOC_TB___024ROOT_H_
#define VERILATED_VMINI_SOC_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vmini_soc_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmini_soc_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ mini_soc_tb__DOT__clk;
    CData/*0:0*/ mini_soc_tb__DOT__rst;
    CData/*0:0*/ mini_soc_tb__DOT__alu_sel;
    CData/*0:0*/ mini_soc_tb__DOT__mux_sel;
    CData/*3:0*/ mini_soc_tb__DOT__dut__DOT__count;
    CData/*0:0*/ __Vtrigprevexpr___TOP__mini_soc_tb__DOT__clk__0;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vmini_soc_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vmini_soc_tb___024root(Vmini_soc_tb__Syms* symsp, const char* namep);
    ~Vmini_soc_tb___024root();
    VL_UNCOPYABLE(Vmini_soc_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
