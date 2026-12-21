// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vapb_timer_tb.h for the primary calling header

#include "Vapb_timer_tb__pch.h"

void Vapb_timer_tb___024root___timing_ready(Vapb_timer_tb___024root* vlSelf);

VL_ATTR_COLD void Vapb_timer_tb___024root___eval_static(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_static\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.apb_timer_tb__DOT__PRESETn = 0U;
        vlSelfRef.apb_timer_tb__DOT__PSEL = 0U;
        vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
        vlSelfRef.apb_timer_tb__DOT__PWRITE = 0U;
        vlSelfRef.apb_timer_tb__DOT__PADDR = 0U;
        vlSelfRef.apb_timer_tb__DOT__PWDATA = 0U;
    }
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vtrigprevexpr___TOP__apb_timer_tb__DOT__timer_done__0 
        = vlSelfRef.apb_timer_tb__DOT__timer_done;
    vlSelfRef.__Vtrigprevexpr___TOP__apb_timer_tb__DOT__PCLK__0 
        = vlSelfRef.apb_timer_tb__DOT__PCLK;
    vlSelfRef.__Vtrigprevexpr___TOP__apb_timer_tb__DOT__PRESETn__0 = 0U;
    Vapb_timer_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vapb_timer_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vapb_timer_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

VL_ATTR_COLD bool Vapb_timer_tb___024root___eval_stl(Vapb_timer_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_stl\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vapb_timer_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vapb_timer_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.apb_timer_tb__DOT__uut__DOT__PRDATA 
                        = (((0U == (IData)(vlSelfRef.apb_timer_tb__DOT__PADDR))
                             ? (IData)(vlSelfRef.apb_timer_tb__DOT__uut__DOT__load_val)
                             : ((4U == (IData)(vlSelfRef.apb_timer_tb__DOT__PADDR))
                                 ? (IData)(vlSelfRef.apb_timer_tb__DOT__uut__DOT__running)
                                 : ((- (IData)((8U 
                                                == (IData)(vlSelfRef.apb_timer_tb__DOT__PADDR)))) 
                                    & (IData)(vlSelfRef.apb_timer_tb__DOT__timer_done)))) 
                           & (- (IData)(((~ (IData)(vlSelfRef.apb_timer_tb__DOT__PWRITE)) 
                                         & (IData)(vlSelfRef.apb_timer_tb__DOT__PSEL)))));
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vapb_timer_tb___024root___eval_dump_triggers__stl(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_dump_triggers__stl\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vapb_timer_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vapb_timer_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vapb_timer_tb___024root___eval_dump_triggers__ico(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_dump_triggers__ico\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vapb_timer_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vapb_timer_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vapb_timer_tb___024root___eval_dump_triggers__act(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_dump_triggers__act\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vapb_timer_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vapb_timer_tb___024root___eval_dump_triggers__nba(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_dump_triggers__nba\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vapb_timer_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vapb_timer_tb___024root___eval_dump_triggers__obs(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_dump_triggers__obs\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vapb_timer_tb___024root___eval_dump_triggers__react(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_dump_triggers__react\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vapb_timer_tb___024root___eval_final(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_final\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vapb_timer_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vapb_timer_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vapb_timer_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___trigger_anySet__stl\n"); );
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

bool Vapb_timer_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vapb_timer_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vapb_timer_tb___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vapb_timer_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vapb_timer_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vapb_timer_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge apb_timer_tb.timer_done)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge apb_timer_tb.PCLK)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge apb_timer_tb.PRESETn)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vapb_timer_tb___024root___ctor_var_reset(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___ctor_var_reset\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->apb_timer_tb__DOT__PCLK = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7714125365971652506ull);
    vlSelf->apb_timer_tb__DOT__timer_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6586662976139500655ull);
    vlSelf->apb_timer_tb__DOT__apb_write__Vstatic__addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 156796961200048102ull);
    vlSelf->apb_timer_tb__DOT__apb_write__Vstatic__data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12402494968602388912ull);
    vlSelf->apb_timer_tb__DOT__apb_read__Vstatic__addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17479282462207366552ull);
    vlSelf->apb_timer_tb__DOT__uut__DOT__PRDATA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15328533263010474393ull);
    vlSelf->apb_timer_tb__DOT__uut__DOT__load_val = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15498940623793014393ull);
    vlSelf->apb_timer_tb__DOT__uut__DOT__count = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 639653669040175048ull);
    vlSelf->apb_timer_tb__DOT__uut__DOT__running = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15788247751948139671ull);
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
    vlSelf->__Vtrigprevexpr___TOP__apb_timer_tb__DOT__timer_done__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__apb_timer_tb__DOT__PCLK__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__apb_timer_tb__DOT__PRESETn__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
