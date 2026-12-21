// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_uart_apb.h for the primary calling header

#include "Vtb_uart_apb__pch.h"


Vtb_uart_apb___024unit::Vtb_uart_apb___024unit() = default;
Vtb_uart_apb___024unit::~Vtb_uart_apb___024unit() = default;

void Vtb_uart_apb___024unit::ctor(Vtb_uart_apb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vtb_uart_apb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtb_uart_apb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
