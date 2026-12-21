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

void Vmulti_clk_tb___024root__trace_chg_dtype____0(Vmulti_clk_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 8>& __VdtypeVar);

void Vmulti_clk_tb___024root__trace_chg_0_sub_0(Vmulti_clk_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root__trace_chg_0_sub_0\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgCData(oldp+0,(vlSelfRef.multi_clk_tb__DOT__dut__DOT__wr_data),8);
        bufp->chgBit(oldp+1,(vlSelfRef.multi_clk_tb__DOT__dut__DOT__wr_en));
        bufp->chgBit(oldp+2,(vlSelfRef.multi_clk_tb__DOT__dut__DOT__wr_full));
        bufp->chgCData(oldp+3,(vlSelfRef.multi_clk_tb__DOT__dut__DOT__producer__DOT__counter),8);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgCData(oldp+4,(vlSelfRef.multi_clk_tb__DOT__dut__DOT__rd_data),8);
        bufp->chgBit(oldp+5,(vlSelfRef.multi_clk_tb__DOT__dut__DOT__rd_en));
        bufp->chgBit(oldp+6,(vlSelfRef.multi_clk_tb__DOT__dut__DOT__rd_empty));
        bufp->chgCData(oldp+7,(vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__rd_ptr),3);
    }
    bufp->chgBit(oldp+8,(vlSelfRef.multi_clk_tb__DOT__wr_clk));
    bufp->chgBit(oldp+9,(vlSelfRef.multi_clk_tb__DOT__rd_clk));
    bufp->chgBit(oldp+10,(vlSelfRef.multi_clk_tb__DOT__wr_rst));
    bufp->chgBit(oldp+11,(vlSelfRef.multi_clk_tb__DOT__rd_rst));
    Vmulti_clk_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 12, vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__mem);
    bufp->chgCData(oldp+20,(vlSelfRef.multi_clk_tb__DOT__dut__DOT__cdc_fifo__DOT__wr_ptr),3);
}

void Vmulti_clk_tb___024root__trace_chg_dtype____0(Vmulti_clk_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*7:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root__trace_chg_dtype____0\n"); );
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[0]),8);
    bufp->chgCData(oldp+1,(__VdtypeVar[1]),8);
    bufp->chgCData(oldp+2,(__VdtypeVar[2]),8);
    bufp->chgCData(oldp+3,(__VdtypeVar[3]),8);
    bufp->chgCData(oldp+4,(__VdtypeVar[4]),8);
    bufp->chgCData(oldp+5,(__VdtypeVar[5]),8);
    bufp->chgCData(oldp+6,(__VdtypeVar[6]),8);
    bufp->chgCData(oldp+7,(__VdtypeVar[7]),8);
}

void Vmulti_clk_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmulti_clk_tb___024root__trace_cleanup\n"); );
    // Body
    Vmulti_clk_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmulti_clk_tb___024root*>(voidSelf);
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
