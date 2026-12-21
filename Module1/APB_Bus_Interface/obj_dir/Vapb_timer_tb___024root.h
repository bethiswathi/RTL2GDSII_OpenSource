// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vapb_timer_tb.h for the primary calling header

#ifndef VERILATED_VAPB_TIMER_TB___024ROOT_H_
#define VERILATED_VAPB_TIMER_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vapb_timer_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vapb_timer_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ apb_timer_tb__DOT__PCLK;
    CData/*0:0*/ apb_timer_tb__DOT__PRESETn;
    CData/*0:0*/ apb_timer_tb__DOT__PSEL;
    CData/*0:0*/ apb_timer_tb__DOT__PENABLE;
    CData/*0:0*/ apb_timer_tb__DOT__PWRITE;
    CData/*7:0*/ apb_timer_tb__DOT__PADDR;
    CData/*0:0*/ apb_timer_tb__DOT__timer_done;
    CData/*7:0*/ apb_timer_tb__DOT__apb_write__Vstatic__addr;
    CData/*7:0*/ apb_timer_tb__DOT__apb_read__Vstatic__addr;
    CData/*7:0*/ apb_timer_tb__DOT__uut__DOT__load_val;
    CData/*7:0*/ apb_timer_tb__DOT__uut__DOT__count;
    CData/*0:0*/ apb_timer_tb__DOT__uut__DOT__running;
    CData/*0:0*/ __Vtrigprevexpr___TOP__apb_timer_tb__DOT__timer_done__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__apb_timer_tb__DOT__PCLK__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__apb_timer_tb__DOT__PRESETn__0;
    IData/*31:0*/ apb_timer_tb__DOT__PWDATA;
    IData/*31:0*/ apb_timer_tb__DOT__apb_write__Vstatic__data;
    IData/*31:0*/ apb_timer_tb__DOT__uut__DOT__PRDATA;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 5> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hc952c094__0;

    // INTERNAL VARIABLES
    Vapb_timer_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vapb_timer_tb___024root(Vapb_timer_tb__Syms* symsp, const char* namep);
    ~Vapb_timer_tb___024root();
    VL_UNCOPYABLE(Vapb_timer_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
