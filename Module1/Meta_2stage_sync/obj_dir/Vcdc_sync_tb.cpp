// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vcdc_sync_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vcdc_sync_tb::Vcdc_sync_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vcdc_sync_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vcdc_sync_tb::Vcdc_sync_tb(const char* _vcname__)
    : Vcdc_sync_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vcdc_sync_tb::~Vcdc_sync_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vcdc_sync_tb___024root___eval_debug_assertions(Vcdc_sync_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vcdc_sync_tb___024root___eval_static(Vcdc_sync_tb___024root* vlSelf);
void Vcdc_sync_tb___024root___eval_initial(Vcdc_sync_tb___024root* vlSelf);
VL_ATTR_COLD bool Vcdc_sync_tb___024root___eval_stl(Vcdc_sync_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vcdc_sync_tb___024root___eval_sample(Vcdc_sync_tb___024root* vlSelf);
bool Vcdc_sync_tb___024root___eval_ico(Vcdc_sync_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vcdc_sync_tb___024root___eval_act(Vcdc_sync_tb___024root* vlSelf);
bool Vcdc_sync_tb___024root___eval_inact(Vcdc_sync_tb___024root* vlSelf);
bool Vcdc_sync_tb___024root___eval_nba(Vcdc_sync_tb___024root* vlSelf);
bool Vcdc_sync_tb___024root___eval_obs(Vcdc_sync_tb___024root* vlSelf);
bool Vcdc_sync_tb___024root___eval_react(Vcdc_sync_tb___024root* vlSelf);
void Vcdc_sync_tb___024root___eval_postponed(Vcdc_sync_tb___024root* vlSelf);
VL_ATTR_COLD void Vcdc_sync_tb___024root___eval_final(Vcdc_sync_tb___024root* vlSelf);
VL_ATTR_COLD void Vcdc_sync_tb___024root___eval_dump_triggers__stl(Vcdc_sync_tb___024root* vlSelf);
VL_ATTR_COLD void Vcdc_sync_tb___024root___eval_dump_triggers__ico(Vcdc_sync_tb___024root* vlSelf);
VL_ATTR_COLD void Vcdc_sync_tb___024root___eval_dump_triggers__act(Vcdc_sync_tb___024root* vlSelf);
VL_ATTR_COLD void Vcdc_sync_tb___024root___eval_dump_triggers__nba(Vcdc_sync_tb___024root* vlSelf);
VL_ATTR_COLD void Vcdc_sync_tb___024root___eval_dump_triggers__obs(Vcdc_sync_tb___024root* vlSelf);
VL_ATTR_COLD void Vcdc_sync_tb___024root___eval_dump_triggers__react(Vcdc_sync_tb___024root* vlSelf);

void Vcdc_sync_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vcdc_sync_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vcdc_sync_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vcdc_sync_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vcdc_sync_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vcdc_sync_tb::evalStatic() {
    Vcdc_sync_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vcdc_sync_tb::evalInitial() {
    Vcdc_sync_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vcdc_sync_tb::evalStl(bool firstIteration) {
    return Vcdc_sync_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vcdc_sync_tb::evalSample() {
    Vcdc_sync_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vcdc_sync_tb::evalIco(bool firstIteration) {
    return Vcdc_sync_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vcdc_sync_tb::evalAct() {
    return Vcdc_sync_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vcdc_sync_tb::evalInact() {
    return Vcdc_sync_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vcdc_sync_tb::evalNba() {
    return Vcdc_sync_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vcdc_sync_tb::evalObs() {
    return Vcdc_sync_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vcdc_sync_tb::evalReact() {
    return Vcdc_sync_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vcdc_sync_tb::evalPostponed() {
    Vcdc_sync_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vcdc_sync_tb::evalFinal() {
    Vcdc_sync_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vcdc_sync_tb::dumpTriggersStl() {
    Vcdc_sync_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vcdc_sync_tb::dumpTriggersIco() {
    Vcdc_sync_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vcdc_sync_tb::dumpTriggersAct() {
    Vcdc_sync_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vcdc_sync_tb::dumpTriggersNba() {
    Vcdc_sync_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vcdc_sync_tb::dumpTriggersObs() {
    Vcdc_sync_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vcdc_sync_tb::dumpTriggersReact() {
    Vcdc_sync_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vcdc_sync_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vcdc_sync_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vcdc_sync_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vcdc_sync_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vcdc_sync_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vcdc_sync_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vcdc_sync_tb::hierName() const { return vlSymsp->name(); }
const char* Vcdc_sync_tb::modelName() const { return "Vcdc_sync_tb"; }
unsigned Vcdc_sync_tb::threads() const { return 1; }
void Vcdc_sync_tb::prepareClone() const { contextp()->prepareClone(); }
void Vcdc_sync_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vcdc_sync_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vcdc_sync_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vcdc_sync_tb___024root__trace_init_top(Vcdc_sync_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vcdc_sync_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcdc_sync_tb___024root*>(voidSelf);
    Vcdc_sync_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vcdc_sync_tb___024root__trace_decl_types(tracep);
    Vcdc_sync_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vcdc_sync_tb___024root__trace_register(Vcdc_sync_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vcdc_sync_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vcdc_sync_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 4);
    Vcdc_sync_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
