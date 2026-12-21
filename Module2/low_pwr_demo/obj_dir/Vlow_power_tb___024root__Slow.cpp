// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vlow_power_tb.h for the primary calling header

#include "Vlow_power_tb__pch.h"

void Vlow_power_tb___024root___ctor_var_reset(Vlow_power_tb___024root* vlSelf);

Vlow_power_tb___024root::Vlow_power_tb___024root(Vlow_power_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vlow_power_tb___024root___ctor_var_reset(this);
}

void Vlow_power_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vlow_power_tb___024root::~Vlow_power_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
