// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vpos_latch_gating_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vpos_latch_gating_tb::Vpos_latch_gating_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vpos_latch_gating_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vpos_latch_gating_tb::Vpos_latch_gating_tb(const char* _vcname__)
    : Vpos_latch_gating_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vpos_latch_gating_tb::~Vpos_latch_gating_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vpos_latch_gating_tb___024root___eval_debug_assertions(Vpos_latch_gating_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_static(Vpos_latch_gating_tb___024root* vlSelf);
void Vpos_latch_gating_tb___024root___eval_initial(Vpos_latch_gating_tb___024root* vlSelf);
VL_ATTR_COLD bool Vpos_latch_gating_tb___024root___eval_stl(Vpos_latch_gating_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vpos_latch_gating_tb___024root___eval_sample(Vpos_latch_gating_tb___024root* vlSelf);
bool Vpos_latch_gating_tb___024root___eval_ico(Vpos_latch_gating_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vpos_latch_gating_tb___024root___eval_act(Vpos_latch_gating_tb___024root* vlSelf);
bool Vpos_latch_gating_tb___024root___eval_inact(Vpos_latch_gating_tb___024root* vlSelf);
bool Vpos_latch_gating_tb___024root___eval_nba(Vpos_latch_gating_tb___024root* vlSelf);
bool Vpos_latch_gating_tb___024root___eval_obs(Vpos_latch_gating_tb___024root* vlSelf);
bool Vpos_latch_gating_tb___024root___eval_react(Vpos_latch_gating_tb___024root* vlSelf);
void Vpos_latch_gating_tb___024root___eval_postponed(Vpos_latch_gating_tb___024root* vlSelf);
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_final(Vpos_latch_gating_tb___024root* vlSelf);
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_dump_triggers__stl(Vpos_latch_gating_tb___024root* vlSelf);
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_dump_triggers__ico(Vpos_latch_gating_tb___024root* vlSelf);
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_dump_triggers__act(Vpos_latch_gating_tb___024root* vlSelf);
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_dump_triggers__nba(Vpos_latch_gating_tb___024root* vlSelf);
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_dump_triggers__obs(Vpos_latch_gating_tb___024root* vlSelf);
VL_ATTR_COLD void Vpos_latch_gating_tb___024root___eval_dump_triggers__react(Vpos_latch_gating_tb___024root* vlSelf);

void Vpos_latch_gating_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vpos_latch_gating_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vpos_latch_gating_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vpos_latch_gating_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vpos_latch_gating_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vpos_latch_gating_tb::evalStatic() {
    Vpos_latch_gating_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vpos_latch_gating_tb::evalInitial() {
    Vpos_latch_gating_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vpos_latch_gating_tb::evalStl(bool firstIteration) {
    return Vpos_latch_gating_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vpos_latch_gating_tb::evalSample() {
    Vpos_latch_gating_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vpos_latch_gating_tb::evalIco(bool firstIteration) {
    return Vpos_latch_gating_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vpos_latch_gating_tb::evalAct() {
    return Vpos_latch_gating_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vpos_latch_gating_tb::evalInact() {
    return Vpos_latch_gating_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vpos_latch_gating_tb::evalNba() {
    return Vpos_latch_gating_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vpos_latch_gating_tb::evalObs() {
    return Vpos_latch_gating_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vpos_latch_gating_tb::evalReact() {
    return Vpos_latch_gating_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vpos_latch_gating_tb::evalPostponed() {
    Vpos_latch_gating_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vpos_latch_gating_tb::evalFinal() {
    Vpos_latch_gating_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vpos_latch_gating_tb::dumpTriggersStl() {
    Vpos_latch_gating_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vpos_latch_gating_tb::dumpTriggersIco() {
    Vpos_latch_gating_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vpos_latch_gating_tb::dumpTriggersAct() {
    Vpos_latch_gating_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vpos_latch_gating_tb::dumpTriggersNba() {
    Vpos_latch_gating_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vpos_latch_gating_tb::dumpTriggersObs() {
    Vpos_latch_gating_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vpos_latch_gating_tb::dumpTriggersReact() {
    Vpos_latch_gating_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vpos_latch_gating_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vpos_latch_gating_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vpos_latch_gating_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vpos_latch_gating_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vpos_latch_gating_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vpos_latch_gating_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vpos_latch_gating_tb::hierName() const { return vlSymsp->name(); }
const char* Vpos_latch_gating_tb::modelName() const { return "Vpos_latch_gating_tb"; }
unsigned Vpos_latch_gating_tb::threads() const { return 1; }
void Vpos_latch_gating_tb::prepareClone() const { contextp()->prepareClone(); }
void Vpos_latch_gating_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vpos_latch_gating_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vpos_latch_gating_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vpos_latch_gating_tb___024root__trace_init_top(Vpos_latch_gating_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vpos_latch_gating_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpos_latch_gating_tb___024root*>(voidSelf);
    Vpos_latch_gating_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vpos_latch_gating_tb___024root__trace_decl_types(tracep);
    Vpos_latch_gating_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vpos_latch_gating_tb___024root__trace_register(Vpos_latch_gating_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vpos_latch_gating_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vpos_latch_gating_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 6);
    Vpos_latch_gating_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
