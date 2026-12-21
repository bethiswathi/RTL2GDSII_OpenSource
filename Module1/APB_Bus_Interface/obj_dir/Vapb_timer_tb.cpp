// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vapb_timer_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vapb_timer_tb::Vapb_timer_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vapb_timer_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vapb_timer_tb::Vapb_timer_tb(const char* _vcname__)
    : Vapb_timer_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vapb_timer_tb::~Vapb_timer_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vapb_timer_tb___024root___eval_debug_assertions(Vapb_timer_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vapb_timer_tb___024root___eval_static(Vapb_timer_tb___024root* vlSelf);
void Vapb_timer_tb___024root___eval_initial(Vapb_timer_tb___024root* vlSelf);
VL_ATTR_COLD bool Vapb_timer_tb___024root___eval_stl(Vapb_timer_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vapb_timer_tb___024root___eval_sample(Vapb_timer_tb___024root* vlSelf);
bool Vapb_timer_tb___024root___eval_ico(Vapb_timer_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vapb_timer_tb___024root___eval_act(Vapb_timer_tb___024root* vlSelf);
bool Vapb_timer_tb___024root___eval_inact(Vapb_timer_tb___024root* vlSelf);
bool Vapb_timer_tb___024root___eval_nba(Vapb_timer_tb___024root* vlSelf);
bool Vapb_timer_tb___024root___eval_obs(Vapb_timer_tb___024root* vlSelf);
bool Vapb_timer_tb___024root___eval_react(Vapb_timer_tb___024root* vlSelf);
void Vapb_timer_tb___024root___eval_postponed(Vapb_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vapb_timer_tb___024root___eval_final(Vapb_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vapb_timer_tb___024root___eval_dump_triggers__stl(Vapb_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vapb_timer_tb___024root___eval_dump_triggers__ico(Vapb_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vapb_timer_tb___024root___eval_dump_triggers__act(Vapb_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vapb_timer_tb___024root___eval_dump_triggers__nba(Vapb_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vapb_timer_tb___024root___eval_dump_triggers__obs(Vapb_timer_tb___024root* vlSelf);
VL_ATTR_COLD void Vapb_timer_tb___024root___eval_dump_triggers__react(Vapb_timer_tb___024root* vlSelf);

void Vapb_timer_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vapb_timer_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vapb_timer_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vapb_timer_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vapb_timer_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vapb_timer_tb::evalStatic() {
    Vapb_timer_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vapb_timer_tb::evalInitial() {
    Vapb_timer_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vapb_timer_tb::evalStl(bool firstIteration) {
    return Vapb_timer_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vapb_timer_tb::evalSample() {
    Vapb_timer_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vapb_timer_tb::evalIco(bool firstIteration) {
    return Vapb_timer_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vapb_timer_tb::evalAct() {
    return Vapb_timer_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vapb_timer_tb::evalInact() {
    return Vapb_timer_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vapb_timer_tb::evalNba() {
    return Vapb_timer_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vapb_timer_tb::evalObs() {
    return Vapb_timer_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vapb_timer_tb::evalReact() {
    return Vapb_timer_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vapb_timer_tb::evalPostponed() {
    Vapb_timer_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vapb_timer_tb::evalFinal() {
    Vapb_timer_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vapb_timer_tb::dumpTriggersStl() {
    Vapb_timer_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vapb_timer_tb::dumpTriggersIco() {
    Vapb_timer_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vapb_timer_tb::dumpTriggersAct() {
    Vapb_timer_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vapb_timer_tb::dumpTriggersNba() {
    Vapb_timer_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vapb_timer_tb::dumpTriggersObs() {
    Vapb_timer_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vapb_timer_tb::dumpTriggersReact() {
    Vapb_timer_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vapb_timer_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vapb_timer_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vapb_timer_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vapb_timer_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vapb_timer_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vapb_timer_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vapb_timer_tb::hierName() const { return vlSymsp->name(); }
const char* Vapb_timer_tb::modelName() const { return "Vapb_timer_tb"; }
unsigned Vapb_timer_tb::threads() const { return 1; }
void Vapb_timer_tb::prepareClone() const { contextp()->prepareClone(); }
void Vapb_timer_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vapb_timer_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vapb_timer_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vapb_timer_tb___024root__trace_init_top(Vapb_timer_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vapb_timer_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vapb_timer_tb___024root*>(voidSelf);
    Vapb_timer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vapb_timer_tb___024root__trace_decl_types(tracep);
    Vapb_timer_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vapb_timer_tb___024root__trace_register(Vapb_timer_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vapb_timer_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vapb_timer_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 17);
    Vapb_timer_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
