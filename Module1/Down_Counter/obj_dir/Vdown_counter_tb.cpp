// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vdown_counter_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vdown_counter_tb::Vdown_counter_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vdown_counter_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , __PVT____024unit{vlSymsp->TOP.__PVT____024unit}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vdown_counter_tb::Vdown_counter_tb(const char* _vcname__)
    : Vdown_counter_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vdown_counter_tb::~Vdown_counter_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vdown_counter_tb___024root___eval_debug_assertions(Vdown_counter_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vdown_counter_tb___024root___eval_static(Vdown_counter_tb___024root* vlSelf);
void Vdown_counter_tb___024root___eval_initial(Vdown_counter_tb___024root* vlSelf);
VL_ATTR_COLD bool Vdown_counter_tb___024root___eval_stl(Vdown_counter_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vdown_counter_tb___024root___eval_sample(Vdown_counter_tb___024root* vlSelf);
bool Vdown_counter_tb___024root___eval_ico(Vdown_counter_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vdown_counter_tb___024root___eval_act(Vdown_counter_tb___024root* vlSelf);
bool Vdown_counter_tb___024root___eval_inact(Vdown_counter_tb___024root* vlSelf);
bool Vdown_counter_tb___024root___eval_nba(Vdown_counter_tb___024root* vlSelf);
bool Vdown_counter_tb___024root___eval_obs(Vdown_counter_tb___024root* vlSelf);
bool Vdown_counter_tb___024root___eval_react(Vdown_counter_tb___024root* vlSelf);
void Vdown_counter_tb___024root___eval_postponed(Vdown_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vdown_counter_tb___024root___eval_final(Vdown_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vdown_counter_tb___024root___eval_dump_triggers__stl(Vdown_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vdown_counter_tb___024root___eval_dump_triggers__ico(Vdown_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vdown_counter_tb___024root___eval_dump_triggers__act(Vdown_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vdown_counter_tb___024root___eval_dump_triggers__nba(Vdown_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vdown_counter_tb___024root___eval_dump_triggers__obs(Vdown_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vdown_counter_tb___024root___eval_dump_triggers__react(Vdown_counter_tb___024root* vlSelf);

void Vdown_counter_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vdown_counter_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vdown_counter_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vdown_counter_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vdown_counter_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vdown_counter_tb::evalStatic() {
    Vdown_counter_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vdown_counter_tb::evalInitial() {
    Vdown_counter_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vdown_counter_tb::evalStl(bool firstIteration) {
    return Vdown_counter_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vdown_counter_tb::evalSample() {
    Vdown_counter_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vdown_counter_tb::evalIco(bool firstIteration) {
    return Vdown_counter_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vdown_counter_tb::evalAct() {
    return Vdown_counter_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vdown_counter_tb::evalInact() {
    return Vdown_counter_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vdown_counter_tb::evalNba() {
    return Vdown_counter_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vdown_counter_tb::evalObs() {
    return Vdown_counter_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vdown_counter_tb::evalReact() {
    return Vdown_counter_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vdown_counter_tb::evalPostponed() {
    Vdown_counter_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vdown_counter_tb::evalFinal() {
    Vdown_counter_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vdown_counter_tb::dumpTriggersStl() {
    Vdown_counter_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vdown_counter_tb::dumpTriggersIco() {
    Vdown_counter_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vdown_counter_tb::dumpTriggersAct() {
    Vdown_counter_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vdown_counter_tb::dumpTriggersNba() {
    Vdown_counter_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vdown_counter_tb::dumpTriggersObs() {
    Vdown_counter_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vdown_counter_tb::dumpTriggersReact() {
    Vdown_counter_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vdown_counter_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vdown_counter_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vdown_counter_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vdown_counter_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vdown_counter_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vdown_counter_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vdown_counter_tb::hierName() const { return vlSymsp->name(); }
const char* Vdown_counter_tb::modelName() const { return "Vdown_counter_tb"; }
unsigned Vdown_counter_tb::threads() const { return 1; }
void Vdown_counter_tb::prepareClone() const { contextp()->prepareClone(); }
void Vdown_counter_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vdown_counter_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vdown_counter_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vdown_counter_tb___024root__trace_init_top(Vdown_counter_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vdown_counter_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdown_counter_tb___024root*>(voidSelf);
    Vdown_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vdown_counter_tb___024root__trace_decl_types(tracep);
    Vdown_counter_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vdown_counter_tb___024root__trace_register(Vdown_counter_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vdown_counter_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vdown_counter_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 3);
    Vdown_counter_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
