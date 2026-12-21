// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfsm_tb.h for the primary calling header

#include "Vfsm_tb__pch.h"

VlCoroutine Vfsm_tb___024root___eval_initial__TOP__Vtiming__0(Vfsm_tb___024root* vlSelf);
VlCoroutine Vfsm_tb___024root___eval_initial__TOP__Vtiming__1(Vfsm_tb___024root* vlSelf);

void Vfsm_tb___024root___eval_initial(Vfsm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___eval_initial\n"); );
    Vfsm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vfsm_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vfsm_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vfsm_tb___024root___eval_sample(Vfsm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___eval_sample\n"); );
    Vfsm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfsm_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vfsm_tb___024root___eval_ico(Vfsm_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___eval_ico\n"); );
    Vfsm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vfsm_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vfsm_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vfsm_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vfsm_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vfsm_tb___024root___eval_act(Vfsm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___eval_act\n"); );
    Vfsm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 2U) 
                                                         | ((((IData)(vlSelfRef.fsm_tb__DOT__rst) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__fsm_tb__DOT__rst__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.fsm_tb__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__fsm_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__fsm_tb__DOT__clk__0 
            = vlSelfRef.fsm_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__fsm_tb__DOT__rst__0 
            = vlSelfRef.fsm_tb__DOT__rst;
    }
    Vfsm_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vfsm_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vfsm_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vfsm_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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

bool Vfsm_tb___024root___eval_inact(Vfsm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___eval_inact\n"); );
    Vfsm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("fsm_tb.v", 4, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

extern const VlUnpacked<CData/*1:0*/, 16> Vfsm_tb__ConstPool__TABLE_h3c8c22c3_0;
extern const VlUnpacked<CData/*1:0*/, 16> Vfsm_tb__ConstPool__TABLE_h3a21c6f6_0;
extern const VlUnpacked<CData/*0:0*/, 16> Vfsm_tb__ConstPool__TABLE_h8c2b92e3_0;
void Vfsm_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vfsm_tb___024root___eval_nba(Vfsm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___eval_nba\n"); );
    Vfsm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vfsm_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    CData/*3:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vtableidx1;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vtableidx1 = 0;
                    CData/*1:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__fsm_tb__DOT__state_inefficient;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__fsm_tb__DOT__state_inefficient = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__fsm_tb__DOT__state_inefficient 
                        = vlSelfRef.fsm_tb__DOT__state_inefficient;
                    if (vlSelfRef.fsm_tb__DOT__rst) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__fsm_tb__DOT__state_inefficient = 0U;
                        vlSelfRef.fsm_tb__DOT__done_inefficient = 0U;
                    } else {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__fsm_tb__DOT__state_inefficient 
                            = (3U & ((IData)(1U) + (IData)(vlSelfRef.fsm_tb__DOT__state_inefficient)));
                        if ((2U == (IData)(vlSelfRef.fsm_tb__DOT__state_inefficient))) {
                            vlSelfRef.fsm_tb__DOT__done_inefficient = 1U;
                        }
                    }
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vtableidx1 
                        = (((IData)(vlSelfRef.fsm_tb__DOT__start) 
                            << 3U) | (((IData)(vlSelfRef.fsm_tb__DOT__state_optimized) 
                                       << 1U) | (IData)(vlSelfRef.fsm_tb__DOT__rst)));
                    if ((0U != (1U & Vfsm_tb__ConstPool__TABLE_h3c8c22c3_0
                                [__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vtableidx1]))) {
                        vlSelfRef.fsm_tb__DOT__state_optimized 
                            = Vfsm_tb__ConstPool__TABLE_h3a21c6f6_0
                            [__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vtableidx1];
                    }
                    if ((0U != (2U & Vfsm_tb__ConstPool__TABLE_h3c8c22c3_0
                                [__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vtableidx1]))) {
                        vlSelfRef.fsm_tb__DOT__done_optimized 
                            = Vfsm_tb__ConstPool__TABLE_h8c2b92e3_0
                            [__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vtableidx1];
                    }
                    vlSelfRef.fsm_tb__DOT__state_inefficient 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__fsm_tb__DOT__state_inefficient;
                }
                vlSelfRef.__Vm_traceActivity[1U] = 1U;
            }
        }
        Vfsm_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vfsm_tb___024root___eval_obs(Vfsm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___eval_obs\n"); );
    Vfsm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vfsm_tb___024root___eval_react(Vfsm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___eval_react\n"); );
    Vfsm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vfsm_tb___024root___eval_postponed(Vfsm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___eval_postponed\n"); );
    Vfsm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vfsm_tb___024root___eval_initial__TOP__Vtiming__0(Vfsm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vfsm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("dump.vcd"s);
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000cULL, 
                                         nullptr, "fsm_tb.v", 
                                         30);
    vlSelfRef.fsm_tb__DOT__rst = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "fsm_tb.v", 
                                         31);
    vlSelfRef.fsm_tb__DOT__start = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000014ULL, 
                                         nullptr, "fsm_tb.v", 
                                         32);
    vlSelfRef.fsm_tb__DOT__start = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "fsm_tb.v", 
                                         33);
    VL_FINISH_MT("fsm_tb.v", 33, "");
    co_return;
}

VlCoroutine Vfsm_tb___024root___eval_initial__TOP__Vtiming__1(Vfsm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vfsm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "fsm_tb.v", 
                                             12);
        vlSelfRef.fsm_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.fsm_tb__DOT__clk)));
    }
    co_return;
}

bool Vfsm_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___trigger_anySet__ico\n"); );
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

bool Vfsm_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___trigger_anySet__act\n"); );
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

void Vfsm_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vfsm_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___trigger_clear__act\n"); );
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
void Vfsm_tb___024root___eval_debug_assertions(Vfsm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfsm_tb___024root___eval_debug_assertions\n"); );
    Vfsm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
