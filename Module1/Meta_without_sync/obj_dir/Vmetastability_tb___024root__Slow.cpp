// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmetastability_tb.h for the primary calling header

#include "Vmetastability_tb__pch.h"

void Vmetastability_tb___024root___ctor_var_reset(Vmetastability_tb___024root* vlSelf);

Vmetastability_tb___024root::Vmetastability_tb___024root(Vmetastability_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vmetastability_tb___024root___ctor_var_reset(this);
}

void Vmetastability_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vmetastability_tb___024root::~Vmetastability_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
