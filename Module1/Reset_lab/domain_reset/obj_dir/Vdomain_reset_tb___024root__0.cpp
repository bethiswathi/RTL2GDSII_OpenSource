// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdomain_reset_tb.h for the primary calling header

#include "Vdomain_reset_tb__pch.h"

VlCoroutine Vdomain_reset_tb___024root___eval_initial__TOP__Vtiming__0(Vdomain_reset_tb___024root* vlSelf);
VlCoroutine Vdomain_reset_tb___024root___eval_initial__TOP__Vtiming__1(Vdomain_reset_tb___024root* vlSelf);
VlCoroutine Vdomain_reset_tb___024root___eval_initial__TOP__Vtiming__2(Vdomain_reset_tb___024root* vlSelf);

void Vdomain_reset_tb___024root___eval_initial(Vdomain_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_initial\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vdomain_reset_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vdomain_reset_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vdomain_reset_tb___024root___eval_initial__TOP__Vtiming__2(vlSelf);
}

void Vdomain_reset_tb___024root___eval_sample(Vdomain_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_sample\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdomain_reset_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vdomain_reset_tb___024root___eval_ico(Vdomain_reset_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_ico\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vdomain_reset_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vdomain_reset_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vdomain_reset_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vdomain_reset_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vdomain_reset_tb___024root___eval_act(Vdomain_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_act\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 2U) 
                                                         | ((((IData)(vlSelfRef.domain_reset_tb__DOT__clk2) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__domain_reset_tb__DOT__clk2__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.domain_reset_tb__DOT__clk1) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__domain_reset_tb__DOT__clk1__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__domain_reset_tb__DOT__clk1__0 
            = vlSelfRef.domain_reset_tb__DOT__clk1;
        vlSelfRef.__Vtrigprevexpr___TOP__domain_reset_tb__DOT__clk2__0 
            = vlSelfRef.domain_reset_tb__DOT__clk2;
    }
    Vdomain_reset_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vdomain_reset_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vdomain_reset_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vdomain_reset_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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

bool Vdomain_reset_tb___024root___eval_inact(Vdomain_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_inact\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("domain_reset_tb.v", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vdomain_reset_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vdomain_reset_tb___024root___eval_nba(Vdomain_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_nba\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vdomain_reset_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    vlSelfRef.domain_reset_tb__DOT__q1 
                        = (1U & (~ (IData)(vlSelfRef.domain_reset_tb__DOT__rst1)));
                }
            }
            if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__1
                    vlSelfRef.domain_reset_tb__DOT__q2 
                        = (1U & (~ (IData)(vlSelfRef.domain_reset_tb__DOT__rst2)));
                }
            }
        }
        Vdomain_reset_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vdomain_reset_tb___024root___eval_obs(Vdomain_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_obs\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vdomain_reset_tb___024root___eval_react(Vdomain_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_react\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vdomain_reset_tb___024root___eval_postponed(Vdomain_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_postponed\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vdomain_reset_tb___024root___eval_initial__TOP__Vtiming__0(Vdomain_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("domain_reset.vcd"s);
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "domain_reset_tb.v", 
                                         16);
    vlSelfRef.domain_reset_tb__DOT__rst1 = 1U;
    co_await vlSelfRef.__VdlySched.delay(8ULL, nullptr, 
                                         "domain_reset_tb.v", 
                                         16);
    vlSelfRef.domain_reset_tb__DOT__rst1 = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000fULL, 
                                         nullptr, "domain_reset_tb.v", 
                                         17);
    vlSelfRef.domain_reset_tb__DOT__rst2 = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "domain_reset_tb.v", 
                                         17);
    vlSelfRef.domain_reset_tb__DOT__rst2 = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000001eULL, 
                                         nullptr, "domain_reset_tb.v", 
                                         18);
    VL_FINISH_MT("domain_reset_tb.v", 18, "");
    co_return;
}

VlCoroutine Vdomain_reset_tb___024root___eval_initial__TOP__Vtiming__1(Vdomain_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(6ULL, 
                                             nullptr, 
                                             "domain_reset_tb.v", 
                                             10);
        vlSelfRef.domain_reset_tb__DOT__clk2 = (1U 
                                                & (~ (IData)(vlSelfRef.domain_reset_tb__DOT__clk2)));
    }
    co_return;
}

VlCoroutine Vdomain_reset_tb___024root___eval_initial__TOP__Vtiming__2(Vdomain_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_initial__TOP__Vtiming__2\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(4ULL, 
                                             nullptr, 
                                             "domain_reset_tb.v", 
                                             9);
        vlSelfRef.domain_reset_tb__DOT__clk1 = (1U 
                                                & (~ (IData)(vlSelfRef.domain_reset_tb__DOT__clk1)));
    }
    co_return;
}

bool Vdomain_reset_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___trigger_anySet__ico\n"); );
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

bool Vdomain_reset_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___trigger_anySet__act\n"); );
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

void Vdomain_reset_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vdomain_reset_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___trigger_clear__act\n"); );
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
void Vdomain_reset_tb___024root___eval_debug_assertions(Vdomain_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root___eval_debug_assertions\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
