// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vapb_timer_tb.h for the primary calling header

#include "Vapb_timer_tb__pch.h"

void Vapb_timer_tb___024root___ctor_var_reset(Vapb_timer_tb___024root* vlSelf);

Vapb_timer_tb___024root::Vapb_timer_tb___024root(Vapb_timer_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vapb_timer_tb___024root___ctor_var_reset(this);
}

void Vapb_timer_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vapb_timer_tb___024root::~Vapb_timer_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
