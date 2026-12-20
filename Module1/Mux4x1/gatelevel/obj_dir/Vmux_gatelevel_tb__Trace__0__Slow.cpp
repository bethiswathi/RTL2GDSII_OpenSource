// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vmux_gatelevel_tb__Syms.h"


VL_ATTR_COLD void Vmux_gatelevel_tb___024root__trace_init_sub__TOP__0(Vmux_gatelevel_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmux_gatelevel_tb___024root__trace_init_sub__TOP__0\n"); );
    Vmux_gatelevel_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "mux_gatelevel_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vmux_gatelevel_tb___024root__trace_init_top(Vmux_gatelevel_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmux_gatelevel_tb___024root__trace_init_top\n"); );
    Vmux_gatelevel_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vmux_gatelevel_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vmux_gatelevel_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vmux_gatelevel_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vmux_gatelevel_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vmux_gatelevel_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vmux_gatelevel_tb___024root__trace_register(Vmux_gatelevel_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmux_gatelevel_tb___024root__trace_register\n"); );
    Vmux_gatelevel_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vmux_gatelevel_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vmux_gatelevel_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vmux_gatelevel_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vmux_gatelevel_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vmux_gatelevel_tb___024root__trace_const_0_sub_0(Vmux_gatelevel_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vmux_gatelevel_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmux_gatelevel_tb___024root__trace_const_0\n"); );
    // Body
    Vmux_gatelevel_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmux_gatelevel_tb___024root*>(voidSelf);
    Vmux_gatelevel_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vmux_gatelevel_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vmux_gatelevel_tb___024root__trace_const_0_sub_0(Vmux_gatelevel_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmux_gatelevel_tb___024root__trace_const_0_sub_0\n"); );
    Vmux_gatelevel_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+2,(vlSelfRef.mux_gatelevel_tb__DOT__out));
}

VL_ATTR_COLD void Vmux_gatelevel_tb___024root__trace_full_0_sub_0(Vmux_gatelevel_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vmux_gatelevel_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmux_gatelevel_tb___024root__trace_full_0\n"); );
    // Body
    Vmux_gatelevel_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmux_gatelevel_tb___024root*>(voidSelf);
    Vmux_gatelevel_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vmux_gatelevel_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vmux_gatelevel_tb___024root__trace_full_0_sub_0(Vmux_gatelevel_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmux_gatelevel_tb___024root__trace_full_0_sub_0\n"); );
    Vmux_gatelevel_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullCData(oldp+0,(vlSelfRef.mux_gatelevel_tb__DOT__in),4);
    bufp->fullCData(oldp+1,(vlSelfRef.mux_gatelevel_tb__DOT__sel),2);
}
