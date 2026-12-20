// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vuart_receiver_tb.h for the primary calling header

#include "Vuart_receiver_tb__pch.h"

void Vuart_receiver_tb___024root___ctor_var_reset(Vuart_receiver_tb___024root* vlSelf);

Vuart_receiver_tb___024root::Vuart_receiver_tb___024root(Vuart_receiver_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vuart_receiver_tb___024root___ctor_var_reset(this);
}

void Vuart_receiver_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vuart_receiver_tb___024root::~Vuart_receiver_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
