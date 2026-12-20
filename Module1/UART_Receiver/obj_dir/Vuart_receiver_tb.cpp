// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vuart_receiver_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vuart_receiver_tb::Vuart_receiver_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vuart_receiver_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vuart_receiver_tb::Vuart_receiver_tb(const char* _vcname__)
    : Vuart_receiver_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vuart_receiver_tb::~Vuart_receiver_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vuart_receiver_tb___024root___eval_debug_assertions(Vuart_receiver_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vuart_receiver_tb___024root___eval_static(Vuart_receiver_tb___024root* vlSelf);
void Vuart_receiver_tb___024root___eval_initial(Vuart_receiver_tb___024root* vlSelf);
VL_ATTR_COLD bool Vuart_receiver_tb___024root___eval_stl(Vuart_receiver_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vuart_receiver_tb___024root___eval_sample(Vuart_receiver_tb___024root* vlSelf);
bool Vuart_receiver_tb___024root___eval_ico(Vuart_receiver_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vuart_receiver_tb___024root___eval_act(Vuart_receiver_tb___024root* vlSelf);
bool Vuart_receiver_tb___024root___eval_inact(Vuart_receiver_tb___024root* vlSelf);
bool Vuart_receiver_tb___024root___eval_nba(Vuart_receiver_tb___024root* vlSelf);
bool Vuart_receiver_tb___024root___eval_obs(Vuart_receiver_tb___024root* vlSelf);
bool Vuart_receiver_tb___024root___eval_react(Vuart_receiver_tb___024root* vlSelf);
void Vuart_receiver_tb___024root___eval_postponed(Vuart_receiver_tb___024root* vlSelf);
VL_ATTR_COLD void Vuart_receiver_tb___024root___eval_final(Vuart_receiver_tb___024root* vlSelf);
VL_ATTR_COLD void Vuart_receiver_tb___024root___eval_dump_triggers__stl(Vuart_receiver_tb___024root* vlSelf);
VL_ATTR_COLD void Vuart_receiver_tb___024root___eval_dump_triggers__ico(Vuart_receiver_tb___024root* vlSelf);
VL_ATTR_COLD void Vuart_receiver_tb___024root___eval_dump_triggers__act(Vuart_receiver_tb___024root* vlSelf);
VL_ATTR_COLD void Vuart_receiver_tb___024root___eval_dump_triggers__nba(Vuart_receiver_tb___024root* vlSelf);
VL_ATTR_COLD void Vuart_receiver_tb___024root___eval_dump_triggers__obs(Vuart_receiver_tb___024root* vlSelf);
VL_ATTR_COLD void Vuart_receiver_tb___024root___eval_dump_triggers__react(Vuart_receiver_tb___024root* vlSelf);

void Vuart_receiver_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vuart_receiver_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vuart_receiver_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vuart_receiver_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vuart_receiver_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vuart_receiver_tb::evalStatic() {
    Vuart_receiver_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vuart_receiver_tb::evalInitial() {
    Vuart_receiver_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vuart_receiver_tb::evalStl(bool firstIteration) {
    return Vuart_receiver_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vuart_receiver_tb::evalSample() {
    Vuart_receiver_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vuart_receiver_tb::evalIco(bool firstIteration) {
    return Vuart_receiver_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vuart_receiver_tb::evalAct() {
    return Vuart_receiver_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vuart_receiver_tb::evalInact() {
    return Vuart_receiver_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vuart_receiver_tb::evalNba() {
    return Vuart_receiver_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vuart_receiver_tb::evalObs() {
    return Vuart_receiver_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vuart_receiver_tb::evalReact() {
    return Vuart_receiver_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vuart_receiver_tb::evalPostponed() {
    Vuart_receiver_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vuart_receiver_tb::evalFinal() {
    Vuart_receiver_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vuart_receiver_tb::dumpTriggersStl() {
    Vuart_receiver_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vuart_receiver_tb::dumpTriggersIco() {
    Vuart_receiver_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vuart_receiver_tb::dumpTriggersAct() {
    Vuart_receiver_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vuart_receiver_tb::dumpTriggersNba() {
    Vuart_receiver_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vuart_receiver_tb::dumpTriggersObs() {
    Vuart_receiver_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vuart_receiver_tb::dumpTriggersReact() {
    Vuart_receiver_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vuart_receiver_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vuart_receiver_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vuart_receiver_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vuart_receiver_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vuart_receiver_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vuart_receiver_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vuart_receiver_tb::hierName() const { return vlSymsp->name(); }
const char* Vuart_receiver_tb::modelName() const { return "Vuart_receiver_tb"; }
unsigned Vuart_receiver_tb::threads() const { return 1; }
void Vuart_receiver_tb::prepareClone() const { contextp()->prepareClone(); }
void Vuart_receiver_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vuart_receiver_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vuart_receiver_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vuart_receiver_tb___024root__trace_init_top(Vuart_receiver_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vuart_receiver_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vuart_receiver_tb___024root*>(voidSelf);
    Vuart_receiver_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vuart_receiver_tb___024root__trace_decl_types(tracep);
    Vuart_receiver_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vuart_receiver_tb___024root__trace_register(Vuart_receiver_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vuart_receiver_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vuart_receiver_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 22);
    Vuart_receiver_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
