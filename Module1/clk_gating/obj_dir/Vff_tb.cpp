// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vff_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vff_tb::Vff_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vff_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vff_tb::Vff_tb(const char* _vcname__)
    : Vff_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vff_tb::~Vff_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vff_tb___024root___eval_debug_assertions(Vff_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vff_tb___024root___eval_static(Vff_tb___024root* vlSelf);
void Vff_tb___024root___eval_initial(Vff_tb___024root* vlSelf);
VL_ATTR_COLD bool Vff_tb___024root___eval_stl(Vff_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vff_tb___024root___eval_sample(Vff_tb___024root* vlSelf);
bool Vff_tb___024root___eval_ico(Vff_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vff_tb___024root___eval_act(Vff_tb___024root* vlSelf);
bool Vff_tb___024root___eval_inact(Vff_tb___024root* vlSelf);
bool Vff_tb___024root___eval_nba(Vff_tb___024root* vlSelf);
bool Vff_tb___024root___eval_obs(Vff_tb___024root* vlSelf);
bool Vff_tb___024root___eval_react(Vff_tb___024root* vlSelf);
void Vff_tb___024root___eval_postponed(Vff_tb___024root* vlSelf);
VL_ATTR_COLD void Vff_tb___024root___eval_final(Vff_tb___024root* vlSelf);
VL_ATTR_COLD void Vff_tb___024root___eval_dump_triggers__stl(Vff_tb___024root* vlSelf);
VL_ATTR_COLD void Vff_tb___024root___eval_dump_triggers__ico(Vff_tb___024root* vlSelf);
VL_ATTR_COLD void Vff_tb___024root___eval_dump_triggers__act(Vff_tb___024root* vlSelf);
VL_ATTR_COLD void Vff_tb___024root___eval_dump_triggers__nba(Vff_tb___024root* vlSelf);
VL_ATTR_COLD void Vff_tb___024root___eval_dump_triggers__obs(Vff_tb___024root* vlSelf);
VL_ATTR_COLD void Vff_tb___024root___eval_dump_triggers__react(Vff_tb___024root* vlSelf);

void Vff_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vff_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vff_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vff_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vff_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vff_tb::evalStatic() {
    Vff_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vff_tb::evalInitial() {
    Vff_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vff_tb::evalStl(bool firstIteration) {
    return Vff_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vff_tb::evalSample() {
    Vff_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vff_tb::evalIco(bool firstIteration) {
    return Vff_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vff_tb::evalAct() {
    return Vff_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vff_tb::evalInact() {
    return Vff_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vff_tb::evalNba() {
    return Vff_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vff_tb::evalObs() {
    return Vff_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vff_tb::evalReact() {
    return Vff_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vff_tb::evalPostponed() {
    Vff_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vff_tb::evalFinal() {
    Vff_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vff_tb::dumpTriggersStl() {
    Vff_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vff_tb::dumpTriggersIco() {
    Vff_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vff_tb::dumpTriggersAct() {
    Vff_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vff_tb::dumpTriggersNba() {
    Vff_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vff_tb::dumpTriggersObs() {
    Vff_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vff_tb::dumpTriggersReact() {
    Vff_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vff_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vff_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vff_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vff_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vff_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vff_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vff_tb::hierName() const { return vlSymsp->name(); }
const char* Vff_tb::modelName() const { return "Vff_tb"; }
unsigned Vff_tb::threads() const { return 1; }
void Vff_tb::prepareClone() const { contextp()->prepareClone(); }
void Vff_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vff_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vff_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vff_tb___024root__trace_init_top(Vff_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vff_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vff_tb___024root*>(voidSelf);
    Vff_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vff_tb___024root__trace_decl_types(tracep);
    Vff_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vff_tb___024root__trace_register(Vff_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vff_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vff_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 7);
    Vff_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
