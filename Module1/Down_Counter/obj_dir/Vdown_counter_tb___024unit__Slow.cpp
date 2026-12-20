// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdown_counter_tb.h for the primary calling header

#include "Vdown_counter_tb__pch.h"

void Vdown_counter_tb___024unit___ctor_var_reset(Vdown_counter_tb___024unit* vlSelf);

Vdown_counter_tb___024unit::Vdown_counter_tb___024unit() = default;
Vdown_counter_tb___024unit::~Vdown_counter_tb___024unit() = default;

void Vdown_counter_tb___024unit::ctor(Vdown_counter_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vdown_counter_tb___024unit___ctor_var_reset(this);
}

void Vdown_counter_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vdown_counter_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
