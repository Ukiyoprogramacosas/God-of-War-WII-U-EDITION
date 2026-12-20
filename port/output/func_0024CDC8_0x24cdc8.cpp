#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: func_0024CDC8
// Address: 0x24cdc8 - 0x24cfc8
void func_0024CDC8_0x24cdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024CDC8_0x24cdc8");
#endif

    switch (ctx->pc) {
        case 0x24ce04u: goto label_24ce04;
        case 0x24ce0cu: goto label_24ce0c;
        case 0x24cec8u: goto label_24cec8;
        case 0x24ced4u: goto label_24ced4;
        case 0x24cedcu: goto label_24cedc;
        case 0x24cef8u: goto label_24cef8;
        case 0x24cf3cu: goto label_24cf3c;
        case 0x24cf5cu: goto label_24cf5c;
        case 0x24cf68u: goto label_24cf68;
        case 0x24cf8cu: goto label_24cf8c;
        case 0x24cf94u: goto label_24cf94;
        default: break;
    }

    ctx->pc = 0x24cdc8u;

    // 0x24cdc8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24cdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24cdcc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24cdccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24cdd0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24cdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24cdd4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24cdd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cdd8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24cdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24cddc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24cddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cde0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24cde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24cde4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24cde4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cde8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24cde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24cdec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24cdecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cdf0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24cdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24cdf4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24cdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24cdf8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24cdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24cdfc: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24CDFCu;
    SET_GPR_U32(ctx, 31, 0x24CE04u);
    ctx->pc = 0x24CE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CDFCu;
    // 0x24ce00: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24CDFCu, 0x24CE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE04u;
label_24ce04:
    // 0x24ce04: 0xc063a86  jal         func_18EA18
    ctx->pc = 0x24CE04u;
    SET_GPR_U32(ctx, 31, 0x24CE0Cu);
    ctx->pc = 0x24CE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE04u;
    // 0x24ce08: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EA18u, 0x24CE04u, 0x24CE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE0Cu;
label_24ce0c:
    // 0x24ce0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24ce0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ce10: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x24ce10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x24ce14: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x24ce14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x24ce18: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x24ce18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x24ce1c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x24ce1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x24ce20: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ce24: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x24ce24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x24ce28: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x24ce28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x24ce2c: 0x2442a150  addiu       $v0, $v0, -0x5EB0
    ctx->pc = 0x24ce2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943056));
    // 0x24ce30: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x24ce30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x24ce34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x24ce34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x24ce38: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x24ce38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x24ce3c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x24ce3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x24ce40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24ce40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24ce44: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x24ce44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
    // 0x24ce48: 0xe6240018  swc1        $f4, 0x18($s1)
    ctx->pc = 0x24ce48u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x24ce4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24ce4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ce50: 0xe623001c  swc1        $f3, 0x1C($s1)
    ctx->pc = 0x24ce50u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x24ce54: 0xe6220020  swc1        $f2, 0x20($s1)
    ctx->pc = 0x24ce54u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x24ce58: 0xe6210024  swc1        $f1, 0x24($s1)
    ctx->pc = 0x24ce58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x24ce5c: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x24ce5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x24ce60: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x24ce60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x24ce64: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x24ce64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x24ce68: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x24ce68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x24ce6c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x24ce6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x24ce70: 0xa6200010  sh          $zero, 0x10($s1)
    ctx->pc = 0x24ce70u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ce74: 0xa220002c  sb          $zero, 0x2C($s1)
    ctx->pc = 0x24ce74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x24ce78: 0x24a82ff8  addiu       $t0, $a1, 0x2FF8
    ctx->pc = 0x24ce78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 12280));
    // 0x24ce7c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x24ce7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x24ce80: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x24ce80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x24ce84: 0x81060008  lb          $a2, 0x8($t0)
    ctx->pc = 0x24ce84u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x2B3000u));
    // 0x24ce88: 0x81070009  lb          $a3, 0x9($t0)
    ctx->pc = 0x24ce88u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x2B3001u));
    // 0x24ce8c: 0xb2220034  sdl         $v0, 0x34($s1)
    ctx->pc = 0x24ce8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24ce90: 0xb622002d  sdr         $v0, 0x2D($s1)
    ctx->pc = 0x24ce90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 45); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24ce94: 0xa2260035  sb          $a2, 0x35($s1)
    ctx->pc = 0x24ce94u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 53), (uint8_t)GPR_U32(ctx, 6));
    // 0x24ce98: 0xa2270036  sb          $a3, 0x36($s1)
    ctx->pc = 0x24ce98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 54), (uint8_t)GPR_U32(ctx, 7));
    // 0x24ce9c: 0x24673008  addiu       $a3, $v1, 0x3008
    ctx->pc = 0x24ce9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 12296));
    // 0x24cea0: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x24cea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x24cea4: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x24cea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x24cea8: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x24cea8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x2B3010u));
    // 0x24ceac: 0x80e60009  lb          $a2, 0x9($a3)
    ctx->pc = 0x24ceacu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x2B3011u));
    // 0x24ceb0: 0xb222004c  sdl         $v0, 0x4C($s1)
    ctx->pc = 0x24ceb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 76); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24ceb4: 0xb6220045  sdr         $v0, 0x45($s1)
    ctx->pc = 0x24ceb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 69); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24ceb8: 0xa225004d  sb          $a1, 0x4D($s1)
    ctx->pc = 0x24ceb8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 77), (uint8_t)GPR_U32(ctx, 5));
    // 0x24cebc: 0xa226004e  sb          $a2, 0x4E($s1)
    ctx->pc = 0x24cebcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 78), (uint8_t)GPR_U32(ctx, 6));
    // 0x24cec0: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24CEC0u;
    SET_GPR_U32(ctx, 31, 0x24CEC8u);
    ctx->pc = 0x24CEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CEC0u;
    // 0x24cec4: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24CEC0u, 0x24CEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CEC8u;
label_24cec8:
    // 0x24cec8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24cec8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cecc: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24CECCu;
    SET_GPR_U32(ctx, 31, 0x24CED4u);
    ctx->pc = 0x24CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CECCu;
    // 0x24ced0: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24CECCu, 0x24CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CED4u;
label_24ced4:
    // 0x24ced4: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24CED4u;
    SET_GPR_U32(ctx, 31, 0x24CEDCu);
    ctx->pc = 0x24CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CED4u;
    // 0x24ced8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24CED4u, 0x24CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CEDCu;
label_24cedc:
    // 0x24cedc: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24cedcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24cee0: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24cee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24cee4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24cee4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24cee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24cee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ceec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24ceecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cef0: 0xc060284  jal         func_180A10
    ctx->pc = 0x24CEF0u;
    SET_GPR_U32(ctx, 31, 0x24CEF8u);
    ctx->pc = 0x24CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CEF0u;
    // 0x24cef4: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24CEF0u, 0x24CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CEF8u;
label_24cef8:
    // 0x24cef8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24cef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24cefc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24cf00: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24cf00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24cf04: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24cf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24cf08: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24cf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24cf0c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24cf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24cf10: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24cf10u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cf14: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24cf14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24cf18: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24cf18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24cf1c: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24cf1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24cf20: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24cf20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24cf24: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24cf24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cf28: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24cf28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24cf2c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24CF2Cu;
    {
        const bool branch_taken_0x24cf2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF2Cu;
        // 0x24cf30: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cf2c) {
            ctx->pc = 0x24CF40u;
            goto label_24cf40;
        }
    }
    ctx->pc = 0x24CF34u;
    // 0x24cf34: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24CF34u;
    SET_GPR_U32(ctx, 31, 0x24CF3Cu);
    ctx->pc = 0x24CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CF34u;
    // 0x24cf38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24CF34u, 0x24CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CF3Cu;
label_24cf3c:
    // 0x24cf3c: 0x0  nop
    ctx->pc = 0x24cf3cu;
    // NOP
label_24cf40:
    // 0x24cf40: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24cf40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24cf44: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24cf44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24cf48: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24cf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24cf4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24cf4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cf50: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24cf50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24cf54: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24CF54u;
    SET_GPR_U32(ctx, 31, 0x24CF5Cu);
    ctx->pc = 0x24CF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CF54u;
    // 0x24cf58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24CF54u, 0x24CF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CF5Cu;
label_24cf5c:
    // 0x24cf5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24cf5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cf60: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24CF60u;
    SET_GPR_U32(ctx, 31, 0x24CF68u);
    ctx->pc = 0x24CF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CF60u;
    // 0x24cf64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24CF60u, 0x24CF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CF68u;
label_24cf68:
    // 0x24cf68: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24cf68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24cf6c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24cf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24cf70: 0x24420e50  addiu       $v0, $v0, 0xE50
    ctx->pc = 0x24cf70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3664));
    // 0x24cf74: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24cf74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cf78: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24cf78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cf7c: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24cf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24cf80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24cf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cf84: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24CF84u;
    SET_GPR_U32(ctx, 31, 0x24CF8Cu);
    ctx->pc = 0x24CF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CF84u;
    // 0x24cf88: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24CF84u, 0x24CF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CF8Cu;
label_24cf8c:
    // 0x24cf8c: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24CF8Cu;
    SET_GPR_U32(ctx, 31, 0x24CF94u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24CF8Cu, 0x24CF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CF94u;
label_24cf94:
    // 0x24cf94: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24cf94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24cf98: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24cf98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cf9c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24cf9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24cfa0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24cfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24cfa4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24cfa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24cfa8: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24cfa8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cfac: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24cfacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24cfb0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24cfb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24cfb4: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24cfb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24cfb8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24cfb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24cfbc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24cfbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24cfc0: 0x3e00008  jr          $ra
    ctx->pc = 0x24CFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CFC0u;
        // 0x24cfc4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CFC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CFC8u;
}
