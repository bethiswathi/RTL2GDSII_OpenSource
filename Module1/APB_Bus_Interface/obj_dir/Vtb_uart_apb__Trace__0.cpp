// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_uart_apb__Syms.h"


void Vtb_uart_apb___024root__trace_chg_0_sub_0(Vtb_uart_apb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_uart_apb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root__trace_chg_0\n"); );
    // Body
    Vtb_uart_apb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_uart_apb___024root*>(voidSelf);
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_uart_apb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_uart_apb___024root__trace_chg_0_sub_0(Vtb_uart_apb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root__trace_chg_0_sub_0\n"); );
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_uart_apb__DOT__rst_n));
        bufp->chgIData(oldp+1,(vlSelfRef.tb_uart_apb__DOT__PADDR),32);
        bufp->chgIData(oldp+2,(vlSelfRef.tb_uart_apb__DOT__PWDATA),32);
        bufp->chgBit(oldp+3,(vlSelfRef.tb_uart_apb__DOT__PWRITE));
        bufp->chgBit(oldp+4,(vlSelfRef.tb_uart_apb__DOT__PSEL));
        bufp->chgBit(oldp+5,(vlSelfRef.tb_uart_apb__DOT__PENABLE));
        bufp->chgIData(oldp+6,(vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__addr),32);
        bufp->chgIData(oldp+7,(vlSelfRef.tb_uart_apb__DOT__apb_write__Vstatic__data),32);
        bufp->chgIData(oldp+8,(vlSelfRef.tb_uart_apb__DOT__apb_read__Vstatic__addr),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgIData(oldp+9,(vlSelfRef.tb_uart_apb__DOT__PRDATA),32);
        bufp->chgBit(oldp+10,(vlSelfRef.tb_uart_apb__DOT__PREADY));
        bufp->chgCData(oldp+11,(vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_data),8);
        bufp->chgBit(oldp+12,(vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_write));
        bufp->chgBit(oldp+13,(vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_ready));
        bufp->chgCData(oldp+14,(vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__rx_data),8);
        bufp->chgBit(oldp+15,(vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__tx_busy));
        bufp->chgCData(oldp+16,(vlSelfRef.tb_uart_apb__DOT__dut__DOT__dut__DOT__uart_inst__DOT__tx_reg),8);
    }
    bufp->chgBit(oldp+17,(vlSelfRef.tb_uart_apb__DOT__clk));
}

void Vtb_uart_apb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_uart_apb___024root__trace_cleanup\n"); );
    // Body
    Vtb_uart_apb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_uart_apb___024root*>(voidSelf);
    Vtb_uart_apb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
