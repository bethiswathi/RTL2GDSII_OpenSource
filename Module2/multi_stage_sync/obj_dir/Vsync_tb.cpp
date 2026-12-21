// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vsync_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vsync_tb::Vsync_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vsync_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vsync_tb::Vsync_tb(const char* _vcname__)
    : Vsync_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vsync_tb::~Vsync_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vsync_tb___024root___eval_debug_assertions(Vsync_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vsync_tb___024root___eval_static(Vsync_tb___024root* vlSelf);
void Vsync_tb___024root___eval_initial(Vsync_tb___024root* vlSelf);
VL_ATTR_COLD bool Vsync_tb___024root___eval_stl(Vsync_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vsync_tb___024root___eval_sample(Vsync_tb___024root* vlSelf);
bool Vsync_tb___024root___eval_ico(Vsync_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vsync_tb___024root___eval_act(Vsync_tb___024root* vlSelf);
bool Vsync_tb___024root___eval_inact(Vsync_tb___024root* vlSelf);
bool Vsync_tb___024root___eval_nba(Vsync_tb___024root* vlSelf);
bool Vsync_tb___024root___eval_obs(Vsync_tb___024root* vlSelf);
bool Vsync_tb___024root___eval_react(Vsync_tb___024root* vlSelf);
void Vsync_tb___024root___eval_postponed(Vsync_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_tb___024root___eval_final(Vsync_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_tb___024root___eval_dump_triggers__stl(Vsync_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_tb___024root___eval_dump_triggers__ico(Vsync_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_tb___024root___eval_dump_triggers__act(Vsync_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_tb___024root___eval_dump_triggers__nba(Vsync_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_tb___024root___eval_dump_triggers__obs(Vsync_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_tb___024root___eval_dump_triggers__react(Vsync_tb___024root* vlSelf);

void Vsync_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vsync_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vsync_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vsync_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vsync_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vsync_tb::evalStatic() {
    Vsync_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vsync_tb::evalInitial() {
    Vsync_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vsync_tb::evalStl(bool firstIteration) {
    return Vsync_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vsync_tb::evalSample() {
    Vsync_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vsync_tb::evalIco(bool firstIteration) {
    return Vsync_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vsync_tb::evalAct() {
    return Vsync_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vsync_tb::evalInact() {
    return Vsync_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vsync_tb::evalNba() {
    return Vsync_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vsync_tb::evalObs() {
    return Vsync_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vsync_tb::evalReact() {
    return Vsync_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vsync_tb::evalPostponed() {
    Vsync_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vsync_tb::evalFinal() {
    Vsync_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsync_tb::dumpTriggersStl() {
    Vsync_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsync_tb::dumpTriggersIco() {
    Vsync_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsync_tb::dumpTriggersAct() {
    Vsync_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsync_tb::dumpTriggersNba() {
    Vsync_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsync_tb::dumpTriggersObs() {
    Vsync_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsync_tb::dumpTriggersReact() {
    Vsync_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vsync_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vsync_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vsync_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vsync_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vsync_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vsync_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vsync_tb::hierName() const { return vlSymsp->name(); }
const char* Vsync_tb::modelName() const { return "Vsync_tb"; }
unsigned Vsync_tb::threads() const { return 1; }
void Vsync_tb::prepareClone() const { contextp()->prepareClone(); }
void Vsync_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vsync_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vsync_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vsync_tb___024root__trace_init_top(Vsync_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vsync_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsync_tb___024root*>(voidSelf);
    Vsync_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vsync_tb___024root__trace_decl_types(tracep);
    Vsync_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vsync_tb___024root__trace_register(Vsync_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vsync_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vsync_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 7);
    Vsync_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
