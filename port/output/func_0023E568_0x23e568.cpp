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

// Function: func_0023E568
// Address: 0x23e568 - 0x23e5b8
void func_0023E568_0x23e568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E568_0x23e568");
#endif

    switch (ctx->pc) {
        case 0x23e584u: goto label_23e584;
        case 0x23e58cu: goto label_23e58c;
        case 0x23e5a0u: goto label_23e5a0;
        case 0x23e5a8u: goto label_23e5a8;
        default: break;
    }

    ctx->pc = 0x23e568u;

    // 0x23e568: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23e568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23e56c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23e56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x23e570: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23e570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23e574: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23e574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23e57c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x23E57Cu;
    SET_GPR_U32(ctx, 31, 0x23E584u);
    ctx->pc = 0x23E580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E57Cu;
    // 0x23e580: 0x8c441900  lw          $a0, 0x1900($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6400)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x23E57Cu, 0x23E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E584u;
label_23e584:
    // 0x23e584: 0xc053d40  jal         func_14F500
    ctx->pc = 0x23E584u;
    SET_GPR_U32(ctx, 31, 0x23E58Cu);
    ctx->pc = 0x23E588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E584u;
    // 0x23e588: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F500u, 0x23E584u, 0x23E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E58Cu;
label_23e58c:
    // 0x23e58c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x23e58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x23e590: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23e590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e594: 0x9445c07c  lhu         $a1, -0x3F84($v0)
    ctx->pc = 0x23e594u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x29C07Cu));
    // 0x23e598: 0xc053bfa  jal         func_14EFE8
    ctx->pc = 0x23E598u;
    SET_GPR_U32(ctx, 31, 0x23E5A0u);
    ctx->pc = 0x23E59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E598u;
    // 0x23e59c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14EFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EFE8u, 0x23E598u, 0x23E5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E5A0u;
label_23e5a0:
    // 0x23e5a0: 0xc04f860  jal         func_13E180
    ctx->pc = 0x23E5A0u;
    SET_GPR_U32(ctx, 31, 0x23E5A8u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x23E5A0u, 0x23E5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E5A8u;
label_23e5a8:
    // 0x23e5a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23e5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x23E5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E5B0u;
        // 0x23e5b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E5B8u;
}
