// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpos_latch_gating_tb.h for the primary calling header

#include "Vpos_latch_gating_tb__pch.h"

void Vpos_latch_gating_tb___024root___ctor_var_reset(Vpos_latch_gating_tb___024root* vlSelf);

Vpos_latch_gating_tb___024root::Vpos_latch_gating_tb___024root(Vpos_latch_gating_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vpos_latch_gating_tb___024root___ctor_var_reset(this);
}

void Vpos_latch_gating_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vpos_latch_gating_tb___024root::~Vpos_latch_gating_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
