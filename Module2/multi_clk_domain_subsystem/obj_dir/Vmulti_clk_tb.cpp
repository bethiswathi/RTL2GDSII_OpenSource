// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vmulti_clk_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vmulti_clk_tb::Vmulti_clk_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vmulti_clk_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vmulti_clk_tb::Vmulti_clk_tb(const char* _vcname__)
    : Vmulti_clk_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vmulti_clk_tb::~Vmulti_clk_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vmulti_clk_tb___024root___eval_debug_assertions(Vmulti_clk_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vmulti_clk_tb___024root___eval_static(Vmulti_clk_tb___024root* vlSelf);
void Vmulti_clk_tb___024root___eval_initial(Vmulti_clk_tb___024root* vlSelf);
VL_ATTR_COLD bool Vmulti_clk_tb___024root___eval_stl(Vmulti_clk_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vmulti_clk_tb___024root___eval_sample(Vmulti_clk_tb___024root* vlSelf);
bool Vmulti_clk_tb___024root___eval_ico(Vmulti_clk_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vmulti_clk_tb___024root___eval_act(Vmulti_clk_tb___024root* vlSelf);
bool Vmulti_clk_tb___024root___eval_inact(Vmulti_clk_tb___024root* vlSelf);
bool Vmulti_clk_tb___024root___eval_nba(Vmulti_clk_tb___024root* vlSelf);
bool Vmulti_clk_tb___024root___eval_obs(Vmulti_clk_tb___024root* vlSelf);
bool Vmulti_clk_tb___024root___eval_react(Vmulti_clk_tb___024root* vlSelf);
void Vmulti_clk_tb___024root___eval_postponed(Vmulti_clk_tb___024root* vlSelf);
VL_ATTR_COLD void Vmulti_clk_tb___024root___eval_final(Vmulti_clk_tb___024root* vlSelf);
VL_ATTR_COLD void Vmulti_clk_tb___024root___eval_dump_triggers__stl(Vmulti_clk_tb___024root* vlSelf);
VL_ATTR_COLD void Vmulti_clk_tb___024root___eval_dump_triggers__ico(Vmulti_clk_tb___024root* vlSelf);
VL_ATTR_COLD void Vmulti_clk_tb___024root___eval_dump_triggers__act(Vmulti_clk_tb___024root* vlSelf);
VL_ATTR_COLD void Vmulti_clk_tb___024root___eval_dump_triggers__nba(Vmulti_clk_tb___024root* vlSelf);
VL_ATTR_COLD void Vmulti_clk_tb___024root___eval_dump_triggers__obs(Vmulti_clk_tb___024root* vlSelf);
VL_ATTR_COLD void Vmulti_clk_tb___024root___eval_dump_triggers__react(Vmulti_clk_tb___024root* vlSelf);

void Vmulti_clk_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vmulti_clk_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vmulti_clk_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vmulti_clk_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vmulti_clk_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vmulti_clk_tb::evalStatic() {
    Vmulti_clk_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vmulti_clk_tb::evalInitial() {
    Vmulti_clk_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vmulti_clk_tb::evalStl(bool firstIteration) {
    return Vmulti_clk_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vmulti_clk_tb::evalSample() {
    Vmulti_clk_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vmulti_clk_tb::evalIco(bool firstIteration) {
    return Vmulti_clk_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vmulti_clk_tb::evalAct() {
    return Vmulti_clk_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vmulti_clk_tb::evalInact() {
    return Vmulti_clk_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vmulti_clk_tb::evalNba() {
    return Vmulti_clk_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vmulti_clk_tb::evalObs() {
    return Vmulti_clk_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vmulti_clk_tb::evalReact() {
    return Vmulti_clk_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vmulti_clk_tb::evalPostponed() {
    Vmulti_clk_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vmulti_clk_tb::evalFinal() {
    Vmulti_clk_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmulti_clk_tb::dumpTriggersStl() {
    Vmulti_clk_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmulti_clk_tb::dumpTriggersIco() {
    Vmulti_clk_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmulti_clk_tb::dumpTriggersAct() {
    Vmulti_clk_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmulti_clk_tb::dumpTriggersNba() {
    Vmulti_clk_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmulti_clk_tb::dumpTriggersObs() {
    Vmulti_clk_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmulti_clk_tb::dumpTriggersReact() {
    Vmulti_clk_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vmulti_clk_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vmulti_clk_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vmulti_clk_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vmulti_clk_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vmulti_clk_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vmulti_clk_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vmulti_clk_tb::hierName() const { return vlSymsp->name(); }
const char* Vmulti_clk_tb::modelName() const { return "Vmulti_clk_tb"; }
unsigned Vmulti_clk_tb::threads() const { return 1; }
void Vmulti_clk_tb::prepareClone() const { contextp()->prepareClone(); }
void Vmulti_clk_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vmulti_clk_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vmulti_clk_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vmulti_clk_tb___024root__trace_init_top(Vmulti_clk_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vmulti_clk_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmulti_clk_tb___024root*>(voidSelf);
    Vmulti_clk_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vmulti_clk_tb___024root__trace_decl_types(tracep);
    Vmulti_clk_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vmulti_clk_tb___024root__trace_register(Vmulti_clk_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vmulti_clk_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vmulti_clk_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 23);
    Vmulti_clk_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
