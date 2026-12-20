// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmux4x1_gatelevel_tb.h for the primary calling header

#ifndef VERILATED_VMUX4X1_GATELEVEL_TB___024ROOT_H_
#define VERILATED_VMUX4X1_GATELEVEL_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vmux4x1_gatelevel_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmux4x1_gatelevel_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*3:0*/ mux4x1_gatelevel_tb__DOT__in;
    CData/*1:0*/ mux4x1_gatelevel_tb__DOT__sel;
    CData/*0:0*/ mux4x1_gatelevel_tb__DOT__uut__DOT__out;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vmux4x1_gatelevel_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vmux4x1_gatelevel_tb___024root(Vmux4x1_gatelevel_tb__Syms* symsp, const char* namep);
    ~Vmux4x1_gatelevel_tb___024root();
    VL_UNCOPYABLE(Vmux4x1_gatelevel_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
