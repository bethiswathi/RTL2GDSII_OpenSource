// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vuart_receiver_tb.h for the primary calling header

#include "Vuart_receiver_tb__pch.h"

VlCoroutine Vuart_receiver_tb___024root___eval_initial__TOP__Vtiming__0(Vuart_receiver_tb___024root* vlSelf);
VlCoroutine Vuart_receiver_tb___024root___eval_initial__TOP__Vtiming__1(Vuart_receiver_tb___024root* vlSelf);

void Vuart_receiver_tb___024root___eval_initial(Vuart_receiver_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___eval_initial\n"); );
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("uart_receiver_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    Vuart_receiver_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vuart_receiver_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vuart_receiver_tb___024root___eval_sample(Vuart_receiver_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___eval_sample\n"); );
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vuart_receiver_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vuart_receiver_tb___024root___eval_ico(Vuart_receiver_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___eval_ico\n"); );
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vuart_receiver_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vuart_receiver_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vuart_receiver_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vuart_receiver_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vuart_receiver_tb___024root___eval_act(Vuart_receiver_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___eval_act\n"); );
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 1U) 
                                                         | ((IData)(vlSelfRef.uart_receiver_tb__DOT__clk) 
                                                            & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__uart_receiver_tb__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__uart_receiver_tb__DOT__clk__0 
            = vlSelfRef.uart_receiver_tb__DOT__clk;
    }
    Vuart_receiver_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vuart_receiver_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vuart_receiver_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vuart_receiver_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
    }
    return (__VactExecute);
}

bool Vuart_receiver_tb___024root___eval_inact(Vuart_receiver_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___eval_inact\n"); );
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("uart_receiver_tb.v", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vuart_receiver_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vuart_receiver_tb___024root___eval_nba(Vuart_receiver_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___eval_nba\n"); );
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vuart_receiver_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    CData/*7:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__clk_count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__clk_count = 0;
                    CData/*1:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__state;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__state = 0;
                    CData/*2:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__bit_index;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__bit_index = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__clk_count 
                        = vlSelfRef.uart_receiver_tb__DOT__dut__DOT__clk_count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__state 
                        = vlSelfRef.uart_receiver_tb__DOT__dut__DOT__state;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__bit_index 
                        = vlSelfRef.uart_receiver_tb__DOT__dut__DOT__bit_index;
                    if (VL_UNLIKELY((vlSelfRef.uart_receiver_tb__DOT__data_ready))) {
                        vlSelfRef.uart_receiver_tb__DOT__rx_count 
                            = ((IData)(1U) + vlSelfRef.uart_receiver_tb__DOT__rx_count);
                        VL_WRITEF_NX("RX[%0d] @ %0t ns =  %h\n",4, 'T',-9
                                     , '~',32,vlSelfRef.uart_receiver_tb__DOT__rx_count
                                     , '#',64,VL_TIME_UNITED_Q(100)
                                     , '#',8,(IData)(vlSelfRef.uart_receiver_tb__DOT__data_out));
                    }
                    if (vlSelfRef.uart_receiver_tb__DOT__rst_n) {
                        vlSelfRef.uart_receiver_tb__DOT__data_ready = 0U;
                        if ((2U & (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__state))) {
                            if ((1U & (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__state))) {
                                if ((0xd8U == (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__clk_count))) {
                                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__clk_count = 0U;
                                    vlSelfRef.uart_receiver_tb__DOT__data_out 
                                        = vlSelfRef.uart_receiver_tb__DOT__dut__DOT__data_buf;
                                    vlSelfRef.uart_receiver_tb__DOT__data_ready = 1U;
                                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__state = 0U;
                                } else {
                                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__clk_count 
                                        = (0x000000ffU 
                                           & ((IData)(1U) 
                                              + (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__clk_count)));
                                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__state = 3U;
                                }
                            } else if ((0xd8U == (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__clk_count))) {
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__clk_count = 0U;
                                vlSelfRef.uart_receiver_tb__DOT__dut__DOT__data_buf 
                                    = (((~ ((IData)(1U) 
                                            << (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__bit_index))) 
                                        & (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__data_buf)) 
                                       | (0x00ffU & 
                                          ((IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__rx_sync) 
                                           << (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__bit_index))));
                                if ((7U == (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__bit_index))) {
                                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__bit_index = 0U;
                                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__state = 3U;
                                } else {
                                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__bit_index 
                                        = (7U & ((IData)(1U) 
                                                 + (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__bit_index)));
                                }
                            } else {
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__clk_count 
                                    = (0x000000ffU 
                                       & ((IData)(1U) 
                                          + (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__clk_count)));
                            }
                        } else if ((1U & (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__state))) {
                            if ((0x6cU == (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__clk_count))) {
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__clk_count = 0U;
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__state 
                                    = ((IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__rx_sync)
                                        ? 0U : 2U);
                            } else {
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__clk_count 
                                    = (0x000000ffU 
                                       & ((IData)(1U) 
                                          + (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__clk_count)));
                            }
                        } else {
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__bit_index = 0U;
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__clk_count = 0U;
                            if ((1U & (~ (IData)(vlSelfRef.uart_receiver_tb__DOT__dut__DOT__rx_sync)))) {
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__state = 1U;
                            }
                        }
                    } else {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__bit_index = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__state = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__clk_count = 0U;
                        vlSelfRef.uart_receiver_tb__DOT__dut__DOT__data_buf = 0U;
                        vlSelfRef.uart_receiver_tb__DOT__data_out = 0U;
                        vlSelfRef.uart_receiver_tb__DOT__data_ready = 0U;
                    }
                    vlSelfRef.uart_receiver_tb__DOT__dut__DOT__clk_count 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__clk_count;
                    vlSelfRef.uart_receiver_tb__DOT__dut__DOT__state 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__state;
                    vlSelfRef.uart_receiver_tb__DOT__dut__DOT__bit_index 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__uart_receiver_tb__DOT__dut__DOT__bit_index;
                    vlSelfRef.uart_receiver_tb__DOT__dut__DOT__rx_sync 
                        = vlSelfRef.uart_receiver_tb__DOT__dut__DOT__rx_meta;
                    vlSelfRef.uart_receiver_tb__DOT__dut__DOT__rx_meta 
                        = vlSelfRef.uart_receiver_tb__DOT__serial_in;
                }
                vlSelfRef.__Vm_traceActivity[1U] = 1U;
            }
        }
        Vuart_receiver_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vuart_receiver_tb___024root___eval_obs(Vuart_receiver_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___eval_obs\n"); );
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vuart_receiver_tb___024root___eval_react(Vuart_receiver_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___eval_react\n"); );
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vuart_receiver_tb___024root___eval_postponed(Vuart_receiver_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___eval_postponed\n"); );
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vuart_receiver_tb___024root___eval_initial__TOP__Vtiming__0(Vuart_receiver_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __Vtask_uart_receiver_tb__DOT__send_uart_frame__0__payload;
    __Vtask_uart_receiver_tb__DOT__send_uart_frame__0__payload = 0;
    CData/*7:0*/ __Vtask_uart_receiver_tb__DOT__send_uart_frame__1__payload;
    __Vtask_uart_receiver_tb__DOT__send_uart_frame__1__payload = 0;
    // Body
    vlSelfRef.uart_receiver_tb__DOT__clk = 0U;
    vlSelfRef.uart_receiver_tb__DOT__rst_n = 0U;
    vlSelfRef.uart_receiver_tb__DOT__serial_in = 1U;
    vlSelfRef.uart_receiver_tb__DOT__rx_count = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000004e20ULL, 
                                         nullptr, "uart_receiver_tb.v", 
                                         58);
    vlSelfRef.uart_receiver_tb__DOT__rst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000004e20ULL, 
                                         nullptr, "uart_receiver_tb.v", 
                                         60);
    __Vtask_uart_receiver_tb__DOT__send_uart_frame__0__payload = 0x3cU;
    vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__payload 
        = __Vtask_uart_receiver_tb__DOT__send_uart_frame__0__payload;
    vlSelfRef.uart_receiver_tb__DOT__serial_in = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000d3ea0ULL, 
                                         nullptr, "uart_receiver_tb.v", 
                                         31);
    vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__i = 0U;
    while (VL_GTS_III(32, 8U, vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__i)) {
        vlSelfRef.uart_receiver_tb__DOT__serial_in 
            = (1U & ((IData)(vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__payload) 
                     >> (7U & vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__i)));
        co_await vlSelfRef.__VdlySched.delay(0x00000000000d3ea0ULL, 
                                             nullptr, 
                                             "uart_receiver_tb.v", 
                                             35);
        vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__i 
            = ((IData)(1U) + vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__i);
    }
    vlSelfRef.uart_receiver_tb__DOT__serial_in = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000d3ea0ULL, 
                                         nullptr, "uart_receiver_tb.v", 
                                         39);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000d3ea0ULL, 
                                         nullptr, "uart_receiver_tb.v", 
                                         63);
    __Vtask_uart_receiver_tb__DOT__send_uart_frame__1__payload = 0x2fU;
    vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__payload 
        = __Vtask_uart_receiver_tb__DOT__send_uart_frame__1__payload;
    vlSelfRef.uart_receiver_tb__DOT__serial_in = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000d3ea0ULL, 
                                         nullptr, "uart_receiver_tb.v", 
                                         31);
    vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__i = 0U;
    while (VL_GTS_III(32, 8U, vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__i)) {
        vlSelfRef.uart_receiver_tb__DOT__serial_in 
            = (1U & ((IData)(vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__payload) 
                     >> (7U & vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__i)));
        co_await vlSelfRef.__VdlySched.delay(0x00000000000d3ea0ULL, 
                                             nullptr, 
                                             "uart_receiver_tb.v", 
                                             35);
        vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__i 
            = ((IData)(1U) + vlSelfRef.uart_receiver_tb__DOT__send_uart_frame__Vstatic__i);
    }
    vlSelfRef.uart_receiver_tb__DOT__serial_in = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000d3ea0ULL, 
                                         nullptr, "uart_receiver_tb.v", 
                                         39);
    co_await vlSelfRef.__VdlySched.delay(0x000000000027bbe0ULL, 
                                         nullptr, "uart_receiver_tb.v", 
                                         67);
    VL_WRITEF_NX("Final data_out = %h\n",1, '#',8,vlSelfRef.uart_receiver_tb__DOT__data_out);
    if ((2U == vlSelfRef.uart_receiver_tb__DOT__rx_count)) {
        VL_WRITEF_NX("Pass: Two Bytes Received Successfully\n",0);
    } else {
        VL_WRITEF_NX("Fail: Expected 2 Bytes, Received %0d\n",1
                     , '~',32,vlSelfRef.uart_receiver_tb__DOT__rx_count);
    }
    co_await vlSelfRef.__VdlySched.delay(0x0000000000004e20ULL, 
                                         nullptr, "uart_receiver_tb.v", 
                                         75);
    VL_FINISH_MT("uart_receiver_tb.v", 76, "");
    co_return;
}

VlCoroutine Vuart_receiver_tb___024root___eval_initial__TOP__Vtiming__1(Vuart_receiver_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x00000000000007d0ULL, 
                                             nullptr, 
                                             "uart_receiver_tb.v", 
                                             24);
        vlSelfRef.uart_receiver_tb__DOT__clk = (1U 
                                                & (~ (IData)(vlSelfRef.uart_receiver_tb__DOT__clk)));
    }
    co_return;
}

bool Vuart_receiver_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___trigger_anySet__ico\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vuart_receiver_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vuart_receiver_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vuart_receiver_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vuart_receiver_tb___024root___eval_debug_assertions(Vuart_receiver_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuart_receiver_tb___024root___eval_debug_assertions\n"); );
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
