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

// Function: func_001BB000
// Address: 0x1bb000 - 0x1bb0e8
void func_001BB000_0x1bb000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BB000_0x1bb000");
#endif

    switch (ctx->pc) {
        case 0x1bb060u: goto label_1bb060;
        case 0x1bb088u: goto label_1bb088;
        case 0x1bb0a4u: goto label_1bb0a4;
        default: break;
    }

    ctx->pc = 0x1bb000u;

    // 0x1bb000: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bb000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bb004: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1bb004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1bb008: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1bb008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1bb00c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1bb00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x1bb010: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bb010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb014: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1bb014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1bb018: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1bb018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1bb01c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1bb01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1bb020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb024: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BB024u;
    {
        const bool branch_taken_0x1bb024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb024) {
            ctx->pc = 0x1BB028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB024u;
            // 0x1bb028: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB02Cu;
            goto label_1bb02c;
        }
    }
    ctx->pc = 0x1BB02Cu;
label_1bb02c:
    // 0x1bb02c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1bb02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1bb030: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1bb030u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1bb034: 0xa012  mflo        $s4
    ctx->pc = 0x1bb034u;
    SET_GPR_U64(ctx, 20, ctx->lo);
    // 0x1bb038: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1bb038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1bb03c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1bb03cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1bb040: 0x24635280  addiu       $v1, $v1, 0x5280
    ctx->pc = 0x1bb040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21120));
    // 0x1bb044: 0x8c425a58  lw          $v0, 0x5A58($v0)
    ctx->pc = 0x1bb044u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x335A58u));
    // 0x1bb048: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1bb048u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb04c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bb04cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bb050: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bb050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bb054: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1bb054u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bb058: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1bb058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bb05c: 0x0  nop
    ctx->pc = 0x1bb05cu;
    // NOP
label_1bb060:
    // 0x1bb060: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1bb060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bb064: 0x2629018  mult        $s2, $s3, $v0
    ctx->pc = 0x1bb064u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1bb068: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x1bb068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1bb06c: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x1bb06cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1bb070: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bb070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb074: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BB074u;
    {
        const bool branch_taken_0x1bb074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB074u;
        // 0x1bb078: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb074) {
            ctx->pc = 0x1BB0ACu;
            goto label_1bb0ac;
        }
    }
    ctx->pc = 0x1BB07Cu;
    // 0x1bb07c: 0x26440032  addiu       $a0, $s2, 0x32
    ctx->pc = 0x1bb07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 50));
    // 0x1bb080: 0xc0a2644  jal         func_289910
    ctx->pc = 0x1BB080u;
    SET_GPR_U32(ctx, 31, 0x1BB088u);
    ctx->pc = 0x1BB084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB080u;
    // 0x1bb084: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x1BB080u, 0x1BB088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB088u;
label_1bb088:
    // 0x1bb088: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1bb088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1bb08c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bb08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb090: 0x2644000a  addiu       $a0, $s2, 0xA
    ctx->pc = 0x1bb090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 10));
    // 0x1bb094: 0x24a55a10  addiu       $a1, $a1, 0x5A10
    ctx->pc = 0x1bb094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23056));
    // 0x1bb098: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x1bb098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1bb09c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1BB09Cu;
    SET_GPR_U32(ctx, 31, 0x1BB0A4u);
    ctx->pc = 0x1BB0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB09Cu;
    // 0x1bb0a0: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1BB09Cu, 0x1BB0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB0A4u;
label_1bb0a4:
    // 0x1bb0a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1BB0A4u;
    {
        const bool branch_taken_0x1bb0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB0A4u;
        // 0x1bb0a8: 0x2a620004  slti        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb0a4) {
            ctx->pc = 0x1BB0C0u;
            goto label_1bb0c0;
        }
    }
    ctx->pc = 0x1BB0ACu;
label_1bb0ac:
    // 0x1bb0ac: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1bb0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1bb0b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bb0b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb0b4: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x1bb0b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb0b8: 0xa0600032  sb          $zero, 0x32($v1)
    ctx->pc = 0x1bb0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb0bc: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1bb0bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
label_1bb0c0:
    // 0x1bb0c0: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1BB0C0u;
    {
        const bool branch_taken_0x1bb0c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb0c0) {
            ctx->pc = 0x1BB0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB0C0u;
            // 0x1bb0c4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB060u;
            if (runtime->eeCheckpointDue(26u)) {
                return;
            }
            goto label_1bb060;
        }
    }
    ctx->pc = 0x1BB0C8u;
    // 0x1bb0c8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1bb0c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bb0cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1bb0ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bb0d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1bb0d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb0d4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1bb0d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb0d8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1bb0d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb0dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB0E0u;
        // 0x1bb0e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB0E8u;
}
