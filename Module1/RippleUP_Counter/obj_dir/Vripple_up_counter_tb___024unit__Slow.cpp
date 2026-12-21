// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vripple_up_counter_tb.h for the primary calling header

#include "Vripple_up_counter_tb__pch.h"

void Vripple_up_counter_tb___024unit___ctor_var_reset(Vripple_up_counter_tb___024unit* vlSelf);

Vripple_up_counter_tb___024unit::Vripple_up_counter_tb___024unit() = default;
Vripple_up_counter_tb___024unit::~Vripple_up_counter_tb___024unit() = default;

void Vripple_up_counter_tb___024unit::ctor(Vripple_up_counter_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vripple_up_counter_tb___024unit___ctor_var_reset(this);
}

void Vripple_up_counter_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vripple_up_counter_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
