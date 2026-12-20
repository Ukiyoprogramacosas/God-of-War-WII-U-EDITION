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

// Function: func_002592F8
// Address: 0x2592f8 - 0x259348
void func_002592F8_0x2592f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002592F8_0x2592f8");
#endif

    switch (ctx->pc) {
        case 0x259314u: goto label_259314;
        case 0x259324u: goto label_259324;
        default: break;
    }

    ctx->pc = 0x2592f8u;

    // 0x2592f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2592f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2592fc: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x2592fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x259300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x259304: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25930c: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x25930Cu;
    SET_GPR_U32(ctx, 31, 0x259314u);
    ctx->pc = 0x259310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25930Cu;
    // 0x259310: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x25930Cu, 0x259314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259314u;
label_259314:
    // 0x259314: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x259314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259318: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x259318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25931c: 0xc0543e0  jal         func_150F80
    ctx->pc = 0x25931Cu;
    SET_GPR_U32(ctx, 31, 0x259324u);
    ctx->pc = 0x259320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25931Cu;
    // 0x259320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150F80u, 0x25931Cu, 0x259324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259324u;
label_259324:
    // 0x259324: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x259324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x259328: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x259328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25932c: 0x2463d2a8  addiu       $v1, $v1, -0x2D58
    ctx->pc = 0x25932cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955688));
    // 0x259330: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259334: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x259334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x259338: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25933c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25933cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259340: 0x3e00008  jr          $ra
    ctx->pc = 0x259340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259340u;
        // 0x259344: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259348u;
}
