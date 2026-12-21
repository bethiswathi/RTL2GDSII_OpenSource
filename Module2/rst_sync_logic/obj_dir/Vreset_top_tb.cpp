// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vreset_top_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vreset_top_tb::Vreset_top_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vreset_top_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vreset_top_tb::Vreset_top_tb(const char* _vcname__)
    : Vreset_top_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vreset_top_tb::~Vreset_top_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vreset_top_tb___024root___eval_debug_assertions(Vreset_top_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vreset_top_tb___024root___eval_static(Vreset_top_tb___024root* vlSelf);
void Vreset_top_tb___024root___eval_initial(Vreset_top_tb___024root* vlSelf);
VL_ATTR_COLD bool Vreset_top_tb___024root___eval_stl(Vreset_top_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vreset_top_tb___024root___eval_sample(Vreset_top_tb___024root* vlSelf);
bool Vreset_top_tb___024root___eval_ico(Vreset_top_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vreset_top_tb___024root___eval_act(Vreset_top_tb___024root* vlSelf);
bool Vreset_top_tb___024root___eval_inact(Vreset_top_tb___024root* vlSelf);
bool Vreset_top_tb___024root___eval_nba(Vreset_top_tb___024root* vlSelf);
bool Vreset_top_tb___024root___eval_obs(Vreset_top_tb___024root* vlSelf);
bool Vreset_top_tb___024root___eval_react(Vreset_top_tb___024root* vlSelf);
void Vreset_top_tb___024root___eval_postponed(Vreset_top_tb___024root* vlSelf);
VL_ATTR_COLD void Vreset_top_tb___024root___eval_final(Vreset_top_tb___024root* vlSelf);
VL_ATTR_COLD void Vreset_top_tb___024root___eval_dump_triggers__stl(Vreset_top_tb___024root* vlSelf);
VL_ATTR_COLD void Vreset_top_tb___024root___eval_dump_triggers__ico(Vreset_top_tb___024root* vlSelf);
VL_ATTR_COLD void Vreset_top_tb___024root___eval_dump_triggers__act(Vreset_top_tb___024root* vlSelf);
VL_ATTR_COLD void Vreset_top_tb___024root___eval_dump_triggers__nba(Vreset_top_tb___024root* vlSelf);
VL_ATTR_COLD void Vreset_top_tb___024root___eval_dump_triggers__obs(Vreset_top_tb___024root* vlSelf);
VL_ATTR_COLD void Vreset_top_tb___024root___eval_dump_triggers__react(Vreset_top_tb___024root* vlSelf);

void Vreset_top_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vreset_top_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vreset_top_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vreset_top_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vreset_top_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vreset_top_tb::evalStatic() {
    Vreset_top_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vreset_top_tb::evalInitial() {
    Vreset_top_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vreset_top_tb::evalStl(bool firstIteration) {
    return Vreset_top_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vreset_top_tb::evalSample() {
    Vreset_top_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vreset_top_tb::evalIco(bool firstIteration) {
    return Vreset_top_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vreset_top_tb::evalAct() {
    return Vreset_top_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vreset_top_tb::evalInact() {
    return Vreset_top_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vreset_top_tb::evalNba() {
    return Vreset_top_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vreset_top_tb::evalObs() {
    return Vreset_top_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vreset_top_tb::evalReact() {
    return Vreset_top_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vreset_top_tb::evalPostponed() {
    Vreset_top_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vreset_top_tb::evalFinal() {
    Vreset_top_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vreset_top_tb::dumpTriggersStl() {
    Vreset_top_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vreset_top_tb::dumpTriggersIco() {
    Vreset_top_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vreset_top_tb::dumpTriggersAct() {
    Vreset_top_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vreset_top_tb::dumpTriggersNba() {
    Vreset_top_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vreset_top_tb::dumpTriggersObs() {
    Vreset_top_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vreset_top_tb::dumpTriggersReact() {
    Vreset_top_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vreset_top_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vreset_top_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vreset_top_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vreset_top_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vreset_top_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vreset_top_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vreset_top_tb::hierName() const { return vlSymsp->name(); }
const char* Vreset_top_tb::modelName() const { return "Vreset_top_tb"; }
unsigned Vreset_top_tb::threads() const { return 1; }
void Vreset_top_tb::prepareClone() const { contextp()->prepareClone(); }
void Vreset_top_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vreset_top_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vreset_top_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vreset_top_tb___024root__trace_init_top(Vreset_top_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vreset_top_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vreset_top_tb___024root*>(voidSelf);
    Vreset_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vreset_top_tb___024root__trace_decl_types(tracep);
    Vreset_top_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vreset_top_tb___024root__trace_register(Vreset_top_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vreset_top_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vreset_top_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 6);
    Vreset_top_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
