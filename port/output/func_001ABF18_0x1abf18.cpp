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

// Function: func_001ABF18
// Address: 0x1abf18 - 0x1ac108
void func_001ABF18_0x1abf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001ABF18_0x1abf18");
#endif

    switch (ctx->pc) {
        case 0x1abf18u: goto label_1abf18;
        case 0x1abf1cu: goto label_1abf1c;
        case 0x1abf20u: goto label_1abf20;
        case 0x1abf24u: goto label_1abf24;
        case 0x1abf28u: goto label_1abf28;
        case 0x1abf2cu: goto label_1abf2c;
        case 0x1abf30u: goto label_1abf30;
        case 0x1abf34u: goto label_1abf34;
        case 0x1abf38u: goto label_1abf38;
        case 0x1abf3cu: goto label_1abf3c;
        case 0x1abf40u: goto label_1abf40;
        case 0x1abf44u: goto label_1abf44;
        case 0x1abf48u: goto label_1abf48;
        case 0x1abf4cu: goto label_1abf4c;
        case 0x1abf50u: goto label_1abf50;
        case 0x1abf54u: goto label_1abf54;
        case 0x1abf58u: goto label_1abf58;
        case 0x1abf5cu: goto label_1abf5c;
        case 0x1abf60u: goto label_1abf60;
        case 0x1abf64u: goto label_1abf64;
        case 0x1abf68u: goto label_1abf68;
        case 0x1abf6cu: goto label_1abf6c;
        case 0x1abf70u: goto label_1abf70;
        case 0x1abf74u: goto label_1abf74;
        case 0x1abf78u: goto label_1abf78;
        case 0x1abf7cu: goto label_1abf7c;
        case 0x1abf80u: goto label_1abf80;
        case 0x1abf84u: goto label_1abf84;
        case 0x1abf88u: goto label_1abf88;
        case 0x1abf8cu: goto label_1abf8c;
        case 0x1abf90u: goto label_1abf90;
        case 0x1abf94u: goto label_1abf94;
        case 0x1abf98u: goto label_1abf98;
        case 0x1abf9cu: goto label_1abf9c;
        case 0x1abfa0u: goto label_1abfa0;
        case 0x1abfa4u: goto label_1abfa4;
        case 0x1abfa8u: goto label_1abfa8;
        case 0x1abfacu: goto label_1abfac;
        case 0x1abfb0u: goto label_1abfb0;
        case 0x1abfb4u: goto label_1abfb4;
        case 0x1abfb8u: goto label_1abfb8;
        case 0x1abfbcu: goto label_1abfbc;
        case 0x1abfc0u: goto label_1abfc0;
        case 0x1abfc4u: goto label_1abfc4;
        case 0x1abfc8u: goto label_1abfc8;
        case 0x1abfccu: goto label_1abfcc;
        case 0x1abfd0u: goto label_1abfd0;
        case 0x1abfd4u: goto label_1abfd4;
        case 0x1abfd8u: goto label_1abfd8;
        case 0x1abfdcu: goto label_1abfdc;
        case 0x1abfe0u: goto label_1abfe0;
        case 0x1abfe4u: goto label_1abfe4;
        case 0x1abfe8u: goto label_1abfe8;
        case 0x1abfecu: goto label_1abfec;
        case 0x1abff0u: goto label_1abff0;
        case 0x1abff4u: goto label_1abff4;
        case 0x1abff8u: goto label_1abff8;
        case 0x1abffcu: goto label_1abffc;
        case 0x1ac000u: goto label_1ac000;
        case 0x1ac004u: goto label_1ac004;
        case 0x1ac008u: goto label_1ac008;
        case 0x1ac00cu: goto label_1ac00c;
        case 0x1ac010u: goto label_1ac010;
        case 0x1ac014u: goto label_1ac014;
        case 0x1ac018u: goto label_1ac018;
        case 0x1ac01cu: goto label_1ac01c;
        case 0x1ac020u: goto label_1ac020;
        case 0x1ac024u: goto label_1ac024;
        case 0x1ac028u: goto label_1ac028;
        case 0x1ac02cu: goto label_1ac02c;
        case 0x1ac030u: goto label_1ac030;
        case 0x1ac034u: goto label_1ac034;
        case 0x1ac038u: goto label_1ac038;
        case 0x1ac03cu: goto label_1ac03c;
        case 0x1ac040u: goto label_1ac040;
        case 0x1ac044u: goto label_1ac044;
        case 0x1ac048u: goto label_1ac048;
        case 0x1ac04cu: goto label_1ac04c;
        case 0x1ac050u: goto label_1ac050;
        case 0x1ac054u: goto label_1ac054;
        case 0x1ac058u: goto label_1ac058;
        case 0x1ac05cu: goto label_1ac05c;
        case 0x1ac060u: goto label_1ac060;
        case 0x1ac064u: goto label_1ac064;
        case 0x1ac068u: goto label_1ac068;
        case 0x1ac06cu: goto label_1ac06c;
        case 0x1ac070u: goto label_1ac070;
        case 0x1ac074u: goto label_1ac074;
        case 0x1ac078u: goto label_1ac078;
        case 0x1ac07cu: goto label_1ac07c;
        case 0x1ac080u: goto label_1ac080;
        case 0x1ac084u: goto label_1ac084;
        case 0x1ac088u: goto label_1ac088;
        case 0x1ac08cu: goto label_1ac08c;
        case 0x1ac090u: goto label_1ac090;
        case 0x1ac094u: goto label_1ac094;
        case 0x1ac098u: goto label_1ac098;
        case 0x1ac09cu: goto label_1ac09c;
        case 0x1ac0a0u: goto label_1ac0a0;
        case 0x1ac0a4u: goto label_1ac0a4;
        case 0x1ac0a8u: goto label_1ac0a8;
        case 0x1ac0acu: goto label_1ac0ac;
        case 0x1ac0b0u: goto label_1ac0b0;
        case 0x1ac0b4u: goto label_1ac0b4;
        case 0x1ac0b8u: goto label_1ac0b8;
        case 0x1ac0bcu: goto label_1ac0bc;
        case 0x1ac0c0u: goto label_1ac0c0;
        case 0x1ac0c4u: goto label_1ac0c4;
        case 0x1ac0c8u: goto label_1ac0c8;
        case 0x1ac0ccu: goto label_1ac0cc;
        case 0x1ac0d0u: goto label_1ac0d0;
        case 0x1ac0d4u: goto label_1ac0d4;
        case 0x1ac0d8u: goto label_1ac0d8;
        case 0x1ac0dcu: goto label_1ac0dc;
        case 0x1ac0e0u: goto label_1ac0e0;
        case 0x1ac0e4u: goto label_1ac0e4;
        case 0x1ac0e8u: goto label_1ac0e8;
        case 0x1ac0ecu: goto label_1ac0ec;
        case 0x1ac0f0u: goto label_1ac0f0;
        case 0x1ac0f4u: goto label_1ac0f4;
        case 0x1ac0f8u: goto label_1ac0f8;
        case 0x1ac0fcu: goto label_1ac0fc;
        case 0x1ac100u: goto label_1ac100;
        case 0x1ac104u: goto label_1ac104;
        default: break;
    }

    ctx->pc = 0x1abf18u;

label_1abf18:
    // 0x1abf18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1abf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1abf1c:
    // 0x1abf1c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1abf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1abf20:
    // 0x1abf20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1abf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1abf24:
    // 0x1abf24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1abf24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1abf28:
    // 0x1abf28: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1abf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1abf2c:
    // 0x1abf2c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1abf2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1abf30:
    // 0x1abf30: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1abf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1abf34:
    // 0x1abf34: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1abf34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1abf38:
    // 0x1abf38: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1abf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_1abf3c:
    // 0x1abf3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1abf3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1abf40:
    // 0x1abf40: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
label_1abf44:
    if (ctx->pc == 0x1ABF44u) {
        ctx->pc = 0x1ABF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF40u;
        // 0x1abf44: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABF48u;
        goto label_1abf48;
    }
    ctx->pc = 0x1ABF40u;
    {
        const bool branch_taken_0x1abf40 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF40u;
        // 0x1abf44: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf40) {
            ctx->pc = 0x1ABF5Cu;
            goto label_1abf5c;
        }
    }
    ctx->pc = 0x1ABF48u;
label_1abf48:
    // 0x1abf48: 0x3c057fff  lui         $a1, 0x7FFF
    ctx->pc = 0x1abf48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
label_1abf4c:
    // 0x1abf4c: 0xc06a3bc  jal         func_1A8EF0
label_1abf50:
    if (ctx->pc == 0x1ABF50u) {
        ctx->pc = 0x1ABF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF4Cu;
        // 0x1abf50: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABF54u;
        goto label_1abf54;
    }
    ctx->pc = 0x1ABF4Cu;
    SET_GPR_U32(ctx, 31, 0x1ABF54u);
    ctx->pc = 0x1ABF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABF4Cu;
    // 0x1abf50: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8EF0u, 0x1ABF4Cu, 0x1ABF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABF54u;
label_1abf54:
    // 0x1abf54: 0x10000063  b           . + 4 + (0x63 << 2)
label_1abf58:
    if (ctx->pc == 0x1ABF58u) {
        ctx->pc = 0x1ABF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF54u;
        // 0x1abf58: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABF5Cu;
        goto label_1abf5c;
    }
    ctx->pc = 0x1ABF54u;
    {
        const bool branch_taken_0x1abf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF54u;
        // 0x1abf58: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf54) {
            ctx->pc = 0x1AC0E4u;
            goto label_1ac0e4;
        }
    }
    ctx->pc = 0x1ABF5Cu;
label_1abf5c:
    // 0x1abf5c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1abf5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1abf60:
    // 0x1abf60: 0x16540025  bne         $s2, $s4, . + 4 + (0x25 << 2)
label_1abf64:
    if (ctx->pc == 0x1ABF64u) {
        ctx->pc = 0x1ABF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF60u;
        // 0x1abf64: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABF68u;
        goto label_1abf68;
    }
    ctx->pc = 0x1ABF60u;
    {
        const bool branch_taken_0x1abf60 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x1ABF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF60u;
        // 0x1abf64: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf60) {
            ctx->pc = 0x1ABFF8u;
            goto label_1abff8;
        }
    }
    ctx->pc = 0x1ABF68u;
label_1abf68:
    // 0x1abf68: 0xc06a60e  jal         func_1A9838
label_1abf6c:
    if (ctx->pc == 0x1ABF6Cu) {
        ctx->pc = 0x1ABF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF68u;
        // 0x1abf6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABF70u;
        goto label_1abf70;
    }
    ctx->pc = 0x1ABF68u;
    SET_GPR_U32(ctx, 31, 0x1ABF70u);
    ctx->pc = 0x1ABF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABF68u;
    // 0x1abf6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9838u, 0x1ABF68u, 0x1ABF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABF70u;
label_1abf70:
    // 0x1abf70: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_1abf74:
    if (ctx->pc == 0x1ABF74u) {
        ctx->pc = 0x1ABF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF70u;
        // 0x1abf74: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABF78u;
        goto label_1abf78;
    }
    ctx->pc = 0x1ABF70u;
    {
        const bool branch_taken_0x1abf70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF70u;
        // 0x1abf74: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf70) {
            ctx->pc = 0x1ABFC8u;
            goto label_1abfc8;
        }
    }
    ctx->pc = 0x1ABF78u;
label_1abf78:
    // 0x1abf78: 0x8e2300c0  lw          $v1, 0xC0($s1)
    ctx->pc = 0x1abf78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_1abf7c:
    // 0x1abf7c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_1abf80:
    if (ctx->pc == 0x1ABF80u) {
        ctx->pc = 0x1ABF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF7Cu;
        // 0x1abf80: 0x263000c0  addiu       $s0, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABF84u;
        goto label_1abf84;
    }
    ctx->pc = 0x1ABF7Cu;
    {
        const bool branch_taken_0x1abf7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ABF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF7Cu;
        // 0x1abf80: 0x263000c0  addiu       $s0, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf7c) {
            ctx->pc = 0x1ABFA4u;
            goto label_1abfa4;
        }
    }
    ctx->pc = 0x1ABF84u;
label_1abf84:
    // 0x1abf84: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1abf84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1abf88:
    // 0x1abf88: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1abf88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1abf8c:
    // 0x1abf8c: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1abf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1abf90:
    // 0x1abf90: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1abf90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1abf94:
    // 0x1abf94: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1abf94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1abf98:
    // 0x1abf98: 0xc05bc76  jal         func_16F1D8
label_1abf9c:
    if (ctx->pc == 0x1ABF9Cu) {
        ctx->pc = 0x1ABF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF98u;
        // 0x1abf9c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABFA0u;
        goto label_1abfa0;
    }
    ctx->pc = 0x1ABF98u;
    SET_GPR_U32(ctx, 31, 0x1ABFA0u);
    ctx->pc = 0x1ABF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABF98u;
    // 0x1abf9c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1ABF98u, 0x1ABFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABFA0u;
label_1abfa0:
    // 0x1abfa0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1abfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1abfa4:
    // 0x1abfa4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1abfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1abfa8:
    // 0x1abfa8: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_1abfac:
    if (ctx->pc == 0x1ABFACu) {
        ctx->pc = 0x1ABFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFA8u;
        // 0x1abfac: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABFB0u;
        goto label_1abfb0;
    }
    ctx->pc = 0x1ABFA8u;
    {
        const bool branch_taken_0x1abfa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFA8u;
        // 0x1abfac: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abfa8) {
            ctx->pc = 0x1AC0E0u;
            goto label_1ac0e0;
        }
    }
    ctx->pc = 0x1ABFB0u;
label_1abfb0:
    // 0x1abfb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1abfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1abfb4:
    // 0x1abfb4: 0xae12cad8  sw          $s2, -0x3528($s0)
    ctx->pc = 0x1abfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953688), GPR_U32(ctx, 18));
label_1abfb8:
    // 0x1abfb8: 0xc06a416  jal         func_1A9058
label_1abfbc:
    if (ctx->pc == 0x1ABFBCu) {
        ctx->pc = 0x1ABFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFB8u;
        // 0x1abfbc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABFC0u;
        goto label_1abfc0;
    }
    ctx->pc = 0x1ABFB8u;
    SET_GPR_U32(ctx, 31, 0x1ABFC0u);
    ctx->pc = 0x1ABFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABFB8u;
    // 0x1abfbc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9058u, 0x1ABFB8u, 0x1ABFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABFC0u;
label_1abfc0:
    // 0x1abfc0: 0x10000047  b           . + 4 + (0x47 << 2)
label_1abfc4:
    if (ctx->pc == 0x1ABFC4u) {
        ctx->pc = 0x1ABFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFC0u;
        // 0x1abfc4: 0xae00cad8  sw          $zero, -0x3528($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294953688), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABFC8u;
        goto label_1abfc8;
    }
    ctx->pc = 0x1ABFC0u;
    {
        const bool branch_taken_0x1abfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFC0u;
        // 0x1abfc4: 0xae00cad8  sw          $zero, -0x3528($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294953688), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abfc0) {
            ctx->pc = 0x1AC0E0u;
            goto label_1ac0e0;
        }
    }
    ctx->pc = 0x1ABFC8u;
label_1abfc8:
    // 0x1abfc8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1abfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1abfcc:
    // 0x1abfcc: 0x8e250054  lw          $a1, 0x54($s1)
    ctx->pc = 0x1abfccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_1abfd0:
    // 0x1abfd0: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1abfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1abfd4:
    // 0x1abfd4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1abfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1abfd8:
    // 0x1abfd8: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1abfd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1abfdc:
    // 0x1abfdc: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1abfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1abfe0:
    // 0x1abfe0: 0x40f809  jalr        $v0
label_1abfe4:
    if (ctx->pc == 0x1ABFE4u) {
        ctx->pc = 0x1ABFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFE0u;
        // 0x1abfe4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABFE8u;
        goto label_1abfe8;
    }
    ctx->pc = 0x1ABFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1ABFE8u);
        ctx->pc = 0x1ABFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFE0u;
        // 0x1abfe4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ABFE0u, 0x1ABFE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1ABFE8u;
label_1abfe8:
    // 0x1abfe8: 0xc06995e  jal         func_1A6578
label_1abfec:
    if (ctx->pc == 0x1ABFECu) {
        ctx->pc = 0x1ABFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFE8u;
        // 0x1abfec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABFF0u;
        goto label_1abff0;
    }
    ctx->pc = 0x1ABFE8u;
    SET_GPR_U32(ctx, 31, 0x1ABFF0u);
    ctx->pc = 0x1ABFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABFE8u;
    // 0x1abfec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6578u, 0x1ABFE8u, 0x1ABFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABFF0u;
label_1abff0:
    // 0x1abff0: 0x1000003c  b           . + 4 + (0x3C << 2)
label_1abff4:
    if (ctx->pc == 0x1ABFF4u) {
        ctx->pc = 0x1ABFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFF0u;
        // 0x1abff4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ABFF8u;
        goto label_1abff8;
    }
    ctx->pc = 0x1ABFF0u;
    {
        const bool branch_taken_0x1abff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFF0u;
        // 0x1abff4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abff0) {
            ctx->pc = 0x1AC0E4u;
            goto label_1ac0e4;
        }
    }
    ctx->pc = 0x1ABFF8u;
label_1abff8:
    // 0x1abff8: 0x1642001a  bne         $s2, $v0, . + 4 + (0x1A << 2)
label_1abffc:
    if (ctx->pc == 0x1ABFFCu) {
        ctx->pc = 0x1ABFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFF8u;
        // 0x1abffc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC000u;
        goto label_1ac000;
    }
    ctx->pc = 0x1ABFF8u;
    {
        const bool branch_taken_0x1abff8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ABFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFF8u;
        // 0x1abffc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abff8) {
            ctx->pc = 0x1AC064u;
            goto label_1ac064;
        }
    }
    ctx->pc = 0x1AC000u;
label_1ac000:
    // 0x1ac000: 0x8e220104  lw          $v0, 0x104($s1)
    ctx->pc = 0x1ac000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
label_1ac004:
    // 0x1ac004: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ac004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ac008:
    // 0x1ac008: 0x12600035  beqz        $s3, . + 4 + (0x35 << 2)
label_1ac00c:
    if (ctx->pc == 0x1AC00Cu) {
        ctx->pc = 0x1AC00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC008u;
        // 0x1ac00c: 0xae220104  sw          $v0, 0x104($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC010u;
        goto label_1ac010;
    }
    ctx->pc = 0x1AC008u;
    {
        const bool branch_taken_0x1ac008 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC008u;
        // 0x1ac00c: 0xae220104  sw          $v0, 0x104($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac008) {
            ctx->pc = 0x1AC0E0u;
            goto label_1ac0e0;
        }
    }
    ctx->pc = 0x1AC010u;
label_1ac010:
    // 0x1ac010: 0x8e2300c8  lw          $v1, 0xC8($s1)
    ctx->pc = 0x1ac010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 200)));
label_1ac014:
    // 0x1ac014: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ac014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ac018:
    // 0x1ac018: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_1ac01c:
    if (ctx->pc == 0x1AC01Cu) {
        ctx->pc = 0x1AC01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC018u;
        // 0x1ac01c: 0x263000c8  addiu       $s0, $s1, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC020u;
        goto label_1ac020;
    }
    ctx->pc = 0x1AC018u;
    {
        const bool branch_taken_0x1ac018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC018u;
        // 0x1ac01c: 0x263000c8  addiu       $s0, $s1, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac018) {
            ctx->pc = 0x1AC040u;
            goto label_1ac040;
        }
    }
    ctx->pc = 0x1AC020u;
label_1ac020:
    // 0x1ac020: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac024:
    // 0x1ac024: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ac028:
    // 0x1ac028: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac028u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac02c:
    // 0x1ac02c: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac030:
    // 0x1ac030: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ac034:
    // 0x1ac034: 0xc05bc76  jal         func_16F1D8
label_1ac038:
    if (ctx->pc == 0x1AC038u) {
        ctx->pc = 0x1AC038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC034u;
        // 0x1ac038: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC03Cu;
        goto label_1ac03c;
    }
    ctx->pc = 0x1AC034u;
    SET_GPR_U32(ctx, 31, 0x1AC03Cu);
    ctx->pc = 0x1AC038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC034u;
    // 0x1ac038: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC034u, 0x1AC03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC03Cu;
label_1ac03c:
    // 0x1ac03c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac03cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac040:
    // 0x1ac040: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ac040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ac044:
    // 0x1ac044: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_1ac048:
    if (ctx->pc == 0x1AC048u) {
        ctx->pc = 0x1AC048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC044u;
        // 0x1ac048: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC04Cu;
        goto label_1ac04c;
    }
    ctx->pc = 0x1AC044u;
    {
        const bool branch_taken_0x1ac044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC044u;
        // 0x1ac048: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac044) {
            ctx->pc = 0x1AC0E0u;
            goto label_1ac0e0;
        }
    }
    ctx->pc = 0x1AC04Cu;
label_1ac04c:
    // 0x1ac04c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ac04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ac050:
    // 0x1ac050: 0xae14cadc  sw          $s4, -0x3524($s0)
    ctx->pc = 0x1ac050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953692), GPR_U32(ctx, 20));
label_1ac054:
    // 0x1ac054: 0xc06a416  jal         func_1A9058
label_1ac058:
    if (ctx->pc == 0x1AC058u) {
        ctx->pc = 0x1AC058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC054u;
        // 0x1ac058: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC05Cu;
        goto label_1ac05c;
    }
    ctx->pc = 0x1AC054u;
    SET_GPR_U32(ctx, 31, 0x1AC05Cu);
    ctx->pc = 0x1AC058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC054u;
    // 0x1ac058: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9058u, 0x1AC054u, 0x1AC05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC05Cu;
label_1ac05c:
    // 0x1ac05c: 0x10000020  b           . + 4 + (0x20 << 2)
label_1ac060:
    if (ctx->pc == 0x1AC060u) {
        ctx->pc = 0x1AC060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC05Cu;
        // 0x1ac060: 0xae00cadc  sw          $zero, -0x3524($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294953692), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC064u;
        goto label_1ac064;
    }
    ctx->pc = 0x1AC05Cu;
    {
        const bool branch_taken_0x1ac05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC05Cu;
        // 0x1ac060: 0xae00cadc  sw          $zero, -0x3524($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294953692), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac05c) {
            ctx->pc = 0x1AC0E0u;
            goto label_1ac0e0;
        }
    }
    ctx->pc = 0x1AC064u;
label_1ac064:
    // 0x1ac064: 0x16420016  bne         $s2, $v0, . + 4 + (0x16 << 2)
label_1ac068:
    if (ctx->pc == 0x1AC068u) {
        ctx->pc = 0x1AC068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC064u;
        // 0x1ac068: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC06Cu;
        goto label_1ac06c;
    }
    ctx->pc = 0x1AC064u;
    {
        const bool branch_taken_0x1ac064 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AC068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC064u;
        // 0x1ac068: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac064) {
            ctx->pc = 0x1AC0C0u;
            goto label_1ac0c0;
        }
    }
    ctx->pc = 0x1AC06Cu;
label_1ac06c:
    // 0x1ac06c: 0xc6200068  lwc1        $f0, 0x68($s1)
    ctx->pc = 0x1ac06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ac070:
    // 0x1ac070: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1ac070u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1ac074:
    // 0x1ac074: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1ac074u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1ac078:
    // 0x1ac078: 0x0  nop
    ctx->pc = 0x1ac078u;
    // NOP
label_1ac07c:
    // 0x1ac07c: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
label_1ac080:
    if (ctx->pc == 0x1AC080u) {
        ctx->pc = 0x1AC080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC07Cu;
        // 0x1ac080: 0x8e220100  lw          $v0, 0x100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC084u;
        goto label_1ac084;
    }
    ctx->pc = 0x1AC07Cu;
    {
        const bool branch_taken_0x1ac07c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac07c) {
            ctx->pc = 0x1AC080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC07Cu;
            // 0x1ac080: 0x8e220100  lw          $v0, 0x100($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC0A0u;
            goto label_1ac0a0;
        }
    }
    ctx->pc = 0x1AC084u;
label_1ac084:
    // 0x1ac084: 0xc06a6c6  jal         func_1A9B18
label_1ac088:
    if (ctx->pc == 0x1AC088u) {
        ctx->pc = 0x1AC088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC084u;
        // 0x1ac088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC08Cu;
        goto label_1ac08c;
    }
    ctx->pc = 0x1AC084u;
    SET_GPR_U32(ctx, 31, 0x1AC08Cu);
    ctx->pc = 0x1AC088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC084u;
    // 0x1ac088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B18u, 0x1AC084u, 0x1AC08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC08Cu;
label_1ac08c:
    // 0x1ac08c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1ac08cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1ac090:
    // 0x1ac090: 0x0  nop
    ctx->pc = 0x1ac090u;
    // NOP
label_1ac094:
    // 0x1ac094: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
label_1ac098:
    if (ctx->pc == 0x1AC098u) {
        ctx->pc = 0x1AC098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC094u;
        // 0x1ac098: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC09Cu;
        goto label_1ac09c;
    }
    ctx->pc = 0x1AC094u;
    {
        const bool branch_taken_0x1ac094 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac094) {
            ctx->pc = 0x1AC098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC094u;
            // 0x1ac098: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC0A8u;
            goto label_1ac0a8;
        }
    }
    ctx->pc = 0x1AC09Cu;
label_1ac09c:
    // 0x1ac09c: 0x8e220100  lw          $v0, 0x100($s1)
    ctx->pc = 0x1ac09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_1ac0a0:
    // 0x1ac0a0: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
label_1ac0a4:
    if (ctx->pc == 0x1AC0A4u) {
        ctx->pc = 0x1AC0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0A0u;
        // 0x1ac0a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC0A8u;
        goto label_1ac0a8;
    }
    ctx->pc = 0x1AC0A0u;
    {
        const bool branch_taken_0x1ac0a0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1AC0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0A0u;
        // 0x1ac0a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac0a0) {
            ctx->pc = 0x1AC0E0u;
            goto label_1ac0e0;
        }
    }
    ctx->pc = 0x1AC0A8u;
label_1ac0a8:
    // 0x1ac0a8: 0xc48c0068  lwc1        $f12, 0x68($a0)
    ctx->pc = 0x1ac0a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1ac0ac:
    // 0x1ac0ac: 0x94850100  lhu         $a1, 0x100($a0)
    ctx->pc = 0x1ac0acu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 256)));
label_1ac0b0:
    // 0x1ac0b0: 0xc06c6da  jal         func_1B1B68
label_1ac0b4:
    if (ctx->pc == 0x1AC0B4u) {
        ctx->pc = 0x1AC0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0B0u;
        // 0x1ac0b4: 0x94860104  lhu         $a2, 0x104($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC0B8u;
        goto label_1ac0b8;
    }
    ctx->pc = 0x1AC0B0u;
    SET_GPR_U32(ctx, 31, 0x1AC0B8u);
    ctx->pc = 0x1AC0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC0B0u;
    // 0x1ac0b4: 0x94860104  lhu         $a2, 0x104($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1AC0B0u, 0x1AC0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC0B8u;
label_1ac0b8:
    // 0x1ac0b8: 0x1000000a  b           . + 4 + (0xA << 2)
label_1ac0bc:
    if (ctx->pc == 0x1AC0BCu) {
        ctx->pc = 0x1AC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0B8u;
        // 0x1ac0bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC0C0u;
        goto label_1ac0c0;
    }
    ctx->pc = 0x1AC0B8u;
    {
        const bool branch_taken_0x1ac0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0B8u;
        // 0x1ac0bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac0b8) {
            ctx->pc = 0x1AC0E4u;
            goto label_1ac0e4;
        }
    }
    ctx->pc = 0x1AC0C0u;
label_1ac0c0:
    // 0x1ac0c0: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
label_1ac0c4:
    if (ctx->pc == 0x1AC0C4u) {
        ctx->pc = 0x1AC0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0C0u;
        // 0x1ac0c4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC0C8u;
        goto label_1ac0c8;
    }
    ctx->pc = 0x1AC0C0u;
    {
        const bool branch_taken_0x1ac0c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AC0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0C0u;
        // 0x1ac0c4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac0c0) {
            ctx->pc = 0x1AC0E4u;
            goto label_1ac0e4;
        }
    }
    ctx->pc = 0x1AC0C8u;
label_1ac0c8:
    // 0x1ac0c8: 0x96620014  lhu         $v0, 0x14($s3)
    ctx->pc = 0x1ac0c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
label_1ac0cc:
    // 0x1ac0cc: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x1ac0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ac0d0:
    // 0x1ac0d0: 0x96630012  lhu         $v1, 0x12($s3)
    ctx->pc = 0x1ac0d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
label_1ac0d4:
    // 0x1ac0d4: 0xae220104  sw          $v0, 0x104($s1)
    ctx->pc = 0x1ac0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 2));
label_1ac0d8:
    // 0x1ac0d8: 0xe6200068  swc1        $f0, 0x68($s1)
    ctx->pc = 0x1ac0d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
label_1ac0dc:
    // 0x1ac0dc: 0xae230100  sw          $v1, 0x100($s1)
    ctx->pc = 0x1ac0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 3));
label_1ac0e0:
    // 0x1ac0e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ac0e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ac0e4:
    // 0x1ac0e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ac0e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ac0e8:
    // 0x1ac0e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ac0e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ac0ec:
    // 0x1ac0ec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1ac0ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ac0f0:
    // 0x1ac0f0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1ac0f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ac0f4:
    // 0x1ac0f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ac0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ac0f8:
    // 0x1ac0f8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x1ac0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1ac0fc:
    // 0x1ac0fc: 0x3e00008  jr          $ra
label_1ac100:
    if (ctx->pc == 0x1AC100u) {
        ctx->pc = 0x1AC100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0FCu;
        // 0x1ac100: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC104u;
        goto label_1ac104;
    }
    ctx->pc = 0x1AC0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0FCu;
        // 0x1ac100: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC104u;
label_1ac104:
    // 0x1ac104: 0x0  nop
    ctx->pc = 0x1ac104u;
    // NOP
    ctx->pc = 0x1ac108u;
}
