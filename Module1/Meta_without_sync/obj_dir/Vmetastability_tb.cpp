// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vmetastability_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vmetastability_tb::Vmetastability_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vmetastability_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vmetastability_tb::Vmetastability_tb(const char* _vcname__)
    : Vmetastability_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vmetastability_tb::~Vmetastability_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vmetastability_tb___024root___eval_debug_assertions(Vmetastability_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vmetastability_tb___024root___eval_static(Vmetastability_tb___024root* vlSelf);
void Vmetastability_tb___024root___eval_initial(Vmetastability_tb___024root* vlSelf);
VL_ATTR_COLD bool Vmetastability_tb___024root___eval_stl(Vmetastability_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vmetastability_tb___024root___eval_sample(Vmetastability_tb___024root* vlSelf);
bool Vmetastability_tb___024root___eval_ico(Vmetastability_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vmetastability_tb___024root___eval_act(Vmetastability_tb___024root* vlSelf);
bool Vmetastability_tb___024root___eval_inact(Vmetastability_tb___024root* vlSelf);
bool Vmetastability_tb___024root___eval_nba(Vmetastability_tb___024root* vlSelf);
bool Vmetastability_tb___024root___eval_obs(Vmetastability_tb___024root* vlSelf);
bool Vmetastability_tb___024root___eval_react(Vmetastability_tb___024root* vlSelf);
void Vmetastability_tb___024root___eval_postponed(Vmetastability_tb___024root* vlSelf);
VL_ATTR_COLD void Vmetastability_tb___024root___eval_final(Vmetastability_tb___024root* vlSelf);
VL_ATTR_COLD void Vmetastability_tb___024root___eval_dump_triggers__stl(Vmetastability_tb___024root* vlSelf);
VL_ATTR_COLD void Vmetastability_tb___024root___eval_dump_triggers__ico(Vmetastability_tb___024root* vlSelf);
VL_ATTR_COLD void Vmetastability_tb___024root___eval_dump_triggers__act(Vmetastability_tb___024root* vlSelf);
VL_ATTR_COLD void Vmetastability_tb___024root___eval_dump_triggers__nba(Vmetastability_tb___024root* vlSelf);
VL_ATTR_COLD void Vmetastability_tb___024root___eval_dump_triggers__obs(Vmetastability_tb___024root* vlSelf);
VL_ATTR_COLD void Vmetastability_tb___024root___eval_dump_triggers__react(Vmetastability_tb___024root* vlSelf);

void Vmetastability_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vmetastability_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vmetastability_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vmetastability_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vmetastability_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vmetastability_tb::evalStatic() {
    Vmetastability_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vmetastability_tb::evalInitial() {
    Vmetastability_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vmetastability_tb::evalStl(bool firstIteration) {
    return Vmetastability_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vmetastability_tb::evalSample() {
    Vmetastability_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vmetastability_tb::evalIco(bool firstIteration) {
    return Vmetastability_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vmetastability_tb::evalAct() {
    return Vmetastability_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vmetastability_tb::evalInact() {
    return Vmetastability_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vmetastability_tb::evalNba() {
    return Vmetastability_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vmetastability_tb::evalObs() {
    return Vmetastability_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vmetastability_tb::evalReact() {
    return Vmetastability_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vmetastability_tb::evalPostponed() {
    Vmetastability_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vmetastability_tb::evalFinal() {
    Vmetastability_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmetastability_tb::dumpTriggersStl() {
    Vmetastability_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmetastability_tb::dumpTriggersIco() {
    Vmetastability_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmetastability_tb::dumpTriggersAct() {
    Vmetastability_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmetastability_tb::dumpTriggersNba() {
    Vmetastability_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmetastability_tb::dumpTriggersObs() {
    Vmetastability_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmetastability_tb::dumpTriggersReact() {
    Vmetastability_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vmetastability_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vmetastability_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vmetastability_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vmetastability_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vmetastability_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vmetastability_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vmetastability_tb::hierName() const { return vlSymsp->name(); }
const char* Vmetastability_tb::modelName() const { return "Vmetastability_tb"; }
unsigned Vmetastability_tb::threads() const { return 1; }
void Vmetastability_tb::prepareClone() const { contextp()->prepareClone(); }
void Vmetastability_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vmetastability_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vmetastability_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vmetastability_tb___024root__trace_init_top(Vmetastability_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vmetastability_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmetastability_tb___024root*>(voidSelf);
    Vmetastability_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vmetastability_tb___024root__trace_decl_types(tracep);
    Vmetastability_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vmetastability_tb___024root__trace_register(Vmetastability_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vmetastability_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vmetastability_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 3);
    Vmetastability_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
