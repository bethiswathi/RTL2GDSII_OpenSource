// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vpos_latch_gating_tb__Syms.h"


VL_ATTR_COLD void Vpos_latch_gating_tb___024root__trace_init_sub__TOP__0(Vpos_latch_gating_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root__trace_init_sub__TOP__0\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "pos_latch_gating_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"gated_clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "uut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"gated_clk",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"en_latch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vpos_latch_gating_tb___024root__trace_init_top(Vpos_latch_gating_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root__trace_init_top\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vpos_latch_gating_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vpos_latch_gating_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vpos_latch_gating_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vpos_latch_gating_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vpos_latch_gating_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vpos_latch_gating_tb___024root__trace_register(Vpos_latch_gating_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root__trace_register\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vpos_latch_gating_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vpos_latch_gating_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vpos_latch_gating_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vpos_latch_gating_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vpos_latch_gating_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root__trace_const_0\n"); );
    // Body
    Vpos_latch_gating_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpos_latch_gating_tb___024root*>(voidSelf);
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}

VL_ATTR_COLD void Vpos_latch_gating_tb___024root__trace_full_0_sub_0(Vpos_latch_gating_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vpos_latch_gating_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root__trace_full_0\n"); );
    // Body
    Vpos_latch_gating_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpos_latch_gating_tb___024root*>(voidSelf);
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vpos_latch_gating_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vpos_latch_gating_tb___024root__trace_full_0_sub_0(Vpos_latch_gating_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpos_latch_gating_tb___024root__trace_full_0_sub_0\n"); );
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+0,(vlSelfRef.pos_latch_gating_tb__DOT__clk));
    bufp->fullBit(oldp+1,(vlSelfRef.pos_latch_gating_tb__DOT__en));
    bufp->fullBit(oldp+2,(vlSelfRef.pos_latch_gating_tb__DOT__rst));
    bufp->fullCData(oldp+3,(vlSelfRef.pos_latch_gating_tb__DOT__count),4);
    bufp->fullBit(oldp+4,(((IData)(vlSelfRef.pos_latch_gating_tb__DOT__clk) 
                           & (IData)(vlSelfRef.pos_latch_gating_tb__DOT__uut__DOT__en_latch))));
    bufp->fullBit(oldp+5,(vlSelfRef.pos_latch_gating_tb__DOT__uut__DOT__en_latch));
}
