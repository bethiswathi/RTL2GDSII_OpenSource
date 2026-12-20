// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vasync_reset_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vasync_reset_tb::Vasync_reset_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vasync_reset_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vasync_reset_tb::Vasync_reset_tb(const char* _vcname__)
    : Vasync_reset_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vasync_reset_tb::~Vasync_reset_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vasync_reset_tb___024root___eval_debug_assertions(Vasync_reset_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vasync_reset_tb___024root___eval_static(Vasync_reset_tb___024root* vlSelf);
void Vasync_reset_tb___024root___eval_initial(Vasync_reset_tb___024root* vlSelf);
VL_ATTR_COLD bool Vasync_reset_tb___024root___eval_stl(Vasync_reset_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vasync_reset_tb___024root___eval_sample(Vasync_reset_tb___024root* vlSelf);
bool Vasync_reset_tb___024root___eval_ico(Vasync_reset_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vasync_reset_tb___024root___eval_act(Vasync_reset_tb___024root* vlSelf);
bool Vasync_reset_tb___024root___eval_inact(Vasync_reset_tb___024root* vlSelf);
bool Vasync_reset_tb___024root___eval_nba(Vasync_reset_tb___024root* vlSelf);
bool Vasync_reset_tb___024root___eval_obs(Vasync_reset_tb___024root* vlSelf);
bool Vasync_reset_tb___024root___eval_react(Vasync_reset_tb___024root* vlSelf);
void Vasync_reset_tb___024root___eval_postponed(Vasync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vasync_reset_tb___024root___eval_final(Vasync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vasync_reset_tb___024root___eval_dump_triggers__stl(Vasync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vasync_reset_tb___024root___eval_dump_triggers__ico(Vasync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vasync_reset_tb___024root___eval_dump_triggers__act(Vasync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vasync_reset_tb___024root___eval_dump_triggers__nba(Vasync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vasync_reset_tb___024root___eval_dump_triggers__obs(Vasync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vasync_reset_tb___024root___eval_dump_triggers__react(Vasync_reset_tb___024root* vlSelf);

void Vasync_reset_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vasync_reset_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vasync_reset_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vasync_reset_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vasync_reset_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vasync_reset_tb::evalStatic() {
    Vasync_reset_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vasync_reset_tb::evalInitial() {
    Vasync_reset_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vasync_reset_tb::evalStl(bool firstIteration) {
    return Vasync_reset_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vasync_reset_tb::evalSample() {
    Vasync_reset_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vasync_reset_tb::evalIco(bool firstIteration) {
    return Vasync_reset_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vasync_reset_tb::evalAct() {
    return Vasync_reset_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vasync_reset_tb::evalInact() {
    return Vasync_reset_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vasync_reset_tb::evalNba() {
    return Vasync_reset_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vasync_reset_tb::evalObs() {
    return Vasync_reset_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vasync_reset_tb::evalReact() {
    return Vasync_reset_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vasync_reset_tb::evalPostponed() {
    Vasync_reset_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vasync_reset_tb::evalFinal() {
    Vasync_reset_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vasync_reset_tb::dumpTriggersStl() {
    Vasync_reset_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vasync_reset_tb::dumpTriggersIco() {
    Vasync_reset_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vasync_reset_tb::dumpTriggersAct() {
    Vasync_reset_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vasync_reset_tb::dumpTriggersNba() {
    Vasync_reset_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vasync_reset_tb::dumpTriggersObs() {
    Vasync_reset_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vasync_reset_tb::dumpTriggersReact() {
    Vasync_reset_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vasync_reset_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vasync_reset_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vasync_reset_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vasync_reset_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vasync_reset_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vasync_reset_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vasync_reset_tb::hierName() const { return vlSymsp->name(); }
const char* Vasync_reset_tb::modelName() const { return "Vasync_reset_tb"; }
unsigned Vasync_reset_tb::threads() const { return 1; }
void Vasync_reset_tb::prepareClone() const { contextp()->prepareClone(); }
void Vasync_reset_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vasync_reset_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vasync_reset_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vasync_reset_tb___024root__trace_init_top(Vasync_reset_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vasync_reset_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vasync_reset_tb___024root*>(voidSelf);
    Vasync_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vasync_reset_tb___024root__trace_decl_types(tracep);
    Vasync_reset_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vasync_reset_tb___024root__trace_register(Vasync_reset_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vasync_reset_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vasync_reset_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 4);
    Vasync_reset_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
