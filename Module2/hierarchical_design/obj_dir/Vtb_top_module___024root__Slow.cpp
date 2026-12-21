// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_top_module.h for the primary calling header

#include "Vtb_top_module__pch.h"

void Vtb_top_module___024root___ctor_var_reset(Vtb_top_module___024root* vlSelf);

Vtb_top_module___024root::Vtb_top_module___024root(Vtb_top_module__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vtb_top_module___024root___ctor_var_reset(this);
}

void Vtb_top_module___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_top_module___024root::~Vtb_top_module___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
