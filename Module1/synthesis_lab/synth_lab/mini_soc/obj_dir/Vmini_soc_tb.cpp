// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vmini_soc_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vmini_soc_tb::Vmini_soc_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vmini_soc_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vmini_soc_tb::Vmini_soc_tb(const char* _vcname__)
    : Vmini_soc_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vmini_soc_tb::~Vmini_soc_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vmini_soc_tb___024root___eval_debug_assertions(Vmini_soc_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vmini_soc_tb___024root___eval_static(Vmini_soc_tb___024root* vlSelf);
void Vmini_soc_tb___024root___eval_initial(Vmini_soc_tb___024root* vlSelf);
VL_ATTR_COLD bool Vmini_soc_tb___024root___eval_stl(Vmini_soc_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vmini_soc_tb___024root___eval_sample(Vmini_soc_tb___024root* vlSelf);
bool Vmini_soc_tb___024root___eval_ico(Vmini_soc_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vmini_soc_tb___024root___eval_act(Vmini_soc_tb___024root* vlSelf);
bool Vmini_soc_tb___024root___eval_inact(Vmini_soc_tb___024root* vlSelf);
bool Vmini_soc_tb___024root___eval_nba(Vmini_soc_tb___024root* vlSelf);
bool Vmini_soc_tb___024root___eval_obs(Vmini_soc_tb___024root* vlSelf);
bool Vmini_soc_tb___024root___eval_react(Vmini_soc_tb___024root* vlSelf);
void Vmini_soc_tb___024root___eval_postponed(Vmini_soc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmini_soc_tb___024root___eval_final(Vmini_soc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmini_soc_tb___024root___eval_dump_triggers__stl(Vmini_soc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmini_soc_tb___024root___eval_dump_triggers__ico(Vmini_soc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmini_soc_tb___024root___eval_dump_triggers__act(Vmini_soc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmini_soc_tb___024root___eval_dump_triggers__nba(Vmini_soc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmini_soc_tb___024root___eval_dump_triggers__obs(Vmini_soc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmini_soc_tb___024root___eval_dump_triggers__react(Vmini_soc_tb___024root* vlSelf);

void Vmini_soc_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vmini_soc_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vmini_soc_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vmini_soc_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vmini_soc_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vmini_soc_tb::evalStatic() {
    Vmini_soc_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vmini_soc_tb::evalInitial() {
    Vmini_soc_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vmini_soc_tb::evalStl(bool firstIteration) {
    return Vmini_soc_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vmini_soc_tb::evalSample() {
    Vmini_soc_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vmini_soc_tb::evalIco(bool firstIteration) {
    return Vmini_soc_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vmini_soc_tb::evalAct() {
    return Vmini_soc_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vmini_soc_tb::evalInact() {
    return Vmini_soc_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vmini_soc_tb::evalNba() {
    return Vmini_soc_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vmini_soc_tb::evalObs() {
    return Vmini_soc_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vmini_soc_tb::evalReact() {
    return Vmini_soc_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vmini_soc_tb::evalPostponed() {
    Vmini_soc_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vmini_soc_tb::evalFinal() {
    Vmini_soc_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmini_soc_tb::dumpTriggersStl() {
    Vmini_soc_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmini_soc_tb::dumpTriggersIco() {
    Vmini_soc_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmini_soc_tb::dumpTriggersAct() {
    Vmini_soc_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmini_soc_tb::dumpTriggersNba() {
    Vmini_soc_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmini_soc_tb::dumpTriggersObs() {
    Vmini_soc_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmini_soc_tb::dumpTriggersReact() {
    Vmini_soc_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vmini_soc_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vmini_soc_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vmini_soc_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vmini_soc_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vmini_soc_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vmini_soc_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vmini_soc_tb::hierName() const { return vlSymsp->name(); }
const char* Vmini_soc_tb::modelName() const { return "Vmini_soc_tb"; }
unsigned Vmini_soc_tb::threads() const { return 1; }
void Vmini_soc_tb::prepareClone() const { contextp()->prepareClone(); }
void Vmini_soc_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vmini_soc_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vmini_soc_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vmini_soc_tb___024root__trace_init_top(Vmini_soc_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vmini_soc_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmini_soc_tb___024root*>(voidSelf);
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vmini_soc_tb___024root__trace_decl_types(tracep);
    Vmini_soc_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vmini_soc_tb___024root__trace_register(Vmini_soc_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vmini_soc_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vmini_soc_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 9);
    Vmini_soc_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
