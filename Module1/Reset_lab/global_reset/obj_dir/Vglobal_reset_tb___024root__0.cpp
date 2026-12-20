// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vglobal_reset_tb.h for the primary calling header

#include "Vglobal_reset_tb__pch.h"

VlCoroutine Vglobal_reset_tb___024root___eval_initial__TOP__Vtiming__0(Vglobal_reset_tb___024root* vlSelf);
VlCoroutine Vglobal_reset_tb___024root___eval_initial__TOP__Vtiming__1(Vglobal_reset_tb___024root* vlSelf);

void Vglobal_reset_tb___024root___eval_initial(Vglobal_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___eval_initial\n"); );
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vglobal_reset_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vglobal_reset_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vglobal_reset_tb___024root___eval_sample(Vglobal_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___eval_sample\n"); );
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vglobal_reset_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vglobal_reset_tb___024root___eval_ico(Vglobal_reset_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___eval_ico\n"); );
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vglobal_reset_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vglobal_reset_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vglobal_reset_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vglobal_reset_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vglobal_reset_tb___024root___eval_act(Vglobal_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___eval_act\n"); );
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 1U) 
                                                         | ((IData)(vlSelfRef.global_reset_tb__DOT__clk) 
                                                            & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__global_reset_tb__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__global_reset_tb__DOT__clk__0 
            = vlSelfRef.global_reset_tb__DOT__clk;
    }
    Vglobal_reset_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vglobal_reset_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vglobal_reset_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vglobal_reset_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
    }
    return (__VactExecute);
}

bool Vglobal_reset_tb___024root___eval_inact(Vglobal_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___eval_inact\n"); );
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("global_reset_tb.v", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vglobal_reset_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vglobal_reset_tb___024root___eval_nba(Vglobal_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___eval_nba\n"); );
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vglobal_reset_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    vlSelfRef.global_reset_tb__DOT__q1 
                        = (1U & (~ (IData)(vlSelfRef.global_reset_tb__DOT__global_rst)));
                    vlSelfRef.global_reset_tb__DOT__q2 
                        = (1U & (~ (IData)(vlSelfRef.global_reset_tb__DOT__global_rst)));
                }
            }
        }
        Vglobal_reset_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vglobal_reset_tb___024root___eval_obs(Vglobal_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___eval_obs\n"); );
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vglobal_reset_tb___024root___eval_react(Vglobal_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___eval_react\n"); );
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vglobal_reset_tb___024root___eval_postponed(Vglobal_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___eval_postponed\n"); );
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vglobal_reset_tb___024root___eval_initial__TOP__Vtiming__0(Vglobal_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("global_reset.vcd"s);
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "global_reset_tb.v", 
                                         11);
    vlSelfRef.global_reset_tb__DOT__global_rst = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "global_reset_tb.v", 
                                         12);
    vlSelfRef.global_reset_tb__DOT__global_rst = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000014ULL, 
                                         nullptr, "global_reset_tb.v", 
                                         13);
    VL_FINISH_MT("global_reset_tb.v", 13, "");
    co_return;
}

VlCoroutine Vglobal_reset_tb___024root___eval_initial__TOP__Vtiming__1(Vglobal_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "global_reset_tb.v", 
                                             6);
        vlSelfRef.global_reset_tb__DOT__clk = (1U & 
                                               (~ (IData)(vlSelfRef.global_reset_tb__DOT__clk)));
    }
    co_return;
}

bool Vglobal_reset_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___trigger_anySet__ico\n"); );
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

bool Vglobal_reset_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___trigger_anySet__act\n"); );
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

void Vglobal_reset_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vglobal_reset_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___trigger_clear__act\n"); );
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
void Vglobal_reset_tb___024root___eval_debug_assertions(Vglobal_reset_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vglobal_reset_tb___024root___eval_debug_assertions\n"); );
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
