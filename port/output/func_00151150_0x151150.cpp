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

// Function: func_00151150
// Address: 0x151150 - 0x1511f0
void func_00151150_0x151150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00151150_0x151150");
#endif

    switch (ctx->pc) {
        case 0x151150u: goto label_151150;
        case 0x151154u: goto label_151154;
        case 0x151158u: goto label_151158;
        case 0x15115cu: goto label_15115c;
        case 0x151160u: goto label_151160;
        case 0x151164u: goto label_151164;
        case 0x151168u: goto label_151168;
        case 0x15116cu: goto label_15116c;
        case 0x151170u: goto label_151170;
        case 0x151174u: goto label_151174;
        case 0x151178u: goto label_151178;
        case 0x15117cu: goto label_15117c;
        case 0x151180u: goto label_151180;
        case 0x151184u: goto label_151184;
        case 0x151188u: goto label_151188;
        case 0x15118cu: goto label_15118c;
        case 0x151190u: goto label_151190;
        case 0x151194u: goto label_151194;
        case 0x151198u: goto label_151198;
        case 0x15119cu: goto label_15119c;
        case 0x1511a0u: goto label_1511a0;
        case 0x1511a4u: goto label_1511a4;
        case 0x1511a8u: goto label_1511a8;
        case 0x1511acu: goto label_1511ac;
        case 0x1511b0u: goto label_1511b0;
        case 0x1511b4u: goto label_1511b4;
        case 0x1511b8u: goto label_1511b8;
        case 0x1511bcu: goto label_1511bc;
        case 0x1511c0u: goto label_1511c0;
        case 0x1511c4u: goto label_1511c4;
        case 0x1511c8u: goto label_1511c8;
        case 0x1511ccu: goto label_1511cc;
        case 0x1511d0u: goto label_1511d0;
        case 0x1511d4u: goto label_1511d4;
        case 0x1511d8u: goto label_1511d8;
        case 0x1511dcu: goto label_1511dc;
        case 0x1511e0u: goto label_1511e0;
        case 0x1511e4u: goto label_1511e4;
        case 0x1511e8u: goto label_1511e8;
        case 0x1511ecu: goto label_1511ec;
        default: break;
    }

    ctx->pc = 0x151150u;

label_151150:
    // 0x151150: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x151150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_151154:
    // 0x151154: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x151154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_151158:
    // 0x151158: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x151158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_15115c:
    // 0x15115c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15115cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151160:
    // 0x151160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_151164:
    // 0x151164: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x151164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_151168:
    // 0x151168: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x151168u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_15116c:
    // 0x15116c: 0x5200001b  beql        $s0, $zero, . + 4 + (0x1B << 2)
label_151170:
    if (ctx->pc == 0x151170u) {
        ctx->pc = 0x151170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15116Cu;
        // 0x151170: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151174u;
        goto label_151174;
    }
    ctx->pc = 0x15116Cu;
    {
        const bool branch_taken_0x15116c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x15116c) {
            ctx->pc = 0x151170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15116Cu;
            // 0x151170: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1511DCu;
            goto label_1511dc;
        }
    }
    ctx->pc = 0x151174u;
label_151174:
    // 0x151174: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x151174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_151178:
    // 0x151178: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x151178u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15117c:
    // 0x15117c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15117cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151180:
    // 0x151180: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x151180u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_151184:
    // 0x151184: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x151184u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_151188:
    // 0x151188: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x151188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_15118c:
    // 0x15118c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_151190:
    if (ctx->pc == 0x151190u) {
        ctx->pc = 0x151190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15118Cu;
        // 0x151190: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151194u;
        goto label_151194;
    }
    ctx->pc = 0x15118Cu;
    {
        const bool branch_taken_0x15118c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15118Cu;
        // 0x151190: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15118c) {
            ctx->pc = 0x1511B0u;
            goto label_1511b0;
        }
    }
    ctx->pc = 0x151194u;
label_151194:
    // 0x151194: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x151194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_151198:
    // 0x151198: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x151198u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_15119c:
    // 0x15119c: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x15119cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1511a0:
    // 0x1511a0: 0x40f809  jalr        $v0
label_1511a4:
    if (ctx->pc == 0x1511A4u) {
        ctx->pc = 0x1511A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511A0u;
        // 0x1511a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1511A8u;
        goto label_1511a8;
    }
    ctx->pc = 0x1511A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1511A8u);
        ctx->pc = 0x1511A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511A0u;
        // 0x1511a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1511A0u, 0x1511A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1511A8u;
label_1511a8:
    // 0x1511a8: 0x10000009  b           . + 4 + (0x9 << 2)
label_1511ac:
    if (ctx->pc == 0x1511ACu) {
        ctx->pc = 0x1511B0u;
        goto label_1511b0;
    }
    ctx->pc = 0x1511A8u;
    {
        const bool branch_taken_0x1511a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1511a8) {
            ctx->pc = 0x1511D0u;
            goto label_1511d0;
        }
    }
    ctx->pc = 0x1511B0u;
label_1511b0:
    // 0x1511b0: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x1511b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_1511b4:
    // 0x1511b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1511b8:
    if (ctx->pc == 0x1511B8u) {
        ctx->pc = 0x1511BCu;
        goto label_1511bc;
    }
    ctx->pc = 0x1511B4u;
    {
        const bool branch_taken_0x1511b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1511b4) {
            ctx->pc = 0x1511D0u;
            goto label_1511d0;
        }
    }
    ctx->pc = 0x1511BCu;
label_1511bc:
    // 0x1511bc: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x1511bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_1511c0:
    // 0x1511c0: 0x844400d8  lh          $a0, 0xD8($v0)
    ctx->pc = 0x1511c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 216)));
label_1511c4:
    // 0x1511c4: 0x8c4200dc  lw          $v0, 0xDC($v0)
    ctx->pc = 0x1511c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 220)));
label_1511c8:
    // 0x1511c8: 0x40f809  jalr        $v0
label_1511cc:
    if (ctx->pc == 0x1511CCu) {
        ctx->pc = 0x1511CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511C8u;
        // 0x1511cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1511D0u;
        goto label_1511d0;
    }
    ctx->pc = 0x1511C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1511D0u);
        ctx->pc = 0x1511CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511C8u;
        // 0x1511cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1511C8u, 0x1511D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1511D0u;
label_1511d0:
    // 0x1511d0: 0x1640ffe9  bnez        $s2, . + 4 + (-0x17 << 2)
label_1511d4:
    if (ctx->pc == 0x1511D4u) {
        ctx->pc = 0x1511D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511D0u;
        // 0x1511d4: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1511D8u;
        goto label_1511d8;
    }
    ctx->pc = 0x1511D0u;
    {
        const bool branch_taken_0x1511d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1511D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511D0u;
        // 0x1511d4: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1511d0) {
            ctx->pc = 0x151178u;
            if (runtime->eeCheckpointDue(24u)) {
                return;
            }
            goto label_151178;
        }
    }
    ctx->pc = 0x1511D8u;
label_1511d8:
    // 0x1511d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1511d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1511dc:
    // 0x1511dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1511dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1511e0:
    // 0x1511e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1511e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1511e4:
    // 0x1511e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1511e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1511e8:
    // 0x1511e8: 0x3e00008  jr          $ra
label_1511ec:
    if (ctx->pc == 0x1511ECu) {
        ctx->pc = 0x1511ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511E8u;
        // 0x1511ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1511F0u;
        goto label_fallthrough_0x1511e8;
    }
    ctx->pc = 0x1511E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1511ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511E8u;
        // 0x1511ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1511E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1511e8:
    ctx->pc = 0x1511F0u;
}
