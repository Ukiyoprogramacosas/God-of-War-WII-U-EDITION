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

// Function: func_001E74C0
// Address: 0x1e74c0 - 0x1e7550
void func_001E74C0_0x1e74c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E74C0_0x1e74c0");
#endif

    switch (ctx->pc) {
        case 0x1e74fcu: goto label_1e74fc;
        case 0x1e7540u: goto label_1e7540;
        default: break;
    }

    ctx->pc = 0x1e74c0u;

    // 0x1e74c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e74c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e74c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e74c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e74c8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e74c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1e74cc: 0x84860350  lh          $a2, 0x350($a0)
    ctx->pc = 0x1e74ccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 848)));
    // 0x1e74d0: 0x10c20019  beq         $a2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E74D0u;
    {
        const bool branch_taken_0x1e74d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e74d0) {
            ctx->pc = 0x1E7538u;
            goto label_1e7538;
        }
    }
    ctx->pc = 0x1E74D8u;
    // 0x1e74d8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1e74d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e74dc: 0x8c450104  lw          $a1, 0x104($v0)
    ctx->pc = 0x1e74dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x1e74e0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1e74e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1e74e4: 0xdc43bdf8  ld          $v1, -0x4208($v0)
    ctx->pc = 0x1e74e4u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x29BDF8u));
    // 0x1e74e8: 0xdca20040  ld          $v0, 0x40($a1)
    ctx->pc = 0x1e74e8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x1e74ec: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E74ECu;
    {
        const bool branch_taken_0x1e74ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e74ec) {
            ctx->pc = 0x1E74F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E74ECu;
            // 0x1e74f0: 0x8ca2008c  lw          $v0, 0x8C($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7508u;
            goto label_1e7508;
        }
    }
    ctx->pc = 0x1E74F4u;
    // 0x1e74f4: 0xc04daf6  jal         func_136BD8
    ctx->pc = 0x1E74F4u;
    SET_GPR_U32(ctx, 31, 0x1E74FCu);
    ctx->pc = 0x1E74F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E74F4u;
    // 0x1e74f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136BD8u, 0x1E74F4u, 0x1E74FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E74FCu;
label_1e74fc:
    // 0x1e74fc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E74FCu;
    {
        const bool branch_taken_0x1e74fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E74FCu;
        // 0x1e7500: 0x7ba20030  lq          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e74fc) {
            ctx->pc = 0x1E7540u;
            goto label_1e7540;
        }
    }
    ctx->pc = 0x1E7504u;
    // 0x1e7504: 0x0  nop
    ctx->pc = 0x1e7504u;
    // NOP
label_1e7508:
    // 0x1e7508: 0x61980  sll         $v1, $a2, 6
    ctx->pc = 0x1e7508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x1e750c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e750cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e7510: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x1e7510u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e7514: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x1e7514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x1e7518: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x1e7518u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1e751c: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x1e751cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x1e7520: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x1e7520u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1e7524: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x1e7524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x1e7528: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x1e7528u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1e752c: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x1e752cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x1e7530: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7530u;
    {
        const bool branch_taken_0x1e7530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7530u;
        // 0x1e7534: 0x7ba20030  lq          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7530) {
            ctx->pc = 0x1E7540u;
            goto label_1e7540;
        }
    }
    ctx->pc = 0x1E7538u;
label_1e7538:
    // 0x1e7538: 0xc07838a  jal         func_1E0E28
    ctx->pc = 0x1E7538u;
    SET_GPR_U32(ctx, 31, 0x1E7540u);
    ctx->pc = 0x1E0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0E28u, 0x1E7538u, 0x1E7540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7540u;
label_1e7540:
    // 0x1e7540: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e7540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e7544: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7544u;
        // 0x1e7548: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E754Cu;
    // 0x1e754c: 0x0  nop
    ctx->pc = 0x1e754cu;
    // NOP
    ctx->pc = 0x1e7550u;
}
