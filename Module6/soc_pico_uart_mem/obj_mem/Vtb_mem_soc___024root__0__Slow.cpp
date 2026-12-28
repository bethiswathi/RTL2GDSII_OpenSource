// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_mem_soc.h for the primary calling header

#include "Vtb_mem_soc__pch.h"

void Vtb_mem_soc___024root___timing_ready(Vtb_mem_soc___024root* vlSelf);

VL_ATTR_COLD void Vtb_mem_soc___024root___eval_static(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_static\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_mem_soc__DOT__clk = 0U;
        vlSelfRef.tb_mem_soc__DOT__reset = 1U;
        vlSelfRef.tb_mem_soc__DOT__greeting_count = 0U;
        vlSelfRef.tb_mem_soc__DOT__line_count = 0U;
        vlSelfRef.tb_mem_soc__DOT__uart_rx_pin = 1U;
        const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
        vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11611760374673725913ull);
        vlSelfRef.tb_mem_soc__DOT__rx_wr_ptr = 0U;
        vlSelfRef.tb_mem_soc__DOT__rx_rd_ptr = 0U;
        VL_SCOPED_RAND_RESET_W(1024, vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__rom_init__DOT__rom_path, __VscopeHash, 16307642477351709460ull);
    }
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__VactTriggered[0U] = (0x0000000000000020ULL 
                                     | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__reset__0 = 1U;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out__0 
        = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out;
    vlSelfRef.__Vtrigprevexpr_h23d5ef26__1 = 0U;
    Vtb_mem_soc___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_soc___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_mem_soc___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtb_mem_soc___024root___stl_sequent__TOP__0(Vtb_mem_soc___024root* vlSelf);

VL_ATTR_COLD bool Vtb_mem_soc___024root___eval_stl(Vtb_mem_soc___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_stl\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_mem_soc___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_mem_soc___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vtb_mem_soc___024root___stl_sequent__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __Vm_traceActivitySetAll
                    vlSelfRef.__Vm_traceActivity[0U] = 1U;
                    vlSelfRef.__Vm_traceActivity[1U] = 1U;
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    vlSelfRef.__Vm_traceActivity[3U] = 1U;
                    vlSelfRef.__Vm_traceActivity[4U] = 1U;
                    vlSelfRef.__Vm_traceActivity[5U] = 1U;
                    vlSelfRef.__Vm_traceActivity[6U] = 1U;
                    vlSelfRef.__Vm_traceActivity[7U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_mem_soc___024root___eval_dump_triggers__stl(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_dump_triggers__stl\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_mem_soc___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_soc___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_mem_soc___024root___eval_dump_triggers__ico(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_dump_triggers__ico\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_mem_soc___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_soc___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_mem_soc___024root___eval_dump_triggers__act(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_dump_triggers__act\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_mem_soc___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_mem_soc___024root___eval_dump_triggers__nba(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_dump_triggers__nba\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_mem_soc___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_mem_soc___024root___eval_dump_triggers__obs(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_dump_triggers__obs\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_mem_soc___024root___eval_dump_triggers__react(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_dump_triggers__react\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_mem_soc___024root___eval_final(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___eval_final\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_soc___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_mem_soc___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_mem_soc___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtb_mem_soc___024root___stl_sequent__TOP__0(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___stl_sequent__TOP__0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    // Body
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
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1 
        = ((0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs1))
            ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs
           [vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs1]
            : 0U);
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs2 
        = ((0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs2))
            ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs
           [vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs2]
            : 0U);
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__launch_next_insn 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger) 
           & (0x40U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state)));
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
    __VdfgRegularize_h6e95ff9d_0_3 = (1U & (~ ((IData)(vlSelfRef.tb_mem_soc__DOT__reset) 
                                               | (0U 
                                                  != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state)))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst) 
                                                | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rdata));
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
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_ready 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__rom_ready) 
           | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__uart_ready) 
              | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__sram_ready)));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_eq 
        = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
           == vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2);
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_lts 
        = VL_LTS_III(32, vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1, vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2);
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_ltu 
        = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
           < vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2);
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycle) 
           | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycleh) 
              | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstr) 
                 | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstrh))));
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
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_imm 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_imm;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_opcode 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_opcode;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs1 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rs1;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs2 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rs2;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rd 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rd;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_ascii_instr 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_ascii_instr;
        } else {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_imm 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm;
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
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs2 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs2;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rd 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rd;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_ascii_instr 
                = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__new_ascii_instr;
        }
    } else {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_imm 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_imm;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_opcode 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_opcode;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs1 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rs1;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs2 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rs2;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rd 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rd;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_ascii_instr 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_ascii_instr;
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_write 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_3) 
           & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_read 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_3) 
           & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch) 
              | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)));
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__mem_valid)
            ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__rom_rdata
            : ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem_valid)
                ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__sram_rdata
                : (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__uart_rdata 
                   & (- (IData)((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__mem_valid))))));
    if ((0U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wdata 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wstrb = 0x0fU;
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_word 
            = vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata;
    } else if ((1U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize))) {
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wdata 
            = ((vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2 
                << 0x00000010U) | (0x0000ffffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2));
        if ((2U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1)) {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wstrb = 0x0cU;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_word 
                = (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata 
                   >> 0x10U);
        } else {
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wstrb = 3U;
            vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_word 
                = (0x0000ffffU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata);
        }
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
        vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_word 
            = ((2U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1)
                ? ((1U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1)
                    ? (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata 
                       >> 0x18U) : (0x000000ffU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata 
                                                   >> 0x10U)))
                : ((1U & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1)
                    ? (0x000000ffU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata 
                                      >> 8U)) : (0x000000ffU 
                                                 & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata)));
    }
    vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_xfer 
        = ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid) 
           & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_ready));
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

bool Vtb_mem_soc___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_soc___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_mem_soc___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_mem_soc___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_soc___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_mem_soc___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_mem_soc.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge tb_mem_soc.reset)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(negedge tb_mem_soc.reset)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @(negedge tb_mem_soc.u_dut.u_uart.tx_serial_out)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 5U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 5 is active: @( (32'sha == tb_mem_soc.greeting_count))\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_mem_soc___024root___ctor_var_reset(Vtb_mem_soc___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root___ctor_var_reset\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_mem_soc__DOT__send_byte__Vstatic__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16410094588410914954ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->tb_mem_soc__DOT__rx_fifo[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11144511857282626941ull);
    }
    vlSelf->tb_mem_soc__DOT__mon_byte = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18365286996004252175ull);
    vlSelf->tb_mem_soc__DOT__bit_idx = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3058732619187087556ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->tb_mem_soc__DOT__asm_line, __VscopeHash, 168564708547003382ull);
    vlSelf->tb_mem_soc__DOT__asm_len = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2155167103454727463ull);
    vlSelf->tb_mem_soc__DOT__echo0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8055622560800967257ull);
    vlSelf->tb_mem_soc__DOT__echo1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 705307653096953726ull);
    vlSelf->tb_mem_soc__DOT__echo2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3274359099229790621ull);
    vlSelf->tb_mem_soc__DOT__echo3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14139311606861740316ull);
    vlSelf->tb_mem_soc__DOT__silence_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3045049993448766374ull);
    vlSelf->tb_mem_soc__DOT__last_snap = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11378910017417437147ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6901096095969161288ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__cpu_mem_instr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2304965516213012790ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7521803627336512546ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13409703676011766845ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8041822481721445588ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__rom_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7367786650692181663ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__rom_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11704627046289648804ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__sram_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5050946343738896080ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__sram_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6030563708308345364ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__uart_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7630796109595449001ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__uart_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6843803024445048725ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__mem_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9354293320466343396ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18254428838209009916ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13859663633118354127ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15096765469277931226ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_data_raw = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1035263419015382806ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_data_valid_pulse = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12355167570229676468ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_byte = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8616249266290937877ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_buf_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11130255214130782870ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_buf_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15793496658282657828ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_rd_strobe = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2678581916581774544ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14481383148516407002ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_pending_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 755024767579695656ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6269627566652717423ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13389411675823988533ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__rx_sync0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14480207056694623243ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__rx_sync1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16089601728826644628ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 796688633477945862ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 4089272693070120581ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8978303522238253847ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__shift_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11067449690052598036ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4446343944159883446ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 8530712770928619459ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 12013730844628125857ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11225302499001159034ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16045377591977146803ull);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 85419613290200425ull);
    }
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__mem_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16302083284330446924ull);
    for (int __Vi0 = 0; __Vi0 < 2048; ++__Vi0) {
        vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4008319376837749302ull);
    }
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__ii = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2493105402302730825ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trap = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1482294178797819213ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16221393237206468068ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6343622637594811389ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7578079284962729707ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 321900880756158287ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10019617975011705403ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wstrb = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13017782677434736805ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__pcpi_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9608577124698097245ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__pcpi_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2755372675594005377ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__eoi = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3263007824656700956ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trace_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13792098652628902683ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trace_data = VL_SCOPED_RAND_RESET_Q(36, __VscopeHash, 14048029268516175907ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 13982527690603016659ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 16465925297896666685ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3210818370091118780ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16512806589732657003ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16947312558148549210ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11380786671535674934ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3953106239747682309ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12568123478888966867ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_insn_opcode = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3692517191232405504ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_opcode = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9784567442087125936ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17019440043181302619ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14576165725374626198ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_delay = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5707077315996230681ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9281968032929705836ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_mask = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9129762591079036140ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_pending = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 372602497447967506ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__timer = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2431115299856262736ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 143867219297256717ull);
    }
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7037432245597607747ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 611263783165065452ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16437210855781036435ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_word = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10525136914913709879ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16829727036357023405ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15709061470736798753ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6870294646226134341ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rdata = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4040483807100431306ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7720538615848639019ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_xfer = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1807364185293104523ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_secondword = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7117132227507191996ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_firstword_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6794089044680216918ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__last_mem_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7129220021168233384ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__prefetched_high_word = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11845385695522716991ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__clear_prefetched_high_word = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17937244729436892675ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_16bit_buffer = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7787263935727882516ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17533838351416624667ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8184073496757661693ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lui = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2657724321745544093ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_auipc = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17777716069234841582ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jal = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5385443313300152719ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jalr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13265309559738350404ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_beq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10515191274556200556ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bne = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1538000765099435049ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_blt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4552014629561009547ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bge = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14190521622720870134ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bltu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10122938929747718135ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bgeu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3196949966855227436ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6779763028347255200ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4894742604761788610ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5783017090926795365ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lbu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1629230316480942120ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lhu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1504383150788909494ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6323505557827541964ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11020615442047770937ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15891726536603649212ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_addi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12928889962098695407ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slti = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6754335385109691052ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltiu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6914250775340291461ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xori = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1104415386403424236ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_ori = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13871424164441144877ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_andi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10066728273073887012ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slli = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5903920537834149559ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srli = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9294565918382414809ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srai = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 685940699195954369ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_add = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5334013859290729365ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13778015457915901141ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sll = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17225563101860596436ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 512498711071612343ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7378969398545824871ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xor = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16063721942131136094ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srl = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11661662622340612076ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sra = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11807391614797967551ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_or = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18152713731297470845ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_and = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6642742117245787767ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycle = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11528476432628324496ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycleh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14064129511537252102ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 690508483406520281ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstrh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3317717097731659562ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_ecall_ebreak = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10712742392647522490ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_fence = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12411668564016833901ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_getq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17079850385766478330ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_setq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3584806153384913944ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_retirq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6785785996957459015ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_maskirq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17268687143185049214ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_waitirq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7940932272773388291ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_timer = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9699446059498257720ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_trap = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9408848075919642869ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12167217316839046369ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6563260614991223020ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9132518957954217655ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9892176966350287044ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16851401158687396115ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5198486994322458829ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4061344674437114364ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14878161658709598011ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3577555024994476978ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__compressed_instr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16759137731815266201ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lui_auipc_jal = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6936409757531328495ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lb_lh_lw_lbu_lhu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1801149753376418852ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_slli_srli_srai = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7086893981166057687ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10128357133880371851ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sb_sh_sw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6335481176533986446ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sll_srl_sra = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3292076831361227292ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lui_auipc_jal_jalr_addi_add_sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12714644125967608134ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_slti_blt_slt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1010973908894456987ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sltiu_bltu_sltu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4011358327188092765ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17896727158001628135ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lbu_lhu_lw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13312417174062185790ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15673196895810954031ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3555594277566543746ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_compare = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16793419833168108102ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1391250597835711450ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__new_ascii_instr = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 17398840445101886832ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_ascii_instr = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 3536724534408065759ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7016712189382990144ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8008313172359208811ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3085244447788293361ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13210257579976031803ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2495363727397292932ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs2val = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17878596925552270435ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17392508140244932709ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs2val_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16052230464857040364ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_ascii_instr = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 874248237019261110ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8356021319517636856ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_opcode = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9788064847184854473ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12289860498646984893ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17490561564329872155ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3598412325557339262ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11077286782737284078ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__launch_next_insn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3930213001966281720ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_valid_insn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17198721119716927085ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_ascii_instr = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 7107736323473666475ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16615571201110747292ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_opcode = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4122441695087606720ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10516948044226628067ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7699765614734889847ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7575135333845758544ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13311456692926814726ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15780603441884685339ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_rinst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3728871617142303693ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_rdata = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13367075267641690048ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_wdata = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7149084049156831619ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3469006422649859250ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17649116731418270796ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 686655683662491945ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_compr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2006339656915741159ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_trace = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8212720280675695863ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10096875135712353749ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13743513704215455938ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15708714376604466426ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 326086018894448054ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__current_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11190222474136429521ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__pcpi_timeout_counter = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5474176988485411526ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__pcpi_timeout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3537031672049655427ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_irq_pending = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11057000761482071035ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__do_waitirq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18214313035866330510ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9804421250751409812ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6395802249676489863ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7287147390839089456ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2963792325169985329ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_wait = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3206304272665370497ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_wait_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9687496226780695329ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_eq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2268994913778758533ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_ltu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1807262387419968014ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_lts = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17863563959450041574ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__clear_prefetched_high_word_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8582877837264845988ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 305146689637095762ull);
    vlSelf->tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2182442830923963465ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_2 = 0;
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
    vlSelf->__Vtrigprevexpr___TOP__tb_mem_soc__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_mem_soc__DOT__reset__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out__0 = 0;
    vlSelf->__Vtrigprevexpr_h23d5ef26__1 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
