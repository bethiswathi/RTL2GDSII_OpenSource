// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vjk_ff_tb.h for the primary calling header

#include "Vjk_ff_tb__pch.h"

VlCoroutine Vjk_ff_tb___024root___eval_initial__TOP__Vtiming__0(Vjk_ff_tb___024root* vlSelf);
VlCoroutine Vjk_ff_tb___024root___eval_initial__TOP__Vtiming__1(Vjk_ff_tb___024root* vlSelf);

void Vjk_ff_tb___024root___eval_initial(Vjk_ff_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___eval_initial\n"); );
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("jk_ff_async.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    Vjk_ff_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vjk_ff_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vjk_ff_tb___024root___eval_sample(Vjk_ff_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___eval_sample\n"); );
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vjk_ff_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vjk_ff_tb___024root___eval_ico(Vjk_ff_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___eval_ico\n"); );
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vjk_ff_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vjk_ff_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vjk_ff_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vjk_ff_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vjk_ff_tb___024root___eval_act(Vjk_ff_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___eval_act\n"); );
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                           << 6U) 
                                                          | ((((IData)(vlSelfRef.jk_ff_tb__DOT__preset) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__jk_ff_tb__DOT__preset__0))) 
                                                              << 5U) 
                                                             | (((IData)(vlSelfRef.jk_ff_tb__DOT__clk) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__jk_ff_tb__DOT__clk__0))) 
                                                                << 4U))) 
                                                         | (((((IData)(vlSelfRef.jk_ff_tb__DOT__q) 
                                                               != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__jk_ff_tb__DOT__q__0)) 
                                                              << 3U) 
                                                             | (((IData)(vlSelfRef.jk_ff_tb__DOT__preset) 
                                                                 != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__jk_ff_tb__DOT__preset__0)) 
                                                                << 2U)) 
                                                            | ((((IData)(vlSelfRef.jk_ff_tb__DOT__k) 
                                                                 != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__jk_ff_tb__DOT__k__0)) 
                                                                << 1U) 
                                                               | ((IData)(vlSelfRef.jk_ff_tb__DOT__j) 
                                                                  != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__jk_ff_tb__DOT__j__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__jk_ff_tb__DOT__j__0 
            = vlSelfRef.jk_ff_tb__DOT__j;
        vlSelfRef.__Vtrigprevexpr___TOP__jk_ff_tb__DOT__k__0 
            = vlSelfRef.jk_ff_tb__DOT__k;
        vlSelfRef.__Vtrigprevexpr___TOP__jk_ff_tb__DOT__preset__0 
            = vlSelfRef.jk_ff_tb__DOT__preset;
        vlSelfRef.__Vtrigprevexpr___TOP__jk_ff_tb__DOT__q__0 
            = vlSelfRef.jk_ff_tb__DOT__q;
        vlSelfRef.__Vtrigprevexpr___TOP__jk_ff_tb__DOT__clk__0 
            = vlSelfRef.jk_ff_tb__DOT__clk;
    }
    Vjk_ff_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vjk_ff_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vjk_ff_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vjk_ff_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((0x0000000000000040ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
    }
    return (__VactExecute);
}

bool Vjk_ff_tb___024root___eval_inact(Vjk_ff_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___eval_inact\n"); );
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("jk_ff_tb.v", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vjk_ff_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vjk_ff_tb___024root___eval_nba(Vjk_ff_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___eval_nba\n"); );
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vjk_ff_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((0x000000000000000fULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    if (VL_UNLIKELY(((1U & (~ (IData)(vlSymsp->TOP____024unit.__VmonitorOff)))))) {
                        VL_WRITEF_NX("%0t | preset=%b j=%b k=%b| q=%b qn=%b\n",7, 'T',-12
                                     , '#',64,VL_TIME_UNITED_Q(1)
                                     , '#',1,(IData)(vlSelfRef.jk_ff_tb__DOT__preset)
                                     , '#',1,vlSelfRef.jk_ff_tb__DOT__j
                                     , '#',1,(IData)(vlSelfRef.jk_ff_tb__DOT__k)
                                     , '#',1,vlSelfRef.jk_ff_tb__DOT__q
                                     , '#',1,(1U & 
                                              (~ (IData)(vlSelfRef.jk_ff_tb__DOT__q))));
                    }
                }
            }
            if ((0x0000000000000030ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__1
                    vlSelfRef.jk_ff_tb__DOT__q = ((1U 
                                                   & (~ (IData)(vlSelfRef.jk_ff_tb__DOT__preset))) 
                                                  && ((IData)(vlSelfRef.jk_ff_tb__DOT__j)
                                                       ? 
                                                      ((1U 
                                                        & (~ (IData)(vlSelfRef.jk_ff_tb__DOT__k))) 
                                                       || (1U 
                                                           & (~ (IData)(vlSelfRef.jk_ff_tb__DOT__q))))
                                                       : 
                                                      ((1U 
                                                        & (~ (IData)(vlSelfRef.jk_ff_tb__DOT__k))) 
                                                       && (IData)(vlSelfRef.jk_ff_tb__DOT__q))));
                }
            }
        }
        Vjk_ff_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vjk_ff_tb___024root___eval_obs(Vjk_ff_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___eval_obs\n"); );
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vjk_ff_tb___024root___eval_react(Vjk_ff_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___eval_react\n"); );
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vjk_ff_tb___024root___eval_postponed(Vjk_ff_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___eval_postponed\n"); );
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vjk_ff_tb___024root___eval_initial__TOP__Vtiming__0(Vjk_ff_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.jk_ff_tb__DOT__clk = 0U;
    vlSelfRef.jk_ff_tb__DOT__preset = 1U;
    vlSelfRef.jk_ff_tb__DOT__j = 0U;
    vlSelfRef.jk_ff_tb__DOT__k = 0U;
    co_await vlSelfRef.__VdlySched.delay(7ULL, nullptr, 
                                         "jk_ff_tb.v", 
                                         31);
    vlSelfRef.jk_ff_tb__DOT__preset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "jk_ff_tb.v", 
                                         34);
    vlSelfRef.jk_ff_tb__DOT__j = 0U;
    vlSelfRef.jk_ff_tb__DOT__k = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "jk_ff_tb.v", 
                                         35);
    vlSelfRef.jk_ff_tb__DOT__j = 0U;
    vlSelfRef.jk_ff_tb__DOT__k = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "jk_ff_tb.v", 
                                         36);
    vlSelfRef.jk_ff_tb__DOT__j = 1U;
    vlSelfRef.jk_ff_tb__DOT__k = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "jk_ff_tb.v", 
                                         37);
    vlSelfRef.jk_ff_tb__DOT__j = 1U;
    vlSelfRef.jk_ff_tb__DOT__k = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "jk_ff_tb.v", 
                                         38);
    vlSelfRef.jk_ff_tb__DOT__j = 1U;
    vlSelfRef.jk_ff_tb__DOT__k = 1U;
    co_await vlSelfRef.__VdlySched.delay(3ULL, nullptr, 
                                         "jk_ff_tb.v", 
                                         40);
    vlSelfRef.jk_ff_tb__DOT__preset = 1U;
    co_await vlSelfRef.__VdlySched.delay(4ULL, nullptr, 
                                         "jk_ff_tb.v", 
                                         41);
    vlSelfRef.jk_ff_tb__DOT__preset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000014ULL, 
                                         nullptr, "jk_ff_tb.v", 
                                         42);
    VL_FINISH_MT("jk_ff_tb.v", 42, "");
    co_return;
}

VlCoroutine Vjk_ff_tb___024root___eval_initial__TOP__Vtiming__1(Vjk_ff_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "jk_ff_tb.v", 
                                             16);
        vlSelfRef.jk_ff_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.jk_ff_tb__DOT__clk)));
    }
    co_return;
}

bool Vjk_ff_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___trigger_anySet__ico\n"); );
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

bool Vjk_ff_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___trigger_anySet__act\n"); );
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

void Vjk_ff_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vjk_ff_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___trigger_clear__act\n"); );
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
void Vjk_ff_tb___024root___eval_debug_assertions(Vjk_ff_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vjk_ff_tb___024root___eval_debug_assertions\n"); );
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
