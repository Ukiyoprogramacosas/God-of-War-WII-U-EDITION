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

// Function: func_00244218
// Address: 0x244218 - 0x244270
void func_00244218_0x244218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244218_0x244218");
#endif

    switch (ctx->pc) {
        case 0x244244u: goto label_244244;
        case 0x244258u: goto label_244258;
        default: break;
    }

    ctx->pc = 0x244218u;

    // 0x244218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x244218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24421c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24421cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x244220: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x244220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x244224: 0x244295e8  addiu       $v0, $v0, -0x6A18
    ctx->pc = 0x244224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940136));
    // 0x244228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x244228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24422c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24422cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244234: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x244234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244238: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x244238u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x24423c: 0xc07fd12  jal         func_1FF448
    ctx->pc = 0x24423Cu;
    SET_GPR_U32(ctx, 31, 0x244244u);
    ctx->pc = 0x244240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24423Cu;
    // 0x244240: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF448u, 0x24423Cu, 0x244244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244244u;
label_244244:
    // 0x244244: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x244244u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x244248: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x244248u;
    {
        const bool branch_taken_0x244248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244248u;
        // 0x24424c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244248) {
            ctx->pc = 0x24425Cu;
            goto label_24425c;
        }
    }
    ctx->pc = 0x244250u;
    // 0x244250: 0xc07fce0  jal         func_1FF380
    ctx->pc = 0x244250u;
    SET_GPR_U32(ctx, 31, 0x244258u);
    ctx->pc = 0x244254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244250u;
    // 0x244254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF380u, 0x244250u, 0x244258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244258u;
label_244258:
    // 0x244258: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x244258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24425c:
    // 0x24425c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24425cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244264: 0x3e00008  jr          $ra
    ctx->pc = 0x244264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244264u;
        // 0x244268: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24426Cu;
    // 0x24426c: 0x0  nop
    ctx->pc = 0x24426cu;
    // NOP
    ctx->pc = 0x244270u;
}
