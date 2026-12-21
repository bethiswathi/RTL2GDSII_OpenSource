// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_uart_apb.h for the primary calling header

#include "Vtb_uart_apb__pch.h"


Vtb_uart_apb_std__03a__03aprocess__Vclpkg::Vtb_uart_apb_std__03a__03aprocess__Vclpkg() = default;
Vtb_uart_apb_std__03a__03aprocess__Vclpkg::~Vtb_uart_apb_std__03a__03aprocess__Vclpkg() = default;

void Vtb_uart_apb_std__03a__03aprocess__Vclpkg::ctor(Vtb_uart_apb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vtb_uart_apb_std__03a__03aprocess__Vclpkg::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtb_uart_apb_std__03a__03aprocess__Vclpkg::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
