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

// Function: func_002416B8
// Address: 0x2416b8 - 0x2416f0
void func_002416B8_0x2416b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002416B8_0x2416b8");
#endif

    switch (ctx->pc) {
        case 0x2416b8u: goto label_2416b8;
        case 0x2416bcu: goto label_2416bc;
        case 0x2416c0u: goto label_2416c0;
        case 0x2416c4u: goto label_2416c4;
        case 0x2416c8u: goto label_2416c8;
        case 0x2416ccu: goto label_2416cc;
        case 0x2416d0u: goto label_2416d0;
        case 0x2416d4u: goto label_2416d4;
        case 0x2416d8u: goto label_2416d8;
        case 0x2416dcu: goto label_2416dc;
        case 0x2416e0u: goto label_2416e0;
        case 0x2416e4u: goto label_2416e4;
        case 0x2416e8u: goto label_2416e8;
        case 0x2416ecu: goto label_2416ec;
        default: break;
    }

    ctx->pc = 0x2416b8u;

label_2416b8:
    // 0x2416b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2416b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2416bc:
    // 0x2416bc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2416bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2416c0:
    // 0x2416c0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2416c4:
    if (ctx->pc == 0x2416C4u) {
        ctx->pc = 0x2416C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416C0u;
        // 0x2416c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2416C8u;
        goto label_2416c8;
    }
    ctx->pc = 0x2416C0u;
    {
        const bool branch_taken_0x2416c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2416C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416C0u;
        // 0x2416c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2416c0) {
            ctx->pc = 0x2416E0u;
            goto label_2416e0;
        }
    }
    ctx->pc = 0x2416C8u;
label_2416c8:
    // 0x2416c8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2416c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2416cc:
    // 0x2416cc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2416ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2416d0:
    // 0x2416d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2416d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2416d4:
    // 0x2416d4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2416d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2416d8:
    // 0x2416d8: 0x40f809  jalr        $v0
label_2416dc:
    if (ctx->pc == 0x2416DCu) {
        ctx->pc = 0x2416DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416D8u;
        // 0x2416dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2416E0u;
        goto label_2416e0;
    }
    ctx->pc = 0x2416D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2416E0u);
        ctx->pc = 0x2416DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416D8u;
        // 0x2416dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2416D8u, 0x2416E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2416E0u;
label_2416e0:
    // 0x2416e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2416e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2416e4:
    // 0x2416e4: 0x3e00008  jr          $ra
label_2416e8:
    if (ctx->pc == 0x2416E8u) {
        ctx->pc = 0x2416E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416E4u;
        // 0x2416e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2416ECu;
        goto label_2416ec;
    }
    ctx->pc = 0x2416E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2416E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416E4u;
        // 0x2416e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2416E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2416ECu;
label_2416ec:
    // 0x2416ec: 0x0  nop
    ctx->pc = 0x2416ecu;
    // NOP
    ctx->pc = 0x2416f0u;
}
