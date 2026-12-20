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

// Function: func_00265EF0
// Address: 0x265ef0 - 0x265fc8
void func_00265EF0_0x265ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265EF0_0x265ef0");
#endif

    switch (ctx->pc) {
        case 0x265ef0u: goto label_265ef0;
        case 0x265ef4u: goto label_265ef4;
        case 0x265ef8u: goto label_265ef8;
        case 0x265efcu: goto label_265efc;
        case 0x265f00u: goto label_265f00;
        case 0x265f04u: goto label_265f04;
        case 0x265f08u: goto label_265f08;
        case 0x265f0cu: goto label_265f0c;
        case 0x265f10u: goto label_265f10;
        case 0x265f14u: goto label_265f14;
        case 0x265f18u: goto label_265f18;
        case 0x265f1cu: goto label_265f1c;
        case 0x265f20u: goto label_265f20;
        case 0x265f24u: goto label_265f24;
        case 0x265f28u: goto label_265f28;
        case 0x265f2cu: goto label_265f2c;
        case 0x265f30u: goto label_265f30;
        case 0x265f34u: goto label_265f34;
        case 0x265f38u: goto label_265f38;
        case 0x265f3cu: goto label_265f3c;
        case 0x265f40u: goto label_265f40;
        case 0x265f44u: goto label_265f44;
        case 0x265f48u: goto label_265f48;
        case 0x265f4cu: goto label_265f4c;
        case 0x265f50u: goto label_265f50;
        case 0x265f54u: goto label_265f54;
        case 0x265f58u: goto label_265f58;
        case 0x265f5cu: goto label_265f5c;
        case 0x265f60u: goto label_265f60;
        case 0x265f64u: goto label_265f64;
        case 0x265f68u: goto label_265f68;
        case 0x265f6cu: goto label_265f6c;
        case 0x265f70u: goto label_265f70;
        case 0x265f74u: goto label_265f74;
        case 0x265f78u: goto label_265f78;
        case 0x265f7cu: goto label_265f7c;
        case 0x265f80u: goto label_265f80;
        case 0x265f84u: goto label_265f84;
        case 0x265f88u: goto label_265f88;
        case 0x265f8cu: goto label_265f8c;
        case 0x265f90u: goto label_265f90;
        case 0x265f94u: goto label_265f94;
        case 0x265f98u: goto label_265f98;
        case 0x265f9cu: goto label_265f9c;
        case 0x265fa0u: goto label_265fa0;
        case 0x265fa4u: goto label_265fa4;
        case 0x265fa8u: goto label_265fa8;
        case 0x265facu: goto label_265fac;
        case 0x265fb0u: goto label_265fb0;
        case 0x265fb4u: goto label_265fb4;
        case 0x265fb8u: goto label_265fb8;
        case 0x265fbcu: goto label_265fbc;
        case 0x265fc0u: goto label_265fc0;
        case 0x265fc4u: goto label_265fc4;
        default: break;
    }

    ctx->pc = 0x265ef0u;

label_265ef0:
    // 0x265ef0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x265ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_265ef4:
    // 0x265ef4: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x265ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_265ef8:
    // 0x265ef8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x265ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_265efc:
    // 0x265efc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x265efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_265f00:
    // 0x265f00: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x265f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_265f04:
    // 0x265f04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x265f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_265f08:
    // 0x265f08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x265f08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265f0c:
    // 0x265f0c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x265f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_265f10:
    // 0x265f10: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x265f10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_265f14:
    // 0x265f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x265f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_265f18:
    // 0x265f18: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x265f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_265f1c:
    // 0x265f1c: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x265f1cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_265f20:
    // 0x265f20: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
label_265f24:
    if (ctx->pc == 0x265F24u) {
        ctx->pc = 0x265F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F20u;
        // 0x265f24: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265F28u;
        goto label_265f28;
    }
    ctx->pc = 0x265F20u;
    {
        const bool branch_taken_0x265f20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x265F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F20u;
        // 0x265f24: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265f20) {
            ctx->pc = 0x265F48u;
            goto label_265f48;
        }
    }
    ctx->pc = 0x265F28u;
label_265f28:
    // 0x265f28: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x265f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_265f2c:
    // 0x265f2c: 0x54820018  bnel        $a0, $v0, . + 4 + (0x18 << 2)
label_265f30:
    if (ctx->pc == 0x265F30u) {
        ctx->pc = 0x265F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F2Cu;
        // 0x265f30: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265F34u;
        goto label_265f34;
    }
    ctx->pc = 0x265F2Cu;
    {
        const bool branch_taken_0x265f2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x265f2c) {
            ctx->pc = 0x265F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265F2Cu;
            // 0x265f30: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265F90u;
            goto label_265f90;
        }
    }
    ctx->pc = 0x265F34u;
label_265f34:
    // 0x265f34: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x265f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_265f38:
    // 0x265f38: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x265f38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_265f3c:
    // 0x265f3c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x265f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_265f40:
    // 0x265f40: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_265f44:
    if (ctx->pc == 0x265F44u) {
        ctx->pc = 0x265F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F40u;
        // 0x265f44: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265F48u;
        goto label_265f48;
    }
    ctx->pc = 0x265F40u;
    {
        const bool branch_taken_0x265f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x265f40) {
            ctx->pc = 0x265F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265F40u;
            // 0x265f44: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265F90u;
            goto label_265f90;
        }
    }
    ctx->pc = 0x265F48u;
label_265f48:
    // 0x265f48: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x265f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_265f4c:
    // 0x265f4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265f50:
    // 0x265f50: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x265f50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265f54:
    // 0x265f54: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x265f54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_265f58:
    // 0x265f58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265f5c:
    // 0x265f5c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265f5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265f60:
    // 0x265f60: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265f64:
    // 0x265f64: 0x40f809  jalr        $v0
label_265f68:
    if (ctx->pc == 0x265F68u) {
        ctx->pc = 0x265F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F64u;
        // 0x265f68: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265F6Cu;
        goto label_265f6c;
    }
    ctx->pc = 0x265F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265F6Cu);
        ctx->pc = 0x265F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F64u;
        // 0x265f68: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265F64u, 0x265F6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265F6Cu;
label_265f6c:
    // 0x265f6c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x265f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_265f70:
    // 0x265f70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x265f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265f74:
    // 0x265f74: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x265f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265f78:
    // 0x265f78: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x265f78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_265f7c:
    // 0x265f7c: 0xc09aa7e  jal         func_26A9F8
label_265f80:
    if (ctx->pc == 0x265F80u) {
        ctx->pc = 0x265F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F7Cu;
        // 0x265f80: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265F84u;
        goto label_265f84;
    }
    ctx->pc = 0x265F7Cu;
    SET_GPR_U32(ctx, 31, 0x265F84u);
    ctx->pc = 0x265F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265F7Cu;
    // 0x265f80: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A9F8u, 0x265F7Cu, 0x265F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265F84u;
label_265f84:
    // 0x265f84: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x265f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_265f88:
    // 0x265f88: 0x10000008  b           . + 4 + (0x8 << 2)
label_265f8c:
    if (ctx->pc == 0x265F8Cu) {
        ctx->pc = 0x265F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F88u;
        // 0x265f8c: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265F90u;
        goto label_265f90;
    }
    ctx->pc = 0x265F88u;
    {
        const bool branch_taken_0x265f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F88u;
        // 0x265f8c: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265f88) {
            ctx->pc = 0x265FACu;
            goto label_265fac;
        }
    }
    ctx->pc = 0x265F90u;
label_265f90:
    // 0x265f90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x265f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265f94:
    // 0x265f94: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x265f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_265f98:
    // 0x265f98: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265f9c:
    // 0x265f9c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x265f9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_265fa0:
    // 0x265fa0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x265fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_265fa4:
    // 0x265fa4: 0x40f809  jalr        $v0
label_265fa8:
    if (ctx->pc == 0x265FA8u) {
        ctx->pc = 0x265FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FA4u;
        // 0x265fa8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265FACu;
        goto label_265fac;
    }
    ctx->pc = 0x265FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265FACu);
        ctx->pc = 0x265FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FA4u;
        // 0x265fa8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265FA4u, 0x265FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265FACu;
label_265fac:
    // 0x265fac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x265facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_265fb0:
    // 0x265fb0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x265fb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_265fb4:
    // 0x265fb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x265fb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_265fb8:
    // 0x265fb8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x265fb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_265fbc:
    // 0x265fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265fc0:
    // 0x265fc0: 0x3e00008  jr          $ra
label_265fc4:
    if (ctx->pc == 0x265FC4u) {
        ctx->pc = 0x265FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FC0u;
        // 0x265fc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265FC8u;
        goto label_fallthrough_0x265fc0;
    }
    ctx->pc = 0x265FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FC0u;
        // 0x265fc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265fc0:
    ctx->pc = 0x265FC8u;
}
