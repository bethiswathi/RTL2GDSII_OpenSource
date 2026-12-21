// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_uart_apb.h for the primary calling header

#include "Vtb_uart_apb__pch.h"


Vtb_uart_apb_std::Vtb_uart_apb_std() = default;
Vtb_uart_apb_std::~Vtb_uart_apb_std() = default;

void Vtb_uart_apb_std::ctor(Vtb_uart_apb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vtb_uart_apb_std::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtb_uart_apb_std::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
