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

// Function: func_00238680
// Address: 0x238680 - 0x2386d0
void func_00238680_0x238680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238680_0x238680");
#endif

    switch (ctx->pc) {
        case 0x2386a0u: goto label_2386a0;
        case 0x2386b8u: goto label_2386b8;
        default: break;
    }

    ctx->pc = 0x238680u;

    // 0x238680: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x238684: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238688: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23868c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23868cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238690: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238698: 0xc04e1d0  jal         func_138740
    ctx->pc = 0x238698u;
    SET_GPR_U32(ctx, 31, 0x2386A0u);
    ctx->pc = 0x23869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238698u;
    // 0x23869c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138740u, 0x238698u, 0x2386A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2386A0u;
label_2386a0:
    // 0x2386a0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2386a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2386a4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2386A4u;
    {
        const bool branch_taken_0x2386a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2386A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2386A4u;
        // 0x2386a8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2386a4) {
            ctx->pc = 0x2386B8u;
            goto label_2386b8;
        }
    }
    ctx->pc = 0x2386ACu;
    // 0x2386ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2386acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2386b0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2386B0u;
    SET_GPR_U32(ctx, 31, 0x2386B8u);
    ctx->pc = 0x2386B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2386B0u;
    // 0x2386b4: 0x8c44be10  lw          $a0, -0x41F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2386B0u, 0x2386B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2386B8u;
label_2386b8:
    // 0x2386b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2386b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2386bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2386bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2386c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2386c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2386c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2386C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2386C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2386C4u;
        // 0x2386c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2386C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2386CCu;
    // 0x2386cc: 0x0  nop
    ctx->pc = 0x2386ccu;
    // NOP
    ctx->pc = 0x2386d0u;
}
