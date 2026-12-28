// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_mem_soc__Syms.h"


VL_ATTR_COLD void Vtb_mem_soc___024root__trace_init_dtype____0(Vtb_mem_soc___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_init_sub__TOP__0(Vtb_mem_soc___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root__trace_init_sub__TOP__0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "tb_mem_soc", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+327,0,"CLK_PERIOD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+328,0,"UART_BIT_CYCLES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+329,0,"BAUD_HALF",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+330,0,"BAUD_FULL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+331,0,"TIMEOUT_NS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+312,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+313,0,"reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"greeting_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+315,0,"line_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+50,0,"uart_tx_pin",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+316,0,"uart_rx_pin",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+43,0,"send_byte__Vstatic__b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+317,0,"send_byte__Vstatic__bi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+318,0,"rx_wr_ptr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+319,0,"rx_rd_ptr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+32,0,"mon_byte",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+33,0,"bit_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_WIDE(tracep,c+34,0,"asm_line",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 255,0);
    VL_TRACE_DECL_BUS(tracep,c+42,0,"asm_len",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+332,0,"BYTE_P",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+333,0,"BYTE_I",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+334,0,"BYTE_N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+335,0,"BYTE_G",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+44,0,"echo0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+45,0,"echo1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+46,0,"echo2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+47,0,"echo3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+48,0,"silence_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+49,0,"last_snap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "u_dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+312,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+313,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+50,0,"uart_tx",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+316,0,"uart_rx",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+79,0,"cpu_mem_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+80,0,"cpu_mem_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+320,0,"cpu_mem_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"cpu_mem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"cpu_mem_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"cpu_mem_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+308,0,"cpu_mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+84,0,"sel_rom",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+85,0,"sel_sram",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+86,0,"sel_uart",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+84,0,"rom_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+85,0,"sram_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+86,0,"uart_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+51,0,"rom_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+52,0,"rom_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+53,0,"sram_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+54,0,"sram_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+55,0,"uart_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+56,0,"uart_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "u_cpu", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+336,0,"ENABLE_COUNTERS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"ENABLE_COUNTERS64",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+336,0,"ENABLE_REGS_16_31",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+336,0,"ENABLE_REGS_DUALPORT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"LATCHED_MEM_RDATA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+336,0,"TWO_STAGE_SHIFT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"BARREL_SHIFTER",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"TWO_CYCLE_COMPARE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"TWO_CYCLE_ALU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"COMPRESSED_ISA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+336,0,"CATCH_MISALIGN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+336,0,"CATCH_ILLINSN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"ENABLE_PCPI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"ENABLE_MUL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"ENABLE_FAST_MUL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"ENABLE_DIV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"ENABLE_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+336,0,"ENABLE_IRQ_QREGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+336,0,"ENABLE_IRQ_TIMER",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"ENABLE_TRACE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"REGS_INIT_ZERO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+338,0,"MASKED_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+339,0,"LATCHED_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+338,0,"PROGADDR_RESET",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+340,0,"PROGADDR_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+341,0,"STACKADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+312,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+321,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+87,0,"trap",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+79,0,"mem_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+80,0,"mem_instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+320,0,"mem_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"mem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"mem_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"mem_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+308,0,"mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+322,0,"mem_la_read",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+323,0,"mem_la_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+88,0,"mem_la_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+89,0,"mem_la_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+90,0,"mem_la_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+91,0,"pcpi_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+92,0,"pcpi_insn",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+93,0,"pcpi_rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+94,0,"pcpi_rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+342,0,"pcpi_wr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+343,0,"pcpi_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+342,0,"pcpi_wait",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+342,0,"pcpi_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+343,0,"irq",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+95,0,"eoi",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+96,0,"trace_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+97,0,"trace_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 35,0);
    VL_TRACE_DECL_BUS(tracep,c+344,0,"irq_timer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+345,0,"irq_ebreak",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+346,0,"irq_buserror",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+347,0,"irqregs_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+347,0,"regfile_size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+348,0,"regindex_bits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"WITH_PCPI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_QUAD(tracep,c+349,0,"TRACE_BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 35,0);
    VL_TRACE_DECL_QUAD(tracep,c+351,0,"TRACE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 35,0);
    VL_TRACE_DECL_QUAD(tracep,c+353,0,"TRACE_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 35,0);
    VL_TRACE_DECL_QUAD(tracep,c+99,0,"count_cycle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_QUAD(tracep,c+101,0,"count_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+103,0,"reg_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+104,0,"reg_next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+93,0,"reg_op1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+94,0,"reg_op2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+105,0,"reg_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+106,0,"reg_sh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+107,0,"next_insn_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+108,0,"dbg_insn_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+109,0,"dbg_insn_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+79,0,"dbg_mem_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+80,0,"dbg_mem_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+320,0,"dbg_mem_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"dbg_mem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"dbg_mem_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"dbg_mem_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+308,0,"dbg_mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+110,0,"next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+111,0,"irq_delay",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+112,0,"irq_active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+113,0,"irq_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+114,0,"irq_pending",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+115,0,"timer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);

    Vtb_mem_soc___024root__trace_init_dtype____0(vlSelf, tracep, "cpuregs", 0, c+116, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BUS(tracep,c+355,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+356,0,"pcpi_mul_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+343,0,"pcpi_mul_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+356,0,"pcpi_mul_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+356,0,"pcpi_mul_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+356,0,"pcpi_div_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+343,0,"pcpi_div_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+356,0,"pcpi_div_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+356,0,"pcpi_div_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+342,0,"pcpi_int_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+343,0,"pcpi_int_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+342,0,"pcpi_int_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+342,0,"pcpi_int_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+148,0,"mem_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+149,0,"mem_wordsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+309,0,"mem_rdata_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+150,0,"mem_rdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+151,0,"mem_do_prefetch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+152,0,"mem_do_rinst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+153,0,"mem_do_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+154,0,"mem_do_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+310,0,"mem_xfer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+155,0,"mem_la_secondword",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+156,0,"mem_la_firstword_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+157,0,"last_mem_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+342,0,"mem_la_firstword",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+342,0,"mem_la_firstword_xfer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+158,0,"prefetched_high_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+324,0,"clear_prefetched_high_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+357,0,"mem_16bit_buffer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+311,0,"mem_rdata_latched_noshuffle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+311,0,"mem_rdata_latched",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+342,0,"mem_la_use_prefetched_high_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+159,0,"mem_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+325,0,"mem_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+160,0,"instr_lui",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+161,0,"instr_auipc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+162,0,"instr_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+163,0,"instr_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+164,0,"instr_beq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+165,0,"instr_bne",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+166,0,"instr_blt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+167,0,"instr_bge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+168,0,"instr_bltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+169,0,"instr_bgeu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+170,0,"instr_lb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+171,0,"instr_lh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+172,0,"instr_lw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+173,0,"instr_lbu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+174,0,"instr_lhu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+175,0,"instr_sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+176,0,"instr_sh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+177,0,"instr_sw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+178,0,"instr_addi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+179,0,"instr_slti",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+180,0,"instr_sltiu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+181,0,"instr_xori",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+182,0,"instr_ori",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+183,0,"instr_andi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+184,0,"instr_slli",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+185,0,"instr_srli",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+186,0,"instr_srai",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+187,0,"instr_add",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+188,0,"instr_sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+189,0,"instr_sll",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+190,0,"instr_slt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+191,0,"instr_sltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+192,0,"instr_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+193,0,"instr_srl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+194,0,"instr_sra",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+195,0,"instr_or",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+196,0,"instr_and",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+197,0,"instr_rdcycle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+198,0,"instr_rdcycleh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+199,0,"instr_rdinstr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+200,0,"instr_rdinstrh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+201,0,"instr_ecall_ebreak",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+202,0,"instr_fence",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+203,0,"instr_getq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+204,0,"instr_setq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+205,0,"instr_retirq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+206,0,"instr_maskirq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+207,0,"instr_waitirq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+208,0,"instr_timer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+209,0,"instr_trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+210,0,"decoded_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+211,0,"decoded_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+212,0,"decoded_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+213,0,"decoded_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+214,0,"decoded_imm_j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+215,0,"decoder_trigger",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+216,0,"decoder_trigger_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+217,0,"decoder_pseudo_trigger",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+218,0,"decoder_pseudo_trigger_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+219,0,"compressed_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+220,0,"is_lui_auipc_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+221,0,"is_lb_lh_lw_lbu_lhu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+222,0,"is_slli_srli_srai",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+223,0,"is_jalr_addi_slti_sltiu_xori_ori_andi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+224,0,"is_sb_sh_sw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+225,0,"is_sll_srl_sra",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+226,0,"is_lui_auipc_jal_jalr_addi_add_sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+227,0,"is_slti_blt_slt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+228,0,"is_sltiu_bltu_sltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+229,0,"is_beq_bne_blt_bge_bltu_bgeu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+230,0,"is_lbu_lhu_lw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+231,0,"is_alu_reg_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+232,0,"is_alu_reg_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+233,0,"is_compare",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+234,0,"is_rdcycle_rdcycleh_rdinstr_rdinstrh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+235,0,"new_ascii_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_QUAD(tracep,c+237,0,"dbg_ascii_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+239,0,"dbg_insn_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+240,0,"dbg_insn_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+241,0,"dbg_insn_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+242,0,"dbg_insn_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+243,0,"dbg_rs1val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+244,0,"dbg_rs2val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+245,0,"dbg_rs1val_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+246,0,"dbg_rs2val_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+247,0,"q_ascii_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+249,0,"q_insn_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+250,0,"q_insn_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"q_insn_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+252,0,"q_insn_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+253,0,"q_insn_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+254,0,"dbg_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+255,0,"launch_next_insn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+256,0,"dbg_valid_insn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+257,0,"cached_ascii_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+259,0,"cached_insn_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+260,0,"cached_insn_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+261,0,"cached_insn_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+262,0,"cached_insn_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+263,0,"cached_insn_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+358,0,"cpu_state_trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+359,0,"cpu_state_fetch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+360,0,"cpu_state_ld_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+361,0,"cpu_state_ld_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+362,0,"cpu_state_exec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+363,0,"cpu_state_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+364,0,"cpu_state_stmem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+365,0,"cpu_state_ldmem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+264,0,"cpu_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+265,0,"irq_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_WIDE(tracep,c+266,0,"dbg_ascii_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+270,0,"set_mem_do_rinst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+271,0,"set_mem_do_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+272,0,"set_mem_do_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+273,0,"latched_store",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+274,0,"latched_stalu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+275,0,"latched_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+276,0,"latched_compr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+277,0,"latched_trace",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+278,0,"latched_is_lu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+279,0,"latched_is_lh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+280,0,"latched_is_lb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+281,0,"latched_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+282,0,"current_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+366,0,"pcpi_timeout_counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+283,0,"pcpi_timeout",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+284,0,"next_irq_pending",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+285,0,"do_waitirq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+286,0,"alu_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+287,0,"alu_out_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"alu_out_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"alu_out_0_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+290,0,"alu_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+291,0,"alu_wait_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+292,0,"alu_add_sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+293,0,"alu_shl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+294,0,"alu_shr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+295,0,"alu_eq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+296,0,"alu_ltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+297,0,"alu_lts",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+298,0,"clear_prefetched_high_word_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+299,0,"cpuregs_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+300,0,"cpuregs_wrdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+301,0,"cpuregs_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+302,0,"cpuregs_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+367,0,"decoded_rs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_rom", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+368,0,"MEM_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_QUAD(tracep,c+369,0,"INIT_FILE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 55,0);
    VL_TRACE_DECL_BIT(tracep,c+312,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+313,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+84,0,"mem_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+51,0,"mem_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"mem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+52,0,"mem_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+326,0,"ii",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "rom_init", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_WIDE(tracep,c+0,0,"rom_path",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1023,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_sram", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+371,0,"MEM_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+312,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+313,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+85,0,"mem_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+53,0,"mem_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"mem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"mem_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"mem_wstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+54,0,"mem_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+303,0,"widx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 5,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_uart", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+372,0,"CLK_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+373,0,"BAUD_RATE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+312,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+313,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+86,0,"mem_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+55,0,"mem_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"mem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"mem_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"mem_wstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+56,0,"mem_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+50,0,"uart_tx",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+316,0,"uart_rx",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+57,0,"tx_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+58,0,"tx_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+59,0,"tx_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+50,0,"tx_serial_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+60,0,"rx_data_raw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+61,0,"rx_data_valid_pulse",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+304,0,"reg_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+305,0,"is_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+306,0,"is_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+307,0,"wr_byte",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+62,0,"rx_buf_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+63,0,"rx_buf_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+64,0,"rx_rd_strobe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"TX_IDLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+336,0,"TX_WAIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BIT(tracep,c+65,0,"wr_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+66,0,"wr_pending_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+67,0,"tx_buf_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+68,0,"tx_buf_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "u_rx", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+372,0,"CLK_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+373,0,"BAUD_RATE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+312,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+313,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+316,0,"rx",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+60,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+61,0,"data_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+374,0,"CLKS_PER_BIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+375,0,"CLKS_HALF_BIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+376,0,"IDLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+377,0,"START",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+378,0,"DATA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+379,0,"STOP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+69,0,"rx_sync0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+70,0,"rx_sync1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+70,0,"rx_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+71,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+72,0,"clk_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 9,0);
    VL_TRACE_DECL_BUS(tracep,c+73,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+74,0,"shift_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_tx", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+372,0,"CLK_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+373,0,"BAUD_RATE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+312,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+313,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+57,0,"data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+58,0,"valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+59,0,"ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+50,0,"tx",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+374,0,"CLKS_PER_BIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+376,0,"IDLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+377,0,"START",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+378,0,"DATA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+379,0,"STOP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+75,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+76,0,"clk_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 9,0);
    VL_TRACE_DECL_BUS(tracep,c+77,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+78,0,"shift_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_init_dtype_sub____0(Vtb_mem_soc___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_init_dtype____0(Vtb_mem_soc___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root__trace_init_dtype____0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_mem_soc___024root__trace_init_dtype_sub____0(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_init_dtype_sub____0(Vtb_mem_soc___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root__trace_init_dtype_sub____0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 31);
    for (int i = 0; i < 32; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_init_top(Vtb_mem_soc___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root__trace_init_top\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_mem_soc___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_mem_soc___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_mem_soc___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_mem_soc___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_register(Vtb_mem_soc___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root__trace_register\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_mem_soc___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtb_mem_soc___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtb_mem_soc___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtb_mem_soc___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_const_0_sub_0(Vtb_mem_soc___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root__trace_const_0\n"); );
    // Body
    Vtb_mem_soc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_mem_soc___024root*>(voidSelf);
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_mem_soc___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_const_0_sub_0(Vtb_mem_soc___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root__trace_const_0_sub_0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+327,(0x00000014U),32);
    bufp->fullIData(oldp+328,(0x000001b2U),32);
    bufp->fullIData(oldp+329,(0x000010f4U),32);
    bufp->fullIData(oldp+330,(0x000021e8U),32);
    bufp->fullIData(oldp+331,(0x77359400U),32);
    bufp->fullCData(oldp+332,(0x50U),8);
    bufp->fullCData(oldp+333,(0x49U),8);
    bufp->fullCData(oldp+334,(0x4eU),8);
    bufp->fullCData(oldp+335,(0x47U),8);
    bufp->fullBit(oldp+336,(1U));
    bufp->fullBit(oldp+337,(0U));
    bufp->fullIData(oldp+338,(0U),32);
    bufp->fullIData(oldp+339,(0xffffffffU),32);
    bufp->fullIData(oldp+340,(0x00000010U),32);
    bufp->fullIData(oldp+341,(0x000100fcU),32);
    bufp->fullBit(oldp+342,(0U));
    bufp->fullIData(oldp+343,(0U),32);
    bufp->fullIData(oldp+344,(0U),32);
    bufp->fullIData(oldp+345,(1U),32);
    bufp->fullIData(oldp+346,(2U),32);
    bufp->fullIData(oldp+347,(0x00000020U),32);
    bufp->fullIData(oldp+348,(5U),32);
    bufp->fullQData(oldp+349,(0x0000000100000000ULL),36);
    bufp->fullQData(oldp+351,(0x0000000200000000ULL),36);
    bufp->fullQData(oldp+353,(0x0000000800000000ULL),36);
    bufp->fullIData(oldp+355,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__i),32);
    bufp->fullBit(oldp+356,(0U));
    bufp->fullSData(oldp+357,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_16bit_buffer),16);
    bufp->fullCData(oldp+358,(0x80U),8);
    bufp->fullCData(oldp+359,(0x40U),8);
    bufp->fullCData(oldp+360,(0x20U),8);
    bufp->fullCData(oldp+361,(0x10U),8);
    bufp->fullCData(oldp+362,(8U),8);
    bufp->fullCData(oldp+363,(4U),8);
    bufp->fullCData(oldp+364,(2U),8);
    bufp->fullCData(oldp+365,(1U),8);
    bufp->fullCData(oldp+366,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__pcpi_timeout_counter),4);
    bufp->fullCData(oldp+367,(0U),5);
    bufp->fullIData(oldp+368,(0x00000800U),32);
    bufp->fullQData(oldp+369,(0x00726f6d2e686578ULL),56);
    bufp->fullIData(oldp+371,(0x00000040U),32);
    bufp->fullIData(oldp+372,(0x02faf080U),32);
    bufp->fullIData(oldp+373,(0x0001c200U),32);
    bufp->fullIData(oldp+374,(0x000001b2U),32);
    bufp->fullIData(oldp+375,(0x000000d9U),32);
    bufp->fullCData(oldp+376,(0U),2);
    bufp->fullCData(oldp+377,(1U),2);
    bufp->fullCData(oldp+378,(2U),2);
    bufp->fullCData(oldp+379,(3U),2);
}

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_full_0_sub_0(Vtb_mem_soc___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root__trace_full_0\n"); );
    // Body
    Vtb_mem_soc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_mem_soc___024root*>(voidSelf);
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_mem_soc___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_full_dtype____0(Vtb_mem_soc___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar);
extern const VlUnpacked<VlWide<4>/*127:0*/, 256> Vtb_mem_soc__ConstPool__TABLE_h7bef21d0_0;

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_full_0_sub_0(Vtb_mem_soc___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root__trace_full_0_sub_0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullWData(oldp+0,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__rom_init__DOT__rom_path),1024);
    bufp->fullCData(oldp+32,(vlSelfRef.tb_mem_soc__DOT__mon_byte),8);
    bufp->fullIData(oldp+33,(vlSelfRef.tb_mem_soc__DOT__bit_idx),32);
    bufp->fullWData(oldp+34,(vlSelfRef.tb_mem_soc__DOT__asm_line),256);
    bufp->fullIData(oldp+42,(vlSelfRef.tb_mem_soc__DOT__asm_len),32);
    bufp->fullCData(oldp+43,(vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__b),8);
    bufp->fullCData(oldp+44,(vlSelfRef.tb_mem_soc__DOT__echo0),8);
    bufp->fullCData(oldp+45,(vlSelfRef.tb_mem_soc__DOT__echo1),8);
    bufp->fullCData(oldp+46,(vlSelfRef.tb_mem_soc__DOT__echo2),8);
    bufp->fullCData(oldp+47,(vlSelfRef.tb_mem_soc__DOT__echo3),8);
    bufp->fullIData(oldp+48,(vlSelfRef.tb_mem_soc__DOT__silence_cnt),32);
    bufp->fullIData(oldp+49,(vlSelfRef.tb_mem_soc__DOT__last_snap),32);
    bufp->fullBit(oldp+50,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_serial_out));
    bufp->fullBit(oldp+51,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__rom_ready));
    bufp->fullIData(oldp+52,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__rom_rdata),32);
    bufp->fullBit(oldp+53,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__sram_ready));
    bufp->fullIData(oldp+54,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__sram_rdata),32);
    bufp->fullBit(oldp+55,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__uart_ready));
    bufp->fullIData(oldp+56,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__uart_rdata),32);
    bufp->fullCData(oldp+57,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_data),8);
    bufp->fullBit(oldp+58,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_valid));
    bufp->fullBit(oldp+59,((0U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state))));
    bufp->fullCData(oldp+60,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_data_raw),8);
    bufp->fullBit(oldp+61,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_data_valid_pulse));
    bufp->fullCData(oldp+62,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_buf_data),8);
    bufp->fullBit(oldp+63,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_buf_valid));
    bufp->fullBit(oldp+64,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__rx_rd_strobe));
    bufp->fullBit(oldp+65,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_state));
    bufp->fullCData(oldp+66,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_pending_data),8);
    bufp->fullCData(oldp+67,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_data),8);
    bufp->fullBit(oldp+68,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__tx_buf_valid));
    bufp->fullBit(oldp+69,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__rx_sync0));
    bufp->fullBit(oldp+70,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__rx_sync1));
    bufp->fullCData(oldp+71,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__state),2);
    bufp->fullSData(oldp+72,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__clk_cnt),10);
    bufp->fullCData(oldp+73,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__bit_cnt),3);
    bufp->fullCData(oldp+74,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_rx__DOT__shift_reg),8);
    bufp->fullCData(oldp+75,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__state),2);
    bufp->fullSData(oldp+76,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__clk_cnt),10);
    bufp->fullCData(oldp+77,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__bit_cnt),3);
    bufp->fullCData(oldp+78,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__u_tx__DOT__shift_reg),8);
    bufp->fullBit(oldp+79,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_valid));
    bufp->fullBit(oldp+80,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_instr));
    bufp->fullIData(oldp+81,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr),32);
    bufp->fullIData(oldp+82,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wdata),32);
    bufp->fullCData(oldp+83,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb),4);
    bufp->fullBit(oldp+84,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__mem_valid));
    bufp->fullBit(oldp+85,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_sram__DOT__mem_valid));
    bufp->fullBit(oldp+86,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__mem_valid));
    bufp->fullBit(oldp+87,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trap));
    bufp->fullIData(oldp+88,(((((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch) 
                                | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst))
                                ? (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_pc 
                                   >> 2U) : (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                                             >> 2U)) 
                              << 2U)),32);
    bufp->fullIData(oldp+89,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wdata),32);
    bufp->fullCData(oldp+90,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_wstrb),4);
    bufp->fullBit(oldp+91,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__pcpi_valid));
    bufp->fullIData(oldp+92,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__pcpi_insn),32);
    bufp->fullIData(oldp+93,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1),32);
    bufp->fullIData(oldp+94,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2),32);
    bufp->fullIData(oldp+95,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__eoi),32);
    bufp->fullBit(oldp+96,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trace_valid));
    bufp->fullQData(oldp+97,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__trace_data),36);
    bufp->fullQData(oldp+99,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_cycle),64);
    bufp->fullQData(oldp+101,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__count_instr),64);
    bufp->fullIData(oldp+103,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc),32);
    bufp->fullIData(oldp+104,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_next_pc),32);
    bufp->fullIData(oldp+105,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out),32);
    bufp->fullCData(oldp+106,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_sh),5);
    bufp->fullIData(oldp+107,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_insn_opcode),32);
    bufp->fullIData(oldp+108,(((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_next)
                                ? ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger_q)
                                    ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_opcode
                                    : ((0xffff0000U 
                                        & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_insn_opcode 
                                           & ((- (IData)(
                                                         (3U 
                                                          == 
                                                          (3U 
                                                           & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_insn_opcode)))) 
                                              << 0x00000010U))) 
                                       | (0x0000ffffU 
                                          & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_insn_opcode)))
                                : vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_opcode)),32);
    bufp->fullIData(oldp+109,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_insn_addr),32);
    bufp->fullIData(oldp+110,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_pc),32);
    bufp->fullBit(oldp+111,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_delay));
    bufp->fullBit(oldp+112,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_active));
    bufp->fullIData(oldp+113,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_mask),32);
    bufp->fullIData(oldp+114,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_pending),32);
    bufp->fullIData(oldp+115,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__timer),32);
    Vtb_mem_soc___024root__trace_full_dtype____0(vlSelf, bufp, 116, vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs);
    bufp->fullCData(oldp+148,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_state),2);
    bufp->fullCData(oldp+149,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_wordsize),2);
    bufp->fullIData(oldp+150,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_q),32);
    bufp->fullBit(oldp+151,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch));
    bufp->fullBit(oldp+152,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst));
    bufp->fullBit(oldp+153,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rdata));
    bufp->fullBit(oldp+154,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata));
    bufp->fullBit(oldp+155,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_secondword));
    bufp->fullBit(oldp+156,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_firstword_reg));
    bufp->fullBit(oldp+157,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__last_mem_valid));
    bufp->fullBit(oldp+158,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__prefetched_high_word));
    bufp->fullBit(oldp+159,((((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_prefetch) 
                              | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rinst)) 
                             | ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_rdata) 
                                | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_do_wdata)))));
    bufp->fullBit(oldp+160,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lui));
    bufp->fullBit(oldp+161,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_auipc));
    bufp->fullBit(oldp+162,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jal));
    bufp->fullBit(oldp+163,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_jalr));
    bufp->fullBit(oldp+164,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_beq));
    bufp->fullBit(oldp+165,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bne));
    bufp->fullBit(oldp+166,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_blt));
    bufp->fullBit(oldp+167,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bge));
    bufp->fullBit(oldp+168,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bltu));
    bufp->fullBit(oldp+169,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_bgeu));
    bufp->fullBit(oldp+170,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lb));
    bufp->fullBit(oldp+171,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lh));
    bufp->fullBit(oldp+172,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lw));
    bufp->fullBit(oldp+173,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lbu));
    bufp->fullBit(oldp+174,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_lhu));
    bufp->fullBit(oldp+175,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sb));
    bufp->fullBit(oldp+176,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sh));
    bufp->fullBit(oldp+177,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sw));
    bufp->fullBit(oldp+178,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_addi));
    bufp->fullBit(oldp+179,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slti));
    bufp->fullBit(oldp+180,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltiu));
    bufp->fullBit(oldp+181,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xori));
    bufp->fullBit(oldp+182,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_ori));
    bufp->fullBit(oldp+183,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_andi));
    bufp->fullBit(oldp+184,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slli));
    bufp->fullBit(oldp+185,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srli));
    bufp->fullBit(oldp+186,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srai));
    bufp->fullBit(oldp+187,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_add));
    bufp->fullBit(oldp+188,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sub));
    bufp->fullBit(oldp+189,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sll));
    bufp->fullBit(oldp+190,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_slt));
    bufp->fullBit(oldp+191,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sltu));
    bufp->fullBit(oldp+192,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_xor));
    bufp->fullBit(oldp+193,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srl));
    bufp->fullBit(oldp+194,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sra));
    bufp->fullBit(oldp+195,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_or));
    bufp->fullBit(oldp+196,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_and));
    bufp->fullBit(oldp+197,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycle));
    bufp->fullBit(oldp+198,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdcycleh));
    bufp->fullBit(oldp+199,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstr));
    bufp->fullBit(oldp+200,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_rdinstrh));
    bufp->fullBit(oldp+201,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_ecall_ebreak));
    bufp->fullBit(oldp+202,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_fence));
    bufp->fullBit(oldp+203,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_getq));
    bufp->fullBit(oldp+204,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_setq));
    bufp->fullBit(oldp+205,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_retirq));
    bufp->fullBit(oldp+206,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_maskirq));
    bufp->fullBit(oldp+207,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_waitirq));
    bufp->fullBit(oldp+208,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_timer));
    bufp->fullBit(oldp+209,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_trap));
    bufp->fullCData(oldp+210,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rd),5);
    bufp->fullCData(oldp+211,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs1),5);
    bufp->fullCData(oldp+212,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs2),5);
    bufp->fullIData(oldp+213,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm),32);
    bufp->fullIData(oldp+214,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm_j),32);
    bufp->fullBit(oldp+215,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger));
    bufp->fullBit(oldp+216,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_trigger_q));
    bufp->fullBit(oldp+217,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger));
    bufp->fullBit(oldp+218,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger_q));
    bufp->fullBit(oldp+219,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__compressed_instr));
    bufp->fullBit(oldp+220,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lui_auipc_jal));
    bufp->fullBit(oldp+221,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lb_lh_lw_lbu_lhu));
    bufp->fullBit(oldp+222,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_slli_srli_srai));
    bufp->fullBit(oldp+223,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi));
    bufp->fullBit(oldp+224,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sb_sh_sw));
    bufp->fullBit(oldp+225,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sll_srl_sra));
    bufp->fullBit(oldp+226,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lui_auipc_jal_jalr_addi_add_sub));
    bufp->fullBit(oldp+227,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_slti_blt_slt));
    bufp->fullBit(oldp+228,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_sltiu_bltu_sltu));
    bufp->fullBit(oldp+229,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu));
    bufp->fullBit(oldp+230,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_lbu_lhu_lw));
    bufp->fullBit(oldp+231,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_imm));
    bufp->fullBit(oldp+232,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_alu_reg_reg));
    bufp->fullBit(oldp+233,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_compare));
    bufp->fullBit(oldp+234,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh));
    bufp->fullQData(oldp+235,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__new_ascii_instr),64);
    bufp->fullQData(oldp+237,(((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_next)
                                ? ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger_q)
                                    ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_ascii_instr
                                    : vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__new_ascii_instr)
                                : vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_ascii_instr)),64);
    bufp->fullIData(oldp+239,(((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_next)
                                ? ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger_q)
                                    ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_imm
                                    : vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_imm)
                                : vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_imm)),32);
    bufp->fullCData(oldp+240,(((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_next)
                                ? ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger_q)
                                    ? (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rs1)
                                    : (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs1))
                                : (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rs1))),5);
    bufp->fullCData(oldp+241,(((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_next)
                                ? ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger_q)
                                    ? (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rs2)
                                    : (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rs2))
                                : (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rs2))),5);
    bufp->fullCData(oldp+242,(((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_next)
                                ? ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoder_pseudo_trigger_q)
                                    ? (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rd)
                                    : (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__decoded_rd))
                                : (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rd))),5);
    bufp->fullIData(oldp+243,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val),32);
    bufp->fullIData(oldp+244,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs2val),32);
    bufp->fullBit(oldp+245,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs1val_valid));
    bufp->fullBit(oldp+246,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_rs2val_valid));
    bufp->fullQData(oldp+247,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_ascii_instr),64);
    bufp->fullIData(oldp+249,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_imm),32);
    bufp->fullIData(oldp+250,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_opcode),32);
    bufp->fullCData(oldp+251,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rs1),5);
    bufp->fullCData(oldp+252,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rs2),5);
    bufp->fullCData(oldp+253,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__q_insn_rd),5);
    bufp->fullBit(oldp+254,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_next));
    bufp->fullBit(oldp+255,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__launch_next_insn));
    bufp->fullBit(oldp+256,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__dbg_valid_insn));
    bufp->fullQData(oldp+257,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_ascii_instr),64);
    bufp->fullIData(oldp+259,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_imm),32);
    bufp->fullIData(oldp+260,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_opcode),32);
    bufp->fullCData(oldp+261,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rs1),5);
    bufp->fullCData(oldp+262,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rs2),5);
    bufp->fullCData(oldp+263,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cached_insn_rd),5);
    bufp->fullCData(oldp+264,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state),8);
    bufp->fullCData(oldp+265,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__irq_state),2);
    bufp->fullWData(oldp+266,(Vtb_mem_soc__ConstPool__TABLE_h7bef21d0_0
                              [vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state]),128);
    bufp->fullBit(oldp+270,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_rinst));
    bufp->fullBit(oldp+271,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_rdata));
    bufp->fullBit(oldp+272,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__set_mem_do_wdata));
    bufp->fullBit(oldp+273,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_store));
    bufp->fullBit(oldp+274,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu));
    bufp->fullBit(oldp+275,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch));
    bufp->fullBit(oldp+276,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_compr));
    bufp->fullBit(oldp+277,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_trace));
    bufp->fullBit(oldp+278,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lu));
    bufp->fullBit(oldp+279,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lh));
    bufp->fullBit(oldp+280,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_is_lb));
    bufp->fullCData(oldp+281,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_rd),5);
    bufp->fullIData(oldp+282,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__current_pc),32);
    bufp->fullBit(oldp+283,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__pcpi_timeout));
    bufp->fullIData(oldp+284,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__next_irq_pending),32);
    bufp->fullBit(oldp+285,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__do_waitirq));
    bufp->fullIData(oldp+286,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out),32);
    bufp->fullIData(oldp+287,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_q),32);
    bufp->fullBit(oldp+288,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0));
    bufp->fullBit(oldp+289,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_0_q));
    bufp->fullBit(oldp+290,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_wait));
    bufp->fullBit(oldp+291,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_wait_2));
    bufp->fullIData(oldp+292,(((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sub)
                                ? (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                                   - vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2)
                                : (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                                   + vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2))),32);
    bufp->fullIData(oldp+293,((vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                               << (0x0000001fU & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2))),32);
    bufp->fullIData(oldp+294,((IData)((0x00000001ffffffffULL 
                                       & VL_SHIFTRS_QQI(33,33,5, 
                                                        (((QData)((IData)(
                                                                          ((vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1 
                                                                            >> 0x0000001fU) 
                                                                           & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_srai) 
                                                                              | (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__instr_sra))))) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op1))), 
                                                        (0x0000001fU 
                                                         & vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_op2))))),32);
    bufp->fullBit(oldp+295,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_eq));
    bufp->fullBit(oldp+296,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_ltu));
    bufp->fullBit(oldp+297,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_lts));
    bufp->fullBit(oldp+298,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__clear_prefetched_high_word_q));
    bufp->fullBit(oldp+299,(((0x40U == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state)) 
                             & ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch) 
                                | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2)))));
    bufp->fullIData(oldp+300,((((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_branch)
                                 ? (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_pc 
                                    + ((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_compr)
                                        ? 2U : 4U))
                                 : (((IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__latched_stalu)
                                      ? vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__alu_out_q
                                      : vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__reg_out) 
                                    & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2))))) 
                               & (- (IData)((0x40U 
                                             == (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpu_state)))))),32);
    bufp->fullIData(oldp+301,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs1),32);
    bufp->fullIData(oldp+302,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__cpuregs_rs2),32);
    bufp->fullCData(oldp+303,((0x0000003fU & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                                              >> 2U))),6);
    bufp->fullCData(oldp+304,((3U & (vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_addr 
                                     >> 2U))),2);
    bufp->fullBit(oldp+305,(((0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb)) 
                             & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__mem_valid))));
    bufp->fullBit(oldp+306,(((~ (0U != (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__cpu_mem_wstrb))) 
                             & (IData)(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__mem_valid))));
    bufp->fullCData(oldp+307,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_uart__DOT__wr_byte),8);
    bufp->fullIData(oldp+308,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata),32);
    bufp->fullIData(oldp+309,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_word),32);
    bufp->fullBit(oldp+310,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_xfer));
    bufp->fullIData(oldp+311,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_rdata_latched_noshuffle),32);
    bufp->fullBit(oldp+312,(vlSelfRef.tb_mem_soc__DOT__clk));
    bufp->fullBit(oldp+313,(vlSelfRef.tb_mem_soc__DOT__reset));
    bufp->fullIData(oldp+314,(vlSelfRef.tb_mem_soc__DOT__greeting_count),32);
    bufp->fullIData(oldp+315,(vlSelfRef.tb_mem_soc__DOT__line_count),32);
    bufp->fullBit(oldp+316,(vlSelfRef.tb_mem_soc__DOT__uart_rx_pin));
    bufp->fullIData(oldp+317,(vlSelfRef.tb_mem_soc__DOT__send_byte__Vstatic__bi),32);
    bufp->fullIData(oldp+318,(vlSelfRef.tb_mem_soc__DOT__rx_wr_ptr),32);
    bufp->fullIData(oldp+319,(vlSelfRef.tb_mem_soc__DOT__rx_rd_ptr),32);
    bufp->fullBit(oldp+320,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_ready));
    bufp->fullBit(oldp+321,((1U & (~ (IData)(vlSelfRef.tb_mem_soc__DOT__reset)))));
    bufp->fullBit(oldp+322,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_read));
    bufp->fullBit(oldp+323,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_la_write));
    bufp->fullBit(oldp+324,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__clear_prefetched_high_word));
    bufp->fullBit(oldp+325,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_cpu__DOT__mem_done));
    bufp->fullIData(oldp+326,(vlSelfRef.tb_mem_soc__DOT__u_dut__DOT__u_rom__DOT__ii),32);
}

VL_ATTR_COLD void Vtb_mem_soc___024root__trace_full_dtype____0(Vtb_mem_soc___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_soc___024root__trace_full_dtype____0\n"); );
    Vtb_mem_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(__VdtypeVar[0]),32);
    bufp->fullIData(oldp+1,(__VdtypeVar[1]),32);
    bufp->fullIData(oldp+2,(__VdtypeVar[2]),32);
    bufp->fullIData(oldp+3,(__VdtypeVar[3]),32);
    bufp->fullIData(oldp+4,(__VdtypeVar[4]),32);
    bufp->fullIData(oldp+5,(__VdtypeVar[5]),32);
    bufp->fullIData(oldp+6,(__VdtypeVar[6]),32);
    bufp->fullIData(oldp+7,(__VdtypeVar[7]),32);
    bufp->fullIData(oldp+8,(__VdtypeVar[8]),32);
    bufp->fullIData(oldp+9,(__VdtypeVar[9]),32);
    bufp->fullIData(oldp+10,(__VdtypeVar[10]),32);
    bufp->fullIData(oldp+11,(__VdtypeVar[11]),32);
    bufp->fullIData(oldp+12,(__VdtypeVar[12]),32);
    bufp->fullIData(oldp+13,(__VdtypeVar[13]),32);
    bufp->fullIData(oldp+14,(__VdtypeVar[14]),32);
    bufp->fullIData(oldp+15,(__VdtypeVar[15]),32);
    bufp->fullIData(oldp+16,(__VdtypeVar[16]),32);
    bufp->fullIData(oldp+17,(__VdtypeVar[17]),32);
    bufp->fullIData(oldp+18,(__VdtypeVar[18]),32);
    bufp->fullIData(oldp+19,(__VdtypeVar[19]),32);
    bufp->fullIData(oldp+20,(__VdtypeVar[20]),32);
    bufp->fullIData(oldp+21,(__VdtypeVar[21]),32);
    bufp->fullIData(oldp+22,(__VdtypeVar[22]),32);
    bufp->fullIData(oldp+23,(__VdtypeVar[23]),32);
    bufp->fullIData(oldp+24,(__VdtypeVar[24]),32);
    bufp->fullIData(oldp+25,(__VdtypeVar[25]),32);
    bufp->fullIData(oldp+26,(__VdtypeVar[26]),32);
    bufp->fullIData(oldp+27,(__VdtypeVar[27]),32);
    bufp->fullIData(oldp+28,(__VdtypeVar[28]),32);
    bufp->fullIData(oldp+29,(__VdtypeVar[29]),32);
    bufp->fullIData(oldp+30,(__VdtypeVar[30]),32);
    bufp->fullIData(oldp+31,(__VdtypeVar[31]),32);
}
