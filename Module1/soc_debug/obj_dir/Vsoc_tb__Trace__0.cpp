// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vsoc_tb__Syms.h"


void Vsoc_tb___024root__trace_chg_0_sub_0(Vsoc_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vsoc_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_tb___024root__trace_chg_0\n"); );
    // Body
    Vsoc_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsoc_tb___024root*>(voidSelf);
    Vsoc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vsoc_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vsoc_tb___024root__trace_chg_0_sub_0(Vsoc_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_tb___024root__trace_chg_0_sub_0\n"); );
    Vsoc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.soc_tb__DOT__rst_n));
        bufp->chgCData(oldp+1,(vlSelfRef.soc_tb__DOT__in1),4);
        bufp->chgCData(oldp+2,(vlSelfRef.soc_tb__DOT__in2),4);
        bufp->chgBit(oldp+3,(vlSelfRef.soc_tb__DOT__sel));
        bufp->chgBit(oldp+4,(vlSelfRef.soc_tb__DOT__tx_en));
        bufp->chgCData(oldp+5,((0x0000000fU & ((IData)(vlSelfRef.soc_tb__DOT__sel)
                                                ? ((IData)(vlSelfRef.soc_tb__DOT__in1) 
                                                   + (IData)(vlSelfRef.soc_tb__DOT__in2))
                                                : ((IData)(vlSelfRef.soc_tb__DOT__in1) 
                                                   & (IData)(vlSelfRef.soc_tb__DOT__in2))))),4);
        bufp->chgCData(oldp+6,((0x0000000fU & ((IData)(vlSelfRef.soc_tb__DOT__sel)
                                                ? ((IData)(vlSelfRef.soc_tb__DOT__in1) 
                                                   + (IData)(vlSelfRef.soc_tb__DOT__in2))
                                                : ((IData)(vlSelfRef.soc_tb__DOT__in1) 
                                                   & (IData)(vlSelfRef.soc_tb__DOT__in2))))),8);
    }
    bufp->chgBit(oldp+7,(vlSelfRef.soc_tb__DOT__clk));
    bufp->chgBit(oldp+8,(vlSelfRef.soc_tb__DOT__tx_done));
}

void Vsoc_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_tb___024root__trace_cleanup\n"); );
    // Body
    Vsoc_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsoc_tb___024root*>(voidSelf);
    Vsoc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
