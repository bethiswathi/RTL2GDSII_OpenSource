// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vup_counter_tb.h for the primary calling header

#include "Vup_counter_tb__pch.h"

void Vup_counter_tb___024unit___ctor_var_reset(Vup_counter_tb___024unit* vlSelf);

Vup_counter_tb___024unit::Vup_counter_tb___024unit() = default;
Vup_counter_tb___024unit::~Vup_counter_tb___024unit() = default;

void Vup_counter_tb___024unit::ctor(Vup_counter_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vup_counter_tb___024unit___ctor_var_reset(this);
}

void Vup_counter_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vup_counter_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
