// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vreset_top_tb.h for the primary calling header

#include "Vreset_top_tb__pch.h"

VlCoroutine Vreset_top_tb___024root___eval_initial__TOP__Vtiming__0(Vreset_top_tb___024root* vlSelf);
VlCoroutine Vreset_top_tb___024root___eval_initial__TOP__Vtiming__1(Vreset_top_tb___024root* vlSelf);

void Vreset_top_tb___024root___eval_initial(Vreset_top_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___eval_initial\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vreset_top_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vreset_top_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vreset_top_tb___024root___eval_sample(Vreset_top_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___eval_sample\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vreset_top_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vreset_top_tb___024root___eval_ico(Vreset_top_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___eval_ico\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vreset_top_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vreset_top_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vreset_top_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vreset_top_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vreset_top_tb___024root___eval_act(Vreset_top_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___eval_act\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                           << 3U) 
                                                          | (((~ (IData)(vlSelfRef.reset_top_tb__DOT__arst_n)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__reset_top_tb__DOT__arst_n__0)) 
                                                             << 2U)) 
                                                         | ((((IData)(vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.reset_top_tb__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__reset_top_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__reset_top_tb__DOT__clk__0 
            = vlSelfRef.reset_top_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold__0 
            = vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold;
        vlSelfRef.__Vtrigprevexpr___TOP__reset_top_tb__DOT__arst_n__0 
            = vlSelfRef.reset_top_tb__DOT__arst_n;
    }
    Vreset_top_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vreset_top_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vreset_top_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vreset_top_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
    }
    return (__VactExecute);
}

bool Vreset_top_tb___024root___eval_inact(Vreset_top_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___eval_inact\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("reset_top_tb.v", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vreset_top_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vreset_top_tb___024root___eval_nba(Vreset_top_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___eval_nba\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vreset_top_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    vlSelfRef.reset_top_tb__DOT__dut__DOT__cnt_q 
                        = ((IData)(vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold)
                            ? 0U : (0x000000ffU & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.reset_top_tb__DOT__dut__DOT__cnt_q))));
                }
            }
            if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__1
                    if (vlSelfRef.reset_top_tb__DOT__arst_n) {
                        if (vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold) {
                            if ((2U == (IData)(vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold_cnt))) {
                                vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold = 0U;
                            } else {
                                vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold_cnt 
                                    = (3U & ((IData)(1U) 
                                             + (IData)(vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold_cnt)));
                            }
                        }
                    } else {
                        vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold = 1U;
                        vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold_cnt = 0U;
                    }
                }
                vlSelfRef.__Vm_traceActivity[1U] = 1U;
            }
        }
        Vreset_top_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vreset_top_tb___024root___eval_obs(Vreset_top_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___eval_obs\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vreset_top_tb___024root___eval_react(Vreset_top_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___eval_react\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vreset_top_tb___024root___eval_postponed(Vreset_top_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___eval_postponed\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vreset_top_tb___024root___eval_initial__TOP__Vtiming__0(Vreset_top_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("reset_stretch2.vcd"s);
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x0000000000001b58ULL, 
                                         nullptr, "reset_top_tb.v", 
                                         18);
    vlSelfRef.reset_top_tb__DOT__arst_n = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000002af8ULL, 
                                         nullptr, "reset_top_tb.v", 
                                         19);
    vlSelfRef.reset_top_tb__DOT__arst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000186a0ULL, 
                                         nullptr, "reset_top_tb.v", 
                                         20);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000bb8ULL, 
                                         nullptr, "reset_top_tb.v", 
                                         21);
    vlSelfRef.reset_top_tb__DOT__arst_n = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000002ee0ULL, 
                                         nullptr, "reset_top_tb.v", 
                                         22);
    vlSelfRef.reset_top_tb__DOT__arst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000001d4c0ULL, 
                                         nullptr, "reset_top_tb.v", 
                                         23);
    VL_FINISH_MT("reset_top_tb.v", 23, "");
    co_return;
}

VlCoroutine Vreset_top_tb___024root___eval_initial__TOP__Vtiming__1(Vreset_top_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "reset_top_tb.v", 
                                             14);
        vlSelfRef.reset_top_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.reset_top_tb__DOT__clk)));
    }
    co_return;
}

bool Vreset_top_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___trigger_anySet__ico\n"); );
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

bool Vreset_top_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___trigger_anySet__act\n"); );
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

void Vreset_top_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vreset_top_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___trigger_clear__act\n"); );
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
void Vreset_top_tb___024root___eval_debug_assertions(Vreset_top_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root___eval_debug_assertions\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
