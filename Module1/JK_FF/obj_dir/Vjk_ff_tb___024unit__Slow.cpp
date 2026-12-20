// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vjk_ff_tb.h for the primary calling header

#include "Vjk_ff_tb__pch.h"

void Vjk_ff_tb___024unit___ctor_var_reset(Vjk_ff_tb___024unit* vlSelf);

Vjk_ff_tb___024unit::Vjk_ff_tb___024unit() = default;
Vjk_ff_tb___024unit::~Vjk_ff_tb___024unit() = default;

void Vjk_ff_tb___024unit::ctor(Vjk_ff_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vjk_ff_tb___024unit___ctor_var_reset(this);
}

void Vjk_ff_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vjk_ff_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
