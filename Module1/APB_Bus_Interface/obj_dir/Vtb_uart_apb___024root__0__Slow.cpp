// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_uart_apb.h for the primary calling header

#include "Vtb_uart_apb__pch.h"

void Vtb_uart_apb___024root___timing_ready(Vtb_uart_apb___024root* vlSelf);

VL_ATTR_COLD void Vtb_uart_apb___024root___eval_static(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_static\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_uart_apb__DOT__clk = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__tb_uart_apb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_uart_apb__DOT__rst_n__0 
        = vlSelfRef.tb_uart_apb__DOT__rst_n;
    Vtb_uart_apb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_uart_apb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_uart_apb___024root___eval_stl(Vtb_uart_apb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_stl\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_uart_apb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    return (0U);
}

VL_ATTR_COLD void Vtb_uart_apb___024root___eval_dump_triggers__stl(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_dump_triggers__stl\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_uart_apb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_uart_apb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_uart_apb___024root___eval_dump_triggers__ico(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_dump_triggers__ico\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_uart_apb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_uart_apb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_uart_apb___024root___eval_dump_triggers__act(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_dump_triggers__act\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_uart_apb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_uart_apb___024root___eval_dump_triggers__nba(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_dump_triggers__nba\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_uart_apb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_uart_apb___024root___eval_dump_triggers__obs(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_dump_triggers__obs\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_uart_apb___024root___eval_dump_triggers__react(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_dump_triggers__react\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_uart_apb___024root___eval_final(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_final\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD bool Vtb_uart_apb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_uart_apb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_uart_apb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_uart_apb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___trigger_anySet__stl\n"); );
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

bool Vtb_uart_apb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_uart_apb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_uart_apb___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_uart_apb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_uart_apb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_uart_apb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_uart_apb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_uart_apb.rst_n)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_uart_apb___024root___ctor_var_reset(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___ctor_var_reset\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_uart_apb__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4018549098641386171ull);
    vlSelf->tb_uart_apb__DOT__PADDR = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14813294562274873623ull);
    vlSelf->tb_uart_apb__DOT__PWDATA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13711755641278248212ull);
    vlSelf->tb_uart_apb__DOT__PWRITE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6412451378697608631ull);
    vlSelf->tb_uart_apb__DOT__PSEL = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10240095749229320638ull);
    vlSelf->tb_uart_apb__DOT__PENABLE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16891055424839422350ull);
    vlSelf->tb_uart_apb__DOT__PRDATA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12172564668066335694ull);
    vlSelf->tb_uart_apb__DOT__PREADY = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4959879826999766892ull);
    vlSelf->tb_uart_apb__DOT__apb_write__Vstatic__addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2996454315154543410ull);
    vlSelf->tb_uart_apb__DOT__apb_write__Vstatic__data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14784342815127872211ull);
    vlSelf->tb_uart_apb__DOT__apb_read__Vstatic__addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5439156426230703565ull);
    vlSelf->tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3217499709625810244ull);
    vlSelf->tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4769486878590350035ull);
    vlSelf->tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18261330097344381560ull);
    vlSelf->tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16846217613082812954ull);
    vlSelf->tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_busy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16616664670829212076ull);
    vlSelf->tb_uart_apb__DOT__dut__DOT__dut__DOT__uart_inst__DOT__tx_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13669706932889081738ull);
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
    vlSelf->__Vtrigprevexpr___TOP__tb_uart_apb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_uart_apb__DOT__rst_n__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
