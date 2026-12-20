// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vff_tb.h for the primary calling header

#include "Vff_tb__pch.h"

void Vff_tb___024root___ctor_var_reset(Vff_tb___024root* vlSelf);

Vff_tb___024root::Vff_tb___024root(Vff_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vff_tb___024root___ctor_var_reset(this);
}

void Vff_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vff_tb___024root::~Vff_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
