// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vicg_cell_model_tb.h for the primary calling header

#include "Vicg_cell_model_tb__pch.h"

VlCoroutine Vicg_cell_model_tb___024root___eval_initial__TOP__Vtiming__0(Vicg_cell_model_tb___024root* vlSelf);
VlCoroutine Vicg_cell_model_tb___024root___eval_initial__TOP__Vtiming__1(Vicg_cell_model_tb___024root* vlSelf);

void Vicg_cell_model_tb___024root___eval_initial(Vicg_cell_model_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___eval_initial\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vicg_cell_model_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vicg_cell_model_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vicg_cell_model_tb___024root___eval_sample(Vicg_cell_model_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___eval_sample\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vicg_cell_model_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vicg_cell_model_tb___024root___eval_ico(Vicg_cell_model_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___eval_ico\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vicg_cell_model_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vicg_cell_model_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vicg_cell_model_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vicg_cell_model_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vicg_cell_model_tb___024root___eval_act(Vicg_cell_model_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___eval_act\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 2U) 
                                                         | ((((IData)(vlSelfRef.icg_cell_model_tb__DOT__uut__DOT__gated_clk) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__icg_cell_model_tb__DOT__uut__DOT__gated_clk__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.icg_cell_model_tb__DOT__rst) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__icg_cell_model_tb__DOT__rst__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__icg_cell_model_tb__DOT__rst__0 
            = vlSelfRef.icg_cell_model_tb__DOT__rst;
        vlSelfRef.__Vtrigprevexpr___TOP__icg_cell_model_tb__DOT__uut__DOT__gated_clk__0 
            = vlSelfRef.icg_cell_model_tb__DOT__uut__DOT__gated_clk;
    }
    Vicg_cell_model_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vicg_cell_model_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vicg_cell_model_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vicg_cell_model_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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
                    if ((1U & (~ (IData)(vlSelfRef.icg_cell_model_tb__DOT__clk)))) {
                        vlSelfRef.icg_cell_model_tb__DOT__uut__DOT__en_latch 
                            = vlSelfRef.icg_cell_model_tb__DOT__en;
                    }
                    vlSelfRef.icg_cell_model_tb__DOT__uut__DOT__gated_clk 
                        = ((IData)(vlSelfRef.icg_cell_model_tb__DOT__clk) 
                           & (IData)(vlSelfRef.icg_cell_model_tb__DOT__uut__DOT__en_latch));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vicg_cell_model_tb___024root___eval_inact(Vicg_cell_model_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___eval_inact\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("icg_cell_model_tb.v", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vicg_cell_model_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vicg_cell_model_tb___024root___eval_nba(Vicg_cell_model_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___eval_nba\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vicg_cell_model_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    vlSelfRef.icg_cell_model_tb__DOT__count 
                        = ((IData)(vlSelfRef.icg_cell_model_tb__DOT__rst)
                            ? 0U : (0x0000000fU & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.icg_cell_model_tb__DOT__count))));
                }
            }
        }
        Vicg_cell_model_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vicg_cell_model_tb___024root___eval_obs(Vicg_cell_model_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___eval_obs\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vicg_cell_model_tb___024root___eval_react(Vicg_cell_model_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___eval_react\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vicg_cell_model_tb___024root___eval_postponed(Vicg_cell_model_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___eval_postponed\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vicg_cell_model_tb___024root___eval_initial__TOP__Vtiming__0(Vicg_cell_model_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("icg_cell_model.vcd"s);
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000cULL, 
                                         nullptr, "icg_cell_model_tb.v", 
                                         14);
    vlSelfRef.icg_cell_model_tb__DOT__rst = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "icg_cell_model_tb.v", 
                                         15);
    vlSelfRef.icg_cell_model_tb__DOT__en = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000001eULL, 
                                         nullptr, "icg_cell_model_tb.v", 
                                         15);
    vlSelfRef.icg_cell_model_tb__DOT__en = 0U;
    co_await vlSelfRef.__VdlySched.delay(5ULL, nullptr, 
                                         "icg_cell_model_tb.v", 
                                         16);
    vlSelfRef.icg_cell_model_tb__DOT__en = 1U;
    co_await vlSelfRef.__VdlySched.delay(3ULL, nullptr, 
                                         "icg_cell_model_tb.v", 
                                         16);
    vlSelfRef.icg_cell_model_tb__DOT__en = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000028ULL, 
                                         nullptr, "icg_cell_model_tb.v", 
                                         17);
    vlSelfRef.icg_cell_model_tb__DOT__en = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000014ULL, 
                                         nullptr, "icg_cell_model_tb.v", 
                                         17);
    vlSelfRef.icg_cell_model_tb__DOT__en = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000001eULL, 
                                         nullptr, "icg_cell_model_tb.v", 
                                         18);
    VL_FINISH_MT("icg_cell_model_tb.v", 18, "");
    co_return;
}

VlCoroutine Vicg_cell_model_tb___024root___eval_initial__TOP__Vtiming__1(Vicg_cell_model_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "icg_cell_model_tb.v", 
                                             10);
        vlSelfRef.icg_cell_model_tb__DOT__clk = (1U 
                                                 & (~ (IData)(vlSelfRef.icg_cell_model_tb__DOT__clk)));
    }
    co_return;
}

bool Vicg_cell_model_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___trigger_anySet__ico\n"); );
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

bool Vicg_cell_model_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___trigger_anySet__act\n"); );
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

void Vicg_cell_model_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vicg_cell_model_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___trigger_clear__act\n"); );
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
void Vicg_cell_model_tb___024root___eval_debug_assertions(Vicg_cell_model_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root___eval_debug_assertions\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
