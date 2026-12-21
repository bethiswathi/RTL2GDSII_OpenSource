// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vneg_latch_gating_tb.h for the primary calling header

#include "Vneg_latch_gating_tb__pch.h"

void Vneg_latch_gating_tb___024root___ctor_var_reset(Vneg_latch_gating_tb___024root* vlSelf);

Vneg_latch_gating_tb___024root::Vneg_latch_gating_tb___024root(Vneg_latch_gating_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vneg_latch_gating_tb___024root___ctor_var_reset(this);
}

void Vneg_latch_gating_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vneg_latch_gating_tb___024root::~Vneg_latch_gating_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
