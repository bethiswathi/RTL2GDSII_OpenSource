// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vdomain_reset_tb__Syms.h"


void Vdomain_reset_tb___024root__trace_chg_0_sub_0(Vdomain_reset_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vdomain_reset_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root__trace_chg_0\n"); );
    // Body
    Vdomain_reset_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdomain_reset_tb___024root*>(voidSelf);
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vdomain_reset_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vdomain_reset_tb___024root__trace_chg_0_sub_0(Vdomain_reset_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root__trace_chg_0_sub_0\n"); );
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    bufp->chgBit(oldp+0,(vlSelfRef.domain_reset_tb__DOT__clk1));
    bufp->chgBit(oldp+1,(vlSelfRef.domain_reset_tb__DOT__clk2));
    bufp->chgBit(oldp+2,(vlSelfRef.domain_reset_tb__DOT__rst1));
    bufp->chgBit(oldp+3,(vlSelfRef.domain_reset_tb__DOT__rst2));
    bufp->chgBit(oldp+4,(vlSelfRef.domain_reset_tb__DOT__q1));
    bufp->chgBit(oldp+5,(vlSelfRef.domain_reset_tb__DOT__q2));
}

void Vdomain_reset_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdomain_reset_tb___024root__trace_cleanup\n"); );
    // Locals
    VlUnpacked<CData/*0:0*/, 1> __Vm_traceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __Vm_traceActivity[__Vi0] = 0;
    }
    // Body
    Vdomain_reset_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdomain_reset_tb___024root*>(voidSelf);
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    __Vm_traceActivity[0U] = 0U;
}
