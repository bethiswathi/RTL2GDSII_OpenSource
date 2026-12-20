// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vhalf_adder_behavioral_tb.h for the primary calling header

#include "Vhalf_adder_behavioral_tb__pch.h"

void Vhalf_adder_behavioral_tb___024root___ctor_var_reset(Vhalf_adder_behavioral_tb___024root* vlSelf);

Vhalf_adder_behavioral_tb___024root::Vhalf_adder_behavioral_tb___024root(Vhalf_adder_behavioral_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vhalf_adder_behavioral_tb___024root___ctor_var_reset(this);
}

void Vhalf_adder_behavioral_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vhalf_adder_behavioral_tb___024root::~Vhalf_adder_behavioral_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
