// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vapb_timer_tb__Syms.h"


void Vapb_timer_tb___024root__trace_chg_0_sub_0(Vapb_timer_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vapb_timer_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root__trace_chg_0\n"); );
    // Body
    Vapb_timer_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vapb_timer_tb___024root*>(voidSelf);
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vapb_timer_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vapb_timer_tb___024root__trace_chg_0_sub_0(Vapb_timer_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root__trace_chg_0_sub_0\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity[1U] 
                       | vlSelfRef.__Vm_traceActivity[2U]) 
                      | vlSelfRef.__Vm_traceActivity[3U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.apb_timer_tb__DOT__PRESETn));
        bufp->chgBit(oldp+1,(vlSelfRef.apb_timer_tb__DOT__PSEL));
        bufp->chgBit(oldp+2,(vlSelfRef.apb_timer_tb__DOT__PENABLE));
        bufp->chgBit(oldp+3,(vlSelfRef.apb_timer_tb__DOT__PWRITE));
        bufp->chgCData(oldp+4,(vlSelfRef.apb_timer_tb__DOT__PADDR),8);
        bufp->chgIData(oldp+5,(vlSelfRef.apb_timer_tb__DOT__PWDATA),32);
        bufp->chgBit(oldp+6,((0U != (vlSelfRef.apb_timer_tb__DOT__PWDATA 
                                     >> 8U))));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[4U]))) {
        bufp->chgBit(oldp+7,(vlSelfRef.apb_timer_tb__DOT__timer_done));
        bufp->chgCData(oldp+8,(vlSelfRef.apb_timer_tb__DOT__uut__DOT__load_val),8);
        bufp->chgCData(oldp+9,(vlSelfRef.apb_timer_tb__DOT__uut__DOT__count),8);
        bufp->chgBit(oldp+10,(vlSelfRef.apb_timer_tb__DOT__uut__DOT__running));
    }
    bufp->chgBit(oldp+11,(vlSelfRef.apb_timer_tb__DOT__PCLK));
    bufp->chgIData(oldp+12,((((0U == (IData)(vlSelfRef.apb_timer_tb__DOT__PADDR))
                               ? (IData)(vlSelfRef.apb_timer_tb__DOT__uut__DOT__load_val)
                               : ((4U == (IData)(vlSelfRef.apb_timer_tb__DOT__PADDR))
                                   ? (IData)(vlSelfRef.apb_timer_tb__DOT__uut__DOT__running)
                                   : ((- (IData)((8U 
                                                  == (IData)(vlSelfRef.apb_timer_tb__DOT__PADDR)))) 
                                      & (IData)(vlSelfRef.apb_timer_tb__DOT__timer_done)))) 
                             & (- (IData)(((~ (IData)(vlSelfRef.apb_timer_tb__DOT__PWRITE)) 
                                           & (IData)(vlSelfRef.apb_timer_tb__DOT__PSEL)))))),32);
    bufp->chgCData(oldp+13,(vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__addr),8);
    bufp->chgIData(oldp+14,(vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__data),32);
    bufp->chgCData(oldp+15,(vlSelfRef.apb_timer_tb__DOT__apb_read__Vstatic__addr),8);
}

void Vapb_timer_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root__trace_cleanup\n"); );
    // Body
    Vapb_timer_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vapb_timer_tb___024root*>(voidSelf);
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
}
