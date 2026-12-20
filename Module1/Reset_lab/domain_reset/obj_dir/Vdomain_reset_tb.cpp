// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vdomain_reset_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vdomain_reset_tb::Vdomain_reset_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vdomain_reset_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vdomain_reset_tb::Vdomain_reset_tb(const char* _vcname__)
    : Vdomain_reset_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vdomain_reset_tb::~Vdomain_reset_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vdomain_reset_tb___024root___eval_debug_assertions(Vdomain_reset_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vdomain_reset_tb___024root___eval_static(Vdomain_reset_tb___024root* vlSelf);
void Vdomain_reset_tb___024root___eval_initial(Vdomain_reset_tb___024root* vlSelf);
VL_ATTR_COLD bool Vdomain_reset_tb___024root___eval_stl(Vdomain_reset_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vdomain_reset_tb___024root___eval_sample(Vdomain_reset_tb___024root* vlSelf);
bool Vdomain_reset_tb___024root___eval_ico(Vdomain_reset_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vdomain_reset_tb___024root___eval_act(Vdomain_reset_tb___024root* vlSelf);
bool Vdomain_reset_tb___024root___eval_inact(Vdomain_reset_tb___024root* vlSelf);
bool Vdomain_reset_tb___024root___eval_nba(Vdomain_reset_tb___024root* vlSelf);
bool Vdomain_reset_tb___024root___eval_obs(Vdomain_reset_tb___024root* vlSelf);
bool Vdomain_reset_tb___024root___eval_react(Vdomain_reset_tb___024root* vlSelf);
void Vdomain_reset_tb___024root___eval_postponed(Vdomain_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vdomain_reset_tb___024root___eval_final(Vdomain_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vdomain_reset_tb___024root___eval_dump_triggers__stl(Vdomain_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vdomain_reset_tb___024root___eval_dump_triggers__ico(Vdomain_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vdomain_reset_tb___024root___eval_dump_triggers__act(Vdomain_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vdomain_reset_tb___024root___eval_dump_triggers__nba(Vdomain_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vdomain_reset_tb___024root___eval_dump_triggers__obs(Vdomain_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vdomain_reset_tb___024root___eval_dump_triggers__react(Vdomain_reset_tb___024root* vlSelf);

void Vdomain_reset_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vdomain_reset_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vdomain_reset_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vdomain_reset_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vdomain_reset_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vdomain_reset_tb::evalStatic() {
    Vdomain_reset_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vdomain_reset_tb::evalInitial() {
    Vdomain_reset_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vdomain_reset_tb::evalStl(bool firstIteration) {
    return Vdomain_reset_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vdomain_reset_tb::evalSample() {
    Vdomain_reset_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vdomain_reset_tb::evalIco(bool firstIteration) {
    return Vdomain_reset_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vdomain_reset_tb::evalAct() {
    return Vdomain_reset_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vdomain_reset_tb::evalInact() {
    return Vdomain_reset_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vdomain_reset_tb::evalNba() {
    return Vdomain_reset_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vdomain_reset_tb::evalObs() {
    return Vdomain_reset_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vdomain_reset_tb::evalReact() {
    return Vdomain_reset_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vdomain_reset_tb::evalPostponed() {
    Vdomain_reset_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vdomain_reset_tb::evalFinal() {
    Vdomain_reset_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vdomain_reset_tb::dumpTriggersStl() {
    Vdomain_reset_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vdomain_reset_tb::dumpTriggersIco() {
    Vdomain_reset_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vdomain_reset_tb::dumpTriggersAct() {
    Vdomain_reset_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vdomain_reset_tb::dumpTriggersNba() {
    Vdomain_reset_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vdomain_reset_tb::dumpTriggersObs() {
    Vdomain_reset_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vdomain_reset_tb::dumpTriggersReact() {
    Vdomain_reset_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vdomain_reset_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vdomain_reset_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vdomain_reset_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vdomain_reset_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vdomain_reset_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vdomain_reset_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vdomain_reset_tb::hierName() const { return vlSymsp->name(); }
const char* Vdomain_reset_tb::modelName() const { return "Vdomain_reset_tb"; }
unsigned Vdomain_reset_tb::threads() const { return 1; }
void Vdomain_reset_tb::prepareClone() const { contextp()->prepareClone(); }
void Vdomain_reset_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vdomain_reset_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vdomain_reset_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vdomain_reset_tb___024root__trace_init_top(Vdomain_reset_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vdomain_reset_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdomain_reset_tb___024root*>(voidSelf);
    Vdomain_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vdomain_reset_tb___024root__trace_decl_types(tracep);
    Vdomain_reset_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vdomain_reset_tb___024root__trace_register(Vdomain_reset_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vdomain_reset_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vdomain_reset_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 7);
    Vdomain_reset_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
