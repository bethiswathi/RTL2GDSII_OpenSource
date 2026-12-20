// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vjk_ff_tb.h for the primary calling header

#ifndef VERILATED_VJK_FF_TB___024UNIT_H_
#define VERILATED_VJK_FF_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vjk_ff_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vjk_ff_tb___024unit final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VmonitorOff;

    // INTERNAL VARIABLES
    Vjk_ff_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vjk_ff_tb___024unit();
    ~Vjk_ff_tb___024unit();
    void ctor(Vjk_ff_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vjk_ff_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
