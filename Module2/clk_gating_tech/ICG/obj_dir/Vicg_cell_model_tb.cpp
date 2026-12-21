// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vicg_cell_model_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vicg_cell_model_tb::Vicg_cell_model_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vicg_cell_model_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vicg_cell_model_tb::Vicg_cell_model_tb(const char* _vcname__)
    : Vicg_cell_model_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vicg_cell_model_tb::~Vicg_cell_model_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vicg_cell_model_tb___024root___eval_debug_assertions(Vicg_cell_model_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vicg_cell_model_tb___024root___eval_static(Vicg_cell_model_tb___024root* vlSelf);
void Vicg_cell_model_tb___024root___eval_initial(Vicg_cell_model_tb___024root* vlSelf);
VL_ATTR_COLD bool Vicg_cell_model_tb___024root___eval_stl(Vicg_cell_model_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vicg_cell_model_tb___024root___eval_sample(Vicg_cell_model_tb___024root* vlSelf);
bool Vicg_cell_model_tb___024root___eval_ico(Vicg_cell_model_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vicg_cell_model_tb___024root___eval_act(Vicg_cell_model_tb___024root* vlSelf);
bool Vicg_cell_model_tb___024root___eval_inact(Vicg_cell_model_tb___024root* vlSelf);
bool Vicg_cell_model_tb___024root___eval_nba(Vicg_cell_model_tb___024root* vlSelf);
bool Vicg_cell_model_tb___024root___eval_obs(Vicg_cell_model_tb___024root* vlSelf);
bool Vicg_cell_model_tb___024root___eval_react(Vicg_cell_model_tb___024root* vlSelf);
void Vicg_cell_model_tb___024root___eval_postponed(Vicg_cell_model_tb___024root* vlSelf);
VL_ATTR_COLD void Vicg_cell_model_tb___024root___eval_final(Vicg_cell_model_tb___024root* vlSelf);
VL_ATTR_COLD void Vicg_cell_model_tb___024root___eval_dump_triggers__stl(Vicg_cell_model_tb___024root* vlSelf);
VL_ATTR_COLD void Vicg_cell_model_tb___024root___eval_dump_triggers__ico(Vicg_cell_model_tb___024root* vlSelf);
VL_ATTR_COLD void Vicg_cell_model_tb___024root___eval_dump_triggers__act(Vicg_cell_model_tb___024root* vlSelf);
VL_ATTR_COLD void Vicg_cell_model_tb___024root___eval_dump_triggers__nba(Vicg_cell_model_tb___024root* vlSelf);
VL_ATTR_COLD void Vicg_cell_model_tb___024root___eval_dump_triggers__obs(Vicg_cell_model_tb___024root* vlSelf);
VL_ATTR_COLD void Vicg_cell_model_tb___024root___eval_dump_triggers__react(Vicg_cell_model_tb___024root* vlSelf);

void Vicg_cell_model_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vicg_cell_model_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vicg_cell_model_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vicg_cell_model_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vicg_cell_model_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vicg_cell_model_tb::evalStatic() {
    Vicg_cell_model_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vicg_cell_model_tb::evalInitial() {
    Vicg_cell_model_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vicg_cell_model_tb::evalStl(bool firstIteration) {
    return Vicg_cell_model_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vicg_cell_model_tb::evalSample() {
    Vicg_cell_model_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vicg_cell_model_tb::evalIco(bool firstIteration) {
    return Vicg_cell_model_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vicg_cell_model_tb::evalAct() {
    return Vicg_cell_model_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vicg_cell_model_tb::evalInact() {
    return Vicg_cell_model_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vicg_cell_model_tb::evalNba() {
    return Vicg_cell_model_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vicg_cell_model_tb::evalObs() {
    return Vicg_cell_model_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vicg_cell_model_tb::evalReact() {
    return Vicg_cell_model_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vicg_cell_model_tb::evalPostponed() {
    Vicg_cell_model_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vicg_cell_model_tb::evalFinal() {
    Vicg_cell_model_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vicg_cell_model_tb::dumpTriggersStl() {
    Vicg_cell_model_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vicg_cell_model_tb::dumpTriggersIco() {
    Vicg_cell_model_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vicg_cell_model_tb::dumpTriggersAct() {
    Vicg_cell_model_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vicg_cell_model_tb::dumpTriggersNba() {
    Vicg_cell_model_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vicg_cell_model_tb::dumpTriggersObs() {
    Vicg_cell_model_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vicg_cell_model_tb::dumpTriggersReact() {
    Vicg_cell_model_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vicg_cell_model_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vicg_cell_model_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vicg_cell_model_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vicg_cell_model_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vicg_cell_model_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vicg_cell_model_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vicg_cell_model_tb::hierName() const { return vlSymsp->name(); }
const char* Vicg_cell_model_tb::modelName() const { return "Vicg_cell_model_tb"; }
unsigned Vicg_cell_model_tb::threads() const { return 1; }
void Vicg_cell_model_tb::prepareClone() const { contextp()->prepareClone(); }
void Vicg_cell_model_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vicg_cell_model_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vicg_cell_model_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vicg_cell_model_tb___024root__trace_init_top(Vicg_cell_model_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vicg_cell_model_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vicg_cell_model_tb___024root*>(voidSelf);
    Vicg_cell_model_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vicg_cell_model_tb___024root__trace_decl_types(tracep);
    Vicg_cell_model_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vicg_cell_model_tb___024root__trace_register(Vicg_cell_model_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vicg_cell_model_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vicg_cell_model_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 6);
    Vicg_cell_model_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
