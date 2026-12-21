// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmulti_clk_tb.h for the primary calling header

#include "Vmulti_clk_tb__pch.h"

VlCoroutine Vmulti_clk_tb___024root___eval_initial__TOP__Vtiming__0(Vmulti_clk_tb___024root* vlSelf);
VlCoroutine Vmulti_clk_tb___024root___eval_initial__TOP__Vtiming__1(Vmulti_clk_tb___024root* vlSelf);
VlCoroutine Vmulti_clk_tb___024root___eval_initial__TOP__Vtiming__2(Vmulti_clk_tb___024root* vlSelf);

void Vmulti_clk_tb___024root___eval_initial(Vmulti_clk_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_initial\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vmulti_clk_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vmulti_clk_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vmulti_clk_tb___024root___eval_initial__TOP__Vtiming__2(vlSelf);
}

void Vmulti_clk_tb___024root___eval_sample(Vmulti_clk_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_sample\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmulti_clk_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vmulti_clk_tb___024root___eval_ico(Vmulti_clk_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_ico\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmulti_clk_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vmulti_clk_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vmulti_clk_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vmulti_clk_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vmulti_clk_tb___024root___eval_act(Vmulti_clk_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_act\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 4U) 
                                                         | (((((IData)(vlSelfRef.multi_clk_tb__DOT__rd_rst) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__multi_clk_tb__DOT__rd_rst__0))) 
                                                              << 3U) 
                                                             | (((IData)(vlSelfRef.multi_clk_tb__DOT__rd_clk) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__multi_clk_tb__DOT__rd_clk__0))) 
                                                                << 2U)) 
                                                            | ((((IData)(vlSelfRef.multi_clk_tb__DOT__wr_rst) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__multi_clk_tb__DOT__wr_rst__0))) 
                                                                << 1U) 
                                                               | ((IData)(vlSelfRef.multi_clk_tb__DOT__wr_clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__multi_clk_tb__DOT__wr_clk__0))))))));
        vlSelfRef.__Vtrigprevexpr___TOP__multi_clk_tb__DOT__wr_clk__0 
            = vlSelfRef.multi_clk_tb__DOT__wr_clk;
        vlSelfRef.__Vtrigprevexpr___TOP__multi_clk_tb__DOT__wr_rst__0 
            = vlSelfRef.multi_clk_tb__DOT__wr_rst;
        vlSelfRef.__Vtrigprevexpr___TOP__multi_clk_tb__DOT__rd_clk__0 
            = vlSelfRef.multi_clk_tb__DOT__rd_clk;
        vlSelfRef.__Vtrigprevexpr___TOP__multi_clk_tb__DOT__rd_rst__0 
            = vlSelfRef.multi_clk_tb__DOT__rd_rst;
    }
    Vmulti_clk_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmulti_clk_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vmulti_clk_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vmulti_clk_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((0x0000000000000010ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
    }
    return (__VactExecute);
}

bool Vmulti_clk_tb___024root___eval_inact(Vmulti_clk_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_inact\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("multi_clk_tb.v", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vmulti_clk_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vmulti_clk_tb___024root___eval_nba(Vmulti_clk_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_nba\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vmulti_clk_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    CData/*0:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__multi_clk_tb__DOT__dut__DOT__wr_full;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__multi_clk_tb__DOT__dut__DOT__wr_full = 0;
                    CData/*7:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__multi_clk_tb__DOT__dut__DOT__producer__DOT__counter;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__multi_clk_tb__DOT__dut__DOT__producer__DOT__counter = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__multi_clk_tb__DOT__dut__DOT__producer__DOT__counter 
                        = vlSelfRef.multi_clk_tb__DOT__dut__DOT__producer__DOT__counter;
                    vlSelfRef.__Vdly__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr 
                        = vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__multi_clk_tb__DOT__dut__DOT__wr_full 
                        = vlSelfRef.multi_clk_tb__DOT__dut__DOT__wr_full;
                    vlSelfRef.__VdlySet__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem__v0 = 0U;
                    if (vlSelfRef.multi_clk_tb__DOT__wr_rst) {
                        vlSelfRef.__Vdly__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__multi_clk_tb__DOT__dut__DOT__wr_full = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__multi_clk_tb__DOT__dut__DOT__producer__DOT__counter = 0U;
                    } else {
                        if (((IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__wr_en) 
                             & (~ (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__wr_full)))) {
                            vlSelfRef.__VdlyVal__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem__v0 
                                = vlSelfRef.multi_clk_tb__DOT__dut__DOT__wr_data;
                            vlSelfRef.__VdlyDim0__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem__v0 
                                = vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr;
                            vlSelfRef.__VdlySet__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem__v0 = 1U;
                            vlSelfRef.__Vdly__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr 
                                = (7U & ((IData)(1U) 
                                         + (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr)));
                        }
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__multi_clk_tb__DOT__dut__DOT__wr_full 
                            = (((IData)(1U) + (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr)) 
                               == (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr));
                        if ((1U & (~ (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__wr_full)))) {
                            vlSelfRef.multi_clk_tb__DOT__dut__DOT__wr_data 
                                = vlSelfRef.multi_clk_tb__DOT__dut__DOT__producer__DOT__counter;
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__multi_clk_tb__DOT__dut__DOT__producer__DOT__counter 
                                = (0x000000ffU & ((IData)(1U) 
                                                  + (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__producer__DOT__counter)));
                        }
                    }
                    vlSelfRef.multi_clk_tb__DOT__dut__DOT__wr_en 
                        = ((1U & (~ (IData)(vlSelfRef.multi_clk_tb__DOT__wr_rst))) 
                           && (1U & (~ (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__wr_full))));
                    vlSelfRef.multi_clk_tb__DOT__dut__DOT__producer__DOT__counter 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__multi_clk_tb__DOT__dut__DOT__producer__DOT__counter;
                    vlSelfRef.multi_clk_tb__DOT__dut__DOT__wr_full 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__multi_clk_tb__DOT__dut__DOT__wr_full;
                }
                vlSelfRef.__Vm_traceActivity[1U] = 1U;
            }
            if ((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__1
                    CData/*2:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr = 0;
                    CData/*0:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__rd_empty;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__rd_empty = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr 
                        = vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__rd_empty 
                        = vlSelfRef.multi_clk_tb__DOT__dut__DOT__rd_empty;
                    if (vlSelfRef.multi_clk_tb__DOT__rd_rst) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__rd_empty = 1U;
                        vlSelfRef.multi_clk_tb__DOT__dut__DOT__rd_data = 0U;
                    } else if (((IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__rd_en) 
                                & (~ (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__rd_empty)))) {
                        vlSelfRef.multi_clk_tb__DOT__dut__DOT__rd_data 
                            = vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem
                            [vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr];
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr 
                            = (7U & ((IData)(1U) + (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr)));
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__rd_empty 
                            = (((IData)(1U) + (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr)) 
                               == (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr));
                    } else {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__rd_empty 
                            = ((IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr) 
                               == (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr));
                    }
                    vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr;
                    vlSelfRef.multi_clk_tb__DOT__dut__DOT__rd_en 
                        = ((1U & (~ (IData)(vlSelfRef.multi_clk_tb__DOT__rd_rst))) 
                           && (1U & (~ (IData)(vlSelfRef.multi_clk_tb__DOT__dut__DOT__rd_empty))));
                    vlSelfRef.multi_clk_tb__DOT__dut__DOT__rd_empty 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__multi_clk_tb__DOT__dut__DOT__rd_empty;
                }
                vlSelfRef.__Vm_traceActivity[2U] = 1U;
            }
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr 
                        = vlSelfRef.__Vdly__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr;
                    if (vlSelfRef.__VdlySet__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem__v0) {
                        vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem[vlSelfRef.__VdlyDim0__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem__v0] 
                            = vlSelfRef.__VdlyVal__multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem__v0;
                    }
                }
            }
        }
        Vmulti_clk_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vmulti_clk_tb___024root___eval_obs(Vmulti_clk_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_obs\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vmulti_clk_tb___024root___eval_react(Vmulti_clk_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_react\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vmulti_clk_tb___024root___eval_postponed(Vmulti_clk_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_postponed\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vmulti_clk_tb___024root___eval_initial__TOP__Vtiming__0(Vmulti_clk_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("dump.vcd"s);
    vlSymsp->_traceDumpOpen();
    vlSelfRef.multi_clk_tb__DOT__wr_clk = 0U;
    vlSelfRef.multi_clk_tb__DOT__rd_clk = 0U;
    vlSelfRef.multi_clk_tb__DOT__wr_rst = 1U;
    vlSelfRef.multi_clk_tb__DOT__rd_rst = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "multi_clk_tb.v", 
                                         19);
    vlSelfRef.multi_clk_tb__DOT__wr_rst = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000fULL, 
                                         nullptr, "multi_clk_tb.v", 
                                         20);
    vlSelfRef.multi_clk_tb__DOT__rd_rst = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000001f4ULL, 
                                         nullptr, "multi_clk_tb.v", 
                                         21);
    VL_FINISH_MT("multi_clk_tb.v", 21, "");
    co_return;
}

VlCoroutine Vmulti_clk_tb___024root___eval_initial__TOP__Vtiming__1(Vmulti_clk_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(7ULL, 
                                             nullptr, 
                                             "multi_clk_tb.v", 
                                             7);
        vlSelfRef.multi_clk_tb__DOT__rd_clk = (1U & 
                                               (~ (IData)(vlSelfRef.multi_clk_tb__DOT__rd_clk)));
    }
    co_return;
}

VlCoroutine Vmulti_clk_tb___024root___eval_initial__TOP__Vtiming__2(Vmulti_clk_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_initial__TOP__Vtiming__2\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "multi_clk_tb.v", 
                                             6);
        vlSelfRef.multi_clk_tb__DOT__wr_clk = (1U & 
                                               (~ (IData)(vlSelfRef.multi_clk_tb__DOT__wr_clk)));
    }
    co_return;
}

bool Vmulti_clk_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___trigger_anySet__ico\n"); );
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

bool Vmulti_clk_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___trigger_anySet__act\n"); );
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

void Vmulti_clk_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vmulti_clk_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___trigger_clear__act\n"); );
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
void Vmulti_clk_tb___024root___eval_debug_assertions(Vmulti_clk_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root___eval_debug_assertions\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
