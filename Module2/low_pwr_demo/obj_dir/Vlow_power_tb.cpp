// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vlow_power_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vlow_power_tb::Vlow_power_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vlow_power_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vlow_power_tb::Vlow_power_tb(const char* _vcname__)
    : Vlow_power_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vlow_power_tb::~Vlow_power_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vlow_power_tb___024root___eval_debug_assertions(Vlow_power_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vlow_power_tb___024root___eval_static(Vlow_power_tb___024root* vlSelf);
void Vlow_power_tb___024root___eval_initial(Vlow_power_tb___024root* vlSelf);
VL_ATTR_COLD bool Vlow_power_tb___024root___eval_stl(Vlow_power_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vlow_power_tb___024root___eval_sample(Vlow_power_tb___024root* vlSelf);
bool Vlow_power_tb___024root___eval_ico(Vlow_power_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vlow_power_tb___024root___eval_act(Vlow_power_tb___024root* vlSelf);
bool Vlow_power_tb___024root___eval_inact(Vlow_power_tb___024root* vlSelf);
bool Vlow_power_tb___024root___eval_nba(Vlow_power_tb___024root* vlSelf);
bool Vlow_power_tb___024root___eval_obs(Vlow_power_tb___024root* vlSelf);
bool Vlow_power_tb___024root___eval_react(Vlow_power_tb___024root* vlSelf);
void Vlow_power_tb___024root___eval_postponed(Vlow_power_tb___024root* vlSelf);
VL_ATTR_COLD void Vlow_power_tb___024root___eval_final(Vlow_power_tb___024root* vlSelf);
VL_ATTR_COLD void Vlow_power_tb___024root___eval_dump_triggers__stl(Vlow_power_tb___024root* vlSelf);
VL_ATTR_COLD void Vlow_power_tb___024root___eval_dump_triggers__ico(Vlow_power_tb___024root* vlSelf);
VL_ATTR_COLD void Vlow_power_tb___024root___eval_dump_triggers__act(Vlow_power_tb___024root* vlSelf);
VL_ATTR_COLD void Vlow_power_tb___024root___eval_dump_triggers__nba(Vlow_power_tb___024root* vlSelf);
VL_ATTR_COLD void Vlow_power_tb___024root___eval_dump_triggers__obs(Vlow_power_tb___024root* vlSelf);
VL_ATTR_COLD void Vlow_power_tb___024root___eval_dump_triggers__react(Vlow_power_tb___024root* vlSelf);

void Vlow_power_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vlow_power_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vlow_power_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vlow_power_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vlow_power_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vlow_power_tb::evalStatic() {
    Vlow_power_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vlow_power_tb::evalInitial() {
    Vlow_power_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vlow_power_tb::evalStl(bool firstIteration) {
    return Vlow_power_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vlow_power_tb::evalSample() {
    Vlow_power_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vlow_power_tb::evalIco(bool firstIteration) {
    return Vlow_power_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vlow_power_tb::evalAct() {
    return Vlow_power_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vlow_power_tb::evalInact() {
    return Vlow_power_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vlow_power_tb::evalNba() {
    return Vlow_power_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vlow_power_tb::evalObs() {
    return Vlow_power_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vlow_power_tb::evalReact() {
    return Vlow_power_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vlow_power_tb::evalPostponed() {
    Vlow_power_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vlow_power_tb::evalFinal() {
    Vlow_power_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vlow_power_tb::dumpTriggersStl() {
    Vlow_power_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vlow_power_tb::dumpTriggersIco() {
    Vlow_power_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vlow_power_tb::dumpTriggersAct() {
    Vlow_power_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vlow_power_tb::dumpTriggersNba() {
    Vlow_power_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vlow_power_tb::dumpTriggersObs() {
    Vlow_power_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vlow_power_tb::dumpTriggersReact() {
    Vlow_power_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vlow_power_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vlow_power_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vlow_power_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vlow_power_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vlow_power_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vlow_power_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vlow_power_tb::hierName() const { return vlSymsp->name(); }
const char* Vlow_power_tb::modelName() const { return "Vlow_power_tb"; }
unsigned Vlow_power_tb::threads() const { return 1; }
void Vlow_power_tb::prepareClone() const { contextp()->prepareClone(); }
void Vlow_power_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vlow_power_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vlow_power_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vlow_power_tb___024root__trace_init_top(Vlow_power_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vlow_power_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vlow_power_tb___024root*>(voidSelf);
    Vlow_power_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vlow_power_tb___024root__trace_decl_types(tracep);
    Vlow_power_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vlow_power_tb___024root__trace_register(Vlow_power_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vlow_power_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vlow_power_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 7);
    Vlow_power_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
