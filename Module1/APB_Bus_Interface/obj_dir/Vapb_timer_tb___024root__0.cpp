// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vapb_timer_tb.h for the primary calling header

#include "Vapb_timer_tb__pch.h"

VlCoroutine Vapb_timer_tb___024root___eval_initial__TOP__Vtiming__0(Vapb_timer_tb___024root* vlSelf);
VlCoroutine Vapb_timer_tb___024root___eval_initial__TOP__Vtiming__1(Vapb_timer_tb___024root* vlSelf);

void Vapb_timer_tb___024root___eval_initial(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_initial\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSelfRef.apb_timer_tb__DOT__PCLK = 0U;
    }
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    Vapb_timer_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vapb_timer_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vapb_timer_tb___024root___eval_sample(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_sample\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vapb_timer_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vapb_timer_tb___024root___eval_ico(Vapb_timer_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_ico\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vapb_timer_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vapb_timer_tb___024root___timing_ready(Vapb_timer_tb___024root* vlSelf);
void Vapb_timer_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vapb_timer_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vapb_timer_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vapb_timer_tb___024root___timing_resume(Vapb_timer_tb___024root* vlSelf);

bool Vapb_timer_tb___024root___eval_act(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_act\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                           << 3U) 
                                                          | (((~ (IData)(vlSelfRef.apb_timer_tb__DOT__PRESETn)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__apb_timer_tb__DOT__PRESETn__0)) 
                                                             << 2U)) 
                                                         | ((((IData)(vlSelfRef.apb_timer_tb__DOT__PCLK) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__apb_timer_tb__DOT__PCLK__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.apb_timer_tb__DOT__timer_done) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__apb_timer_tb__DOT__timer_done__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__apb_timer_tb__DOT__timer_done__0 
            = vlSelfRef.apb_timer_tb__DOT__timer_done;
        vlSelfRef.__Vtrigprevexpr___TOP__apb_timer_tb__DOT__PCLK__0 
            = vlSelfRef.apb_timer_tb__DOT__PCLK;
        vlSelfRef.__Vtrigprevexpr___TOP__apb_timer_tb__DOT__PRESETn__0 
            = vlSelfRef.apb_timer_tb__DOT__PRESETn;
    }
    Vapb_timer_tb___024root___timing_ready(vlSelf);
    Vapb_timer_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vapb_timer_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vapb_timer_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vapb_timer_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vapb_timer_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_body__act
            if ((0x000000000000000aULL & vlSelfRef.__VactTriggered[0U])) {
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
    return (__VactExecute);
}

bool Vapb_timer_tb___024root___eval_inact(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_inact\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("apb_timer_tb.v", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vapb_timer_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vapb_timer_tb___024root___eval_nba(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_nba\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vapb_timer_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if (VL_UNLIKELY(((1ULL & vlSelfRef.__VnbaTriggered[0U])))) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    VL_WRITEF_NX("Time=%0t : TIMER DONE\n",2, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                }
            }
            if ((6ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__1
                    CData/*0:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__running;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__running = 0;
                    CData/*7:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__count = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__count 
                        = vlSelfRef.apb_timer_tb__DOT__uut__DOT__count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__running 
                        = vlSelfRef.apb_timer_tb__DOT__uut__DOT__running;
                    if (vlSelfRef.apb_timer_tb__DOT__PRESETn) {
                        if ((((IData)(vlSelfRef.apb_timer_tb__DOT__PSEL) 
                              & (IData)(vlSelfRef.apb_timer_tb__DOT__PENABLE)) 
                             & (IData)(vlSelfRef.apb_timer_tb__DOT__PWRITE))) {
                            if ((0U != (IData)(vlSelfRef.apb_timer_tb__DOT__PADDR))) {
                                if ((4U == (IData)(vlSelfRef.apb_timer_tb__DOT__PADDR))) {
                                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__running 
                                        = (1U & vlSelfRef.apb_timer_tb__DOT__PWDATA);
                                }
                            }
                        }
                        if (vlSelfRef.apb_timer_tb__DOT__uut__DOT__running) {
                            if ((0U == (IData)(vlSelfRef.apb_timer_tb__DOT__uut__DOT__count))) {
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__count 
                                    = vlSelfRef.apb_timer_tb__DOT__uut__DOT__load_val;
                                vlSelfRef.apb_timer_tb__DOT__timer_done = 1U;
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__running = 0U;
                            } else {
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__count 
                                    = (0x000000ffU 
                                       & ((IData)(vlSelfRef.apb_timer_tb__DOT__uut__DOT__count) 
                                          - (IData)(1U)));
                                vlSelfRef.apb_timer_tb__DOT__timer_done = 0U;
                            }
                        }
                        if ((((IData)(vlSelfRef.apb_timer_tb__DOT__PSEL) 
                              & (IData)(vlSelfRef.apb_timer_tb__DOT__PENABLE)) 
                             & (IData)(vlSelfRef.apb_timer_tb__DOT__PWRITE))) {
                            if ((0U == (IData)(vlSelfRef.apb_timer_tb__DOT__PADDR))) {
                                vlSelfRef.apb_timer_tb__DOT__uut__DOT__load_val 
                                    = (0x000000ffU 
                                       & vlSelfRef.apb_timer_tb__DOT__PWDATA);
                            }
                        }
                    } else {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__running = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__count = 0U;
                        vlSelfRef.apb_timer_tb__DOT__timer_done = 0U;
                        vlSelfRef.apb_timer_tb__DOT__uut__DOT__load_val = 0U;
                    }
                    vlSelfRef.apb_timer_tb__DOT__uut__DOT__count 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__count;
                    vlSelfRef.apb_timer_tb__DOT__uut__DOT__running 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__apb_timer_tb__DOT__uut__DOT__running;
                }
                vlSelfRef.__Vm_traceActivity[4U] = 1U;
            }
            if ((0x000000000000000eULL & vlSelfRef.__VnbaTriggered[0U])) {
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
        Vapb_timer_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vapb_timer_tb___024root___eval_obs(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_obs\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vapb_timer_tb___024root___eval_react(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_react\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vapb_timer_tb___024root___eval_postponed(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_postponed\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(Vapb_timer_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vapb_timer_tb___024root___eval_initial__TOP__Vtiming__0(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __Vtask_apb_timer_tb__DOT__apb_write__0__addr;
    __Vtask_apb_timer_tb__DOT__apb_write__0__addr = 0;
    IData/*31:0*/ __Vtask_apb_timer_tb__DOT__apb_write__0__data;
    __Vtask_apb_timer_tb__DOT__apb_write__0__data = 0;
    CData/*7:0*/ __Vtask_apb_timer_tb__DOT__apb_write__1__addr;
    __Vtask_apb_timer_tb__DOT__apb_write__1__addr = 0;
    IData/*31:0*/ __Vtask_apb_timer_tb__DOT__apb_write__1__data;
    __Vtask_apb_timer_tb__DOT__apb_write__1__data = 0;
    CData/*7:0*/ __Vtask_apb_timer_tb__DOT__apb_read__2__addr;
    __Vtask_apb_timer_tb__DOT__apb_read__2__addr = 0;
    CData/*7:0*/ __Vtask_apb_timer_tb__DOT__apb_write__3__addr;
    __Vtask_apb_timer_tb__DOT__apb_write__3__addr = 0;
    IData/*31:0*/ __Vtask_apb_timer_tb__DOT__apb_write__3__data;
    __Vtask_apb_timer_tb__DOT__apb_write__3__data = 0;
    CData/*7:0*/ __Vtask_apb_timer_tb__DOT__apb_write__4__addr;
    __Vtask_apb_timer_tb__DOT__apb_write__4__addr = 0;
    IData/*31:0*/ __Vtask_apb_timer_tb__DOT__apb_write__4__data;
    __Vtask_apb_timer_tb__DOT__apb_write__4__data = 0;
    CData/*7:0*/ __Vtask_apb_timer_tb__DOT__apb_read__5__addr;
    __Vtask_apb_timer_tb__DOT__apb_read__5__addr = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile("apb_timer.vcd"s);
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x0000000000002710ULL, 
                                         nullptr, "apb_timer_tb.v", 
                                         83);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PRESETn = 1U;
    __Vtask_apb_timer_tb__DOT__apb_write__0__data = 5U;
    __Vtask_apb_timer_tb__DOT__apb_write__0__addr = 0U;
    vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__addr 
        = __Vtask_apb_timer_tb__DOT__apb_write__0__addr;
    vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__data 
        = __Vtask_apb_timer_tb__DOT__apb_write__0__data;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         46);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PSEL = 1U;
    vlSelfRef.apb_timer_tb__DOT__PWRITE = 1U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
    vlSelfRef.apb_timer_tb__DOT__PADDR = vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__addr;
    vlSelfRef.apb_timer_tb__DOT__PWDATA = vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__data;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         48);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 1U;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PSEL = 0U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
    vlSelfRef.apb_timer_tb__DOT__PWRITE = 0U;
    __Vtask_apb_timer_tb__DOT__apb_write__1__data = 1U;
    __Vtask_apb_timer_tb__DOT__apb_write__1__addr = 4U;
    vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__addr 
        = __Vtask_apb_timer_tb__DOT__apb_write__1__addr;
    vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__data 
        = __Vtask_apb_timer_tb__DOT__apb_write__1__data;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         46);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PSEL = 1U;
    vlSelfRef.apb_timer_tb__DOT__PWRITE = 1U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
    vlSelfRef.apb_timer_tb__DOT__PADDR = vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__addr;
    vlSelfRef.apb_timer_tb__DOT__PWDATA = vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__data;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         48);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 1U;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PSEL = 0U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
    vlSelfRef.apb_timer_tb__DOT__PWRITE = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000013880ULL, 
                                         nullptr, "apb_timer_tb.v", 
                                         91);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    __Vtask_apb_timer_tb__DOT__apb_read__2__addr = 8U;
    vlSelfRef.apb_timer_tb__DOT__apb_read__Vstatic__addr 
        = __Vtask_apb_timer_tb__DOT__apb_read__2__addr;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PSEL = 1U;
    vlSelfRef.apb_timer_tb__DOT__PWRITE = 0U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
    vlSelfRef.apb_timer_tb__DOT__PADDR = vlSelfRef.apb_timer_tb__DOT__apb_read__Vstatic__addr;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         64);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 1U;
    VL_WRITEF_NX("Read [%0h] = %0d\n",2, '#',8,vlSelfRef.apb_timer_tb__DOT__apb_read__Vstatic__addr
                 , '#',32,vlSelfRef.apb_timer_tb__DOT__uut__DOT__PRDATA);
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         69);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PSEL = 0U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
    __Vtask_apb_timer_tb__DOT__apb_write__3__data = 3U;
    __Vtask_apb_timer_tb__DOT__apb_write__3__addr = 0U;
    vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__addr 
        = __Vtask_apb_timer_tb__DOT__apb_write__3__addr;
    vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__data 
        = __Vtask_apb_timer_tb__DOT__apb_write__3__data;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         46);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PSEL = 1U;
    vlSelfRef.apb_timer_tb__DOT__PWRITE = 1U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
    vlSelfRef.apb_timer_tb__DOT__PADDR = vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__addr;
    vlSelfRef.apb_timer_tb__DOT__PWDATA = vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__data;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         48);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 1U;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PSEL = 0U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
    vlSelfRef.apb_timer_tb__DOT__PWRITE = 0U;
    __Vtask_apb_timer_tb__DOT__apb_write__4__data = 1U;
    __Vtask_apb_timer_tb__DOT__apb_write__4__addr = 4U;
    vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__addr 
        = __Vtask_apb_timer_tb__DOT__apb_write__4__addr;
    vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__data 
        = __Vtask_apb_timer_tb__DOT__apb_write__4__data;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         46);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PSEL = 1U;
    vlSelfRef.apb_timer_tb__DOT__PWRITE = 1U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
    vlSelfRef.apb_timer_tb__DOT__PADDR = vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__addr;
    vlSelfRef.apb_timer_tb__DOT__PWDATA = vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__data;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         48);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 1U;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PSEL = 0U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
    vlSelfRef.apb_timer_tb__DOT__PWRITE = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000c350ULL, 
                                         nullptr, "apb_timer_tb.v", 
                                         100);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    __Vtask_apb_timer_tb__DOT__apb_read__5__addr = 8U;
    vlSelfRef.apb_timer_tb__DOT__apb_read__Vstatic__addr 
        = __Vtask_apb_timer_tb__DOT__apb_read__5__addr;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PSEL = 1U;
    vlSelfRef.apb_timer_tb__DOT__PWRITE = 0U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
    vlSelfRef.apb_timer_tb__DOT__PADDR = vlSelfRef.apb_timer_tb__DOT__apb_read__Vstatic__addr;
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         64);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 1U;
    VL_WRITEF_NX("Read [%0h] = %0d\n",2, '#',8,vlSelfRef.apb_timer_tb__DOT__apb_read__Vstatic__addr
                 , '#',32,vlSelfRef.apb_timer_tb__DOT__uut__DOT__PRDATA);
    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(vlSelf, 
                                                        "@(posedge apb_timer_tb.PCLK)");
    co_await vlSelfRef.__VtrigSched_hc952c094__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge apb_timer_tb.PCLK)", 
                                                         "apb_timer_tb.v", 
                                                         69);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.apb_timer_tb__DOT__PSEL = 0U;
    vlSelfRef.apb_timer_tb__DOT__PENABLE = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000c350ULL, 
                                         nullptr, "apb_timer_tb.v", 
                                         102);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    VL_FINISH_MT("apb_timer_tb.v", 102, "");
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    co_return;
}

VlCoroutine Vapb_timer_tb___024root___eval_initial__TOP__Vtiming__1(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "apb_timer_tb.v", 
                                             30);
        vlSelfRef.apb_timer_tb__DOT__PCLK = (1U & (~ (IData)(vlSelfRef.apb_timer_tb__DOT__PCLK)));
    }
    co_return;
}

bool Vapb_timer_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___trigger_anySet__ico\n"); );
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

bool Vapb_timer_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___trigger_anySet__act\n"); );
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

void Vapb_timer_tb___024root___timing_ready(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___timing_ready\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_hc952c094__0.ready("@(posedge apb_timer_tb.PCLK)");
    }
}

void Vapb_timer_tb___024root___timing_resume(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___timing_resume\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_hc952c094__0.moveToResumeQueue(
                                                          "@(posedge apb_timer_tb.PCLK)");
    vlSelfRef.__VtrigSched_hc952c094__0.resume("@(posedge apb_timer_tb.PCLK)");
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vapb_timer_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vapb_timer_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

void Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0(Vapb_timer_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root____VbeforeTrig_hc952c094__0\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)((((IData)(vlSelfRef.apb_timer_tb__DOT__PCLK) 
                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__apb_timer_tb__DOT__PCLK__0))) 
                                  << 1U)));
    vlSelfRef.__Vtrigprevexpr___TOP__apb_timer_tb__DOT__PCLK__0 
        = vlSelfRef.apb_timer_tb__DOT__PCLK;
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc952c094__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vapb_timer_tb___024root___eval_debug_assertions(Vapb_timer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root___eval_debug_assertions\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
