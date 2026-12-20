// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vglobal_reset_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vglobal_reset_tb::Vglobal_reset_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vglobal_reset_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vglobal_reset_tb::Vglobal_reset_tb(const char* _vcname__)
    : Vglobal_reset_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vglobal_reset_tb::~Vglobal_reset_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vglobal_reset_tb___024root___eval_debug_assertions(Vglobal_reset_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vglobal_reset_tb___024root___eval_static(Vglobal_reset_tb___024root* vlSelf);
void Vglobal_reset_tb___024root___eval_initial(Vglobal_reset_tb___024root* vlSelf);
VL_ATTR_COLD bool Vglobal_reset_tb___024root___eval_stl(Vglobal_reset_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vglobal_reset_tb___024root___eval_sample(Vglobal_reset_tb___024root* vlSelf);
bool Vglobal_reset_tb___024root___eval_ico(Vglobal_reset_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vglobal_reset_tb___024root___eval_act(Vglobal_reset_tb___024root* vlSelf);
bool Vglobal_reset_tb___024root___eval_inact(Vglobal_reset_tb___024root* vlSelf);
bool Vglobal_reset_tb___024root___eval_nba(Vglobal_reset_tb___024root* vlSelf);
bool Vglobal_reset_tb___024root___eval_obs(Vglobal_reset_tb___024root* vlSelf);
bool Vglobal_reset_tb___024root___eval_react(Vglobal_reset_tb___024root* vlSelf);
void Vglobal_reset_tb___024root___eval_postponed(Vglobal_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vglobal_reset_tb___024root___eval_final(Vglobal_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vglobal_reset_tb___024root___eval_dump_triggers__stl(Vglobal_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vglobal_reset_tb___024root___eval_dump_triggers__ico(Vglobal_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vglobal_reset_tb___024root___eval_dump_triggers__act(Vglobal_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vglobal_reset_tb___024root___eval_dump_triggers__nba(Vglobal_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vglobal_reset_tb___024root___eval_dump_triggers__obs(Vglobal_reset_tb___024root* vlSelf);
VL_ATTR_COLD void Vglobal_reset_tb___024root___eval_dump_triggers__react(Vglobal_reset_tb___024root* vlSelf);

void Vglobal_reset_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vglobal_reset_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vglobal_reset_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vglobal_reset_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vglobal_reset_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vglobal_reset_tb::evalStatic() {
    Vglobal_reset_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vglobal_reset_tb::evalInitial() {
    Vglobal_reset_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vglobal_reset_tb::evalStl(bool firstIteration) {
    return Vglobal_reset_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vglobal_reset_tb::evalSample() {
    Vglobal_reset_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vglobal_reset_tb::evalIco(bool firstIteration) {
    return Vglobal_reset_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vglobal_reset_tb::evalAct() {
    return Vglobal_reset_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vglobal_reset_tb::evalInact() {
    return Vglobal_reset_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vglobal_reset_tb::evalNba() {
    return Vglobal_reset_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vglobal_reset_tb::evalObs() {
    return Vglobal_reset_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vglobal_reset_tb::evalReact() {
    return Vglobal_reset_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vglobal_reset_tb::evalPostponed() {
    Vglobal_reset_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vglobal_reset_tb::evalFinal() {
    Vglobal_reset_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vglobal_reset_tb::dumpTriggersStl() {
    Vglobal_reset_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vglobal_reset_tb::dumpTriggersIco() {
    Vglobal_reset_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vglobal_reset_tb::dumpTriggersAct() {
    Vglobal_reset_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vglobal_reset_tb::dumpTriggersNba() {
    Vglobal_reset_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vglobal_reset_tb::dumpTriggersObs() {
    Vglobal_reset_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vglobal_reset_tb::dumpTriggersReact() {
    Vglobal_reset_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vglobal_reset_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vglobal_reset_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vglobal_reset_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vglobal_reset_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vglobal_reset_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vglobal_reset_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vglobal_reset_tb::hierName() const { return vlSymsp->name(); }
const char* Vglobal_reset_tb::modelName() const { return "Vglobal_reset_tb"; }
unsigned Vglobal_reset_tb::threads() const { return 1; }
void Vglobal_reset_tb::prepareClone() const { contextp()->prepareClone(); }
void Vglobal_reset_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vglobal_reset_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vglobal_reset_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vglobal_reset_tb___024root__trace_init_top(Vglobal_reset_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vglobal_reset_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vglobal_reset_tb___024root*>(voidSelf);
    Vglobal_reset_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vglobal_reset_tb___024root__trace_decl_types(tracep);
    Vglobal_reset_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vglobal_reset_tb___024root__trace_register(Vglobal_reset_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vglobal_reset_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vglobal_reset_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 5);
    Vglobal_reset_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
