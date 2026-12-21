// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vicg_cell_model_tb__Syms.h"


VL_ATTR_COLD void Vicg_cell_model_tb___024root__trace_init_sub__TOP__0(Vicg_cell_model_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root__trace_init_sub__TOP__0\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "icg_cell_model_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"gated_clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"en_latch_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "uut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"gated_clk",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"en_latch_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"en_latch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vicg_cell_model_tb___024root__trace_init_top(Vicg_cell_model_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root__trace_init_top\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vicg_cell_model_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vicg_cell_model_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vicg_cell_model_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vicg_cell_model_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vicg_cell_model_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vicg_cell_model_tb___024root__trace_register(Vicg_cell_model_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root__trace_register\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vicg_cell_model_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vicg_cell_model_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vicg_cell_model_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vicg_cell_model_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vicg_cell_model_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root__trace_const_0\n"); );
    // Body
    Vicg_cell_model_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vicg_cell_model_tb___024root*>(voidSelf);
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}

VL_ATTR_COLD void Vicg_cell_model_tb___024root__trace_full_0_sub_0(Vicg_cell_model_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vicg_cell_model_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root__trace_full_0\n"); );
    // Body
    Vicg_cell_model_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vicg_cell_model_tb___024root*>(voidSelf);
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vicg_cell_model_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vicg_cell_model_tb___024root__trace_full_0_sub_0(Vicg_cell_model_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vicg_cell_model_tb___024root__trace_full_0_sub_0\n"); );
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+0,(vlSelfRef.icg_cell_model_tb__DOT__clk));
    bufp->fullBit(oldp+1,(vlSelfRef.icg_cell_model_tb__DOT__en));
    bufp->fullBit(oldp+2,(vlSelfRef.icg_cell_model_tb__DOT__rst));
    bufp->fullCData(oldp+3,(vlSelfRef.icg_cell_model_tb__DOT__count),4);
    bufp->fullBit(oldp+4,(((IData)(vlSelfRef.icg_cell_model_tb__DOT__clk) 
                           & (IData)(vlSelfRef.icg_cell_model_tb__DOT__uut__DOT__en_latch))));
    bufp->fullBit(oldp+5,(vlSelfRef.icg_cell_model_tb__DOT__uut__DOT__en_latch));
}
