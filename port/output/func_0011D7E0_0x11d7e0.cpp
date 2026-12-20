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

// Function: func_0011D7E0
// Address: 0x11d7e0 - 0x11d868
void func_0011D7E0_0x11d7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011D7E0_0x11d7e0");
#endif

    switch (ctx->pc) {
        case 0x11d810u: goto label_11d810;
        case 0x11d828u: goto label_11d828;
        case 0x11d850u: goto label_11d850;
        default: break;
    }

    ctx->pc = 0x11d7e0u;

    // 0x11d7e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11d7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11d7e4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x11d7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x11d7e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x11d7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x11d7ec: 0x2442de90  addiu       $v0, $v0, -0x2170
    ctx->pc = 0x11d7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958736));
    // 0x11d7f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11d7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x11d7f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11d7f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d7f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x11d7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x11d7fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11d7fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11d800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11d804: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11d804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d808: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x11d808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x11d80c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x11d80cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_11d810:
    // 0x11d810: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11d810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11d814: 0x8c44103c  lw          $a0, 0x103C($v0)
    ctx->pc = 0x11d814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4156)));
    // 0x11d818: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D818u;
    {
        const bool branch_taken_0x11d818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x11d818) {
            ctx->pc = 0x11D81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D818u;
            // 0x11d81c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D82Cu;
            goto label_11d82c;
        }
    }
    ctx->pc = 0x11D820u;
    // 0x11d820: 0xc05d4f4  jal         func_1753D0
    ctx->pc = 0x11D820u;
    SET_GPR_U32(ctx, 31, 0x11D828u);
    ctx->pc = 0x11D824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D820u;
    // 0x11d824: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1753D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1753D0u, 0x11D820u, 0x11D828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D828u;
label_11d828:
    // 0x11d828: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x11d828u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_11d82c:
    // 0x11d82c: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x11d82cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11d830: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11D830u;
    {
        const bool branch_taken_0x11d830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D830u;
        // 0x11d834: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d830) {
            ctx->pc = 0x11D810u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_11d810;
        }
    }
    ctx->pc = 0x11D838u;
    // 0x11d838: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x11d838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x11d83c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11d83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d840: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x11d840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x11d844: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11d844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d848: 0xc08e218  jal         func_238860
    ctx->pc = 0x11D848u;
    SET_GPR_U32(ctx, 31, 0x11D850u);
    ctx->pc = 0x11D84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D848u;
    // 0x11d84c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x11D848u, 0x11D850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D850u;
label_11d850:
    // 0x11d850: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x11d850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11d854: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11d854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11d858: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x11d858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d85c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11d85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d860: 0x3e00008  jr          $ra
    ctx->pc = 0x11D860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D860u;
        // 0x11d864: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D868u;
}
