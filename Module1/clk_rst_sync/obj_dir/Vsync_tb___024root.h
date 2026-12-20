// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsync_tb.h for the primary calling header

#ifndef VERILATED_VSYNC_TB___024ROOT_H_
#define VERILATED_VSYNC_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vsync_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsync_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ sync_tb__DOT__clk;
    CData/*0:0*/ sync_tb__DOT__async_reset;
    CData/*0:0*/ sync_tb__DOT__async_signal;
    CData/*0:0*/ sync_tb__DOT__synced_reset;
    CData/*0:0*/ sync_tb__DOT__synced_signal;
    CData/*0:0*/ sync_tb__DOT__dut__DOT__u_cdc_sync__DOT__stage1;
    CData/*0:0*/ sync_tb__DOT__dut__DOT__u_reset_sync__DOT__sync_ff1;
    CData/*0:0*/ __Vtrigprevexpr___TOP__sync_tb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__sync_tb__DOT__async_reset__0;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vsync_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vsync_tb___024root(Vsync_tb__Syms* symsp, const char* namep);
    ~Vsync_tb___024root();
    VL_UNCOPYABLE(Vsync_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
