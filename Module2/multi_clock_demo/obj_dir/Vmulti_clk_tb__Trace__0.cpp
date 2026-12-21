// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vmulti_clk_tb__Syms.h"


void Vmulti_clk_tb___024root__trace_chg_0_sub_0(Vmulti_clk_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vmulti_clk_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root__trace_chg_0\n"); );
    // Body
    Vmulti_clk_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmulti_clk_tb___024root*>(voidSelf);
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vmulti_clk_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vmulti_clk_tb___024root__trace_chg_0_sub_0(Vmulti_clk_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root__trace_chg_0_sub_0\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    bufp->chgBit(oldp+0,(vlSelfRef.multi_clk_tb__DOT__clk_fast));
    bufp->chgBit(oldp+1,(vlSelfRef.multi_clk_tb__DOT__clk_slow));
    bufp->chgBit(oldp+2,(vlSelfRef.multi_clk_tb__DOT__rst));
    bufp->chgBit(oldp+3,(vlSelfRef.multi_clk_tb__DOT__sel));
    bufp->chgBit(oldp+4,(((IData)(vlSelfRef.multi_clk_tb__DOT__sel)
                           ? (IData)(vlSelfRef.multi_clk_tb__DOT__clk_slow)
                           : (IData)(vlSelfRef.multi_clk_tb__DOT__clk_fast))));
    bufp->chgBit(oldp+5,(vlSelfRef.multi_clk_tb__DOT__clk_div4));
    bufp->chgCData(oldp+6,(vlSelfRef.multi_clk_tb__DOT__u_div__DOT__counter),2);
}

void Vmulti_clk_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root__trace_cleanup\n"); );
    // Locals
    VlUnpacked<CData/*0:0*/, 1> __Vm_traceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __Vm_traceActivity[__Vi0] = 0;
    }
    // Body
    Vmulti_clk_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmulti_clk_tb___024root*>(voidSelf);
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    __Vm_traceActivity[0U] = 0U;
}
