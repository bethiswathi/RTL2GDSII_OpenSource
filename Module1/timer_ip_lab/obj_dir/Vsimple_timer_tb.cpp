// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vsimple_timer_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vsimple_timer_tb::Vsimple_timer_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vsimple_timer_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vsimple_timer_tb::Vsimple_timer_tb(const char* _vcname__)
    : Vsimple_timer_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vsimple_timer_tb::~Vsimple_timer_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vsimple_timer_tb___024root___eval_debug_assertions(Vsimple_timer_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vsimple_timer_tb___024root___eval_static(Vsimple_timer_tb___024root* vlSelf);
void Vsimple_timer_tb___024root___eval_initial(Vsimple_timer_tb___024root* vlSelf);
VL_ATTR_COLD bool Vsimple_timer_tb___024root___eval_stl(Vsimple_timer_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vsimple_timer_tb___024root___eval_sample(Vsimple_timer_tb___024root* vlSelf);
bool Vsimple_timer_tb___024root___eval_ico(Vsimple_timer_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vsimple_timer_tb___024root___eval_act(Vsimple_timer_tb___024root* vlSelf);
bool Vsimple_timer_tb___024root___eval_inact(Vsimple_timer_tb___024root* vlSelf);
bool Vsimple_timer_tb___024root___eval_nba(Vsimple_timer_tb___024root* vlSelf);
bool Vsimple_timer_tb___024root___eval_obs(Vsimple_timer_tb___024root* vlSelf);
bool Vsimple_timer_tb___024root___eval_react(Vsimple_timer_tb___024root* vlSelf);
void Vsimple_timer_tb___024root___eval_postponed(Vsimple_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vsimple_timer_tb___024root___eval_final(Vsimple_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vsimple_timer_tb___024root___eval_dump_triggers__stl(Vsimple_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vsimple_timer_tb___024root___eval_dump_triggers__ico(Vsimple_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vsimple_timer_tb___024root___eval_dump_triggers__act(Vsimple_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vsimple_timer_tb___024root___eval_dump_triggers__nba(Vsimple_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vsimple_timer_tb___024root___eval_dump_triggers__obs(Vsimple_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vsimple_timer_tb___024root___eval_dump_triggers__react(Vsimple_timer_tb___024root* vlSelf);

void Vsimple_timer_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vsimple_timer_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vsimple_timer_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vsimple_timer_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vsimple_timer_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vsimple_timer_tb::evalStatic() {
    Vsimple_timer_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vsimple_timer_tb::evalInitial() {
    Vsimple_timer_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vsimple_timer_tb::evalStl(bool firstIteration) {
    return Vsimple_timer_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vsimple_timer_tb::evalSample() {
    Vsimple_timer_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vsimple_timer_tb::evalIco(bool firstIteration) {
    return Vsimple_timer_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vsimple_timer_tb::evalAct() {
    return Vsimple_timer_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vsimple_timer_tb::evalInact() {
    return Vsimple_timer_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vsimple_timer_tb::evalNba() {
    return Vsimple_timer_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vsimple_timer_tb::evalObs() {
    return Vsimple_timer_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vsimple_timer_tb::evalReact() {
    return Vsimple_timer_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vsimple_timer_tb::evalPostponed() {
    Vsimple_timer_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vsimple_timer_tb::evalFinal() {
    Vsimple_timer_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsimple_timer_tb::dumpTriggersStl() {
    Vsimple_timer_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsimple_timer_tb::dumpTriggersIco() {
    Vsimple_timer_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsimple_timer_tb::dumpTriggersAct() {
    Vsimple_timer_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsimple_timer_tb::dumpTriggersNba() {
    Vsimple_timer_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsimple_timer_tb::dumpTriggersObs() {
    Vsimple_timer_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsimple_timer_tb::dumpTriggersReact() {
    Vsimple_timer_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vsimple_timer_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vsimple_timer_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vsimple_timer_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vsimple_timer_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vsimple_timer_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vsimple_timer_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vsimple_timer_tb::hierName() const { return vlSymsp->name(); }
const char* Vsimple_timer_tb::modelName() const { return "Vsimple_timer_tb"; }
unsigned Vsimple_timer_tb::threads() const { return 1; }
void Vsimple_timer_tb::prepareClone() const { contextp()->prepareClone(); }
void Vsimple_timer_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vsimple_timer_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vsimple_timer_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vsimple_timer_tb___024root__trace_init_top(Vsimple_timer_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vsimple_timer_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsimple_timer_tb___024root*>(voidSelf);
    Vsimple_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vsimple_timer_tb___024root__trace_decl_types(tracep);
    Vsimple_timer_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vsimple_timer_tb___024root__trace_register(Vsimple_timer_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vsimple_timer_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vsimple_timer_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 8);
    Vsimple_timer_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
