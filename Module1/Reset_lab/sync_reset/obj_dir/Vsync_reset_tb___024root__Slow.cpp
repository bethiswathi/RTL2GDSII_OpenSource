// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsync_reset_tb.h for the primary calling header

#include "Vsync_reset_tb__pch.h"

void Vsync_reset_tb___024root___ctor_var_reset(Vsync_reset_tb___024root* vlSelf);

Vsync_reset_tb___024root::Vsync_reset_tb___024root(Vsync_reset_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vsync_reset_tb___024root___ctor_var_reset(this);
}

void Vsync_reset_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vsync_reset_tb___024root::~Vsync_reset_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
