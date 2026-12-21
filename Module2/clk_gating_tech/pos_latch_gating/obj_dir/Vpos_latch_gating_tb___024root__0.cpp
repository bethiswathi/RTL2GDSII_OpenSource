// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpos_latch_gating_tb.h for the primary calling header

#include "Vpos_latch_gating_tb__pch.h"

VlCoroutine Vpos_latch_gating_tb___024root___eval_initial__TOP__Vtiming__0(Vpos_latch_gating_tb___024root* vlSelf);
VlCoroutine Vpos_latch_gating_tb___024root___eval_initial__TOP__Vtiming__1(Vpos_latch_gating_tb___024root* vlSelf);

void Vpos_latch_gating_tb___024root___eval_initial(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_initial\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vpos_latch_gating_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vpos_latch_gating_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vpos_latch_gating_tb___024root___eval_sample(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_sample\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vpos_latch_gating_tb___024root___eval_ico(Vpos_latch_gating_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_ico\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vpos_latch_gating_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vpos_latch_gating_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vpos_latch_gating_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vpos_latch_gating_tb___024root___eval_act(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_act\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 2U) 
                                                         | ((((IData)(vlSelfRef.pos_latch_gating_tb__DOT__uut__DOT__gated_clk) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__pos_latch_gating_tb__DOT__uut__DOT__gated_clk__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.pos_latch_gating_tb__DOT__rst) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__pos_latch_gating_tb__DOT__rst__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__pos_latch_gating_tb__DOT__rst__0 
            = vlSelfRef.pos_latch_gating_tb__DOT__rst;
        vlSelfRef.__Vtrigprevexpr___TOP__pos_latch_gating_tb__DOT__uut__DOT__gated_clk__0 
            = vlSelfRef.pos_latch_gating_tb__DOT__uut__DOT__gated_clk;
    }
    Vpos_latch_gating_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vpos_latch_gating_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vpos_latch_gating_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vpos_latch_gating_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_body__act
            if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    if (vlSelfRef.pos_latch_gating_tb__DOT__clk) {
                        vlSelfRef.pos_latch_gating_tb__DOT__uut__DOT__en_latch 
                            = vlSelfRef.pos_latch_gating_tb__DOT__en;
                        vlSelfRef.pos_latch_gating_tb__DOT__uut__DOT__gated_clk 
                            = vlSelfRef.pos_latch_gating_tb__DOT__uut__DOT__en_latch;
                    } else {
                        vlSelfRef.pos_latch_gating_tb__DOT__uut__DOT__gated_clk = 0U;
                    }
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vpos_latch_gating_tb___024root___eval_inact(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_inact\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("pos_latch_gating_tb.v", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vpos_latch_gating_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vpos_latch_gating_tb___024root___eval_nba(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_nba\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vpos_latch_gating_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    vlSelfRef.pos_latch_gating_tb__DOT__count 
                        = ((IData)(vlSelfRef.pos_latch_gating_tb__DOT__rst)
                            ? 0U : (0x0000000fU & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.pos_latch_gating_tb__DOT__count))));
                }
            }
        }
        Vpos_latch_gating_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vpos_latch_gating_tb___024root___eval_obs(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_obs\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vpos_latch_gating_tb___024root___eval_react(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_react\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vpos_latch_gating_tb___024root___eval_postponed(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_postponed\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vpos_latch_gating_tb___024root___eval_initial__TOP__Vtiming__0(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("pos_latch_gating.vcd"s);
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000cULL, 
                                         nullptr, "pos_latch_gating_tb.v", 
                                         16);
    vlSelfRef.pos_latch_gating_tb__DOT__rst = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "pos_latch_gating_tb.v", 
                                         17);
    vlSelfRef.pos_latch_gating_tb__DOT__en = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000001eULL, 
                                         nullptr, "pos_latch_gating_tb.v", 
                                         17);
    vlSelfRef.pos_latch_gating_tb__DOT__en = 0U;
    co_await vlSelfRef.__VdlySched.delay(5ULL, nullptr, 
                                         "pos_latch_gating_tb.v", 
                                         18);
    vlSelfRef.pos_latch_gating_tb__DOT__en = 1U;
    co_await vlSelfRef.__VdlySched.delay(3ULL, nullptr, 
                                         "pos_latch_gating_tb.v", 
                                         18);
    vlSelfRef.pos_latch_gating_tb__DOT__en = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000028ULL, 
                                         nullptr, "pos_latch_gating_tb.v", 
                                         19);
    vlSelfRef.pos_latch_gating_tb__DOT__en = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000014ULL, 
                                         nullptr, "pos_latch_gating_tb.v", 
                                         19);
    vlSelfRef.pos_latch_gating_tb__DOT__en = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000001eULL, 
                                         nullptr, "pos_latch_gating_tb.v", 
                                         20);
    VL_FINISH_MT("pos_latch_gating_tb.v", 20, "");
    co_return;
}

VlCoroutine Vpos_latch_gating_tb___024root___eval_initial__TOP__Vtiming__1(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "pos_latch_gating_tb.v", 
                                             11);
        vlSelfRef.pos_latch_gating_tb__DOT__clk = (1U 
                                                   & (~ (IData)(vlSelfRef.pos_latch_gating_tb__DOT__clk)));
    }
    co_return;
}

bool Vpos_latch_gating_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___trigger_anySet__ico\n"); );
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

bool Vpos_latch_gating_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___trigger_anySet__act\n"); );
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

void Vpos_latch_gating_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vpos_latch_gating_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___trigger_clear__act\n"); );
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
void Vpos_latch_gating_tb___024root___eval_debug_assertions(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_debug_assertions\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
