// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_uart_apb.h for the primary calling header

#ifndef VERILATED_VTB_UART_APB_STD_H_
#define VERILATED_VTB_UART_APB_STD_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_uart_apb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_uart_apb_std final {
  public:

    // INTERNAL VARIABLES
    Vtb_uart_apb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_uart_apb_std();
    ~Vtb_uart_apb_std();
    void ctor(Vtb_uart_apb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vtb_uart_apb_std);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
