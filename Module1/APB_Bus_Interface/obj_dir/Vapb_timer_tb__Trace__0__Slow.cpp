// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vapb_timer_tb__Syms.h"


VL_ATTR_COLD void Vapb_timer_tb___024root__trace_init_sub__TOP__0(Vapb_timer_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root__trace_init_sub__TOP__0\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "apb_timer_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+11,0,"PCLK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"PRESETn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"PSEL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"PENABLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+3,0,"PWRITE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"PADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"PWDATA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"PRDATA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"timer_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+13,0,"apb_write__Vstatic__addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+14,0,"apb_write__Vstatic__data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+15,0,"apb_read__Vstatic__addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_PUSH_PREFIX(tracep, "uut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+16,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+11,0,"PCLK",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"PRESETn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"PSEL",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"PENABLE",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+3,0,"PWRITE",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"PADDR",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"PWDATA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"PRDATA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"timer_done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"load_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+10,0,"running",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+6,0,"unused_pwd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vapb_timer_tb___024root__trace_init_top(Vapb_timer_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root__trace_init_top\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vapb_timer_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vapb_timer_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vapb_timer_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vapb_timer_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vapb_timer_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vapb_timer_tb___024root__trace_register(Vapb_timer_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root__trace_register\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vapb_timer_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vapb_timer_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vapb_timer_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vapb_timer_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vapb_timer_tb___024root__trace_const_0_sub_0(Vapb_timer_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vapb_timer_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root__trace_const_0\n"); );
    // Body
    Vapb_timer_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vapb_timer_tb___024root*>(voidSelf);
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vapb_timer_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vapb_timer_tb___024root__trace_const_0_sub_0(Vapb_timer_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root__trace_const_0_sub_0\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+16,(8U),32);
}

VL_ATTR_COLD void Vapb_timer_tb___024root__trace_full_0_sub_0(Vapb_timer_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vapb_timer_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root__trace_full_0\n"); );
    // Body
    Vapb_timer_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vapb_timer_tb___024root*>(voidSelf);
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vapb_timer_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vapb_timer_tb___024root__trace_full_0_sub_0(Vapb_timer_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vapb_timer_tb___024root__trace_full_0_sub_0\n"); );
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+0,(vlSelfRef.apb_timer_tb__DOT__PRESETn));
    bufp->fullBit(oldp+1,(vlSelfRef.apb_timer_tb__DOT__PSEL));
    bufp->fullBit(oldp+2,(vlSelfRef.apb_timer_tb__DOT__PENABLE));
    bufp->fullBit(oldp+3,(vlSelfRef.apb_timer_tb__DOT__PWRITE));
    bufp->fullCData(oldp+4,(vlSelfRef.apb_timer_tb__DOT__PADDR),8);
    bufp->fullIData(oldp+5,(vlSelfRef.apb_timer_tb__DOT__PWDATA),32);
    bufp->fullBit(oldp+6,((0U != (vlSelfRef.apb_timer_tb__DOT__PWDATA 
                                  >> 8U))));
    bufp->fullBit(oldp+7,(vlSelfRef.apb_timer_tb__DOT__timer_done));
    bufp->fullCData(oldp+8,(vlSelfRef.apb_timer_tb__DOT__uut__DOT__load_val),8);
    bufp->fullCData(oldp+9,(vlSelfRef.apb_timer_tb__DOT__uut__DOT__count),8);
    bufp->fullBit(oldp+10,(vlSelfRef.apb_timer_tb__DOT__uut__DOT__running));
    bufp->fullBit(oldp+11,(vlSelfRef.apb_timer_tb__DOT__PCLK));
    bufp->fullIData(oldp+12,((((0U == (IData)(vlSelfRef.apb_timer_tb__DOT__PADDR))
                                ? (IData)(vlSelfRef.apb_timer_tb__DOT__uut__DOT__load_val)
                                : ((4U == (IData)(vlSelfRef.apb_timer_tb__DOT__PADDR))
                                    ? (IData)(vlSelfRef.apb_timer_tb__DOT__uut__DOT__running)
                                    : ((- (IData)((8U 
                                                   == (IData)(vlSelfRef.apb_timer_tb__DOT__PADDR)))) 
                                       & (IData)(vlSelfRef.apb_timer_tb__DOT__timer_done)))) 
                              & (- (IData)(((~ (IData)(vlSelfRef.apb_timer_tb__DOT__PWRITE)) 
                                            & (IData)(vlSelfRef.apb_timer_tb__DOT__PSEL)))))),32);
    bufp->fullCData(oldp+13,(vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__addr),8);
    bufp->fullIData(oldp+14,(vlSelfRef.apb_timer_tb__DOT__apb_write__Vstatic__data),32);
    bufp->fullCData(oldp+15,(vlSelfRef.apb_timer_tb__DOT__apb_read__Vstatic__addr),8);
}
