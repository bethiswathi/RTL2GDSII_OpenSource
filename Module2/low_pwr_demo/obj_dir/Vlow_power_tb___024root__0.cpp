// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vlow_power_tb.h for the primary calling header

#include "Vlow_power_tb__pch.h"

VlCoroutine Vlow_power_tb___024root___eval_initial__TOP__Vtiming__0(Vlow_power_tb___024root* vlSelf);
VlCoroutine Vlow_power_tb___024root___eval_initial__TOP__Vtiming__1(Vlow_power_tb___024root* vlSelf);

void Vlow_power_tb___024root___eval_initial(Vlow_power_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___eval_initial\n"); );
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vlow_power_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vlow_power_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vlow_power_tb___024root___eval_sample(Vlow_power_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___eval_sample\n"); );
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vlow_power_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vlow_power_tb___024root___eval_ico(Vlow_power_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___eval_ico\n"); );
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vlow_power_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vlow_power_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vlow_power_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vlow_power_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vlow_power_tb___024root___eval_act(Vlow_power_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___eval_act\n"); );
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 2U) 
                                                         | ((((IData)(vlSelfRef.low_power_tb__DOT__reset) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__low_power_tb__DOT__reset__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.low_power_tb__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__low_power_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__low_power_tb__DOT__clk__0 
            = vlSelfRef.low_power_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__low_power_tb__DOT__reset__0 
            = vlSelfRef.low_power_tb__DOT__reset;
    }
    Vlow_power_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vlow_power_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vlow_power_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vlow_power_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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

bool Vlow_power_tb___024root___eval_inact(Vlow_power_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___eval_inact\n"); );
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("low_power_tb.v", 4, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vlow_power_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vlow_power_tb___024root___eval_nba(Vlow_power_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___eval_nba\n"); );
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vlow_power_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    CData/*3:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__low_power_tb__DOT__count_pwr_gate;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__low_power_tb__DOT__count_pwr_gate = 0;
                    CData/*3:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__low_power_tb__DOT__count_clk_gate;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__low_power_tb__DOT__count_clk_gate = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__low_power_tb__DOT__count_pwr_gate 
                        = vlSelfRef.low_power_tb__DOT__count_pwr_gate;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__low_power_tb__DOT__count_clk_gate 
                        = vlSelfRef.low_power_tb__DOT__count_clk_gate;
                    if (vlSelfRef.low_power_tb__DOT__reset) {
                        vlSelfRef.low_power_tb__DOT__count_base = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__low_power_tb__DOT__count_pwr_gate = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__low_power_tb__DOT__count_clk_gate = 0U;
                    } else {
                        vlSelfRef.low_power_tb__DOT__count_base 
                            = (0x0000000fU & ((IData)(1U) 
                                              + (IData)(vlSelfRef.low_power_tb__DOT__count_base)));
                        if (vlSelfRef.low_power_tb__DOT__power_on) {
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__low_power_tb__DOT__count_pwr_gate 
                                = (0x0000000fU & ((IData)(1U) 
                                                  + (IData)(vlSelfRef.low_power_tb__DOT__count_pwr_gate)));
                        }
                        if (vlSelfRef.low_power_tb__DOT__enable) {
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__low_power_tb__DOT__count_clk_gate 
                                = (0x0000000fU & ((IData)(1U) 
                                                  + (IData)(vlSelfRef.low_power_tb__DOT__count_clk_gate)));
                        }
                    }
                    vlSelfRef.low_power_tb__DOT__count_pwr_gate 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__low_power_tb__DOT__count_pwr_gate;
                    vlSelfRef.low_power_tb__DOT__count_clk_gate 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__low_power_tb__DOT__count_clk_gate;
                }
                vlSelfRef.__Vm_traceActivity[1U] = 1U;
            }
        }
        Vlow_power_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vlow_power_tb___024root___eval_obs(Vlow_power_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___eval_obs\n"); );
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vlow_power_tb___024root___eval_react(Vlow_power_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___eval_react\n"); );
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vlow_power_tb___024root___eval_postponed(Vlow_power_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___eval_postponed\n"); );
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vlow_power_tb___024root___eval_initial__TOP__Vtiming__0(Vlow_power_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("dump.vcd"s);
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "low_power_tb.v", 
                                         36);
    vlSelfRef.low_power_tb__DOT__reset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "low_power_tb.v", 
                                         38);
    vlSelfRef.low_power_tb__DOT__enable = 1U;
    vlSelfRef.low_power_tb__DOT__power_on = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000001eULL, 
                                         nullptr, "low_power_tb.v", 
                                         39);
    vlSelfRef.low_power_tb__DOT__enable = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000014ULL, 
                                         nullptr, "low_power_tb.v", 
                                         40);
    vlSelfRef.low_power_tb__DOT__power_on = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000014ULL, 
                                         nullptr, "low_power_tb.v", 
                                         41);
    vlSelfRef.low_power_tb__DOT__enable = 1U;
    vlSelfRef.low_power_tb__DOT__power_on = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000028ULL, 
                                         nullptr, "low_power_tb.v", 
                                         42);
    VL_FINISH_MT("low_power_tb.v", 42, "");
    co_return;
}

VlCoroutine Vlow_power_tb___024root___eval_initial__TOP__Vtiming__1(Vlow_power_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "low_power_tb.v", 
                                             11);
        vlSelfRef.low_power_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.low_power_tb__DOT__clk)));
    }
    co_return;
}

bool Vlow_power_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___trigger_anySet__ico\n"); );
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

bool Vlow_power_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___trigger_anySet__act\n"); );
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

void Vlow_power_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vlow_power_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___trigger_clear__act\n"); );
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
void Vlow_power_tb___024root___eval_debug_assertions(Vlow_power_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlow_power_tb___024root___eval_debug_assertions\n"); );
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
