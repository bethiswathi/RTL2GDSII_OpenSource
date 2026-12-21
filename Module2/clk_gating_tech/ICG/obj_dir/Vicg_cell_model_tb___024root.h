// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vicg_cell_model_tb.h for the primary calling header

#ifndef VERILATED_VICG_CELL_MODEL_TB___024ROOT_H_
#define VERILATED_VICG_CELL_MODEL_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vicg_cell_model_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vicg_cell_model_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ icg_cell_model_tb__DOT__clk;
    CData/*0:0*/ icg_cell_model_tb__DOT__en;
    CData/*0:0*/ icg_cell_model_tb__DOT__rst;
    CData/*3:0*/ icg_cell_model_tb__DOT__count;
    CData/*0:0*/ icg_cell_model_tb__DOT__uut__DOT__gated_clk;
    CData/*0:0*/ icg_cell_model_tb__DOT__uut__DOT__en_latch;
    CData/*0:0*/ __Vtrigprevexpr___TOP__icg_cell_model_tb__DOT__rst__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__icg_cell_model_tb__DOT__uut__DOT__gated_clk__0;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vicg_cell_model_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vicg_cell_model_tb___024root(Vicg_cell_model_tb__Syms* symsp, const char* namep);
    ~Vicg_cell_model_tb___024root();
    VL_UNCOPYABLE(Vicg_cell_model_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
