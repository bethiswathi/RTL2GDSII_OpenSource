// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_mem_soc.h for the primary calling header

#include "Vtb_mem_soc__pch.h"

VlCoroutine Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__0(Vtb_mem_soc___024root* vlSelf);
VlCoroutine Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__1(Vtb_mem_soc___024root* vlSelf);
VlCoroutine Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__2(Vtb_mem_soc___024root* vlSelf);
VlCoroutine Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__3(Vtb_mem_soc___024root* vlSelf);
VlCoroutine Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__4(Vtb_mem_soc___024root* vlSelf);

void Vtb_mem_soc___024root___eval_initial(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_initial\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT____VlemExpr_0;
        vlSymsp->_vm_contextp__->dumpfile("tb_mem_soc.vcd"s);
        vlSymsp->_traceDumpOpen();
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__ii = 0U;
        while (VL_GTS_III(32, 0x00000800U, vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__ii)) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__mem[(0x000007ffU 
                                                                    & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__ii)] = 0x00000013U;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__ii 
                = ((IData)(1U) + vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__ii);
        }
        __Vinline_0__eval_initial__TOP_tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT____VlemExpr_0 
            = VL_VALUEPLUSARGS_INW(1024, "romhex=%s"s, 
                                   vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__rom_init__DOT__rom_path);
        if (__Vinline_0__eval_initial__TOP_tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT____VlemExpr_0) {
            VL_READMEM_N(true, 32, 2048, 0, VL_CVT_PACK_STR_NW(32, vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__rom_init__DOT__rom_path)
                         ,  &(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__mem)
                         , 0, ~0ULL);
            VL_WRITEF_NX("[MEM_ROM] loaded from plusarg: %0s\n",1
                         , '#',1024,vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__rom_init__DOT__rom_path.data());
        } else {
            VL_READMEM_N(true, 32, 2048, 0, "rom.hex"s
                         ,  &(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__mem)
                         , 0, ~0ULL);
            VL_WRITEF_NX("[MEM_ROM] loaded from parameter: rom.hex\n",0);
        }
    }
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__3(vlSelf);
    Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__4(vlSelf);
}

void Vtb_mem_soc___024root___eval_sample(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_sample\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_soc___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_mem_soc___024root___eval_ico(Vtb_mem_soc___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_ico\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_mem_soc___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_mem_soc___024root___timing_ready(Vtb_mem_soc___024root* vlSelf);
void Vtb_mem_soc___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_soc___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vtb_mem_soc___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtb_mem_soc___024root___timing_resume(Vtb_mem_soc___024root* vlSelf);

bool Vtb_mem_soc___024root___eval_act(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_act\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        CData/*0:0*/ __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h23d5ef26__0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h23d5ef26__0 = 0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h23d5ef26__0 
            = (0x0000000aU == vlSelfRef.tb_mem_soc__DOT__greeting_count);
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((((__Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h23d5ef26__0 
                                                            != (IData)(vlSelfRef.__Vtrigprevexpr_h23d5ef26__1)) 
                                                           << 5U) 
                                                          | (((~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out__0)) 
                                                             << 4U)) 
                                                         | (((((~ (IData)(vlSelfRef.tb_mem_soc__DOT__reset)) 
                                                               & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__reset__0)) 
                                                              << 3U) 
                                                             | (vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                                << 2U)) 
                                                            | ((((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__reset__0))) 
                                                                << 1U) 
                                                               | ((IData)(vlSelfRef.tb_mem_soc__DOT__clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__clk__0))))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__clk__0 
            = vlSelfRef.tb_mem_soc__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__reset__0 
            = vlSelfRef.tb_mem_soc__DOT__reset;
        vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out__0 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out;
        vlSelfRef.__Vtrigprevexpr_h23d5ef26__1 = __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h23d5ef26__0;
    }
    Vtb_mem_soc___024root___timing_ready(vlSelf);
    Vtb_mem_soc___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_mem_soc___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_mem_soc___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_mem_soc___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_mem_soc___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_body__act
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    CData/*0:0*/ __Vinline_0__eval_body__act___Vinline_0__act_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_3;
                    __Vinline_0__eval_body__act___Vinline_0__act_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_3 = 0;
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__clear_prefetched_high_word 
                        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__prefetched_high_word) 
                           & ((~ ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch) 
                                  | ((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
                                     | (0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_state))))) 
                              & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__clear_prefetched_high_word_q)));
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done 
                        = ((~ (IData)(vlSelfRef.tb_mem_soc__DOT__reset)) 
                           & (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst) 
                               & (3U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state))) 
                              | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_xfer) 
                                 & ((0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state)) 
                                    & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata) 
                                       | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))));
                    __Vinline_0__eval_body__act___Vinline_0__act_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_3 
                        = (1U & (~ ((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
                                    | (0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state)))));
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_write 
                        = (__Vinline_0__eval_body__act___Vinline_0__act_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_3 
                           & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata));
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_read 
                        = (__Vinline_0__eval_body__act___Vinline_0__act_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_3 
                           & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch) 
                              | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_mem_soc___024root___eval_inact(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_inact\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 55, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_mem_soc___024root___nba_sequent__TOP__0(Vtb_mem_soc___024root* vlSelf);
void Vtb_mem_soc___024root___nba_sequent__TOP__1(Vtb_mem_soc___024root* vlSelf);
void Vtb_mem_soc___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vtb_mem_soc___024root___eval_nba(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_nba\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_mem_soc___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vtb_mem_soc___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__Vm_traceActivity[5U] = 1U;
            }
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vtb_mem_soc___024root___nba_sequent__TOP__1(vlSelf);
                vlSelfRef.__Vm_traceActivity[6U] = 1U;
            }
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_ready 
                        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__rom_ready) 
                           | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__uart_ready) 
                              | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__sram_ready)));
                }
            }
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_comb__TOP__0
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata 
                        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__mem_valid)
                            ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__rom_rdata
                            : ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem_valid)
                                ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__sram_rdata
                                : (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__uart_rdata 
                                   & (- (IData)((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__mem_valid))))));
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_xfer 
                        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid) 
                           & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_ready));
                    if ((0U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize))) {
                        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_word 
                            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata;
                    } else if ((1U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize))) {
                        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_word 
                            = ((2U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1)
                                ? (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata 
                                   >> 0x10U) : (0x0000ffffU 
                                                & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata));
                    } else if ((2U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize))) {
                        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_word 
                            = ((2U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1)
                                ? ((1U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1)
                                    ? (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata 
                                       >> 0x18U) : 
                                   (0x000000ffU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata 
                                                   >> 0x10U)))
                                : ((1U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1)
                                    ? (0x000000ffU 
                                       & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata 
                                          >> 8U)) : 
                                   (0x000000ffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata)));
                    }
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle 
                        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_xfer)
                            ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata
                            : vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q);
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done 
                        = ((~ (IData)(vlSelfRef.tb_mem_soc__DOT__reset)) 
                           & (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst) 
                               & (3U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state))) 
                              | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_xfer) 
                                 & ((0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state)) 
                                    & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata) 
                                       | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))));
                }
                vlSelfRef.__Vm_traceActivity[7U] = 1U;
            }
        }
        Vtb_mem_soc___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_mem_soc___024root___eval_obs(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_obs\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_mem_soc___024root___eval_react(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_react\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_mem_soc___024root___eval_postponed(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_postponed\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(Vtb_mem_soc___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__0(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ tb_mem_soc__DOT__unnamedblk1_1__DOT____Vrepeat0;
    tb_mem_soc__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    VL_WRITEF_NX("--------------------------------------------------\n UART SoC Simulation Started\n--------------------------------------------------\n",0);
    tb_mem_soc__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, tb_mem_soc__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             83);
        tb_mem_soc__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_mem_soc__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    vlSelfRef.tb_mem_soc__DOT__reset = 0U;
    co_return;
}

VlCoroutine Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__1(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSelfRef.__VdlySched.delay(0x000001d1a94a2000ULL, 
                                         nullptr, "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                         109);
    VL_WRITEF_NX("[TB] ERROR: Simulation TIMEOUT\n",0);
    VL_FINISH_MT("/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 111, "");
    co_return;
}

extern const VlWide<8>/*255:0*/ Vtb_mem_soc__ConstPool__CONST_h9e67c271_0;
void Vtb_mem_soc___024root____VbeforeTrig_h8e94e94f__0(Vtb_mem_soc___024root* vlSelf, const char* __VeventDescription);
void Vtb_mem_soc___024root____VbeforeTrig_h3257749b__0(Vtb_mem_soc___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__2(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__2\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_ASSIGN_W(256, vlSelfRef.tb_mem_soc__DOT__asm_line, Vtb_mem_soc__ConstPool__CONST_h9e67c271_0);
    vlSelfRef.tb_mem_soc__DOT__asm_len = 0U;
    Vtb_mem_soc___024root____VbeforeTrig_h8e94e94f__0(vlSelf, 
                                                      "@(negedge tb_mem_soc.reset)");
    co_await vlSelfRef.__VtrigSched_h8e94e94f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_mem_soc.reset)", 
                                                         "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                         159);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    VL_WRITEF_NX("[TB] UART Monitor Started\n--------------------------------\n",0);
    while (true) {
        Vtb_mem_soc___024root____VbeforeTrig_h3257749b__0(vlSelf, 
                                                          "@(negedge tb_mem_soc.u_dut.u_uart.tx_serial_out)");
        co_await vlSelfRef.__VtrigSched_h3257749b__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge tb_mem_soc.u_dut.u_uart.tx_serial_out)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             165);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        co_await vlSelfRef.__VdlySched.delay(0x0000000000423920ULL, 
                                             nullptr, 
                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                             166);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        if ((1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out)))) {
            vlSelfRef.tb_mem_soc__DOT__mon_byte = 0U;
            vlSelfRef.tb_mem_soc__DOT__bit_idx = 0U;
            while (VL_GTS_III(32, 8U, vlSelfRef.tb_mem_soc__DOT__bit_idx)) {
                co_await vlSelfRef.__VdlySched.delay(0x0000000000847240ULL, 
                                                     nullptr, 
                                                     "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                     173);
                vlSelfRef.__Vm_traceActivity[3U] = 1U;
                vlSelfRef.tb_mem_soc__DOT__mon_byte 
                    = (((~ ((IData)(1U) << (7U & vlSelfRef.tb_mem_soc__DOT__bit_idx))) 
                        & (IData)(vlSelfRef.tb_mem_soc__DOT__mon_byte)) 
                       | (0x00ffU & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out) 
                                     << (7U & vlSelfRef.tb_mem_soc__DOT__bit_idx))));
                vlSelfRef.tb_mem_soc__DOT__bit_idx 
                    = ((IData)(1U) + vlSelfRef.tb_mem_soc__DOT__bit_idx);
            }
            co_await vlSelfRef.__VdlySched.delay(0x0000000000847240ULL, 
                                                 nullptr, 
                                                 "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                 176);
            vlSelfRef.__Vm_traceActivity[3U] = 1U;
            vlSelfRef.tb_mem_soc__DOT__rx_fifo[(0x000000ffU 
                                                & vlSelfRef.tb_mem_soc__DOT__rx_wr_ptr)] 
                = vlSelfRef.tb_mem_soc__DOT__mon_byte;
            vlSelfRef.tb_mem_soc__DOT__rx_wr_ptr = 
                ((IData)(1U) + vlSelfRef.tb_mem_soc__DOT__rx_wr_ptr);
            if (VL_UNLIKELY((((0x20U <= (IData)(vlSelfRef.tb_mem_soc__DOT__mon_byte)) 
                              & (0x7eU >= (IData)(vlSelfRef.tb_mem_soc__DOT__mon_byte)))))) {
                VL_WRITEF_NX("[TB] RX byte: %c\n",1
                             , '#',8,vlSelfRef.tb_mem_soc__DOT__mon_byte);
            }
            if ((0x0aU == (IData)(vlSelfRef.tb_mem_soc__DOT__mon_byte))) {
                co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                                     nullptr, 
                                                     "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                     190);
                vlSelfRef.__Vm_traceActivity[3U] = 1U;
                if ((0x00000019U == vlSelfRef.tb_mem_soc__DOT__asm_len)) {
                    if (VL_UNLIKELY(((0x48U == (0x000000ffU 
                                                & vlSelfRef.tb_mem_soc__DOT__asm_line[0U]))))) {
                        vlSelfRef.tb_mem_soc__DOT__greeting_count 
                            = ((IData)(1U) + vlSelfRef.tb_mem_soc__DOT__greeting_count);
                        VL_WRITEF_NX("[TB] Greeting message count = %0d\n",1
                                     , '~',32,vlSelfRef.tb_mem_soc__DOT__greeting_count);
                    }
                }
                VL_ASSIGN_W(256, vlSelfRef.tb_mem_soc__DOT__asm_line, Vtb_mem_soc__ConstPool__CONST_h9e67c271_0);
                vlSelfRef.tb_mem_soc__DOT__asm_len = 0U;
                vlSelfRef.tb_mem_soc__DOT__line_count 
                    = ((IData)(1U) + vlSelfRef.tb_mem_soc__DOT__line_count);
            } else if (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_mem_soc__DOT__asm_len)) {
                VL_ASSIGNSEL_WI(256, 8, (0x000000ffU 
                                         & VL_MULS_III(32, (IData)(8U), vlSelfRef.tb_mem_soc__DOT__asm_len)), vlSelfRef.tb_mem_soc__DOT__asm_line, vlSelfRef.tb_mem_soc__DOT__mon_byte);
                vlSelfRef.tb_mem_soc__DOT__asm_len 
                    = ((IData)(1U) + vlSelfRef.tb_mem_soc__DOT__asm_len);
            }
        }
    }
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    co_return;
}

void Vtb_mem_soc___024root____VbeforeTrig_h83e12b88__0(Vtb_mem_soc___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__3(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__3\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __Vtask_tb_mem_soc__DOT__send_byte__0__b;
    __Vtask_tb_mem_soc__DOT__send_byte__0__b = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1;
    __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2;
    __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3;
    __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4;
    __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0;
    CData/*7:0*/ __Vtask_tb_mem_soc__DOT__send_byte__1__b;
    __Vtask_tb_mem_soc__DOT__send_byte__1__b = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1;
    __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2;
    __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3;
    __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4;
    __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0;
    CData/*7:0*/ __Vtask_tb_mem_soc__DOT__send_byte__2__b;
    __Vtask_tb_mem_soc__DOT__send_byte__2__b = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1;
    __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2;
    __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3;
    __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4;
    __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0;
    CData/*7:0*/ __Vtask_tb_mem_soc__DOT__send_byte__3__b;
    __Vtask_tb_mem_soc__DOT__send_byte__3__b = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1;
    __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2;
    __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3;
    __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0;
    IData/*31:0*/ __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4;
    __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0;
    // Body
    Vtb_mem_soc___024root____VbeforeTrig_h8e94e94f__0(vlSelf, 
                                                      "@(negedge tb_mem_soc.reset)");
    co_await vlSelfRef.__VtrigSched_h8e94e94f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_mem_soc.reset)", 
                                                         "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                         225);
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    while ((0x0000000aU != vlSelfRef.tb_mem_soc__DOT__greeting_count)) {
        Vtb_mem_soc___024root____VbeforeTrig_h83e12b88__0(vlSelf, 
                                                          "@( (32'sha == tb_mem_soc.greeting_count))");
        co_await vlSelfRef.__VtrigSched_h83e12b88__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (32'sha == tb_mem_soc.greeting_count))", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             228);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    VL_WRITEF_NX("============================================\n 10 GREETING MESSAGES RECEIVED\n UART OUTPUT VERIFIED\n============================================\n",0);
    vlSelfRef.tb_mem_soc__DOT__silence_cnt = 0U;
    vlSelfRef.tb_mem_soc__DOT__last_snap = (vlSelfRef.tb_mem_soc__DOT__rx_wr_ptr 
                                            - (IData)(1U));
    while (VL_GTS_III(32, 5U, vlSelfRef.tb_mem_soc__DOT__silence_cnt)) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000847240ULL, 
                                             nullptr, 
                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                             239);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        if ((vlSelfRef.tb_mem_soc__DOT__rx_wr_ptr == vlSelfRef.tb_mem_soc__DOT__last_snap)) {
            vlSelfRef.tb_mem_soc__DOT__silence_cnt 
                = ((IData)(1U) + vlSelfRef.tb_mem_soc__DOT__silence_cnt);
        } else {
            vlSelfRef.tb_mem_soc__DOT__last_snap = vlSelfRef.tb_mem_soc__DOT__rx_wr_ptr;
            vlSelfRef.tb_mem_soc__DOT__silence_cnt = 0U;
        }
    }
    vlSelfRef.tb_mem_soc__DOT__rx_rd_ptr = 0U;
    vlSelfRef.tb_mem_soc__DOT__rx_wr_ptr = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                         251);
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    VL_WRITEF_NX("--------------------------------------------\n[TB] FIFO flushed - sending command : PING\n--------------------------------------------\n",0);
    __Vtask_tb_mem_soc__DOT__send_byte__0__b = 0x50U;
    __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0U;
    vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__b 
        = __Vtask_tb_mem_soc__DOT__send_byte__0__b;
    vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x000001b2U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             121);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (__Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (IData)(1U));
    }
    vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi = 0U;
    while (VL_GTS_III(32, 8U, vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi)) {
        vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = (1U 
                                                  & ((IData)(vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__b) 
                                                     >> 
                                                     (7U 
                                                      & vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi)));
        __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0x000001b2U;
        while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2)) {
            Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                              "@(posedge tb_mem_soc.clk)");
            co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_mem_soc.clk)", 
                                                                 "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                                 124);
            vlSelfRef.__Vm_traceActivity[4U] = 1U;
            __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 
                = (__Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 
                   - (IData)(1U));
        }
        vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi 
            = ((IData)(1U) + vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi);
    }
    vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = 1U;
    __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0x000001b2U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             127);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 
            = (__Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 
               - (IData)(1U));
    }
    __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0x00000364U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             128);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 
            = (__Vtask_tb_mem_soc__DOT__send_byte__0__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 
               - (IData)(1U));
    }
    __Vtask_tb_mem_soc__DOT__send_byte__1__b = 0x49U;
    __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0U;
    vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__b 
        = __Vtask_tb_mem_soc__DOT__send_byte__1__b;
    vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x000001b2U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             121);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (__Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (IData)(1U));
    }
    vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi = 0U;
    while (VL_GTS_III(32, 8U, vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi)) {
        vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = (1U 
                                                  & ((IData)(vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__b) 
                                                     >> 
                                                     (7U 
                                                      & vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi)));
        __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0x000001b2U;
        while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2)) {
            Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                              "@(posedge tb_mem_soc.clk)");
            co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_mem_soc.clk)", 
                                                                 "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                                 124);
            vlSelfRef.__Vm_traceActivity[4U] = 1U;
            __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 
                = (__Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 
                   - (IData)(1U));
        }
        vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi 
            = ((IData)(1U) + vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi);
    }
    vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = 1U;
    __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0x000001b2U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             127);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 
            = (__Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 
               - (IData)(1U));
    }
    __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0x00000364U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             128);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 
            = (__Vtask_tb_mem_soc__DOT__send_byte__1__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 
               - (IData)(1U));
    }
    __Vtask_tb_mem_soc__DOT__send_byte__2__b = 0x4eU;
    __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0U;
    vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__b 
        = __Vtask_tb_mem_soc__DOT__send_byte__2__b;
    vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x000001b2U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             121);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (__Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (IData)(1U));
    }
    vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi = 0U;
    while (VL_GTS_III(32, 8U, vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi)) {
        vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = (1U 
                                                  & ((IData)(vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__b) 
                                                     >> 
                                                     (7U 
                                                      & vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi)));
        __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0x000001b2U;
        while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2)) {
            Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                              "@(posedge tb_mem_soc.clk)");
            co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_mem_soc.clk)", 
                                                                 "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                                 124);
            vlSelfRef.__Vm_traceActivity[4U] = 1U;
            __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 
                = (__Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 
                   - (IData)(1U));
        }
        vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi 
            = ((IData)(1U) + vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi);
    }
    vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = 1U;
    __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0x000001b2U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             127);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 
            = (__Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 
               - (IData)(1U));
    }
    __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0x00000364U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             128);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 
            = (__Vtask_tb_mem_soc__DOT__send_byte__2__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 
               - (IData)(1U));
    }
    __Vtask_tb_mem_soc__DOT__send_byte__3__b = 0x47U;
    __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0U;
    vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__b 
        = __Vtask_tb_mem_soc__DOT__send_byte__3__b;
    vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = 0U;
    __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x000001b2U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             121);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (__Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (IData)(1U));
    }
    vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi = 0U;
    while (VL_GTS_III(32, 8U, vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi)) {
        vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = (1U 
                                                  & ((IData)(vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__b) 
                                                     >> 
                                                     (7U 
                                                      & vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi)));
        __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0x000001b2U;
        while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2)) {
            Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                              "@(posedge tb_mem_soc.clk)");
            co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_mem_soc.clk)", 
                                                                 "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                                 124);
            vlSelfRef.__Vm_traceActivity[4U] = 1U;
            __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 
                = (__Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_3__DOT____Vrepeat2 
                   - (IData)(1U));
        }
        vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi 
            = ((IData)(1U) + vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi);
    }
    vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = 1U;
    __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0x000001b2U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             127);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 
            = (__Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_4__DOT____Vrepeat3 
               - (IData)(1U));
    }
    __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0x00000364U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4)) {
        Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(vlSelf, 
                                                          "@(posedge tb_mem_soc.clk)");
        co_await vlSelfRef.__VtrigSched_hc08f560e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_mem_soc.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                                             128);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 
            = (__Vtask_tb_mem_soc__DOT__send_byte__3__tb_mem_soc__DOT__unnamedblk1_5__DOT____Vrepeat4 
               - (IData)(1U));
    }
    while (VL_GTS_III(32, 4U, vlSelfRef.tb_mem_soc__DOT__rx_wr_ptr)) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000002710ULL, 
                                             nullptr, 
                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                             264);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    vlSelfRef.tb_mem_soc__DOT__echo0 = vlSelfRef.tb_mem_soc__DOT__rx_fifo[0U];
    vlSelfRef.tb_mem_soc__DOT__echo1 = vlSelfRef.tb_mem_soc__DOT__rx_fifo[1U];
    vlSelfRef.tb_mem_soc__DOT__echo2 = vlSelfRef.tb_mem_soc__DOT__rx_fifo[2U];
    vlSelfRef.tb_mem_soc__DOT__echo3 = vlSelfRef.tb_mem_soc__DOT__rx_fifo[3U];
    if (((((0x50U == (IData)(vlSelfRef.tb_mem_soc__DOT__echo0)) 
           & (0x49U == (IData)(vlSelfRef.tb_mem_soc__DOT__echo1))) 
          & (0x4eU == (IData)(vlSelfRef.tb_mem_soc__DOT__echo2))) 
         & (0x47U == (IData)(vlSelfRef.tb_mem_soc__DOT__echo3)))) {
        VL_WRITEF_NX("============================================\n TEST PASSED\n Echo received : %c%c%c%c\n",4
                     , '#',8,vlSelfRef.tb_mem_soc__DOT__echo0
                     , '#',8,(IData)(vlSelfRef.tb_mem_soc__DOT__echo1)
                     , '#',8,vlSelfRef.tb_mem_soc__DOT__echo2
                     , '#',8,(IData)(vlSelfRef.tb_mem_soc__DOT__echo3));
    } else {
        VL_WRITEF_NX("============================================\n TEST FAILED\n Expected: PING (0x50 0x49 0x4E 0x47)\n Received: %c%c%c%c (0x%02x 0x%02x 0x%02x 0x%02x)\n",8
                     , '#',8,vlSelfRef.tb_mem_soc__DOT__echo0
                     , '#',8,(IData)(vlSelfRef.tb_mem_soc__DOT__echo1)
                     , '#',8,vlSelfRef.tb_mem_soc__DOT__echo2
                     , '#',8,(IData)(vlSelfRef.tb_mem_soc__DOT__echo3)
                     , '#',8,vlSelfRef.tb_mem_soc__DOT__echo0
                     , '#',8,(IData)(vlSelfRef.tb_mem_soc__DOT__echo1)
                     , '#',8,vlSelfRef.tb_mem_soc__DOT__echo2
                     , '#',8,(IData)(vlSelfRef.tb_mem_soc__DOT__echo3));
    }
    VL_WRITEF_NX("============================================\n",0);
    VL_FINISH_MT("/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 289, "");
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    co_return;
}

VlCoroutine Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__4(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_initial__TOP__Vtiming__4\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000002710ULL, 
                                             nullptr, 
                                             "/home/lab-user/Desktop/bootcamp-files/bootcamp-code/picorv32_soc_new/picorv32_uart_mem/tb/tb_mem_soc.v", 
                                             77);
        vlSelfRef.tb_mem_soc__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__clk)));
    }
    co_return;
}

bool Vtb_mem_soc___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___trigger_anySet__ico\n"); );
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

bool Vtb_mem_soc___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___trigger_anySet__act\n"); );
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

void Vtb_mem_soc___024root___nba_sequent__TOP__0(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___nba_sequent__TOP__0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid = 0;
    CData/*7:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_data;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_data = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state = 0;
    CData/*7:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_pending_data;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_pending_data = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__uart_ready;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__uart_ready = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_rd_strobe;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_rd_strobe = 0;
    CData/*1:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state = 0;
    SData/*9:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt = 0;
    CData/*2:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt = 0;
    CData/*7:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__shift_reg;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__shift_reg = 0;
    CData/*1:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state = 0;
    SData/*9:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt = 0;
    CData/*2:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt = 0;
    CData/*7:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__sram_ready;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__sram_ready = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__rom_ready;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__rom_ready = 0;
    CData/*7:0*/ __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0;
    __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0;
    __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0;
    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1;
    __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1 = 0;
    CData/*5:0*/ __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1;
    __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1;
    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1 = 0;
    CData/*7:0*/ __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2;
    __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2 = 0;
    CData/*5:0*/ __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2;
    __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2;
    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2 = 0;
    CData/*7:0*/ __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3;
    __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3 = 0;
    CData/*5:0*/ __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3;
    __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3;
    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3 = 0;
    // Body
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__shift_reg 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__shift_reg;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__rom_ready 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__rom_ready;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_data 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_data;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_pending_data 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_pending_data;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_rd_strobe 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_rd_strobe;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__uart_ready 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__uart_ready;
    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0 = 0U;
    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1 = 0U;
    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2 = 0U;
    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3 = 0U;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__sram_ready 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__sram_ready;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg;
    if (vlSelfRef.tb_mem_soc__DOT__reset) {
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__rom_ready = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__rom_rdata = 0x00000013U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__sram_ready = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__sram_rdata = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out = 1U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_valid = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_data = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_data = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_pending_data = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__uart_ready = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__uart_rdata = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_rd_strobe = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_buf_valid = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_buf_data = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__shift_reg = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_data_raw = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_data_valid_pulse = 0U;
    } else {
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__rom_ready = 0U;
        if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__mem_valid) 
             & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__rom_ready)))) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__rom_rdata 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__mem
                [(0x000007ffU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                                 >> 2U))];
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__rom_ready = 1U;
        }
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__sram_ready = 0U;
        if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem_valid) 
             & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__sram_ready)))) {
            if ((0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb))) {
                if ((1U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb))) {
                    __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0 
                        = (0x000000ffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wdata);
                    __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0 
                        = (0x0000003fU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                                          >> 2U));
                    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0 = 1U;
                }
                if ((2U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb))) {
                    __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1 
                        = (0x000000ffU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wdata 
                                          >> 8U));
                    __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1 
                        = (0x0000003fU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                                          >> 2U));
                    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1 = 1U;
                }
                if ((4U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb))) {
                    __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2 
                        = (0x000000ffU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wdata 
                                          >> 0x10U));
                    __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2 
                        = (0x0000003fU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                                          >> 2U));
                    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2 = 1U;
                }
                if ((8U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb))) {
                    __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3 
                        = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wdata 
                           >> 0x18U);
                    __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3 
                        = (0x0000003fU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                                          >> 2U));
                    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3 = 1U;
                }
            } else {
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__sram_rdata 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem
                    [(0x0000003fU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                                     >> 2U))];
            }
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__sram_ready = 1U;
        }
        if ((2U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state))) {
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out = 1U;
                if ((0x01b1U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt = 0U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state = 0U;
                } else {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt 
                        = (0x000003ffU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt)));
                }
            } else {
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out 
                    = (1U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg));
                if ((0x01b1U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg 
                        = (0x0000007fU & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg) 
                                          >> 1U));
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt = 0U;
                    if ((7U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt))) {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state = 3U;
                    } else {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt 
                            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt)));
                    }
                } else {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt 
                        = (0x000003ffU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt)));
                }
            }
        } else if ((1U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state))) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out = 0U;
            if ((0x01b1U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt))) {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt = 0U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt = 0U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state = 2U;
            } else {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt 
                    = (0x000003ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt)));
            }
        } else {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out = 1U;
            if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_valid) {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_data;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt = 0U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state = 1U;
            }
        }
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_valid = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__uart_ready = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_rd_strobe = 0U;
        if (((0U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state)) 
             & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid))) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_data 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_data;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_valid = 1U;
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid = 0U;
        }
        if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state) {
            if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state) {
                if ((1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid)))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_data 
                        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_pending_data;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid = 1U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__uart_ready = 1U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state = 0U;
                }
            } else {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state = 0U;
            }
        } else if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__mem_valid) 
                    & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__uart_ready)))) {
            if (((0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb)) 
                 & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__mem_valid))) {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_pending_data 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_byte;
                if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state = 1U;
                } else {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_data 
                        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_byte;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid = 1U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__uart_ready = 1U;
                }
            } else {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__uart_ready = 1U;
                if ((1U == (3U & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                                  >> 2U)))) {
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__uart_rdata 
                        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_buf_data;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_rd_strobe = 1U;
                } else {
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__uart_rdata 
                        = ((2U == (3U & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                                         >> 2U))) ? 
                           (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_buf_valid) 
                             << 1U) | (1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid))))
                            : 0U);
                }
            }
        }
        if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_data_valid_pulse) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_buf_valid = 1U;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_buf_data 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_data_raw;
        } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_rd_strobe) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_buf_valid = 0U;
        }
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_data_valid_pulse = 0U;
        if ((2U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state))) {
                if ((0x01b1U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt = 0U;
                    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__rx_sync1) {
                        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_data_raw 
                            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__shift_reg;
                        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_data_valid_pulse = 1U;
                    }
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state = 0U;
                } else {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt 
                        = (0x000003ffU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt)));
                }
            } else if ((0x01b1U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt))) {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__shift_reg 
                    = (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__rx_sync1) 
                        << 7U) | (0x0000007fU & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__shift_reg) 
                                                 >> 1U)));
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt = 0U;
                if ((7U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state = 3U;
                } else {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt 
                        = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt)));
                }
            } else {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt 
                    = (0x000003ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt)));
            }
        } else if ((1U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state))) {
            if ((0x00d8U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt))) {
                if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__rx_sync1) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state = 0U;
                } else {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt = 0U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt = 0U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state = 2U;
                }
            } else {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt 
                    = (0x000003ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt)));
            }
        } else if ((1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__rx_sync1)))) {
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt = 0U;
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state = 1U;
        }
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__rom_ready 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__rom_ready;
    if (__VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem[__VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0] 
            = ((0xffffff00U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem
                [__VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0]) 
               | (IData)(__VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v0));
    }
    if (__VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem[__VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1] 
            = ((0xffff00ffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem
                [__VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1]) 
               | ((IData)(__VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v1) 
                  << 8U));
    }
    if (__VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem[__VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2] 
            = ((0xff00ffffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem
                [__VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2]) 
               | ((IData)(__VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem[__VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3] 
            = ((0x00ffffffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem
                [__VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3]) 
               | ((IData)(__VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__sram_ready 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__sram_ready;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_data 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_data;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_pending_data 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_pending_data;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__uart_ready 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__uart_ready;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_rd_strobe 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_rd_strobe;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__shift_reg 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__shift_reg;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__rx_sync1 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
           || (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__rx_sync0));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__rx_sync0 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
           || (IData)(vlSelfRef.tb_mem_soc__DOT__uart_rx_pin));
}

void Vtb_mem_soc___024root___nba_sequent__TOP__1(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___nba_sequent__TOP__1\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    CData/*1:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state = 0;
    CData/*4:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh = 0;
    IData/*31:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out = 0;
    QData/*63:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger = 0;
    IData/*31:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc = 0;
    IData/*31:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc = 0;
    QData/*63:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lu;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lu = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lh;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lh = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lb;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lb = 0;
    IData/*31:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__timer;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__timer = 0;
    CData/*7:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst = 0;
    CData/*1:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize = 0;
    CData/*0:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch = 0;
    IData/*31:0*/ __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 = 0;
    IData/*31:0*/ __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0;
    __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0;
    __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0;
    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0 = 0;
    // Body
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lu 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lu;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lh 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lh;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lb 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lb;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__timer 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__timer;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state;
    __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0 = 0U;
    if ((((~ (IData)(vlSelfRef.tb_mem_soc__DOT__reset)) 
          & ((0x40U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state)) 
             & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch) 
                | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2)))) 
         & (0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_rd)))) {
        __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0 
            = (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch)
                 ? (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc 
                    + ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_compr)
                        ? 2U : 4U)) : (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu)
                                         ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_q
                                         : vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out) 
                                       & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2))))) 
               & (- (IData)((0x40U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state)))));
        __VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_rd;
        __VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0 = 1U;
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_wait_2 = 0U;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trace_valid = 0U;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_wait = 0U;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trace_data = 0ULL;
    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__launch_next_insn) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_addr 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_pc;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs2val = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val_valid = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs2val_valid = 0U;
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rd 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rd;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rs2 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs2;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rs1 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs1;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_opcode 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_opcode;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_imm 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_imm;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_ascii_instr 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_ascii_instr;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__clear_prefetched_high_word_q 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__clear_prefetched_high_word;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0_q 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_irq_pending = 0U;
    if (vlSelfRef.tb_mem_soc__DOT__reset) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__pcpi_timeout = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_trace = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__pcpi_valid = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_mask = 0xffffffffU;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__eoi = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_irq_pending = 0U;
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_pending 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_irq_pending;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_next 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__launch_next_insn;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger_q 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger;
    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger_q) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_ascii_instr 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__new_ascii_instr;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_opcode 
            = ((3U == (3U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_insn_opcode))
                ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_insn_opcode
                : (0x0000ffffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_insn_opcode));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rd 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rd;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rs1 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs1;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rs2 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs2;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_imm 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm;
    }
    if (((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
         | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trap))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_valid_insn = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__prefetched_high_word = 0U;
    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__launch_next_insn) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_valid_insn = 1U;
    }
    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__clear_prefetched_high_word) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__prefetched_high_word = 0U;
    }
    if ((1U & (~ ((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
                  | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trap))))) {
        if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_write) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wdata 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wdata;
        }
        if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_read) 
             | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_write))) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                = ((((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch) 
                     | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst))
                     ? (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_pc 
                        >> 2U) : (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                                  >> 2U)) << 2U);
        }
    }
    if (__VdlySet__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs[__VdlyDim0__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0] 
            = __VdlyVal__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs__v0;
    }
    if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger) 
         & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger)))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__pcpi_insn = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_ecall_ebreak 
            = (((0x73U == (0x0000007fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)) 
                & (~ (0U != (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                             >> 0x15U)))) & (~ (0U 
                                                != 
                                                (0x00001fffU 
                                                 & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                    >> 7U)))));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_timer = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_maskirq = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_getq = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_setq = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstrh = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycleh = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_fence 
            = ((0x0fU == (0x0000007fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)) 
               & (~ (0U != (7U & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                  >> 0x0cU)))));
    }
    if (vlSelfRef.tb_mem_soc__DOT__reset) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_state = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_fence = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_firstword_reg = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__last_mem_valid)))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_firstword_reg = 0U;
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__last_mem_valid 
        = ((1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__reset))) 
           && ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid) 
               & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_ready))));
    if (((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
         | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trap))) {
        if (vlSelfRef.tb_mem_soc__DOT__reset) {
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state = 0U;
        }
        if (((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
             | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_ready))) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid = 0U;
        }
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_secondword = 0U;
    } else {
        if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_read) 
             | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_write))) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb 
                = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wstrb) 
                   & (- (IData)((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_write))));
        }
        if ((0U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state))) {
            if ((((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch) 
                  | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst)) 
                 | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rdata))) {
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid = 1U;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_instr 
                    = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch) 
                       | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst));
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb = 0U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state = 1U;
            }
            if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata) {
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid = 1U;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_instr = 0U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state = 2U;
            }
        } else if ((1U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state))) {
            if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_xfer) {
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid = 0U;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_secondword = 0U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state 
                    = (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst) 
                        | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rdata))
                        ? 0U : 3U);
            }
        } else if ((2U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state))) {
            if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_xfer) {
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid = 0U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state = 0U;
            }
        } else if ((3U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state))) {
            if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst) {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state = 0U;
            }
        }
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_byte 
        = (0x000000ffU & ((1U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb))
                           ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wdata
                           : ((2U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb))
                               ? (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wdata 
                                  >> 8U) : ((4U & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb))
                                             ? (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wdata 
                                                >> 0x00000010U)
                                             : (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wdata 
                                                >> 0x00000018U)))));
    __VdfgRegularize_h6e95ff9d_0_3 = (1U & (~ ((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
                                               | (0U 
                                                  != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state)))));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__mem_valid 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid) 
           & (1U == (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                     >> 0x0000001cU)));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem_valid 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid) 
           & (1U == (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                     >> 0x00000010U)));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__mem_valid 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid) 
           & (0U == (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                     >> 0x00000010U)));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trap = 0U;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh = 0U;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out = 0U;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_rinst = 0U;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_rdata = 0U;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_wdata = 0U;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__reset)
            ? 0ULL : (1ULL + vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle));
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle 
        = (0x00000000ffffffffULL & __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle);
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst) 
           & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger_q 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger;
    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger = 0U;
    if (vlSelfRef.tb_mem_soc__DOT__reset) {
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr = 0ULL;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lu = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lh = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lb = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_delay = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__timer = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_rd = 2U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out = 0x000100fcU;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x40U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store = 1U;
    } else if (((((((((0x80U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state)) 
                      | (0x40U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) 
                     | (0x20U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) 
                    | (0x10U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) 
                   | (8U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) 
                  | (4U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) 
                 | (2U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) 
                | (1U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state)))) {
        if ((0x80U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trap = 1U;
        } else if ((0x40U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) {
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst 
                = (1U & ((~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger)) 
                         & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__do_waitirq))));
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize = 0U;
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lu = 0U;
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lh = 0U;
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lb = 0U;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_rd 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rd;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_compr 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__compressed_instr;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__current_pc 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc;
            if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch) {
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__current_pc 
                    = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store)
                        ? (0xfffffffeU & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu)
                                           ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_q
                                           : vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out))
                        : vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc);
            }
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__current_pc;
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__current_pc;
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store = 0U;
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu = 0U;
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch = 0U;
            if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger) {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr 
                    = (1ULL + vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr);
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_delay 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_active;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc 
                    = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__current_pc 
                       + ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__compressed_instr)
                           ? 2U : 4U));
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr 
                    = (0x00000000ffffffffULL & __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr);
                if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jal) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst = 1U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc 
                        = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__current_pc 
                           + vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j);
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch = 1U;
                } else {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst = 0U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch 
                        = (1U & ((~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jalr)) 
                                 & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_retirq))));
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x20U;
                }
            }
        } else if ((0x20U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) {
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 = 0U;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2 = 0U;
            if ((((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_trap) 
                  | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh)) 
                 | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lui_auipc_jal))) {
                if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_trap) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x80U;
                } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh) {
                    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycle) {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out 
                            = (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle);
                    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstr) {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out 
                            = (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr);
                    }
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store = 1U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x40U;
                } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lui_auipc_jal) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lui)
                            ? 0U : vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc);
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2 
                        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst 
                        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 8U;
                } else {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store = 1U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out 
                        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__timer;
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val 
                        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1;
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val_valid = 1U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x40U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__timer 
                        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1;
                }
            } else if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lb_lh_lw_lbu_lhu) 
                        & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_trap)))) {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val_valid = 1U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 1U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst = 1U;
            } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_slli_srli_srai) {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val_valid = 1U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs2;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 4U;
            } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi) {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val_valid = 1U;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 8U;
            } else {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val_valid = 1U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh 
                    = (0x0000001fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs2);
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs2;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs2val 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs2;
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs2val_valid = 1U;
                if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sb_sh_sw) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 2U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst = 1U;
                } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sll_srl_sra) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 4U;
                } else {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst 
                        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 8U;
                }
            }
        } else if ((0x10U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) {
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh 
                = (0x0000001fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs2);
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs2;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs2val 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs2;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs2val_valid = 1U;
            if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sb_sh_sw) {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 2U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst = 1U;
            } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sll_srl_sra) {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 4U;
            } else {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 8U;
            }
        } else if ((8U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) {
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out 
                = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc 
                   + vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm);
            if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) {
                vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_rd = 0U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0;
                if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x40U;
                }
                if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0) {
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_rinst = 1U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger = 0U;
                }
            } else {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jalr;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store = 1U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu = 1U;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x40U;
            }
        } else if ((4U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) {
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store = 1U;
            if ((0U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh))) {
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst 
                    = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch;
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x40U;
            } else if ((4U <= (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh))) {
                if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slli) 
                     | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sll))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                        = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                           << 4U);
                } else if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srli) 
                            | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srl))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                        = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                           >> 4U);
                } else if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srai) 
                            | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sra))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                        = VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1, 4U);
                }
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh 
                    = (0x0000001fU & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh) 
                                      - (IData)(4U)));
            } else {
                if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slli) 
                     | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sll))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                        = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                           << 1U);
                } else if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srli) 
                            | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srl))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                        = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                           >> 1U);
                } else if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srai) 
                            | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sra))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                        = VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1, 1U);
                }
                __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh 
                    = (0x0000001fU & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh) 
                                      - (IData)(1U)));
            }
        } else if ((2U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state))) {
            if ((1U & ((~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch)) 
                       | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done)))) {
                if ((1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata)))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                        = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                           + vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm);
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_wdata = 1U;
                    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sb) {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize = 2U;
                    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sh) {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize = 1U;
                    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sw) {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize = 0U;
                    }
                }
                if (((~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch)) 
                     & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x40U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger = 1U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger = 1U;
                }
            }
        } else {
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store = 1U;
            if ((1U & ((~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch)) 
                       | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done)))) {
                if (((~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch)) 
                     & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done))) {
                    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lu) {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out 
                            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_word;
                    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lh) {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out 
                            = VL_EXTENDS_II(32,16, 
                                            (0x0000ffffU 
                                             & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_word));
                    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lb) {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out 
                            = VL_EXTENDS_II(32,8, (0x000000ffU 
                                                   & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_word));
                    }
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger = 1U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger = 1U;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x40U;
                }
                if ((1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rdata)))) {
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                        = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                           + vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm);
                    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_rdata = 1U;
                    if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lb) 
                         | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lbu))) {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize = 2U;
                    } else if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lh) 
                                | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lhu))) {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize = 1U;
                    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lw) {
                        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize = 0U;
                    }
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lu 
                        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lbu_lhu_lw;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lh 
                        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lh;
                    __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lb 
                        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lb;
                }
            }
        }
    }
    if (((~ (IData)(vlSelfRef.tb_mem_soc__DOT__reset)) 
         & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rdata) 
            | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata)))) {
        if (((0U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize)) 
             & (0U != (3U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1)))) {
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x80U;
        }
        if (((1U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize)) 
             & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1)) {
            __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x80U;
        }
    }
    if ((((~ (IData)(vlSelfRef.tb_mem_soc__DOT__reset)) 
          & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst)) 
         & (0U != (3U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc)))) {
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = 0x80U;
    }
    if (((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
         | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done))) {
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch = 0U;
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rdata = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata = 0U;
    }
    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_rinst) {
        __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst = 1U;
    }
    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_rdata) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rdata = 1U;
    }
    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_wdata) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata = 1U;
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__current_pc = 0U;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lu 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lu;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lh 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lh;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lb 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lb;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__timer 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__timer;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc;
    if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst) 
         & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_waitirq = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs1 
            = (0x0000001fU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle 
                              >> 0x0fU));
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1 
        = ((0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs1))
            ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs
           [vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs1]
            : 0U);
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__do_waitirq = 0U;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_write 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_3) 
           & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2 = ((~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch)) 
                                                & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_pc 
        = (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store) 
            & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch))
            ? (0xfffffffeU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out)
            : vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc);
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__clear_prefetched_high_word 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__prefetched_high_word) 
           & ((~ ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch) 
                  | ((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
                     | (0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_state))))) 
              & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__clear_prefetched_high_word_q)));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_q 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out;
    if ((0U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wdata 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wstrb = 0x0fU;
    } else if ((1U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wdata 
            = ((vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2 
                << 0x00000010U) | (0x0000ffffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wstrb 
            = ((2U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1)
                ? 0x0cU : 3U);
    } else if ((2U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wdata 
            = ((vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2 
                << 0x00000018U) | ((0x00ff0000U & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2 
                                                   << 0x00000010U)) 
                                   | ((0x0000ff00U 
                                       & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2 
                                          << 8U)) | 
                                      (0x000000ffU 
                                       & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2))));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wstrb 
            = (0x0000000fU & ((IData)(1U) << (3U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1)));
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_eq 
        = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
           == vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2);
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_lts 
        = VL_LTS_III(32, vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1, vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2);
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_ltu 
        = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
           < vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2);
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lbu_lhu_lw 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lbu) 
           | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lhu) 
              | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lw)));
    if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst) 
         & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__compressed_instr = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rd 
            = (0x0000001fU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle 
                              >> 7U));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs2 
            = (0x0000001fU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle 
                              >> 0x14U));
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs2 
        = ((0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs2))
            ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs
           [vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs2]
            : 0U);
    if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger) 
         & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger)))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycle 
            = ((IData)((0xc0002073U == (0xfffff07fU 
                                        & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q))) 
               | (IData)((0xc0102073U == (0xfffff07fU 
                                          & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q))));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstr 
            = (IData)((0xc0202073U == (0xfffff07fU 
                                       & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycle) 
           | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycleh) 
              | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstr) 
                 | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstrh))));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lui_auipc_jal 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lui) 
           | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_auipc) 
              | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jal)));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lui_auipc_jal_jalr_addi_add_sub 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lui) 
           | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_auipc) 
              | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jal) 
                 | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jalr) 
                    | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_addi) 
                       | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_add) 
                          | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sub)))))));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_slti_blt_slt 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slti) 
           | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_blt) 
              | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slt)));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sltiu_bltu_sltu 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltiu) 
           | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bltu) 
              | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltu)));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_compare 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
           | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slti) 
              | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slt) 
                 | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltiu) 
                    | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltu)))));
    if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger) 
         & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger)))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_beq 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bne 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x00001000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_blt 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x00004000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bge 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x00005000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bltu 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x00006000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bgeu 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x00007000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lb 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lh 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x00001000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lw 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x00002000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lbu 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x00004000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lhu 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x00005000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sb 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sb_sh_sw) 
               & (0U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sh 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sb_sh_sw) 
               & (0x00001000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sw 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sb_sh_sw) 
               & (0x00002000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_addi 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm) 
               & (0U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slti 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm) 
               & (0x00002000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltiu 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm) 
               & (0x00003000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xori 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm) 
               & (0x00004000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_ori 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm) 
               & (0x00006000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_andi 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm) 
               & (0x00007000U == (0x00007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slli 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm) 
               & (0x00001000U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srli 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm) 
               & (0x00005000U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srai 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm) 
               & (0x40005000U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_slli_srli_srai 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm) 
               & ((IData)((0x00001000U == (0xfe007000U 
                                           & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q))) 
                  | ((IData)((0x00005000U == (0xfe007000U 
                                              & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q))) 
                     | (IData)((0x40005000U == (0xfe007000U 
                                                & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q))))));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jalr) 
               | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm) 
                  & ((0U == (7U & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                   >> 0x0cU))) | ((2U 
                                                   == 
                                                   (7U 
                                                    & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                       >> 0x0cU))) 
                                                  | ((3U 
                                                      == 
                                                      (7U 
                                                       & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                          >> 0x0cU))) 
                                                     | ((4U 
                                                         == 
                                                         (7U 
                                                          & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                             >> 0x0cU))) 
                                                        | ((6U 
                                                            == 
                                                            (7U 
                                                             & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                                >> 0x0cU))) 
                                                           | (7U 
                                                              == 
                                                              (7U 
                                                               & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                                  >> 0x0cU))))))))));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lui_auipc_jal_jalr_addi_add_sub = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_compare = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jal)
                ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j
                : (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lui) 
                    | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_auipc))
                    ? (0xfffff000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)
                    : (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jalr) 
                        | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lb_lh_lw_lbu_lhu) 
                           | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm)))
                        ? VL_EXTENDS_II(32,12, (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                >> 0x14U))
                        : ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu)
                            ? VL_EXTENDS_II(32,13, 
                                            ((((2U 
                                                & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                   >> 0x0000001eU)) 
                                               | (1U 
                                                  & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                     >> 7U))) 
                                              << 0x0000000bU) 
                                             | ((0x000007e0U 
                                                 & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                    >> 0x00000014U)) 
                                                | (0x0000001eU 
                                                   & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                      >> 7U)))))
                            : ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sb_sh_sw)
                                ? VL_EXTENDS_II(32,12, 
                                                ((0x00000fe0U 
                                                  & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                     >> 0x00000014U)) 
                                                 | (0x0000001fU 
                                                    & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
                                                       >> 7U))))
                                : 0U)))));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_add 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg) 
               & (0U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sub 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg) 
               & (0x40000000U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sll 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg) 
               & (0x00001000U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slt 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg) 
               & (0x00002000U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltu 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg) 
               & (0x00003000U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xor 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg) 
               & (0x00004000U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srl 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg) 
               & (0x00005000U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sra 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg) 
               & (0x40005000U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_or 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg) 
               & (0x00006000U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_and 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg) 
               & (0x00007000U == (0xfe007000U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sll_srl_sra 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg) 
               & ((IData)((0x00001000U == (0xfe007000U 
                                           & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q))) 
                  | ((IData)((0x00005000U == (0xfe007000U 
                                              & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q))) 
                     | (IData)((0x40005000U == (0xfe007000U 
                                                & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q))))));
    }
    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_xfer) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_insn_opcode 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata;
    }
    if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst) 
         & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_retirq = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm 
            = (0x13U == (0x0000007fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lb_lh_lw_lbu_lhu 
            = (3U == (0x0000007fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sb_sh_sw 
            = (0x23U == (0x0000007fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j 
            = ((0x000fffffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j) 
               | (0xfff00000U & VL_EXTENDS_II(32,21, 
                                              (0x001ffffeU 
                                               & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle 
                                                  >> 0x0000000bU)))));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j 
            = ((0xfffff801U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j) 
               | (0x000007feU & (VL_EXTENDS_II(32,21, 
                                               (0x001ffffeU 
                                                & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle 
                                                   >> 0x0000000bU))) 
                                 >> 9U)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j 
            = ((0xfffff7ffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j) 
               | (0x00000800U & (VL_EXTENDS_II(32,21, 
                                               (0x001ffffeU 
                                                & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle 
                                                   >> 0x0000000bU))) 
                                 << 2U)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j 
            = ((0xfff00fffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j) 
               | (0x000ff000U & (VL_EXTENDS_II(32,21, 
                                               (0x001ffffeU 
                                                & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle 
                                                   >> 0x0000000bU))) 
                                 << 0x0000000bU)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j 
            = ((0xfffffffeU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j) 
               | (1U & VL_EXTENDS_II(1,21, (0x001ffffeU 
                                            & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle 
                                               >> 0x0000000bU)))));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu 
            = (0x63U == (0x0000007fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_auipc 
            = (0x17U == (0x0000007fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lui 
            = (0x37U == (0x0000007fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jal 
            = (0x6fU == (0x0000007fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jalr 
            = (IData)((0x00000067U == (0x0000707fU 
                                       & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle)));
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg 
            = (0x33U == (0x0000007fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle));
    }
    if (vlSelfRef.tb_mem_soc__DOT__reset) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_active = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_compare = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_beq = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bne = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_blt = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bge = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bltu = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bgeu = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_addi = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slti = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltiu = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xori = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_ori = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_andi = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_add = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sub = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sll = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slt = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltu = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xor = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srl = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sra = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_or = 0U;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_and = 0U;
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger;
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__launch_next_insn 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger) 
           & (0x40U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state)));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0 = 0U;
    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_beq) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_eq;
    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bne) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_eq)));
    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bge) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_lts)));
    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bgeu) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_ltu)));
    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_slti_blt_slt) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_lts;
    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sltiu_bltu_sltu) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_ltu;
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out = 0U;
    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lui_auipc_jal_jalr_addi_add_sub) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out 
            = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sub)
                ? (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                   - vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2)
                : (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                   + vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2));
    } else if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_compare) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0;
    } else if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xori) 
                | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xor))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out 
            = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
               ^ vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2);
    } else if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_ori) 
                | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_or))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out 
            = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
               | vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2);
    } else if (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_andi) 
                | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_and))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out 
            = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
               & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2);
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_trap 
        = (1U & (~ ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lui) 
                    | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_auipc) 
                       | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jal) 
                          | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jalr) 
                             | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_beq) 
                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bne) 
                                   | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_blt) 
                                      | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bge) 
                                         | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bltu) 
                                            | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bgeu) 
                                               | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lb) 
                                                  | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lh) 
                                                     | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lw) 
                                                        | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lbu) 
                                                           | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lhu) 
                                                              | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sb) 
                                                                 | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sh) 
                                                                    | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sw) 
                                                                       | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_addi) 
                                                                          | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slti) 
                                                                             | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltiu) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xori) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_ori) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_andi) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slli) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srli) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srai) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_add) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sub) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sll) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slt) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltu) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xor) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srl) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sra) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_or) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_and) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_fence) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_getq) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_setq) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_retirq) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_maskirq) 
                                                                                | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_waitirq) 
                                                                                | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_timer)))))))))))))))))))))))))))))))))))))))))))))));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__new_ascii_instr 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_timer)
            ? 0x00000074696d6572ULL : ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_waitirq)
                                        ? 0x0077616974697271ULL
                                        : ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_maskirq)
                                            ? 0x006d61736b697271ULL
                                            : ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_retirq)
                                                ? 0x0000726574697271ULL
                                                : ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_setq)
                                                    ? 0x0000000073657471ULL
                                                    : 
                                                   ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_getq)
                                                     ? 0x0000000067657471ULL
                                                     : 
                                                    ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_fence)
                                                      ? 0x00000066656e6365ULL
                                                      : 
                                                     ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstrh)
                                                       ? 0x7264696e73747268ULL
                                                       : 
                                                      ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstr)
                                                        ? 0x007264696e737472ULL
                                                        : 
                                                       ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycleh)
                                                         ? 0x72646379636c6568ULL
                                                         : 
                                                        ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycle)
                                                          ? 0x0072646379636c65ULL
                                                          : 
                                                         ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_and)
                                                           ? 0x0000000000616e64ULL
                                                           : 
                                                          ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_or)
                                                            ? 0x0000000000006f72ULL
                                                            : 
                                                           ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sra)
                                                             ? 0x0000000000737261ULL
                                                             : 
                                                            ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srl)
                                                              ? 0x000000000073726cULL
                                                              : 
                                                             ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xor)
                                                               ? 0x0000000000786f72ULL
                                                               : 
                                                              ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltu)
                                                                ? 0x00000000736c7475ULL
                                                                : 
                                                               ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slt)
                                                                 ? 0x0000000000736c74ULL
                                                                 : 
                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sll)
                                                                  ? 0x0000000000736c6cULL
                                                                  : 
                                                                 ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sub)
                                                                   ? 0x0000000000737562ULL
                                                                   : 
                                                                  ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_add)
                                                                    ? 0x0000000000616464ULL
                                                                    : 
                                                                   ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srai)
                                                                     ? 0x0000000073726169ULL
                                                                     : 
                                                                    ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srli)
                                                                      ? 0x0000000073726c69ULL
                                                                      : 
                                                                     ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slli)
                                                                       ? 0x00000000736c6c69ULL
                                                                       : 
                                                                      ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_andi)
                                                                        ? 0x00000000616e6469ULL
                                                                        : 
                                                                       ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_ori)
                                                                         ? 0x00000000006f7269ULL
                                                                         : 
                                                                        ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xori)
                                                                          ? 0x00000000786f7269ULL
                                                                          : 
                                                                         ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltiu)
                                                                           ? 0x000000736c746975ULL
                                                                           : 
                                                                          ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slti)
                                                                            ? 0x00000000736c7469ULL
                                                                            : 
                                                                           ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_addi)
                                                                             ? 0x0000000061646469ULL
                                                                             : 
                                                                            ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sw)
                                                                              ? 0x0000000000007377ULL
                                                                              : 
                                                                             ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sh)
                                                                               ? 0x0000000000007368ULL
                                                                               : 
                                                                              ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sb)
                                                                                ? 0x0000000000007362ULL
                                                                                : 
                                                                               ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lhu)
                                                                                 ? 0x00000000006c6875ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lbu)
                                                                                 ? 0x00000000006c6275ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lw)
                                                                                 ? 0x0000000000006c77ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lh)
                                                                                 ? 0x0000000000006c68ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lb)
                                                                                 ? 0x0000000000006c62ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bgeu)
                                                                                 ? 0x0000000062676575ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bltu)
                                                                                 ? 0x00000000626c7475ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bge)
                                                                                 ? 0x0000000000626765ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_blt)
                                                                                 ? 0x0000000000626c74ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bne)
                                                                                 ? 0x0000000000626e65ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_beq)
                                                                                 ? 0x0000000000626571ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jalr)
                                                                                 ? 0x000000006a616c72ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jal)
                                                                                 ? 0x00000000006a616cULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_auipc)
                                                                                 ? 0x0000006175697063ULL
                                                                                 : 
                                                                                (0x00000000006c7569ULL 
                                                                                & (- (QData)((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lui)))))))))))))))))))))))))))))))))))))))))))))))))));
    if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_next) {
        if (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger_q) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_opcode 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_opcode;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs1 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rs1;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rd 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rd;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs2 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rs2;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_imm 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_imm;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_ascii_instr 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_ascii_instr;
        } else {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_opcode 
                = ((0xffff0000U & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_insn_opcode 
                                   & ((- (IData)((3U 
                                                  == 
                                                  (3U 
                                                   & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_insn_opcode)))) 
                                      << 0x00000010U))) 
                   | (0x0000ffffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_insn_opcode));
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs1 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs1;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rd 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rd;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs2 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs2;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_imm 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_ascii_instr 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__new_ascii_instr;
        }
    } else {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_opcode 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_opcode;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs1 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rs1;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rd 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rd;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs2 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rs2;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_imm 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_imm;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_ascii_instr 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_ascii_instr;
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst 
        = __Vdly__tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst) 
                                                | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rdata));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_read 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_3) 
           & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch) 
              | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)));
}

void Vtb_mem_soc___024root___timing_ready(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___timing_ready\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_hc08f560e__0.ready("@(posedge tb_mem_soc.clk)");
    }
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h8e94e94f__0.ready("@(negedge tb_mem_soc.reset)");
    }
    if ((0x0000000000000010ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h3257749b__0.ready("@(negedge tb_mem_soc.u_dut.u_uart.tx_serial_out)");
    }
    if ((0x0000000000000020ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h83e12b88__0.ready("@( (32'sha == tb_mem_soc.greeting_count))");
    }
}

void Vtb_mem_soc___024root___timing_resume(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___timing_resume\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_hc08f560e__0.moveToResumeQueue(
                                                          "@(posedge tb_mem_soc.clk)");
    vlSelfRef.__VtrigSched_h8e94e94f__0.moveToResumeQueue(
                                                          "@(negedge tb_mem_soc.reset)");
    vlSelfRef.__VtrigSched_h3257749b__0.moveToResumeQueue(
                                                          "@(negedge tb_mem_soc.u_dut.u_uart.tx_serial_out)");
    vlSelfRef.__VtrigSched_h83e12b88__0.moveToResumeQueue(
                                                          "@( (32'sha == tb_mem_soc.greeting_count))");
    vlSelfRef.__VtrigSched_hc08f560e__0.resume("@(posedge tb_mem_soc.clk)");
    vlSelfRef.__VtrigSched_h8e94e94f__0.resume("@(negedge tb_mem_soc.reset)");
    vlSelfRef.__VtrigSched_h3257749b__0.resume("@(negedge tb_mem_soc.u_dut.u_uart.tx_serial_out)");
    vlSelfRef.__VtrigSched_h83e12b88__0.resume("@( (32'sha == tb_mem_soc.greeting_count))");
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_mem_soc___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_mem_soc___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0(Vtb_mem_soc___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root____VbeforeTrig_hc08f560e__0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((IData)(vlSelfRef.tb_mem_soc__DOT__clk) 
                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__clk__0 
        = vlSelfRef.tb_mem_soc__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc08f560e__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_mem_soc___024root____VbeforeTrig_h8e94e94f__0(Vtb_mem_soc___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root____VbeforeTrig_h8e94e94f__0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)((((~ (IData)(vlSelfRef.tb_mem_soc__DOT__reset)) 
                                   & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__reset__0)) 
                                  << 3U)));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__reset__0 
        = vlSelfRef.tb_mem_soc__DOT__reset;
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h8e94e94f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h8e94e94f__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_mem_soc___024root____VbeforeTrig_h3257749b__0(Vtb_mem_soc___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root____VbeforeTrig_h3257749b__0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)((((~ (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out)) 
                                   & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out__0)) 
                                  << 4U)));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out__0 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out;
    if ((0x0000000000000010ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h3257749b__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_mem_soc___024root____VbeforeTrig_h83e12b88__0(Vtb_mem_soc___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root____VbeforeTrig_h83e12b88__0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    CData/*0:0*/ __Vtrigprevexpr_h23d5ef26__0;
    __Vtrigprevexpr_h23d5ef26__0 = 0;
    // Body
    __Vtrigprevexpr_h23d5ef26__0 = (0x0000000aU == vlSelfRef.tb_mem_soc__DOT__greeting_count);
    __VTmp[0U] = (QData)((IData)((((IData)(__Vtrigprevexpr_h23d5ef26__0) 
                                   != (IData)(vlSelfRef.__Vtrigprevexpr_h23d5ef26__1)) 
                                  << 5U)));
    vlSelfRef.__Vtrigprevexpr_h23d5ef26__1 = __Vtrigprevexpr_h23d5ef26__0;
    if ((0x0000000000000020ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h83e12b88__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_mem_soc___024root___eval_debug_assertions(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_debug_assertions\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
