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

// Function: func_00228640
// Address: 0x228640 - 0x228690
void func_00228640_0x228640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00228640_0x228640");
#endif

    switch (ctx->pc) {
        case 0x228668u: goto label_228668;
        case 0x22867cu: goto label_22867c;
        default: break;
    }

    ctx->pc = 0x228640u;

    // 0x228640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x228640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x228644: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x228644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x228648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x228648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22864c: 0x2442a2c0  addiu       $v0, $v0, -0x5D40
    ctx->pc = 0x22864cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943424));
    // 0x228650: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x228650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x228654: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x228654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x228658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22865c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x22865cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228660: 0xc08a26a  jal         func_2289A8
    ctx->pc = 0x228660u;
    SET_GPR_U32(ctx, 31, 0x228668u);
    ctx->pc = 0x228664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228660u;
    // 0x228664: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2289A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2289A8u, 0x228660u, 0x228668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228668u;
label_228668:
    // 0x228668: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x228668u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x22866c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22866Cu;
    {
        const bool branch_taken_0x22866c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x228670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22866Cu;
        // 0x228670: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22866c) {
            ctx->pc = 0x228680u;
            goto label_228680;
        }
    }
    ctx->pc = 0x228674u;
    // 0x228674: 0xc08a13e  jal         func_2284F8
    ctx->pc = 0x228674u;
    SET_GPR_U32(ctx, 31, 0x22867Cu);
    ctx->pc = 0x228678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228674u;
    // 0x228678: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2284F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2284F8u, 0x228674u, 0x22867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22867Cu;
label_22867c:
    // 0x22867c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22867cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_228680:
    // 0x228680: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x228680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x228684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228688: 0x3e00008  jr          $ra
    ctx->pc = 0x228688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22868Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228688u;
        // 0x22868c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228690u;
}
