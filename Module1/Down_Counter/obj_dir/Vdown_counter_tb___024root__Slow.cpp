// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdown_counter_tb.h for the primary calling header

#include "Vdown_counter_tb__pch.h"

void Vdown_counter_tb___024root___ctor_var_reset(Vdown_counter_tb___024root* vlSelf);

Vdown_counter_tb___024root::Vdown_counter_tb___024root(Vdown_counter_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vdown_counter_tb___024root___ctor_var_reset(this);
}

void Vdown_counter_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vdown_counter_tb___024root::~Vdown_counter_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
