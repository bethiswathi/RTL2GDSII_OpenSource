// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpos_latch_gating_tb.h for the primary calling header

#include "Vpos_latch_gating_tb__pch.h"

VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_static(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_static\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.pos_latch_gating_tb__DOT__clk = 0U;
        vlSelfRef.pos_latch_gating_tb__DOT__en = 0U;
        vlSelfRef.pos_latch_gating_tb__DOT__rst = 1U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__pos_latch_gating_tb__DOT__rst__0 = 1U;
    vlSelfRef.__Vtrigprevexpr___TOP__pos_latch_gating_tb__DOT__uut__DOT__gated_clk__0 
        = vlSelfRef.pos_latch_gating_tb__DOT__uut__DOT__gated_clk;
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vpos_latch_gating_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

VL_ATTR_COLD bool Vpos_latch_gating_tb___024root___eval_stl(Vpos_latch_gating_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_stl\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vpos_latch_gating_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vpos_latch_gating_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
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
    return (__VstlExecute);
}

VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_dump_triggers__stl(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_dump_triggers__stl\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vpos_latch_gating_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_dump_triggers__ico(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_dump_triggers__ico\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vpos_latch_gating_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_dump_triggers__act(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_dump_triggers__act\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vpos_latch_gating_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_dump_triggers__nba(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_dump_triggers__nba\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vpos_latch_gating_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_dump_triggers__obs(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_dump_triggers__obs\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_dump_triggers__react(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_dump_triggers__react\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_final(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___eval_final\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vpos_latch_gating_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vpos_latch_gating_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___trigger_anySet__stl\n"); );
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

bool Vpos_latch_gating_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vpos_latch_gating_tb___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vpos_latch_gating_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vpos_latch_gating_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge pos_latch_gating_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge pos_latch_gating_tb.uut.gated_clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vpos_latch_gating_tb___024root___ctor_var_reset(Vpos_latch_gating_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root___ctor_var_reset\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->pos_latch_gating_tb__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16069760818737925140ull);
    vlSelf->pos_latch_gating_tb__DOT__uut__DOT__gated_clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13380486533608049103ull);
    vlSelf->pos_latch_gating_tb__DOT__uut__DOT__en_latch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13771527187280054131ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__pos_latch_gating_tb__DOT__rst__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__pos_latch_gating_tb__DOT__uut__DOT__gated_clk__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
