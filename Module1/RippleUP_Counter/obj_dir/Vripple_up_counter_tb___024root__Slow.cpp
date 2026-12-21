// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vripple_up_counter_tb.h for the primary calling header

#include "Vripple_up_counter_tb__pch.h"

void Vripple_up_counter_tb___024root___ctor_var_reset(Vripple_up_counter_tb___024root* vlSelf);

Vripple_up_counter_tb___024root::Vripple_up_counter_tb___024root(Vripple_up_counter_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vripple_up_counter_tb___024root___ctor_var_reset(this);
}

void Vripple_up_counter_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vripple_up_counter_tb___024root::~Vripple_up_counter_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
