// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vsync_reset_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vsync_reset_tb::Vsync_reset_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vsync_reset_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vsync_reset_tb::Vsync_reset_tb(const char* _vcname__)
    : Vsync_reset_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vsync_reset_tb::~Vsync_reset_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vsync_reset_tb___024root___eval_debug_assertions(Vsync_reset_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vsync_reset_tb___024root___eval_static(Vsync_reset_tb___024root* vlSelf);
void Vsync_reset_tb___024root___eval_initial(Vsync_reset_tb___024root* vlSelf);
VL_ATTR_COLD bool Vsync_reset_tb___024root___eval_stl(Vsync_reset_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vsync_reset_tb___024root___eval_sample(Vsync_reset_tb___024root* vlSelf);
bool Vsync_reset_tb___024root___eval_ico(Vsync_reset_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vsync_reset_tb___024root___eval_act(Vsync_reset_tb___024root* vlSelf);
bool Vsync_reset_tb___024root___eval_inact(Vsync_reset_tb___024root* vlSelf);
bool Vsync_reset_tb___024root___eval_nba(Vsync_reset_tb___024root* vlSelf);
bool Vsync_reset_tb___024root___eval_obs(Vsync_reset_tb___024root* vlSelf);
bool Vsync_reset_tb___024root___eval_react(Vsync_reset_tb___024root* vlSelf);
void Vsync_reset_tb___024root___eval_postponed(Vsync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_reset_tb___024root___eval_final(Vsync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_reset_tb___024root___eval_dump_triggers__stl(Vsync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_reset_tb___024root___eval_dump_triggers__ico(Vsync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_reset_tb___024root___eval_dump_triggers__act(Vsync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_reset_tb___024root___eval_dump_triggers__nba(Vsync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_reset_tb___024root___eval_dump_triggers__obs(Vsync_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vsync_reset_tb___024root___eval_dump_triggers__react(Vsync_reset_tb___024root* vlSelf);

void Vsync_reset_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vsync_reset_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vsync_reset_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vsync_reset_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vsync_reset_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vsync_reset_tb::evalStatic() {
    Vsync_reset_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vsync_reset_tb::evalInitial() {
    Vsync_reset_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vsync_reset_tb::evalStl(bool firstIteration) {
    return Vsync_reset_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vsync_reset_tb::evalSample() {
    Vsync_reset_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vsync_reset_tb::evalIco(bool firstIteration) {
    return Vsync_reset_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vsync_reset_tb::evalAct() {
    return Vsync_reset_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vsync_reset_tb::evalInact() {
    return Vsync_reset_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vsync_reset_tb::evalNba() {
    return Vsync_reset_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vsync_reset_tb::evalObs() {
    return Vsync_reset_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vsync_reset_tb::evalReact() {
    return Vsync_reset_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vsync_reset_tb::evalPostponed() {
    Vsync_reset_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vsync_reset_tb::evalFinal() {
    Vsync_reset_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsync_reset_tb::dumpTriggersStl() {
    Vsync_reset_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsync_reset_tb::dumpTriggersIco() {
    Vsync_reset_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsync_reset_tb::dumpTriggersAct() {
    Vsync_reset_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsync_reset_tb::dumpTriggersNba() {
    Vsync_reset_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsync_reset_tb::dumpTriggersObs() {
    Vsync_reset_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vsync_reset_tb::dumpTriggersReact() {
    Vsync_reset_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vsync_reset_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vsync_reset_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vsync_reset_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vsync_reset_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vsync_reset_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vsync_reset_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vsync_reset_tb::hierName() const { return vlSymsp->name(); }
const char* Vsync_reset_tb::modelName() const { return "Vsync_reset_tb"; }
unsigned Vsync_reset_tb::threads() const { return 1; }
void Vsync_reset_tb::prepareClone() const { contextp()->prepareClone(); }
void Vsync_reset_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vsync_reset_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vsync_reset_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vsync_reset_tb___024root__trace_init_top(Vsync_reset_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vsync_reset_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsync_reset_tb___024root*>(voidSelf);
    Vsync_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vsync_reset_tb___024root__trace_decl_types(tracep);
    Vsync_reset_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vsync_reset_tb___024root__trace_register(Vsync_reset_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vsync_reset_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vsync_reset_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 4);
    Vsync_reset_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
