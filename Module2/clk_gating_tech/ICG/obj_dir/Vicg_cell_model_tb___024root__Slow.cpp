// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vicg_cell_model_tb.h for the primary calling header

#include "Vicg_cell_model_tb__pch.h"

void Vicg_cell_model_tb___024root___ctor_var_reset(Vicg_cell_model_tb___024root* vlSelf);

Vicg_cell_model_tb___024root::Vicg_cell_model_tb___024root(Vicg_cell_model_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vicg_cell_model_tb___024root___ctor_var_reset(this);
}

void Vicg_cell_model_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vicg_cell_model_tb___024root::~Vicg_cell_model_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
