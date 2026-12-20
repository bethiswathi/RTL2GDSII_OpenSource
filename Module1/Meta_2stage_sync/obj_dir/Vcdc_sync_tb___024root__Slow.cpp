// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcdc_sync_tb.h for the primary calling header

#include "Vcdc_sync_tb__pch.h"

void Vcdc_sync_tb___024root___ctor_var_reset(Vcdc_sync_tb___024root* vlSelf);

Vcdc_sync_tb___024root::Vcdc_sync_tb___024root(Vcdc_sync_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vcdc_sync_tb___024root___ctor_var_reset(this);
}

void Vcdc_sync_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vcdc_sync_tb___024root::~Vcdc_sync_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
