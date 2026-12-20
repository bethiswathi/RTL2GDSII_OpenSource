// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsoc_tb.h for the primary calling header

#include "Vsoc_tb__pch.h"

void Vsoc_tb___024root___ctor_var_reset(Vsoc_tb___024root* vlSelf);

Vsoc_tb___024root::Vsoc_tb___024root(Vsoc_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vsoc_tb___024root___ctor_var_reset(this);
}

void Vsoc_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vsoc_tb___024root::~Vsoc_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
