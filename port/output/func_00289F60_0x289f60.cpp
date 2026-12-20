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

// Function: func_00289F60
// Address: 0x289f60 - 0x289ff8
void func_00289F60_0x289f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00289F60_0x289f60");
#endif

    switch (ctx->pc) {
        case 0x289f60u: goto label_289f60;
        case 0x289f64u: goto label_289f64;
        case 0x289f68u: goto label_289f68;
        case 0x289f6cu: goto label_289f6c;
        case 0x289f70u: goto label_289f70;
        case 0x289f74u: goto label_289f74;
        case 0x289f78u: goto label_289f78;
        case 0x289f7cu: goto label_289f7c;
        case 0x289f80u: goto label_289f80;
        case 0x289f84u: goto label_289f84;
        case 0x289f88u: goto label_289f88;
        case 0x289f8cu: goto label_289f8c;
        case 0x289f90u: goto label_289f90;
        case 0x289f94u: goto label_289f94;
        case 0x289f98u: goto label_289f98;
        case 0x289f9cu: goto label_289f9c;
        case 0x289fa0u: goto label_289fa0;
        case 0x289fa4u: goto label_289fa4;
        case 0x289fa8u: goto label_289fa8;
        case 0x289facu: goto label_289fac;
        case 0x289fb0u: goto label_289fb0;
        case 0x289fb4u: goto label_289fb4;
        case 0x289fb8u: goto label_289fb8;
        case 0x289fbcu: goto label_289fbc;
        case 0x289fc0u: goto label_289fc0;
        case 0x289fc4u: goto label_289fc4;
        case 0x289fc8u: goto label_289fc8;
        case 0x289fccu: goto label_289fcc;
        case 0x289fd0u: goto label_289fd0;
        case 0x289fd4u: goto label_289fd4;
        case 0x289fd8u: goto label_289fd8;
        case 0x289fdcu: goto label_289fdc;
        case 0x289fe0u: goto label_289fe0;
        case 0x289fe4u: goto label_289fe4;
        case 0x289fe8u: goto label_289fe8;
        case 0x289fecu: goto label_289fec;
        case 0x289ff0u: goto label_289ff0;
        case 0x289ff4u: goto label_289ff4;
        default: break;
    }

    ctx->pc = 0x289f60u;

label_289f60:
    // 0x289f60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x289f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_289f64:
    // 0x289f64: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x289f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_289f68:
    // 0x289f68: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x289f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_289f6c:
    // 0x289f6c: 0x249201d8  addiu       $s2, $a0, 0x1D8
    ctx->pc = 0x289f6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 472));
label_289f70:
    // 0x289f70: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x289f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_289f74:
    // 0x289f74: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x289f74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_289f78:
    // 0x289f78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x289f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_289f7c:
    // 0x289f7c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x289f7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_289f80:
    // 0x289f80: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x289f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_289f84:
    // 0x289f84: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
label_289f88:
    if (ctx->pc == 0x289F88u) {
        ctx->pc = 0x289F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289F84u;
        // 0x289f88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x289F8Cu;
        goto label_289f8c;
    }
    ctx->pc = 0x289F84u;
    {
        const bool branch_taken_0x289f84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x289F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289F84u;
        // 0x289f88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289f84) {
            ctx->pc = 0x289FD0u;
            goto label_289fd0;
        }
    }
    ctx->pc = 0x289F8Cu;
label_289f8c:
    // 0x289f8c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x289f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_289f90:
    // 0x289f90: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x289f90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_289f94:
    // 0x289f94: 0x600000b  bltz        $s0, . + 4 + (0xB << 2)
label_289f98:
    if (ctx->pc == 0x289F98u) {
        ctx->pc = 0x289F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289F94u;
        // 0x289f98: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x289F9Cu;
        goto label_289f9c;
    }
    ctx->pc = 0x289F94u;
    {
        const bool branch_taken_0x289f94 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x289F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289F94u;
        // 0x289f98: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289f94) {
            ctx->pc = 0x289FC4u;
            goto label_289fc4;
        }
    }
    ctx->pc = 0x289F9Cu;
label_289f9c:
    // 0x289f9c: 0x0  nop
    ctx->pc = 0x289f9cu;
    // NOP
label_289fa0:
    // 0x289fa0: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x289fa0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_289fa4:
    // 0x289fa4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_289fa8:
    if (ctx->pc == 0x289FA8u) {
        ctx->pc = 0x289FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FA4u;
        // 0x289fa8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x289FACu;
        goto label_289fac;
    }
    ctx->pc = 0x289FA4u;
    {
        const bool branch_taken_0x289fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x289fa4) {
            ctx->pc = 0x289FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289FA4u;
            // 0x289fa8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289FBCu;
            goto label_289fbc;
        }
    }
    ctx->pc = 0x289FACu;
label_289fac:
    // 0x289fac: 0x280f809  jalr        $s4
label_289fb0:
    if (ctx->pc == 0x289FB0u) {
        ctx->pc = 0x289FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FACu;
        // 0x289fb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x289FB4u;
        goto label_289fb4;
    }
    ctx->pc = 0x289FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x289FB4u);
        ctx->pc = 0x289FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FACu;
        // 0x289fb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289FACu, 0x289FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x289FB4u;
label_289fb4:
    // 0x289fb4: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x289fb4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_289fb8:
    // 0x289fb8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x289fb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_289fbc:
    // 0x289fbc: 0x601fff8  bgez        $s0, . + 4 + (-0x8 << 2)
label_289fc0:
    if (ctx->pc == 0x289FC0u) {
        ctx->pc = 0x289FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FBCu;
        // 0x289fc0: 0x26310058  addiu       $s1, $s1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x289FC4u;
        goto label_289fc4;
    }
    ctx->pc = 0x289FBCu;
    {
        const bool branch_taken_0x289fbc = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x289FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FBCu;
        // 0x289fc0: 0x26310058  addiu       $s1, $s1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289fbc) {
            ctx->pc = 0x289FA0u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_289fa0;
        }
    }
    ctx->pc = 0x289FC4u;
label_289fc4:
    // 0x289fc4: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x289fc4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_289fc8:
    // 0x289fc8: 0x5640fff1  bnel        $s2, $zero, . + 4 + (-0xF << 2)
label_289fcc:
    if (ctx->pc == 0x289FCCu) {
        ctx->pc = 0x289FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FC8u;
        // 0x289fcc: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x289FD0u;
        goto label_289fd0;
    }
    ctx->pc = 0x289FC8u;
    {
        const bool branch_taken_0x289fc8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x289fc8) {
            ctx->pc = 0x289FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289FC8u;
            // 0x289fcc: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289F90u;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_289f90;
        }
    }
    ctx->pc = 0x289FD0u;
label_289fd0:
    // 0x289fd0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x289fd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_289fd4:
    // 0x289fd4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x289fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_289fd8:
    // 0x289fd8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x289fd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_289fdc:
    // 0x289fdc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x289fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_289fe0:
    // 0x289fe0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x289fe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_289fe4:
    // 0x289fe4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x289fe4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_289fe8:
    // 0x289fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x289fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_289fec:
    // 0x289fec: 0x3e00008  jr          $ra
label_289ff0:
    if (ctx->pc == 0x289FF0u) {
        ctx->pc = 0x289FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FECu;
        // 0x289ff0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x289FF4u;
        goto label_289ff4;
    }
    ctx->pc = 0x289FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FECu;
        // 0x289ff0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289FF4u;
label_289ff4:
    // 0x289ff4: 0x0  nop
    ctx->pc = 0x289ff4u;
    // NOP
    ctx->pc = 0x289ff8u;
}
