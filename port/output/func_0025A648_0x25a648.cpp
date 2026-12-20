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

// Function: func_0025A648
// Address: 0x25a648 - 0x25a6a8
void func_0025A648_0x25a648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025A648_0x25a648");
#endif

    switch (ctx->pc) {
        case 0x25a680u: goto label_25a680;
        case 0x25a694u: goto label_25a694;
        default: break;
    }

    ctx->pc = 0x25a648u;

    // 0x25a648: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25a648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25a64c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25a64cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25a650: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25a650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25a654: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x25a654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x25a658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25a658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25a65c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25a65cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a664: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x25a664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x25a668: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x25a668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25a66c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A66Cu;
    {
        const bool branch_taken_0x25a66c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A66Cu;
        // 0x25a670: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a66c) {
            ctx->pc = 0x25A680u;
            goto label_25a680;
        }
    }
    ctx->pc = 0x25A674u;
    // 0x25a674: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x25a674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x25a678: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x25A678u;
    SET_GPR_U32(ctx, 31, 0x25A680u);
    ctx->pc = 0x25A67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A678u;
    // 0x25a67c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x25A678u, 0x25A680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A680u;
label_25a680:
    // 0x25a680: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x25a680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x25a684: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A684u;
    {
        const bool branch_taken_0x25a684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a684) {
            ctx->pc = 0x25A688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A684u;
            // 0x25a688: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A698u;
            goto label_25a698;
        }
    }
    ctx->pc = 0x25A68Cu;
    // 0x25a68c: 0xc08573e  jal         func_215CF8
    ctx->pc = 0x25A68Cu;
    SET_GPR_U32(ctx, 31, 0x25A694u);
    ctx->pc = 0x25A690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A68Cu;
    // 0x25a690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215CF8u, 0x25A68Cu, 0x25A694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A694u;
label_25a694:
    // 0x25a694: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25a694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25a698:
    // 0x25a698: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25a698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a69c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x25A6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6A0u;
        // 0x25a6a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A6A8u;
}
