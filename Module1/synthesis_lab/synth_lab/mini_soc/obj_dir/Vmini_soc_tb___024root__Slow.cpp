// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmini_soc_tb.h for the primary calling header

#include "Vmini_soc_tb__pch.h"

void Vmini_soc_tb___024root___ctor_var_reset(Vmini_soc_tb___024root* vlSelf);

Vmini_soc_tb___024root::Vmini_soc_tb___024root(Vmini_soc_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vmini_soc_tb___024root___ctor_var_reset(this);
}

void Vmini_soc_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vmini_soc_tb___024root::~Vmini_soc_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
