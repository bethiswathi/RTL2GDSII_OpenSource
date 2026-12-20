// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vjk_ff_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vjk_ff_tb::Vjk_ff_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vjk_ff_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , __PVT____024unit{vlSymsp->TOP.__PVT____024unit}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vjk_ff_tb::Vjk_ff_tb(const char* _vcname__)
    : Vjk_ff_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vjk_ff_tb::~Vjk_ff_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vjk_ff_tb___024root___eval_debug_assertions(Vjk_ff_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vjk_ff_tb___024root___eval_static(Vjk_ff_tb___024root* vlSelf);
void Vjk_ff_tb___024root___eval_initial(Vjk_ff_tb___024root* vlSelf);
VL_ATTR_COLD bool Vjk_ff_tb___024root___eval_stl(Vjk_ff_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vjk_ff_tb___024root___eval_sample(Vjk_ff_tb___024root* vlSelf);
bool Vjk_ff_tb___024root___eval_ico(Vjk_ff_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vjk_ff_tb___024root___eval_act(Vjk_ff_tb___024root* vlSelf);
bool Vjk_ff_tb___024root___eval_inact(Vjk_ff_tb___024root* vlSelf);
bool Vjk_ff_tb___024root___eval_nba(Vjk_ff_tb___024root* vlSelf);
bool Vjk_ff_tb___024root___eval_obs(Vjk_ff_tb___024root* vlSelf);
bool Vjk_ff_tb___024root___eval_react(Vjk_ff_tb___024root* vlSelf);
void Vjk_ff_tb___024root___eval_postponed(Vjk_ff_tb___024root* vlSelf);
VL_ATTR_COLD void Vjk_ff_tb___024root___eval_final(Vjk_ff_tb___024root* vlSelf);
VL_ATTR_COLD void Vjk_ff_tb___024root___eval_dump_triggers__stl(Vjk_ff_tb___024root* vlSelf);
VL_ATTR_COLD void Vjk_ff_tb___024root___eval_dump_triggers__ico(Vjk_ff_tb___024root* vlSelf);
VL_ATTR_COLD void Vjk_ff_tb___024root___eval_dump_triggers__act(Vjk_ff_tb___024root* vlSelf);
VL_ATTR_COLD void Vjk_ff_tb___024root___eval_dump_triggers__nba(Vjk_ff_tb___024root* vlSelf);
VL_ATTR_COLD void Vjk_ff_tb___024root___eval_dump_triggers__obs(Vjk_ff_tb___024root* vlSelf);
VL_ATTR_COLD void Vjk_ff_tb___024root___eval_dump_triggers__react(Vjk_ff_tb___024root* vlSelf);

void Vjk_ff_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vjk_ff_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vjk_ff_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vjk_ff_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vjk_ff_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vjk_ff_tb::evalStatic() {
    Vjk_ff_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vjk_ff_tb::evalInitial() {
    Vjk_ff_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vjk_ff_tb::evalStl(bool firstIteration) {
    return Vjk_ff_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vjk_ff_tb::evalSample() {
    Vjk_ff_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vjk_ff_tb::evalIco(bool firstIteration) {
    return Vjk_ff_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vjk_ff_tb::evalAct() {
    return Vjk_ff_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vjk_ff_tb::evalInact() {
    return Vjk_ff_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vjk_ff_tb::evalNba() {
    return Vjk_ff_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vjk_ff_tb::evalObs() {
    return Vjk_ff_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vjk_ff_tb::evalReact() {
    return Vjk_ff_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vjk_ff_tb::evalPostponed() {
    Vjk_ff_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vjk_ff_tb::evalFinal() {
    Vjk_ff_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vjk_ff_tb::dumpTriggersStl() {
    Vjk_ff_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vjk_ff_tb::dumpTriggersIco() {
    Vjk_ff_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vjk_ff_tb::dumpTriggersAct() {
    Vjk_ff_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vjk_ff_tb::dumpTriggersNba() {
    Vjk_ff_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vjk_ff_tb::dumpTriggersObs() {
    Vjk_ff_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vjk_ff_tb::dumpTriggersReact() {
    Vjk_ff_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vjk_ff_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vjk_ff_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vjk_ff_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vjk_ff_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vjk_ff_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vjk_ff_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vjk_ff_tb::hierName() const { return vlSymsp->name(); }
const char* Vjk_ff_tb::modelName() const { return "Vjk_ff_tb"; }
unsigned Vjk_ff_tb::threads() const { return 1; }
void Vjk_ff_tb::prepareClone() const { contextp()->prepareClone(); }
void Vjk_ff_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vjk_ff_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vjk_ff_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vjk_ff_tb___024root__trace_init_top(Vjk_ff_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vjk_ff_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vjk_ff_tb___024root*>(voidSelf);
    Vjk_ff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vjk_ff_tb___024root__trace_decl_types(tracep);
    Vjk_ff_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vjk_ff_tb___024root__trace_register(Vjk_ff_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vjk_ff_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vjk_ff_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 6);
    Vjk_ff_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
