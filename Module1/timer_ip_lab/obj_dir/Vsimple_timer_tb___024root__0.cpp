// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsimple_timer_tb.h for the primary calling header

#include "Vsimple_timer_tb__pch.h"

VlCoroutine Vsimple_timer_tb___024root___eval_initial__TOP__Vtiming__0(Vsimple_timer_tb___024root* vlSelf);
VlCoroutine Vsimple_timer_tb___024root___eval_initial__TOP__Vtiming__1(Vsimple_timer_tb___024root* vlSelf);

void Vsimple_timer_tb___024root___eval_initial(Vsimple_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___eval_initial\n"); );
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsimple_timer_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vsimple_timer_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vsimple_timer_tb___024root___eval_sample(Vsimple_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___eval_sample\n"); );
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsimple_timer_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vsimple_timer_tb___024root___eval_ico(Vsimple_timer_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___eval_ico\n"); );
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsimple_timer_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vsimple_timer_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsimple_timer_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vsimple_timer_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vsimple_timer_tb___024root___eval_act(Vsimple_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___eval_act\n"); );
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 2U) 
                                                         | ((((IData)(vlSelfRef.simple_timer_tb__DOT__rst) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_timer_tb__DOT__rst__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.simple_timer_tb__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_timer_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__simple_timer_tb__DOT__clk__0 
            = vlSelfRef.simple_timer_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__simple_timer_tb__DOT__rst__0 
            = vlSelfRef.simple_timer_tb__DOT__rst;
    }
    Vsimple_timer_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsimple_timer_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vsimple_timer_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vsimple_timer_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
    }
    return (__VactExecute);
}

bool Vsimple_timer_tb___024root___eval_inact(Vsimple_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___eval_inact\n"); );
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("simple_timer_tb.v", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vsimple_timer_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vsimple_timer_tb___024root___eval_nba(Vsimple_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___eval_nba\n"); );
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vsimple_timer_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    CData/*7:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__count = 0;
                    CData/*0:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__running;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__running = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__count 
                        = vlSelfRef.simple_timer_tb__DOT__uut__DOT__count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__running 
                        = vlSelfRef.simple_timer_tb__DOT__uut__DOT__running;
                    if (vlSelfRef.simple_timer_tb__DOT__rst) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__count = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__running = 0U;
                        vlSelfRef.simple_timer_tb__DOT__done = 0U;
                    } else if (vlSelfRef.simple_timer_tb__DOT__start) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__count 
                            = vlSelfRef.simple_timer_tb__DOT__load_val;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__running = 1U;
                        vlSelfRef.simple_timer_tb__DOT__done = 0U;
                    } else if (vlSelfRef.simple_timer_tb__DOT__uut__DOT__running) {
                        if ((0U < (IData)(vlSelfRef.simple_timer_tb__DOT__uut__DOT__count))) {
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__count 
                                = (0x000000ffU & ((IData)(vlSelfRef.simple_timer_tb__DOT__uut__DOT__count) 
                                                  - (IData)(1U)));
                        } else {
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__running = 0U;
                            vlSelfRef.simple_timer_tb__DOT__done = 1U;
                        }
                    }
                    vlSelfRef.simple_timer_tb__DOT__uut__DOT__count 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__count;
                    vlSelfRef.simple_timer_tb__DOT__uut__DOT__running 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__simple_timer_tb__DOT__uut__DOT__running;
                }
                vlSelfRef.__Vm_traceActivity[1U] = 1U;
            }
        }
        Vsimple_timer_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vsimple_timer_tb___024root___eval_obs(Vsimple_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___eval_obs\n"); );
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vsimple_timer_tb___024root___eval_react(Vsimple_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___eval_react\n"); );
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vsimple_timer_tb___024root___eval_postponed(Vsimple_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___eval_postponed\n"); );
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vsimple_timer_tb___024root___eval_initial__TOP__Vtiming__0(Vsimple_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("simple_timer.vcd"s);
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x0000000000002710ULL, 
                                         nullptr, "simple_timer_tb.v", 
                                         27);
    vlSelfRef.simple_timer_tb__DOT__rst = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                         nullptr, "simple_timer_tb.v", 
                                         30);
    vlSelfRef.simple_timer_tb__DOT__load_val = 5U;
    vlSelfRef.simple_timer_tb__DOT__start = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000002710ULL, 
                                         nullptr, "simple_timer_tb.v", 
                                         31);
    vlSelfRef.simple_timer_tb__DOT__start = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000186a0ULL, 
                                         nullptr, "simple_timer_tb.v", 
                                         34);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                         nullptr, "simple_timer_tb.v", 
                                         37);
    vlSelfRef.simple_timer_tb__DOT__load_val = 3U;
    vlSelfRef.simple_timer_tb__DOT__start = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000002710ULL, 
                                         nullptr, "simple_timer_tb.v", 
                                         38);
    vlSelfRef.simple_timer_tb__DOT__start = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000c350ULL, 
                                         nullptr, "simple_timer_tb.v", 
                                         40);
    VL_FINISH_MT("simple_timer_tb.v", 40, "");
    co_return;
}

VlCoroutine Vsimple_timer_tb___024root___eval_initial__TOP__Vtiming__1(Vsimple_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "simple_timer_tb.v", 
                                             20);
        vlSelfRef.simple_timer_tb__DOT__clk = (1U & 
                                               (~ (IData)(vlSelfRef.simple_timer_tb__DOT__clk)));
    }
    co_return;
}

bool Vsimple_timer_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___trigger_anySet__ico\n"); );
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

bool Vsimple_timer_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___trigger_anySet__act\n"); );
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

void Vsimple_timer_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vsimple_timer_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___trigger_clear__act\n"); );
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
void Vsimple_timer_tb___024root___eval_debug_assertions(Vsimple_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_timer_tb___024root___eval_debug_assertions\n"); );
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
