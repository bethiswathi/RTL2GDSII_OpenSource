// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vjk_ff_tb.h for the primary calling header

#include "Vjk_ff_tb__pch.h"

void Vjk_ff_tb___024root___ctor_var_reset(Vjk_ff_tb___024root* vlSelf);

Vjk_ff_tb___024root::Vjk_ff_tb___024root(Vjk_ff_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vjk_ff_tb___024root___ctor_var_reset(this);
}

void Vjk_ff_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vjk_ff_tb___024root::~Vjk_ff_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
