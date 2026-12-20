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

// Function: func_001DCF00
// Address: 0x1dcf00 - 0x1dd1e8
void func_001DCF00_0x1dcf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001DCF00_0x1dcf00");
#endif

    switch (ctx->pc) {
        case 0x1dcf00u: goto label_1dcf00;
        case 0x1dcf04u: goto label_1dcf04;
        case 0x1dcf08u: goto label_1dcf08;
        case 0x1dcf0cu: goto label_1dcf0c;
        case 0x1dcf10u: goto label_1dcf10;
        case 0x1dcf14u: goto label_1dcf14;
        case 0x1dcf18u: goto label_1dcf18;
        case 0x1dcf1cu: goto label_1dcf1c;
        case 0x1dcf20u: goto label_1dcf20;
        case 0x1dcf24u: goto label_1dcf24;
        case 0x1dcf28u: goto label_1dcf28;
        case 0x1dcf2cu: goto label_1dcf2c;
        case 0x1dcf30u: goto label_1dcf30;
        case 0x1dcf34u: goto label_1dcf34;
        case 0x1dcf38u: goto label_1dcf38;
        case 0x1dcf3cu: goto label_1dcf3c;
        case 0x1dcf40u: goto label_1dcf40;
        case 0x1dcf44u: goto label_1dcf44;
        case 0x1dcf48u: goto label_1dcf48;
        case 0x1dcf4cu: goto label_1dcf4c;
        case 0x1dcf50u: goto label_1dcf50;
        case 0x1dcf54u: goto label_1dcf54;
        case 0x1dcf58u: goto label_1dcf58;
        case 0x1dcf5cu: goto label_1dcf5c;
        case 0x1dcf60u: goto label_1dcf60;
        case 0x1dcf64u: goto label_1dcf64;
        case 0x1dcf68u: goto label_1dcf68;
        case 0x1dcf6cu: goto label_1dcf6c;
        case 0x1dcf70u: goto label_1dcf70;
        case 0x1dcf74u: goto label_1dcf74;
        case 0x1dcf78u: goto label_1dcf78;
        case 0x1dcf7cu: goto label_1dcf7c;
        case 0x1dcf80u: goto label_1dcf80;
        case 0x1dcf84u: goto label_1dcf84;
        case 0x1dcf88u: goto label_1dcf88;
        case 0x1dcf8cu: goto label_1dcf8c;
        case 0x1dcf90u: goto label_1dcf90;
        case 0x1dcf94u: goto label_1dcf94;
        case 0x1dcf98u: goto label_1dcf98;
        case 0x1dcf9cu: goto label_1dcf9c;
        case 0x1dcfa0u: goto label_1dcfa0;
        case 0x1dcfa4u: goto label_1dcfa4;
        case 0x1dcfa8u: goto label_1dcfa8;
        case 0x1dcfacu: goto label_1dcfac;
        case 0x1dcfb0u: goto label_1dcfb0;
        case 0x1dcfb4u: goto label_1dcfb4;
        case 0x1dcfb8u: goto label_1dcfb8;
        case 0x1dcfbcu: goto label_1dcfbc;
        case 0x1dcfc0u: goto label_1dcfc0;
        case 0x1dcfc4u: goto label_1dcfc4;
        case 0x1dcfc8u: goto label_1dcfc8;
        case 0x1dcfccu: goto label_1dcfcc;
        case 0x1dcfd0u: goto label_1dcfd0;
        case 0x1dcfd4u: goto label_1dcfd4;
        case 0x1dcfd8u: goto label_1dcfd8;
        case 0x1dcfdcu: goto label_1dcfdc;
        case 0x1dcfe0u: goto label_1dcfe0;
        case 0x1dcfe4u: goto label_1dcfe4;
        case 0x1dcfe8u: goto label_1dcfe8;
        case 0x1dcfecu: goto label_1dcfec;
        case 0x1dcff0u: goto label_1dcff0;
        case 0x1dcff4u: goto label_1dcff4;
        case 0x1dcff8u: goto label_1dcff8;
        case 0x1dcffcu: goto label_1dcffc;
        case 0x1dd000u: goto label_1dd000;
        case 0x1dd004u: goto label_1dd004;
        case 0x1dd008u: goto label_1dd008;
        case 0x1dd00cu: goto label_1dd00c;
        case 0x1dd010u: goto label_1dd010;
        case 0x1dd014u: goto label_1dd014;
        case 0x1dd018u: goto label_1dd018;
        case 0x1dd01cu: goto label_1dd01c;
        case 0x1dd020u: goto label_1dd020;
        case 0x1dd024u: goto label_1dd024;
        case 0x1dd028u: goto label_1dd028;
        case 0x1dd02cu: goto label_1dd02c;
        case 0x1dd030u: goto label_1dd030;
        case 0x1dd034u: goto label_1dd034;
        case 0x1dd038u: goto label_1dd038;
        case 0x1dd03cu: goto label_1dd03c;
        case 0x1dd040u: goto label_1dd040;
        case 0x1dd044u: goto label_1dd044;
        case 0x1dd048u: goto label_1dd048;
        case 0x1dd04cu: goto label_1dd04c;
        case 0x1dd050u: goto label_1dd050;
        case 0x1dd054u: goto label_1dd054;
        case 0x1dd058u: goto label_1dd058;
        case 0x1dd05cu: goto label_1dd05c;
        case 0x1dd060u: goto label_1dd060;
        case 0x1dd064u: goto label_1dd064;
        case 0x1dd068u: goto label_1dd068;
        case 0x1dd06cu: goto label_1dd06c;
        case 0x1dd070u: goto label_1dd070;
        case 0x1dd074u: goto label_1dd074;
        case 0x1dd078u: goto label_1dd078;
        case 0x1dd07cu: goto label_1dd07c;
        case 0x1dd080u: goto label_1dd080;
        case 0x1dd084u: goto label_1dd084;
        case 0x1dd088u: goto label_1dd088;
        case 0x1dd08cu: goto label_1dd08c;
        case 0x1dd090u: goto label_1dd090;
        case 0x1dd094u: goto label_1dd094;
        case 0x1dd098u: goto label_1dd098;
        case 0x1dd09cu: goto label_1dd09c;
        case 0x1dd0a0u: goto label_1dd0a0;
        case 0x1dd0a4u: goto label_1dd0a4;
        case 0x1dd0a8u: goto label_1dd0a8;
        case 0x1dd0acu: goto label_1dd0ac;
        case 0x1dd0b0u: goto label_1dd0b0;
        case 0x1dd0b4u: goto label_1dd0b4;
        case 0x1dd0b8u: goto label_1dd0b8;
        case 0x1dd0bcu: goto label_1dd0bc;
        case 0x1dd0c0u: goto label_1dd0c0;
        case 0x1dd0c4u: goto label_1dd0c4;
        case 0x1dd0c8u: goto label_1dd0c8;
        case 0x1dd0ccu: goto label_1dd0cc;
        case 0x1dd0d0u: goto label_1dd0d0;
        case 0x1dd0d4u: goto label_1dd0d4;
        case 0x1dd0d8u: goto label_1dd0d8;
        case 0x1dd0dcu: goto label_1dd0dc;
        case 0x1dd0e0u: goto label_1dd0e0;
        case 0x1dd0e4u: goto label_1dd0e4;
        case 0x1dd0e8u: goto label_1dd0e8;
        case 0x1dd0ecu: goto label_1dd0ec;
        case 0x1dd0f0u: goto label_1dd0f0;
        case 0x1dd0f4u: goto label_1dd0f4;
        case 0x1dd0f8u: goto label_1dd0f8;
        case 0x1dd0fcu: goto label_1dd0fc;
        case 0x1dd100u: goto label_1dd100;
        case 0x1dd104u: goto label_1dd104;
        case 0x1dd108u: goto label_1dd108;
        case 0x1dd10cu: goto label_1dd10c;
        case 0x1dd110u: goto label_1dd110;
        case 0x1dd114u: goto label_1dd114;
        case 0x1dd118u: goto label_1dd118;
        case 0x1dd11cu: goto label_1dd11c;
        case 0x1dd120u: goto label_1dd120;
        case 0x1dd124u: goto label_1dd124;
        case 0x1dd128u: goto label_1dd128;
        case 0x1dd12cu: goto label_1dd12c;
        case 0x1dd130u: goto label_1dd130;
        case 0x1dd134u: goto label_1dd134;
        case 0x1dd138u: goto label_1dd138;
        case 0x1dd13cu: goto label_1dd13c;
        case 0x1dd140u: goto label_1dd140;
        case 0x1dd144u: goto label_1dd144;
        case 0x1dd148u: goto label_1dd148;
        case 0x1dd14cu: goto label_1dd14c;
        case 0x1dd150u: goto label_1dd150;
        case 0x1dd154u: goto label_1dd154;
        case 0x1dd158u: goto label_1dd158;
        case 0x1dd15cu: goto label_1dd15c;
        case 0x1dd160u: goto label_1dd160;
        case 0x1dd164u: goto label_1dd164;
        case 0x1dd168u: goto label_1dd168;
        case 0x1dd16cu: goto label_1dd16c;
        case 0x1dd170u: goto label_1dd170;
        case 0x1dd174u: goto label_1dd174;
        case 0x1dd178u: goto label_1dd178;
        case 0x1dd17cu: goto label_1dd17c;
        case 0x1dd180u: goto label_1dd180;
        case 0x1dd184u: goto label_1dd184;
        case 0x1dd188u: goto label_1dd188;
        case 0x1dd18cu: goto label_1dd18c;
        case 0x1dd190u: goto label_1dd190;
        case 0x1dd194u: goto label_1dd194;
        case 0x1dd198u: goto label_1dd198;
        case 0x1dd19cu: goto label_1dd19c;
        case 0x1dd1a0u: goto label_1dd1a0;
        case 0x1dd1a4u: goto label_1dd1a4;
        case 0x1dd1a8u: goto label_1dd1a8;
        case 0x1dd1acu: goto label_1dd1ac;
        case 0x1dd1b0u: goto label_1dd1b0;
        case 0x1dd1b4u: goto label_1dd1b4;
        case 0x1dd1b8u: goto label_1dd1b8;
        case 0x1dd1bcu: goto label_1dd1bc;
        case 0x1dd1c0u: goto label_1dd1c0;
        case 0x1dd1c4u: goto label_1dd1c4;
        case 0x1dd1c8u: goto label_1dd1c8;
        case 0x1dd1ccu: goto label_1dd1cc;
        case 0x1dd1d0u: goto label_1dd1d0;
        case 0x1dd1d4u: goto label_1dd1d4;
        case 0x1dd1d8u: goto label_1dd1d8;
        case 0x1dd1dcu: goto label_1dd1dc;
        case 0x1dd1e0u: goto label_1dd1e0;
        case 0x1dd1e4u: goto label_1dd1e4;
        default: break;
    }

    ctx->pc = 0x1dcf00u;

label_1dcf00:
    // 0x1dcf00: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1dcf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1dcf04:
    // 0x1dcf04: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1dcf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_1dcf08:
    // 0x1dcf08: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1dcf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_1dcf0c:
    // 0x1dcf0c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1dcf0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1dcf10:
    // 0x1dcf10: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1dcf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_1dcf14:
    // 0x1dcf14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1dcf14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1dcf18:
    // 0x1dcf18: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dcf18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1dcf1c:
    // 0x1dcf1c: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x1dcf1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_1dcf20:
    // 0x1dcf20: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x1dcf20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_1dcf24:
    // 0x1dcf24: 0x3c058010  lui         $a1, 0x8010
    ctx->pc = 0x1dcf24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32784 << 16));
label_1dcf28:
    // 0x1dcf28: 0x8c6200f4  lw          $v0, 0xF4($v1)
    ctx->pc = 0x1dcf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 244)));
label_1dcf2c:
    // 0x1dcf2c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1dcf2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1dcf30:
    // 0x1dcf30: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x1dcf30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
label_1dcf34:
    // 0x1dcf34: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1dcf34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_1dcf38:
    // 0x1dcf38: 0xc077730  jal         func_1DDCC0
label_1dcf3c:
    if (ctx->pc == 0x1DCF3Cu) {
        ctx->pc = 0x1DCF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF38u;
        // 0x1dcf3c: 0xac6200f4  sw          $v0, 0xF4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DCF40u;
        goto label_1dcf40;
    }
    ctx->pc = 0x1DCF38u;
    SET_GPR_U32(ctx, 31, 0x1DCF40u);
    ctx->pc = 0x1DCF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCF38u;
    // 0x1dcf3c: 0xac6200f4  sw          $v0, 0xF4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDCC0u, 0x1DCF38u, 0x1DCF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCF40u;
label_1dcf40:
    // 0x1dcf40: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x1dcf40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1dcf44:
    // 0x1dcf44: 0xc077714  jal         func_1DDC50
label_1dcf48:
    if (ctx->pc == 0x1DCF48u) {
        ctx->pc = 0x1DCF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF44u;
        // 0x1dcf48: 0x7e220000  sq          $v0, 0x0($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DCF4Cu;
        goto label_1dcf4c;
    }
    ctx->pc = 0x1DCF44u;
    SET_GPR_U32(ctx, 31, 0x1DCF4Cu);
    ctx->pc = 0x1DCF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCF44u;
    // 0x1dcf48: 0x7e220000  sq          $v0, 0x0($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDC50u, 0x1DCF44u, 0x1DCF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCF4Cu;
label_1dcf4c:
    // 0x1dcf4c: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1dcf4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
label_1dcf50:
    // 0x1dcf50: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1dcf50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1dcf54:
    // 0x1dcf54: 0x8c44d2ac  lw          $a0, -0x2D54($v0)
    ctx->pc = 0x1dcf54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1dcf58:
    // 0x1dcf58: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1dcf58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1dcf5c:
    // 0x1dcf5c: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x1dcf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1dcf60:
    // 0x1dcf60: 0xc07974c  jal         func_1E5D30
label_1dcf64:
    if (ctx->pc == 0x1DCF64u) {
        ctx->pc = 0x1DCF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF60u;
        // 0x1dcf64: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DCF68u;
        goto label_1dcf68;
    }
    ctx->pc = 0x1DCF60u;
    SET_GPR_U32(ctx, 31, 0x1DCF68u);
    ctx->pc = 0x1DCF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCF60u;
    // 0x1dcf64: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5D30u, 0x1DCF60u, 0x1DCF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCF68u;
label_1dcf68:
    // 0x1dcf68: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1dcf68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1dcf6c:
    // 0x1dcf6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dcf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dcf70:
    // 0x1dcf70: 0x8c44d2a0  lw          $a0, -0x2D60($v0)
    ctx->pc = 0x1dcf70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955680)));
label_1dcf74:
    // 0x1dcf74: 0xc060af6  jal         func_182BD8
label_1dcf78:
    if (ctx->pc == 0x1DCF78u) {
        ctx->pc = 0x1DCF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF74u;
        // 0x1dcf78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DCF7Cu;
        goto label_1dcf7c;
    }
    ctx->pc = 0x1DCF74u;
    SET_GPR_U32(ctx, 31, 0x1DCF7Cu);
    ctx->pc = 0x1DCF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCF74u;
    // 0x1dcf78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x1DCF74u, 0x1DCF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCF7Cu;
label_1dcf7c:
    // 0x1dcf7c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x1dcf7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1dcf80:
    // 0x1dcf80: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x1dcf80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_1dcf84:
    // 0x1dcf84: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x1dcf84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_1dcf88:
    // 0x1dcf88: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x1dcf88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
label_1dcf8c:
    // 0x1dcf8c: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x1dcf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_1dcf90:
    // 0x1dcf90: 0xa220002c  sb          $zero, 0x2C($s1)
    ctx->pc = 0x1dcf90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 0));
label_1dcf94:
    // 0x1dcf94: 0xa220002d  sb          $zero, 0x2D($s1)
    ctx->pc = 0x1dcf94u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 0));
label_1dcf98:
    // 0x1dcf98: 0x84420018  lh          $v0, 0x18($v0)
    ctx->pc = 0x1dcf98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_1dcf9c:
    // 0x1dcf9c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_1dcfa0:
    if (ctx->pc == 0x1DCFA0u) {
        ctx->pc = 0x1DCFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF9Cu;
        // 0x1dcfa0: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DCFA4u;
        goto label_1dcfa4;
    }
    ctx->pc = 0x1DCF9Cu;
    {
        const bool branch_taken_0x1dcf9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcf9c) {
            ctx->pc = 0x1DCFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCF9Cu;
            // 0x1dcfa0: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCFE0u;
            goto label_1dcfe0;
        }
    }
    ctx->pc = 0x1DCFA4u;
label_1dcfa4:
    // 0x1dcfa4: 0x9222002e  lbu         $v0, 0x2E($s1)
    ctx->pc = 0x1dcfa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 46)));
label_1dcfa8:
    // 0x1dcfa8: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_1dcfac:
    if (ctx->pc == 0x1DCFACu) {
        ctx->pc = 0x1DCFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFA8u;
        // 0x1dcfac: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DCFB0u;
        goto label_1dcfb0;
    }
    ctx->pc = 0x1DCFA8u;
    {
        const bool branch_taken_0x1dcfa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcfa8) {
            ctx->pc = 0x1DCFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCFA8u;
            // 0x1dcfac: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCFE0u;
            goto label_1dcfe0;
        }
    }
    ctx->pc = 0x1DCFB0u;
label_1dcfb0:
    // 0x1dcfb0: 0xc06d10c  jal         func_1B4430
label_1dcfb4:
    if (ctx->pc == 0x1DCFB4u) {
        ctx->pc = 0x1DCFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFB0u;
        // 0x1dcfb4: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DCFB8u;
        goto label_1dcfb8;
    }
    ctx->pc = 0x1DCFB0u;
    SET_GPR_U32(ctx, 31, 0x1DCFB8u);
    ctx->pc = 0x1DCFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCFB0u;
    // 0x1dcfb4: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4430u, 0x1DCFB0u, 0x1DCFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCFB8u;
label_1dcfb8:
    // 0x1dcfb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1dcfbc:
    if (ctx->pc == 0x1DCFBCu) {
        ctx->pc = 0x1DCFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFB8u;
        // 0x1dcfbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DCFC0u;
        goto label_1dcfc0;
    }
    ctx->pc = 0x1DCFB8u;
    {
        const bool branch_taken_0x1dcfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFB8u;
        // 0x1dcfbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcfb8) {
            ctx->pc = 0x1DCFD8u;
            goto label_1dcfd8;
        }
    }
    ctx->pc = 0x1DCFC0u;
label_1dcfc0:
    // 0x1dcfc0: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x1dcfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1dcfc4:
    // 0x1dcfc4: 0xc06d140  jal         func_1B4500
label_1dcfc8:
    if (ctx->pc == 0x1DCFC8u) {
        ctx->pc = 0x1DCFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFC4u;
        // 0x1dcfc8: 0xa222002c  sb          $v0, 0x2C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DCFCCu;
        goto label_1dcfcc;
    }
    ctx->pc = 0x1DCFC4u;
    SET_GPR_U32(ctx, 31, 0x1DCFCCu);
    ctx->pc = 0x1DCFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCFC4u;
    // 0x1dcfc8: 0xa222002c  sb          $v0, 0x2C($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4500u, 0x1DCFC4u, 0x1DCFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCFCCu;
label_1dcfcc:
    // 0x1dcfcc: 0x10000080  b           . + 4 + (0x80 << 2)
label_1dcfd0:
    if (ctx->pc == 0x1DCFD0u) {
        ctx->pc = 0x1DCFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFCCu;
        // 0x1dcfd0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DCFD4u;
        goto label_1dcfd4;
    }
    ctx->pc = 0x1DCFCCu;
    {
        const bool branch_taken_0x1dcfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFCCu;
        // 0x1dcfd0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcfcc) {
            ctx->pc = 0x1DD1D0u;
            goto label_1dd1d0;
        }
    }
    ctx->pc = 0x1DCFD4u;
label_1dcfd4:
    // 0x1dcfd4: 0x0  nop
    ctx->pc = 0x1dcfd4u;
    // NOP
label_1dcfd8:
    // 0x1dcfd8: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x1dcfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1dcfdc:
    // 0x1dcfdc: 0x0  nop
    ctx->pc = 0x1dcfdcu;
    // NOP
label_1dcfe0:
    // 0x1dcfe0: 0x3c120033  lui         $s2, 0x33
    ctx->pc = 0x1dcfe0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
label_1dcfe4:
    // 0x1dcfe4: 0x2642ec58  addiu       $v0, $s2, -0x13A8
    ctx->pc = 0x1dcfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962264));
label_1dcfe8:
    // 0x1dcfe8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1dcfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1dcfec:
    // 0x1dcfec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dcfecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1dcff0:
    // 0x1dcff0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dcff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1dcff4:
    // 0x1dcff4: 0x8c4400c0  lw          $a0, 0xC0($v0)
    ctx->pc = 0x1dcff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_1dcff8:
    // 0x1dcff8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_1dcffc:
    if (ctx->pc == 0x1DCFFCu) {
        ctx->pc = 0x1DCFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFF8u;
        // 0x1dcffc: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD000u;
        goto label_1dd000;
    }
    ctx->pc = 0x1DCFF8u;
    {
        const bool branch_taken_0x1dcff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFF8u;
        // 0x1dcffc: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcff8) {
            ctx->pc = 0x1DD00Cu;
            goto label_1dd00c;
        }
    }
    ctx->pc = 0x1DD000u;
label_1dd000:
    // 0x1dd000: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dd000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd004:
    // 0x1dd004: 0x10000002  b           . + 4 + (0x2 << 2)
label_1dd008:
    if (ctx->pc == 0x1DD008u) {
        ctx->pc = 0x1DD008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD004u;
        // 0x1dd008: 0x44800b  movn        $s0, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD00Cu;
        goto label_1dd00c;
    }
    ctx->pc = 0x1DD004u;
    {
        const bool branch_taken_0x1dd004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD004u;
        // 0x1dd008: 0x44800b  movn        $s0, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd004) {
            ctx->pc = 0x1DD010u;
            goto label_1dd010;
        }
    }
    ctx->pc = 0x1DD00Cu;
label_1dd00c:
    // 0x1dd00c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dd00cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd010:
    // 0x1dd010: 0x52000017  beql        $s0, $zero, . + 4 + (0x17 << 2)
label_1dd014:
    if (ctx->pc == 0x1DD014u) {
        ctx->pc = 0x1DD014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD010u;
        // 0x1dd014: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD018u;
        goto label_1dd018;
    }
    ctx->pc = 0x1DD010u;
    {
        const bool branch_taken_0x1dd010 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd010) {
            ctx->pc = 0x1DD014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD010u;
            // 0x1dd014: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD070u;
            goto label_1dd070;
        }
    }
    ctx->pc = 0x1DD018u;
label_1dd018:
    // 0x1dd018: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1dd018u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1dd01c:
    // 0x1dd01c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dd01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dd020:
    // 0x1dd020: 0xc04015e  jal         func_100578
label_1dd024:
    if (ctx->pc == 0x1DD024u) {
        ctx->pc = 0x1DD024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD020u;
        // 0x1dd024: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD028u;
        goto label_1dd028;
    }
    ctx->pc = 0x1DD020u;
    SET_GPR_U32(ctx, 31, 0x1DD028u);
    ctx->pc = 0x1DD024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD020u;
    // 0x1dd024: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x1DD020u, 0x1DD028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD028u;
label_1dd028:
    // 0x1dd028: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x1dd028u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_1dd02c:
    // 0x1dd02c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1dd02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1dd030:
    // 0x1dd030: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1dd034:
    if (ctx->pc == 0x1DD034u) {
        ctx->pc = 0x1DD034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD030u;
        // 0x1dd034: 0xe614003c  swc1        $f20, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD038u;
        goto label_1dd038;
    }
    ctx->pc = 0x1DD030u;
    {
        const bool branch_taken_0x1dd030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD030u;
        // 0x1dd034: 0xe614003c  swc1        $f20, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd030) {
            ctx->pc = 0x1DD068u;
            goto label_1dd068;
        }
    }
    ctx->pc = 0x1DD038u;
label_1dd038:
    // 0x1dd038: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x1dd038u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1dd03c:
    // 0x1dd03c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1dd03cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1dd040:
    // 0x1dd040: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1dd040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1dd044:
    // 0x1dd044: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1dd044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1dd048:
    // 0x1dd048: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1dd048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1dd04c:
    // 0x1dd04c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dd04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dd050:
    // 0x1dd050: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1dd050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1dd054:
    // 0x1dd054: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1dd054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1dd058:
    // 0x1dd058: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1dd058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1dd05c:
    // 0x1dd05c: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1dd05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1dd060:
    // 0x1dd060: 0x40f809  jalr        $v0
label_1dd064:
    if (ctx->pc == 0x1DD064u) {
        ctx->pc = 0x1DD064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD060u;
        // 0x1dd064: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD068u;
        goto label_1dd068;
    }
    ctx->pc = 0x1DD060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1DD068u);
        ctx->pc = 0x1DD064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD060u;
        // 0x1dd064: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD060u, 0x1DD068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DD068u;
label_1dd068:
    // 0x1dd068: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x1dd068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1dd06c:
    // 0x1dd06c: 0x0  nop
    ctx->pc = 0x1dd06cu;
    // NOP
label_1dd070:
    // 0x1dd070: 0x2642ec58  addiu       $v0, $s2, -0x13A8
    ctx->pc = 0x1dd070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962264));
label_1dd074:
    // 0x1dd074: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1dd074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1dd078:
    // 0x1dd078: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dd078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1dd07c:
    // 0x1dd07c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dd07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1dd080:
    // 0x1dd080: 0x8c5000c0  lw          $s0, 0xC0($v0)
    ctx->pc = 0x1dd080u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_1dd084:
    // 0x1dd084: 0x52000012  beql        $s0, $zero, . + 4 + (0x12 << 2)
label_1dd088:
    if (ctx->pc == 0x1DD088u) {
        ctx->pc = 0x1DD088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD084u;
        // 0x1dd088: 0x8e250020  lw          $a1, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD08Cu;
        goto label_1dd08c;
    }
    ctx->pc = 0x1DD084u;
    {
        const bool branch_taken_0x1dd084 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd084) {
            ctx->pc = 0x1DD088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD084u;
            // 0x1dd088: 0x8e250020  lw          $a1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD0D0u;
            goto label_1dd0d0;
        }
    }
    ctx->pc = 0x1DD08Cu;
label_1dd08c:
    // 0x1dd08c: 0x0  nop
    ctx->pc = 0x1dd08cu;
    // NOP
label_1dd090:
    // 0x1dd090: 0x2602ffec  addiu       $v0, $s0, -0x14
    ctx->pc = 0x1dd090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
label_1dd094:
    // 0x1dd094: 0x10100a  movz        $v0, $zero, $s0
    ctx->pc = 0x1dd094u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_1dd098:
    // 0x1dd098: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x1dd098u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_1dd09c:
    // 0x1dd09c: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x1dd09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_1dd0a0:
    // 0x1dd0a0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1dd0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1dd0a4:
    // 0x1dd0a4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x1dd0a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_1dd0a8:
    // 0x1dd0a8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1dd0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1dd0ac:
    // 0x1dd0ac: 0x40f809  jalr        $v0
label_1dd0b0:
    if (ctx->pc == 0x1DD0B0u) {
        ctx->pc = 0x1DD0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0ACu;
        // 0x1dd0b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD0B4u;
        goto label_1dd0b4;
    }
    ctx->pc = 0x1DD0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1DD0B4u);
        ctx->pc = 0x1DD0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0ACu;
        // 0x1dd0b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD0ACu, 0x1DD0B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DD0B4u;
label_1dd0b4:
    // 0x1dd0b4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_1dd0b8:
    if (ctx->pc == 0x1DD0B8u) {
        ctx->pc = 0x1DD0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0B4u;
        // 0x1dd0b8: 0x8e250020  lw          $a1, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD0BCu;
        goto label_1dd0bc;
    }
    ctx->pc = 0x1DD0B4u;
    {
        const bool branch_taken_0x1dd0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd0b4) {
            ctx->pc = 0x1DD0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD0B4u;
            // 0x1dd0b8: 0x8e250020  lw          $a1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD0D0u;
            goto label_1dd0d0;
        }
    }
    ctx->pc = 0x1DD0BCu;
label_1dd0bc:
    // 0x1dd0bc: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1dd0bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1dd0c0:
    // 0x1dd0c0: 0x1600fff3  bnez        $s0, . + 4 + (-0xD << 2)
label_1dd0c4:
    if (ctx->pc == 0x1DD0C4u) {
        ctx->pc = 0x1DD0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0C0u;
        // 0x1dd0c4: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD0C8u;
        goto label_1dd0c8;
    }
    ctx->pc = 0x1DD0C0u;
    {
        const bool branch_taken_0x1dd0c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0C0u;
        // 0x1dd0c4: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd0c0) {
            ctx->pc = 0x1DD090u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_1dd090;
        }
    }
    ctx->pc = 0x1DD0C8u;
label_1dd0c8:
    // 0x1dd0c8: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x1dd0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_1dd0cc:
    // 0x1dd0cc: 0x0  nop
    ctx->pc = 0x1dd0ccu;
    // NOP
label_1dd0d0:
    // 0x1dd0d0: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x1dd0d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_1dd0d4:
    // 0x1dd0d4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1dd0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1dd0d8:
    // 0x1dd0d8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1dd0dc:
    if (ctx->pc == 0x1DD0DCu) {
        ctx->pc = 0x1DD0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0D8u;
        // 0x1dd0dc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD0E0u;
        goto label_1dd0e0;
    }
    ctx->pc = 0x1DD0D8u;
    {
        const bool branch_taken_0x1dd0d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0D8u;
        // 0x1dd0dc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd0d8) {
            ctx->pc = 0x1DD110u;
            goto label_1dd110;
        }
    }
    ctx->pc = 0x1DD0E0u;
label_1dd0e0:
    // 0x1dd0e0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1dd0e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1dd0e4:
    // 0x1dd0e4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1dd0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1dd0e8:
    // 0x1dd0e8: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1dd0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1dd0ec:
    // 0x1dd0ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1dd0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1dd0f0:
    // 0x1dd0f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1dd0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1dd0f4:
    // 0x1dd0f4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1dd0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1dd0f8:
    // 0x1dd0f8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1dd0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1dd0fc:
    // 0x1dd0fc: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1dd0fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1dd100:
    // 0x1dd100: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1dd100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1dd104:
    // 0x1dd104: 0x40f809  jalr        $v0
label_1dd108:
    if (ctx->pc == 0x1DD108u) {
        ctx->pc = 0x1DD108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD104u;
        // 0x1dd108: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD10Cu;
        goto label_1dd10c;
    }
    ctx->pc = 0x1DD104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1DD10Cu);
        ctx->pc = 0x1DD108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD104u;
        // 0x1dd108: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD104u, 0x1DD10Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DD10Cu;
label_1dd10c:
    // 0x1dd10c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1dd10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1dd110:
    // 0x1dd110: 0x8e26001c  lw          $a2, 0x1C($s1)
    ctx->pc = 0x1dd110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1dd114:
    // 0x1dd114: 0x8c44bcf8  lw          $a0, -0x4308($v0)
    ctx->pc = 0x1dd114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
label_1dd118:
    // 0x1dd118: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1dd118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
label_1dd11c:
    // 0x1dd11c: 0x246325a8  addiu       $v1, $v1, 0x25A8
    ctx->pc = 0x1dd11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9640));
label_1dd120:
    // 0x1dd120: 0x24020303  addiu       $v0, $zero, 0x303
    ctx->pc = 0x1dd120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 771));
label_1dd124:
    // 0x1dd124: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1dd124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_1dd128:
    // 0x1dd128: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1dd128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1dd12c:
    // 0x1dd12c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1dd12cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1dd130:
    // 0x1dd130: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x1dd130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
label_1dd134:
    // 0x1dd134: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1dd134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_1dd138:
    // 0x1dd138: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1dd138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1dd13c:
    // 0x1dd13c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1dd13cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_1dd140:
    // 0x1dd140: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1dd140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_1dd144:
    // 0x1dd144: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1dd144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_1dd148:
    // 0x1dd148: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x1dd148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
label_1dd14c:
    // 0x1dd14c: 0xc047b36  jal         func_11ECD8
label_1dd150:
    if (ctx->pc == 0x1DD150u) {
        ctx->pc = 0x1DD150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD14Cu;
        // 0x1dd150: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD154u;
        goto label_1dd154;
    }
    ctx->pc = 0x1DD14Cu;
    SET_GPR_U32(ctx, 31, 0x1DD154u);
    ctx->pc = 0x1DD150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD14Cu;
    // 0x1dd150: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11ECD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11ECD8u, 0x1DD14Cu, 0x1DD154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD154u;
label_1dd154:
    // 0x1dd154: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x1dd154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1dd158:
    // 0x1dd158: 0x2642ec58  addiu       $v0, $s2, -0x13A8
    ctx->pc = 0x1dd158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962264));
label_1dd15c:
    // 0x1dd15c: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x1dd15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_1dd160:
    // 0x1dd160: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dd160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1dd164:
    // 0x1dd164: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dd164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1dd168:
    // 0x1dd168: 0x8c4400c0  lw          $a0, 0xC0($v0)
    ctx->pc = 0x1dd168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_1dd16c:
    // 0x1dd16c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_1dd170:
    if (ctx->pc == 0x1DD170u) {
        ctx->pc = 0x1DD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD16Cu;
        // 0x1dd170: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD174u;
        goto label_1dd174;
    }
    ctx->pc = 0x1DD16Cu;
    {
        const bool branch_taken_0x1dd16c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD16Cu;
        // 0x1dd170: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd16c) {
            ctx->pc = 0x1DD180u;
            goto label_1dd180;
        }
    }
    ctx->pc = 0x1DD174u;
label_1dd174:
    // 0x1dd174: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dd174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd178:
    // 0x1dd178: 0x10000002  b           . + 4 + (0x2 << 2)
label_1dd17c:
    if (ctx->pc == 0x1DD17Cu) {
        ctx->pc = 0x1DD17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD178u;
        // 0x1dd17c: 0x44800b  movn        $s0, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD180u;
        goto label_1dd180;
    }
    ctx->pc = 0x1DD178u;
    {
        const bool branch_taken_0x1dd178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD178u;
        // 0x1dd17c: 0x44800b  movn        $s0, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd178) {
            ctx->pc = 0x1DD184u;
            goto label_1dd184;
        }
    }
    ctx->pc = 0x1DD180u;
label_1dd180:
    // 0x1dd180: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dd180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd184:
    // 0x1dd184: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
label_1dd188:
    if (ctx->pc == 0x1DD188u) {
        ctx->pc = 0x1DD188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD184u;
        // 0x1dd188: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD18Cu;
        goto label_1dd18c;
    }
    ctx->pc = 0x1DD184u;
    {
        const bool branch_taken_0x1dd184 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd184) {
            ctx->pc = 0x1DD188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD184u;
            // 0x1dd188: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD1A8u;
            goto label_1dd1a8;
        }
    }
    ctx->pc = 0x1DD18Cu;
label_1dd18c:
    // 0x1dd18c: 0xc054136  jal         func_1504D8
label_1dd190:
    if (ctx->pc == 0x1DD190u) {
        ctx->pc = 0x1DD190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD18Cu;
        // 0x1dd190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD194u;
        goto label_1dd194;
    }
    ctx->pc = 0x1DD18Cu;
    SET_GPR_U32(ctx, 31, 0x1DD194u);
    ctx->pc = 0x1DD190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD18Cu;
    // 0x1dd190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1504D8u, 0x1DD18Cu, 0x1DD194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD194u;
label_1dd194:
    // 0x1dd194: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1dd194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1dd198:
    // 0x1dd198: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1dd198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1dd19c:
    // 0x1dd19c: 0xc054104  jal         func_150410
label_1dd1a0:
    if (ctx->pc == 0x1DD1A0u) {
        ctx->pc = 0x1DD1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD19Cu;
        // 0x1dd1a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD1A4u;
        goto label_1dd1a4;
    }
    ctx->pc = 0x1DD19Cu;
    SET_GPR_U32(ctx, 31, 0x1DD1A4u);
    ctx->pc = 0x1DD1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD19Cu;
    // 0x1dd1a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150410u, 0x1DD19Cu, 0x1DD1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD1A4u;
label_1dd1a4:
    // 0x1dd1a4: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x1dd1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1dd1a8:
    // 0x1dd1a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dd1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd1ac:
    // 0x1dd1ac: 0x0  nop
    ctx->pc = 0x1dd1acu;
    // NOP
label_1dd1b0:
    // 0x1dd1b0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1dd1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1dd1b4:
    // 0x1dd1b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1dd1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1dd1b8:
    // 0x1dd1b8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1dd1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1dd1bc:
    // 0x1dd1bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1dd1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1dd1c0:
    // 0x1dd1c0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1dd1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1dd1c4:
    // 0x1dd1c4: 0x10a0fffa  beqz        $a1, . + 4 + (-0x6 << 2)
label_1dd1c8:
    if (ctx->pc == 0x1DD1C8u) {
        ctx->pc = 0x1DD1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1C4u;
        // 0x1dd1c8: 0xac620100  sw          $v0, 0x100($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD1CCu;
        goto label_1dd1cc;
    }
    ctx->pc = 0x1DD1C4u;
    {
        const bool branch_taken_0x1dd1c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1C4u;
        // 0x1dd1c8: 0xac620100  sw          $v0, 0x100($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd1c4) {
            ctx->pc = 0x1DD1B0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1dd1b0;
        }
    }
    ctx->pc = 0x1DD1CCu;
label_1dd1cc:
    // 0x1dd1cc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1dd1ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1dd1d0:
    // 0x1dd1d0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1dd1d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1dd1d4:
    // 0x1dd1d4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1dd1d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1dd1d8:
    // 0x1dd1d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1dd1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1dd1dc:
    // 0x1dd1dc: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x1dd1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1dd1e0:
    // 0x1dd1e0: 0x3e00008  jr          $ra
label_1dd1e4:
    if (ctx->pc == 0x1DD1E4u) {
        ctx->pc = 0x1DD1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1E0u;
        // 0x1dd1e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DD1E8u;
        goto label_fallthrough_0x1dd1e0;
    }
    ctx->pc = 0x1DD1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1E0u;
        // 0x1dd1e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD1E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1dd1e0:
    ctx->pc = 0x1DD1E8u;
}
