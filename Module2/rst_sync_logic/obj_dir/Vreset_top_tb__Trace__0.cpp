// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vreset_top_tb__Syms.h"


void Vreset_top_tb___024root__trace_chg_0_sub_0(Vreset_top_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vreset_top_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root__trace_chg_0\n"); );
    // Body
    Vreset_top_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vreset_top_tb___024root*>(voidSelf);
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vreset_top_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vreset_top_tb___024root__trace_chg_0_sub_0(Vreset_top_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root__trace_chg_0_sub_0\n"); );
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgBit(oldp+0,((1U & (~ (IData)(vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold)))));
        bufp->chgCData(oldp+1,(vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold_cnt),2);
        bufp->chgBit(oldp+2,(vlSelfRef.reset_top_tb__DOT__dut__DOT__u_rst__DOT__hold));
    }
    bufp->chgBit(oldp+3,(vlSelfRef.reset_top_tb__DOT__clk));
    bufp->chgBit(oldp+4,(vlSelfRef.reset_top_tb__DOT__arst_n));
    bufp->chgCData(oldp+5,(vlSelfRef.reset_top_tb__DOT__dut__DOT__cnt_q),8);
}

void Vreset_top_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreset_top_tb___024root__trace_cleanup\n"); );
    // Body
    Vreset_top_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vreset_top_tb___024root*>(voidSelf);
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
