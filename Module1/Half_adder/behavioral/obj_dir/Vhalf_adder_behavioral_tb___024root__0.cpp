// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vhalf_adder_behavioral_tb.h for the primary calling header

#include "Vhalf_adder_behavioral_tb__pch.h"

VlCoroutine Vhalf_adder_behavioral_tb___024root___eval_initial__TOP__Vtiming__0(Vhalf_adder_behavioral_tb___024root* vlSelf);

void Vhalf_adder_behavioral_tb___024root___eval_initial(Vhalf_adder_behavioral_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___eval_initial\n"); );
    Vhalf_adder_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("half_adder_behavioral.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    Vhalf_adder_behavioral_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

void Vhalf_adder_behavioral_tb___024root___eval_sample(Vhalf_adder_behavioral_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___eval_sample\n"); );
    Vhalf_adder_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vhalf_adder_behavioral_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vhalf_adder_behavioral_tb___024root___eval_ico(Vhalf_adder_behavioral_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___eval_ico\n"); );
    Vhalf_adder_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vhalf_adder_behavioral_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vhalf_adder_behavioral_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vhalf_adder_behavioral_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vhalf_adder_behavioral_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vhalf_adder_behavioral_tb___024root___eval_act(Vhalf_adder_behavioral_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___eval_act\n"); );
    Vhalf_adder_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
    }
    Vhalf_adder_behavioral_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vhalf_adder_behavioral_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vhalf_adder_behavioral_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vhalf_adder_behavioral_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_body__act
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.half_adder_behavioral_tb__DOT__uut__DOT__sum 
                        = ((IData)(vlSelfRef.half_adder_behavioral_tb__DOT__a) 
                           ^ (IData)(vlSelfRef.half_adder_behavioral_tb__DOT__b));
                    vlSelfRef.half_adder_behavioral_tb__DOT__uut__DOT__carry 
                        = ((IData)(vlSelfRef.half_adder_behavioral_tb__DOT__a) 
                           & (IData)(vlSelfRef.half_adder_behavioral_tb__DOT__b));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vhalf_adder_behavioral_tb___024root___eval_inact(Vhalf_adder_behavioral_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___eval_inact\n"); );
    Vhalf_adder_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("half_adder_behavioral_tb.v", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vhalf_adder_behavioral_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vhalf_adder_behavioral_tb___024root___eval_nba(Vhalf_adder_behavioral_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___eval_nba\n"); );
    Vhalf_adder_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vhalf_adder_behavioral_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.half_adder_behavioral_tb__DOT__uut__DOT__sum 
                        = ((IData)(vlSelfRef.half_adder_behavioral_tb__DOT__a) 
                           ^ (IData)(vlSelfRef.half_adder_behavioral_tb__DOT__b));
                    vlSelfRef.half_adder_behavioral_tb__DOT__uut__DOT__carry 
                        = ((IData)(vlSelfRef.half_adder_behavioral_tb__DOT__a) 
                           & (IData)(vlSelfRef.half_adder_behavioral_tb__DOT__b));
                }
            }
        }
        Vhalf_adder_behavioral_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vhalf_adder_behavioral_tb___024root___eval_obs(Vhalf_adder_behavioral_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___eval_obs\n"); );
    Vhalf_adder_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vhalf_adder_behavioral_tb___024root___eval_react(Vhalf_adder_behavioral_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___eval_react\n"); );
    Vhalf_adder_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vhalf_adder_behavioral_tb___024root___eval_postponed(Vhalf_adder_behavioral_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___eval_postponed\n"); );
    Vhalf_adder_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vhalf_adder_behavioral_tb___024root___eval_initial__TOP__Vtiming__0(Vhalf_adder_behavioral_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vhalf_adder_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_WRITEF_NX("Behavioral Half Adder Test\nA B | Sum Carry\n---------------------\n",0);
    vlSelfRef.half_adder_behavioral_tb__DOT__a = 0U;
    vlSelfRef.half_adder_behavioral_tb__DOT__b = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000002710ULL, 
                                         nullptr, "half_adder_behavioral_tb.v", 
                                         19);
    VL_WRITEF_NX("%b %b |  %b    %b\n",4, '#',1,vlSelfRef.half_adder_behavioral_tb__DOT__a
                 , '#',1,(IData)(vlSelfRef.half_adder_behavioral_tb__DOT__b)
                 , '#',1,vlSelfRef.half_adder_behavioral_tb__DOT__uut__DOT__sum
                 , '#',1,(IData)(vlSelfRef.half_adder_behavioral_tb__DOT__uut__DOT__carry));
    vlSelfRef.half_adder_behavioral_tb__DOT__a = 0U;
    vlSelfRef.half_adder_behavioral_tb__DOT__b = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000002710ULL, 
                                         nullptr, "half_adder_behavioral_tb.v", 
                                         20);
    VL_WRITEF_NX("%b %b |  %b    %b\n",4, '#',1,vlSelfRef.half_adder_behavioral_tb__DOT__a
                 , '#',1,(IData)(vlSelfRef.half_adder_behavioral_tb__DOT__b)
                 , '#',1,vlSelfRef.half_adder_behavioral_tb__DOT__uut__DOT__sum
                 , '#',1,(IData)(vlSelfRef.half_adder_behavioral_tb__DOT__uut__DOT__carry));
    vlSelfRef.half_adder_behavioral_tb__DOT__a = 1U;
    vlSelfRef.half_adder_behavioral_tb__DOT__b = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000002710ULL, 
                                         nullptr, "half_adder_behavioral_tb.v", 
                                         21);
    VL_WRITEF_NX("%b %b |  %b    %b\n",4, '#',1,vlSelfRef.half_adder_behavioral_tb__DOT__a
                 , '#',1,(IData)(vlSelfRef.half_adder_behavioral_tb__DOT__b)
                 , '#',1,vlSelfRef.half_adder_behavioral_tb__DOT__uut__DOT__sum
                 , '#',1,(IData)(vlSelfRef.half_adder_behavioral_tb__DOT__uut__DOT__carry));
    vlSelfRef.half_adder_behavioral_tb__DOT__a = 1U;
    vlSelfRef.half_adder_behavioral_tb__DOT__b = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000002710ULL, 
                                         nullptr, "half_adder_behavioral_tb.v", 
                                         22);
    VL_WRITEF_NX("%b %b |  %b    %b\n",4, '#',1,vlSelfRef.half_adder_behavioral_tb__DOT__a
                 , '#',1,(IData)(vlSelfRef.half_adder_behavioral_tb__DOT__b)
                 , '#',1,vlSelfRef.half_adder_behavioral_tb__DOT__uut__DOT__sum
                 , '#',1,(IData)(vlSelfRef.half_adder_behavioral_tb__DOT__uut__DOT__carry));
    VL_FINISH_MT("half_adder_behavioral_tb.v", 24, "");
    co_return;
}

bool Vhalf_adder_behavioral_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___trigger_anySet__ico\n"); );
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

bool Vhalf_adder_behavioral_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___trigger_anySet__act\n"); );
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

void Vhalf_adder_behavioral_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vhalf_adder_behavioral_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___trigger_clear__act\n"); );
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
void Vhalf_adder_behavioral_tb___024root___eval_debug_assertions(Vhalf_adder_behavioral_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vhalf_adder_behavioral_tb___024root___eval_debug_assertions\n"); );
    Vhalf_adder_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
