// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmux_gatelevel_tb.h for the primary calling header

#include "Vmux_gatelevel_tb__pch.h"

void Vmux_gatelevel_tb___024root___ctor_var_reset(Vmux_gatelevel_tb___024root* vlSelf);

Vmux_gatelevel_tb___024root::Vmux_gatelevel_tb___024root(Vmux_gatelevel_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vmux_gatelevel_tb___024root___ctor_var_reset(this);
}

void Vmux_gatelevel_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vmux_gatelevel_tb___024root::~Vmux_gatelevel_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
