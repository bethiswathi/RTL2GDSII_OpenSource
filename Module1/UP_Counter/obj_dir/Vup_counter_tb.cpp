// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vup_counter_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vup_counter_tb::Vup_counter_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vup_counter_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , __PVT____024unit{vlSymsp->TOP.__PVT____024unit}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vup_counter_tb::Vup_counter_tb(const char* _vcname__)
    : Vup_counter_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vup_counter_tb::~Vup_counter_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vup_counter_tb___024root___eval_debug_assertions(Vup_counter_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vup_counter_tb___024root___eval_static(Vup_counter_tb___024root* vlSelf);
void Vup_counter_tb___024root___eval_initial(Vup_counter_tb___024root* vlSelf);
VL_ATTR_COLD bool Vup_counter_tb___024root___eval_stl(Vup_counter_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vup_counter_tb___024root___eval_sample(Vup_counter_tb___024root* vlSelf);
bool Vup_counter_tb___024root___eval_ico(Vup_counter_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vup_counter_tb___024root___eval_act(Vup_counter_tb___024root* vlSelf);
bool Vup_counter_tb___024root___eval_inact(Vup_counter_tb___024root* vlSelf);
bool Vup_counter_tb___024root___eval_nba(Vup_counter_tb___024root* vlSelf);
bool Vup_counter_tb___024root___eval_obs(Vup_counter_tb___024root* vlSelf);
bool Vup_counter_tb___024root___eval_react(Vup_counter_tb___024root* vlSelf);
void Vup_counter_tb___024root___eval_postponed(Vup_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vup_counter_tb___024root___eval_final(Vup_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vup_counter_tb___024root___eval_dump_triggers__stl(Vup_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vup_counter_tb___024root___eval_dump_triggers__ico(Vup_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vup_counter_tb___024root___eval_dump_triggers__act(Vup_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vup_counter_tb___024root___eval_dump_triggers__nba(Vup_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vup_counter_tb___024root___eval_dump_triggers__obs(Vup_counter_tb___024root* vlSelf);
VL_ATTR_COLD void Vup_counter_tb___024root___eval_dump_triggers__react(Vup_counter_tb___024root* vlSelf);

void Vup_counter_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vup_counter_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vup_counter_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vup_counter_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vup_counter_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vup_counter_tb::evalStatic() {
    Vup_counter_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vup_counter_tb::evalInitial() {
    Vup_counter_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vup_counter_tb::evalStl(bool firstIteration) {
    return Vup_counter_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vup_counter_tb::evalSample() {
    Vup_counter_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vup_counter_tb::evalIco(bool firstIteration) {
    return Vup_counter_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vup_counter_tb::evalAct() {
    return Vup_counter_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vup_counter_tb::evalInact() {
    return Vup_counter_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vup_counter_tb::evalNba() {
    return Vup_counter_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vup_counter_tb::evalObs() {
    return Vup_counter_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vup_counter_tb::evalReact() {
    return Vup_counter_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vup_counter_tb::evalPostponed() {
    Vup_counter_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vup_counter_tb::evalFinal() {
    Vup_counter_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vup_counter_tb::dumpTriggersStl() {
    Vup_counter_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vup_counter_tb::dumpTriggersIco() {
    Vup_counter_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vup_counter_tb::dumpTriggersAct() {
    Vup_counter_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vup_counter_tb::dumpTriggersNba() {
    Vup_counter_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vup_counter_tb::dumpTriggersObs() {
    Vup_counter_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vup_counter_tb::dumpTriggersReact() {
    Vup_counter_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vup_counter_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vup_counter_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vup_counter_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vup_counter_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vup_counter_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vup_counter_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vup_counter_tb::hierName() const { return vlSymsp->name(); }
const char* Vup_counter_tb::modelName() const { return "Vup_counter_tb"; }
unsigned Vup_counter_tb::threads() const { return 1; }
void Vup_counter_tb::prepareClone() const { contextp()->prepareClone(); }
void Vup_counter_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vup_counter_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vup_counter_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vup_counter_tb___024root__trace_init_top(Vup_counter_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vup_counter_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vup_counter_tb___024root*>(voidSelf);
    Vup_counter_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vup_counter_tb___024root__trace_decl_types(tracep);
    Vup_counter_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vup_counter_tb___024root__trace_register(Vup_counter_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vup_counter_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vup_counter_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 3);
    Vup_counter_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
