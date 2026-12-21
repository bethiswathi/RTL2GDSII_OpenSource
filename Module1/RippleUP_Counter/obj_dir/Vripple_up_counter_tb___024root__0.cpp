// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vripple_up_counter_tb.h for the primary calling header

#include "Vripple_up_counter_tb__pch.h"

VlCoroutine Vripple_up_counter_tb___024root___eval_initial__TOP__Vtiming__0(Vripple_up_counter_tb___024root* vlSelf);
VlCoroutine Vripple_up_counter_tb___024root___eval_initial__TOP__Vtiming__1(Vripple_up_counter_tb___024root* vlSelf);

void Vripple_up_counter_tb___024root___eval_initial(Vripple_up_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___eval_initial\n"); );
    Vripple_up_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("up_counter_dump.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    Vripple_up_counter_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vripple_up_counter_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vripple_up_counter_tb___024root___eval_sample(Vripple_up_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___eval_sample\n"); );
    Vripple_up_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vripple_up_counter_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vripple_up_counter_tb___024root___eval_ico(Vripple_up_counter_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___eval_ico\n"); );
    Vripple_up_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vripple_up_counter_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vripple_up_counter_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vripple_up_counter_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vripple_up_counter_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vripple_up_counter_tb___024root___eval_act(Vripple_up_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___eval_act\n"); );
    Vripple_up_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                             << 3U) 
                                                            | (((IData)(vlSelfRef.ripple_up_counter_tb__DOT__clk) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__clk__0))) 
                                                               << 2U)) 
                                                           | ((((~ (IData)(vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out0)) 
                                                                & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__uut__DOT__q_out0__0)) 
                                                               << 1U) 
                                                              | ((~ (IData)(vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out1)) 
                                                                 & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__uut__DOT__q_out1__0)))) 
                                                          << 4U) 
                                                         | (((((~ (IData)(vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out2)) 
                                                               & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__uut__DOT__q_out2__0)) 
                                                              << 3U) 
                                                             | (((IData)(vlSelfRef.ripple_up_counter_tb__DOT__reset) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__reset__0))) 
                                                                << 2U)) 
                                                            | ((((IData)(vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q) 
                                                                 != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__uut__DOT__q__0)) 
                                                                << 1U) 
                                                               | ((IData)(vlSelfRef.ripple_up_counter_tb__DOT__reset) 
                                                                  != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__reset__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__reset__0 
            = vlSelfRef.ripple_up_counter_tb__DOT__reset;
        vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__uut__DOT__q__0 
            = vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q;
        vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__uut__DOT__q_out2__0 
            = vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out2;
        vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__uut__DOT__q_out1__0 
            = vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out1;
        vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__uut__DOT__q_out0__0 
            = vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out0;
        vlSelfRef.__Vtrigprevexpr___TOP__ripple_up_counter_tb__DOT__clk__0 
            = vlSelfRef.ripple_up_counter_tb__DOT__clk;
    }
    Vripple_up_counter_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vripple_up_counter_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vripple_up_counter_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vripple_up_counter_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((0x0000000000000080ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
    }
    return (__VactExecute);
}

bool Vripple_up_counter_tb___024root___eval_inact(Vripple_up_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___eval_inact\n"); );
    Vripple_up_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("ripple_up_counter_4bit_tb.v", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vripple_up_counter_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vripple_up_counter_tb___024root___eval_nba(Vripple_up_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___eval_nba\n"); );
    Vripple_up_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vripple_up_counter_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    if (VL_UNLIKELY((((~ (IData)(vlSymsp->TOP____024unit.__VmonitorOff)) 
                                      & (1U == vlSymsp->TOP____024unit.__VmonitorNum))))) {
                        VL_WRITEF_NX("%0dns\t%b\t%b\n",3
                                     , '#',64,VL_TIME_UNITED_Q(1)
                                     , '#',1,(IData)(vlSelfRef.ripple_up_counter_tb__DOT__reset)
                                     , '#',4,vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q);
                    }
                }
            }
            if ((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__1
                    vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out3 
                        = (1U & ((~ (IData)(vlSelfRef.ripple_up_counter_tb__DOT__reset)) 
                                 & (~ (IData)(vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out3))));
                }
            }
            if ((0x0000000000000014ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out2 
                        = (1U & ((~ (IData)(vlSelfRef.ripple_up_counter_tb__DOT__reset)) 
                                 & (~ (IData)(vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out2))));
                }
            }
            if ((0x0000000000000024ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__3
                    vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out1 
                        = (1U & ((~ (IData)(vlSelfRef.ripple_up_counter_tb__DOT__reset)) 
                                 & (~ (IData)(vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out1))));
                }
            }
            if ((0x0000000000000044ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__4
                    vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out0 
                        = (1U & ((~ (IData)(vlSelfRef.ripple_up_counter_tb__DOT__reset)) 
                                 & (~ (IData)(vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out0))));
                }
            }
            if ((0x000000000000007cULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_comb__TOP__0
                    vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q 
                        = ((((IData)(vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out3) 
                             << 3U) | ((IData)(vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out2) 
                                       << 2U)) | (((IData)(vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out1) 
                                                   << 1U) 
                                                  | (IData)(vlSelfRef.ripple_up_counter_tb__DOT__uut__DOT__q_out0)));
                }
            }
        }
        Vripple_up_counter_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vripple_up_counter_tb___024root___eval_obs(Vripple_up_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___eval_obs\n"); );
    Vripple_up_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vripple_up_counter_tb___024root___eval_react(Vripple_up_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___eval_react\n"); );
    Vripple_up_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vripple_up_counter_tb___024root___eval_postponed(Vripple_up_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___eval_postponed\n"); );
    Vripple_up_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vripple_up_counter_tb___024root___eval_initial__TOP__Vtiming__0(Vripple_up_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vripple_up_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ripple_up_counter_tb__DOT__clk = 0U;
    vlSelfRef.ripple_up_counter_tb__DOT__reset = 1U;
    VL_WRITEF_NX("Time\treset\tq\n",0);
    vlSymsp->TOP____024unit.__VmonitorNum = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "ripple_up_counter_4bit_tb.v", 
                                         20);
    vlSelfRef.ripple_up_counter_tb__DOT__reset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000000c8ULL, 
                                         nullptr, "ripple_up_counter_4bit_tb.v", 
                                         22);
    VL_FINISH_MT("ripple_up_counter_4bit_tb.v", 23, "");
    co_return;
}

VlCoroutine Vripple_up_counter_tb___024root___eval_initial__TOP__Vtiming__1(Vripple_up_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vripple_up_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "ripple_up_counter_4bit_tb.v", 
                                             12);
        vlSelfRef.ripple_up_counter_tb__DOT__clk = 
            (1U & (~ (IData)(vlSelfRef.ripple_up_counter_tb__DOT__clk)));
    }
    co_return;
}

bool Vripple_up_counter_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___trigger_anySet__ico\n"); );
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

bool Vripple_up_counter_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___trigger_anySet__act\n"); );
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

void Vripple_up_counter_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vripple_up_counter_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___trigger_clear__act\n"); );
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
void Vripple_up_counter_tb___024root___eval_debug_assertions(Vripple_up_counter_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_up_counter_tb___024root___eval_debug_assertions\n"); );
    Vripple_up_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
