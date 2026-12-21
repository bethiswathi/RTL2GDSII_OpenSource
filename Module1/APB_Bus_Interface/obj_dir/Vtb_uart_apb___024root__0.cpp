// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_uart_apb.h for the primary calling header

#include "Vtb_uart_apb__pch.h"

VlCoroutine Vtb_uart_apb___024root___eval_initial__TOP__Vtiming__0(Vtb_uart_apb___024root* vlSelf);
VlCoroutine Vtb_uart_apb___024root___eval_initial__TOP__Vtiming__1(Vtb_uart_apb___024root* vlSelf);

void Vtb_uart_apb___024root___eval_initial(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_initial\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSelfRef.tb_uart_apb__DOT__clk = 0U;
        vlSymsp->_vm_contextp__->dumpfile("top_uart.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtb_uart_apb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_uart_apb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_uart_apb___024root___eval_sample(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_sample\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_uart_apb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_uart_apb___024root___eval_ico(Vtb_uart_apb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_ico\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_uart_apb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_uart_apb___024root___timing_ready(Vtb_uart_apb___024root* vlSelf);
void Vtb_uart_apb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_uart_apb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vtb_uart_apb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtb_uart_apb___024root___timing_resume(Vtb_uart_apb___024root* vlSelf);

bool Vtb_uart_apb___024root___eval_act(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_act\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 2U) 
                                                         | ((((~ (IData)(vlSelfRef.tb_uart_apb__DOT__rst_n)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_uart_apb__DOT__rst_n__0)) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.tb_uart_apb__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_uart_apb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_uart_apb__DOT__clk__0 
            = vlSelfRef.tb_uart_apb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__tb_uart_apb__DOT__rst_n__0 
            = vlSelfRef.tb_uart_apb__DOT__rst_n;
    }
    Vtb_uart_apb___024root___timing_ready(vlSelf);
    Vtb_uart_apb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_uart_apb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_uart_apb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_uart_apb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_uart_apb___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_uart_apb___024root___eval_inact(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_inact\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb_uart_apb.v", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_uart_apb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vtb_uart_apb___024root___eval_nba(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_nba\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_uart_apb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    if (vlSelfRef.tb_uart_apb__DOT__rst_n) {
                        vlSelfRef.tb_uart_apb__DOT__PREADY = 0U;
                        if (((IData)(vlSelfRef.tb_uart_apb__DOT__PSEL) 
                             & (IData)(vlSelfRef.tb_uart_apb__DOT__PENABLE))) {
                            vlSelfRef.tb_uart_apb__DOT__PREADY = 1U;
                            if ((1U & (~ (IData)(vlSelfRef.tb_uart_apb__DOT__PWRITE)))) {
                                vlSelfRef.tb_uart_apb__DOT__PRDATA 
                                    = ((4U == (0x000000ffU 
                                               & vlSelfRef.tb_uart_apb__DOT__PADDR))
                                        ? (IData)(vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_data)
                                        : ((8U == (0x000000ffU 
                                                   & vlSelfRef.tb_uart_apb__DOT__PADDR))
                                            ? (((IData)(vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_busy) 
                                                << 1U) 
                                               | (IData)(vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_ready))
                                            : 0U));
                            }
                        }
                        vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_ready = 0U;
                        if (vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_write) {
                            vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__uart_inst__DOT__tx_reg 
                                = vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_data;
                            vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_busy = 1U;
                            vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_busy = 0U;
                            vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_ready = 1U;
                            vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_data 
                                = vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_data;
                        }
                        vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_write = 0U;
                        if (((IData)(vlSelfRef.tb_uart_apb__DOT__PSEL) 
                             & (IData)(vlSelfRef.tb_uart_apb__DOT__PENABLE))) {
                            if (vlSelfRef.tb_uart_apb__DOT__PWRITE) {
                                if ((0U == (0x000000ffU 
                                            & vlSelfRef.tb_uart_apb__DOT__PADDR))) {
                                    vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_write = 1U;
                                    vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_data 
                                        = (0x000000ffU 
                                           & vlSelfRef.tb_uart_apb__DOT__PWDATA);
                                }
                            }
                        }
                    } else {
                        vlSelfRef.tb_uart_apb__DOT__PREADY = 0U;
                        vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__uart_inst__DOT__tx_reg = 0U;
                        vlSelfRef.tb_uart_apb__DOT__PRDATA = 0U;
                        vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_busy = 0U;
                        vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_ready = 0U;
                        vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_data = 0U;
                        vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_write = 0U;
                        vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_data = 0U;
                    }
                }
                vlSelfRef.__Vm_traceActivity[3U] = 1U;
            }
        }
        Vtb_uart_apb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_uart_apb___024root___eval_obs(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_obs\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_uart_apb___024root___eval_react(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_react\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_uart_apb___024root___eval_postponed(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_postponed\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(Vtb_uart_apb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_uart_apb___024root___eval_initial__TOP__Vtiming__0(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vtask_tb_uart_apb__DOT__apb_write__0__addr;
    __Vtask_tb_uart_apb__DOT__apb_write__0__addr = 0;
    IData/*31:0*/ __Vtask_tb_uart_apb__DOT__apb_write__0__data;
    __Vtask_tb_uart_apb__DOT__apb_write__0__data = 0;
    IData/*31:0*/ __Vtask_tb_uart_apb__DOT__apb_read__1__addr;
    __Vtask_tb_uart_apb__DOT__apb_read__1__addr = 0;
    IData/*31:0*/ __Vtask_tb_uart_apb__DOT__apb_read__2__addr;
    __Vtask_tb_uart_apb__DOT__apb_read__2__addr = 0;
    IData/*31:0*/ __Vtask_tb_uart_apb__DOT__apb_write__3__addr;
    __Vtask_tb_uart_apb__DOT__apb_write__3__addr = 0;
    IData/*31:0*/ __Vtask_tb_uart_apb__DOT__apb_write__3__data;
    __Vtask_tb_uart_apb__DOT__apb_write__3__data = 0;
    IData/*31:0*/ __Vtask_tb_uart_apb__DOT__apb_read__4__addr;
    __Vtask_tb_uart_apb__DOT__apb_read__4__addr = 0;
    IData/*31:0*/ __Vtask_tb_uart_apb__DOT__apb_read__5__addr;
    __Vtask_tb_uart_apb__DOT__apb_read__5__addr = 0;
    // Body
    vlSelfRef.tb_uart_apb__DOT__rst_n = 0U;
    vlSelfRef.tb_uart_apb__DOT__PADDR = 0U;
    vlSelfRef.tb_uart_apb__DOT__PWDATA = 0U;
    vlSelfRef.tb_uart_apb__DOT__PWRITE = 0U;
    vlSelfRef.tb_uart_apb__DOT__PSEL = 0U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000186a0ULL, 
                                         nullptr, "tb_uart_apb.v", 
                                         42);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__rst_n = 1U;
    __Vtask_tb_uart_apb__DOT__apb_write__0__data = 0x000000a5U;
    __Vtask_tb_uart_apb__DOT__apb_write__0__addr = 0U;
    vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__addr 
        = __Vtask_tb_uart_apb__DOT__apb_write__0__addr;
    vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__data 
        = __Vtask_tb_uart_apb__DOT__apb_write__0__data;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         68);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PADDR = vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__addr;
    vlSelfRef.tb_uart_apb__DOT__PWDATA = vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__data;
    vlSelfRef.tb_uart_apb__DOT__PWRITE = 1U;
    vlSelfRef.tb_uart_apb__DOT__PSEL = 1U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         75);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 1U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         78);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PSEL = 0U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    VL_WRITEF_NX("APB WRITE: Addr=0x%0h, Data=0x%0h\n",2
                 , '#',32,vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__addr
                 , '#',32,vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__data);
    __Vtask_tb_uart_apb__DOT__apb_read__1__addr = 4U;
    vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr 
        = __Vtask_tb_uart_apb__DOT__apb_read__1__addr;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PADDR = vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr;
    vlSelfRef.tb_uart_apb__DOT__PWRITE = 0U;
    vlSelfRef.tb_uart_apb__DOT__PSEL = 1U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         95);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 1U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("APB READ : Addr=0x%0h, Data=0x%0h\n",2
                 , '#',32,vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr
                 , '#',32,vlSelfRef.tb_uart_apb__DOT__PRDATA);
    vlSelfRef.tb_uart_apb__DOT__PSEL = 0U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    __Vtask_tb_uart_apb__DOT__apb_read__2__addr = 8U;
    vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr 
        = __Vtask_tb_uart_apb__DOT__apb_read__2__addr;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PADDR = vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr;
    vlSelfRef.tb_uart_apb__DOT__PWRITE = 0U;
    vlSelfRef.tb_uart_apb__DOT__PSEL = 1U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         95);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 1U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("APB READ : Addr=0x%0h, Data=0x%0h\n",2
                 , '#',32,vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr
                 , '#',32,vlSelfRef.tb_uart_apb__DOT__PRDATA);
    vlSelfRef.tb_uart_apb__DOT__PSEL = 0U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    __Vtask_tb_uart_apb__DOT__apb_write__3__data = 0x0000003cU;
    __Vtask_tb_uart_apb__DOT__apb_write__3__addr = 0U;
    vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__addr 
        = __Vtask_tb_uart_apb__DOT__apb_write__3__addr;
    vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__data 
        = __Vtask_tb_uart_apb__DOT__apb_write__3__data;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         68);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PADDR = vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__addr;
    vlSelfRef.tb_uart_apb__DOT__PWDATA = vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__data;
    vlSelfRef.tb_uart_apb__DOT__PWRITE = 1U;
    vlSelfRef.tb_uart_apb__DOT__PSEL = 1U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         75);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 1U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         78);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PSEL = 0U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    VL_WRITEF_NX("APB WRITE: Addr=0x%0h, Data=0x%0h\n",2
                 , '#',32,vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__addr
                 , '#',32,vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__data);
    __Vtask_tb_uart_apb__DOT__apb_read__4__addr = 4U;
    vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr 
        = __Vtask_tb_uart_apb__DOT__apb_read__4__addr;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PADDR = vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr;
    vlSelfRef.tb_uart_apb__DOT__PWRITE = 0U;
    vlSelfRef.tb_uart_apb__DOT__PSEL = 1U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         95);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 1U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("APB READ : Addr=0x%0h, Data=0x%0h\n",2
                 , '#',32,vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr
                 , '#',32,vlSelfRef.tb_uart_apb__DOT__PRDATA);
    vlSelfRef.tb_uart_apb__DOT__PSEL = 0U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    __Vtask_tb_uart_apb__DOT__apb_read__5__addr = 8U;
    vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr 
        = __Vtask_tb_uart_apb__DOT__apb_read__5__addr;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PADDR = vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr;
    vlSelfRef.tb_uart_apb__DOT__PWRITE = 0U;
    vlSelfRef.tb_uart_apb__DOT__PSEL = 1U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         95);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 1U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(vlSelf, 
                                                       "@(posedge tb_uart_apb.clk)");
    co_await vlSelfRef.__VtrigSched_hd7cc149d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_uart_apb.clk)", 
                                                         "tb_uart_apb.v", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("APB READ : Addr=0x%0h, Data=0x%0h\n",2
                 , '#',32,vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr
                 , '#',32,vlSelfRef.tb_uart_apb__DOT__PRDATA);
    vlSelfRef.tb_uart_apb__DOT__PSEL = 0U;
    vlSelfRef.tb_uart_apb__DOT__PENABLE = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000186a0ULL, 
                                         nullptr, "tb_uart_apb.v", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_FINISH_MT("tb_uart_apb.v", 61, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_return;
}

VlCoroutine Vtb_uart_apb___024root___eval_initial__TOP__Vtiming__1(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000002710ULL, 
                                             nullptr, 
                                             "tb_uart_apb.v", 
                                             18);
        vlSelfRef.tb_uart_apb__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_uart_apb__DOT__clk)));
    }
    co_return;
}

bool Vtb_uart_apb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___trigger_anySet__ico\n"); );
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

bool Vtb_uart_apb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___trigger_anySet__act\n"); );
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

void Vtb_uart_apb___024root___timing_ready(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___timing_ready\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready("@(posedge tb_uart_apb.clk)");
    }
}

void Vtb_uart_apb___024root___timing_resume(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___timing_resume\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_hd7cc149d__0.moveToResumeQueue(
                                                          "@(posedge tb_uart_apb.clk)");
    vlSelfRef.__VtrigSched_hd7cc149d__0.resume("@(posedge tb_uart_apb.clk)");
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_uart_apb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_uart_apb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0(Vtb_uart_apb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root____VbeforeTrig_hd7cc149d__0\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((IData)(vlSelfRef.tb_uart_apb__DOT__clk) 
                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_uart_apb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_uart_apb__DOT__clk__0 
        = vlSelfRef.tb_uart_apb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd7cc149d__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_uart_apb___024root___eval_debug_assertions(Vtb_uart_apb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root___eval_debug_assertions\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
