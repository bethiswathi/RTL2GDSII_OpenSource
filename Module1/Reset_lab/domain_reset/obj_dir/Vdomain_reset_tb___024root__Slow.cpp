// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdomain_reset_tb.h for the primary calling header

#include "Vdomain_reset_tb__pch.h"

void Vdomain_reset_tb___024root___ctor_var_reset(Vdomain_reset_tb___024root* vlSelf);

Vdomain_reset_tb___024root::Vdomain_reset_tb___024root(Vdomain_reset_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vdomain_reset_tb___024root___ctor_var_reset(this);
}

void Vdomain_reset_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vdomain_reset_tb___024root::~Vdomain_reset_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
