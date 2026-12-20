// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdown_counter_tb.h for the primary calling header

#include "Vdown_counter_tb__pch.h"

VlCoroutine Vdown_counter_tb___024root___eval_initial__TOP__Vtiming__0(Vdown_counter_tb___024root* vlSelf);
VlCoroutine Vdown_counter_tb___024root___eval_initial__TOP__Vtiming__1(Vdown_counter_tb___024root* vlSelf);

void Vdown_counter_tb___024root___eval_initial(Vdown_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___eval_initial\n"); );
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("down_counter_4bit.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    Vdown_counter_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vdown_counter_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vdown_counter_tb___024root___eval_sample(Vdown_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___eval_sample\n"); );
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdown_counter_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vdown_counter_tb___024root___eval_ico(Vdown_counter_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___eval_ico\n"); );
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vdown_counter_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vdown_counter_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vdown_counter_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vdown_counter_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vdown_counter_tb___024root___eval_act(Vdown_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___eval_act\n"); );
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 4U) 
                                                         | (((((IData)(vlSelfRef.down_counter_tb__DOT__reset) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__down_counter_tb__DOT__reset__0))) 
                                                              << 3U) 
                                                             | (((IData)(vlSelfRef.down_counter_tb__DOT__clk) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__down_counter_tb__DOT__clk__0))) 
                                                                << 2U)) 
                                                            | ((((IData)(vlSelfRef.down_counter_tb__DOT__reset) 
                                                                 != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__down_counter_tb__DOT__reset__0)) 
                                                                << 1U) 
                                                               | ((IData)(vlSelfRef.down_counter_tb__DOT__count) 
                                                                  != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__down_counter_tb__DOT__count__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__down_counter_tb__DOT__count__0 
            = vlSelfRef.down_counter_tb__DOT__count;
        vlSelfRef.__Vtrigprevexpr___TOP__down_counter_tb__DOT__reset__0 
            = vlSelfRef.down_counter_tb__DOT__reset;
        vlSelfRef.__Vtrigprevexpr___TOP__down_counter_tb__DOT__clk__0 
            = vlSelfRef.down_counter_tb__DOT__clk;
    }
    Vdown_counter_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vdown_counter_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vdown_counter_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vdown_counter_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((0x0000000000000010ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
    }
    return (__VactExecute);
}

bool Vdown_counter_tb___024root___eval_inact(Vdown_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___eval_inact\n"); );
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("down_counter_4bit_tb.v", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vdown_counter_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vdown_counter_tb___024root___eval_nba(Vdown_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___eval_nba\n"); );
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vdown_counter_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    if (VL_UNLIKELY((((~ (IData)(vlSymsp->TOP____024unit.__VmonitorOff)) 
                                      & (1U == vlSymsp->TOP____024unit.__VmonitorNum))))) {
                        VL_WRITEF_NX("Time=%t | Reset=%b | count=%b\n",4, 'T',-12
                                     , '#',64,VL_TIME_UNITED_Q(1)
                                     , '#',1,(IData)(vlSelfRef.down_counter_tb__DOT__reset)
                                     , '#',4,vlSelfRef.down_counter_tb__DOT__count);
                    }
                }
            }
            if ((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__1
                    vlSelfRef.down_counter_tb__DOT__count 
                        = ((IData)(vlSelfRef.down_counter_tb__DOT__reset)
                            ? 0x0000000fU : (0x0000000fU 
                                             & ((IData)(vlSelfRef.down_counter_tb__DOT__count) 
                                                - (IData)(1U))));
                }
            }
        }
        Vdown_counter_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vdown_counter_tb___024root___eval_obs(Vdown_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___eval_obs\n"); );
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vdown_counter_tb___024root___eval_react(Vdown_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___eval_react\n"); );
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vdown_counter_tb___024root___eval_postponed(Vdown_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___eval_postponed\n"); );
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vdown_counter_tb___024root___eval_initial__TOP__Vtiming__0(Vdown_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.down_counter_tb__DOT__clk = 0U;
    vlSymsp->TOP____024unit.__VmonitorNum = 1U;
    vlSelfRef.down_counter_tb__DOT__reset = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "down_counter_4bit_tb.v", 
                                         18);
    vlSelfRef.down_counter_tb__DOT__reset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000000c8ULL, 
                                         nullptr, "down_counter_4bit_tb.v", 
                                         19);
    VL_FINISH_MT("down_counter_4bit_tb.v", 20, "");
    co_return;
}

VlCoroutine Vdown_counter_tb___024root___eval_initial__TOP__Vtiming__1(Vdown_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "down_counter_4bit_tb.v", 
                                             13);
        vlSelfRef.down_counter_tb__DOT__clk = (1U & 
                                               (~ (IData)(vlSelfRef.down_counter_tb__DOT__clk)));
    }
    co_return;
}

bool Vdown_counter_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___trigger_anySet__ico\n"); );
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

bool Vdown_counter_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___trigger_anySet__act\n"); );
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

void Vdown_counter_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vdown_counter_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___trigger_clear__act\n"); );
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
void Vdown_counter_tb___024root___eval_debug_assertions(Vdown_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdown_counter_tb___024root___eval_debug_assertions\n"); );
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
