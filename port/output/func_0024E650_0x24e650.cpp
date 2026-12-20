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

// Function: func_0024E650
// Address: 0x24e650 - 0x24e688
void func_0024E650_0x24e650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E650_0x24e650");
#endif

    switch (ctx->pc) {
        case 0x24e650u: goto label_24e650;
        case 0x24e654u: goto label_24e654;
        case 0x24e658u: goto label_24e658;
        case 0x24e65cu: goto label_24e65c;
        case 0x24e660u: goto label_24e660;
        case 0x24e664u: goto label_24e664;
        case 0x24e668u: goto label_24e668;
        case 0x24e66cu: goto label_24e66c;
        case 0x24e670u: goto label_24e670;
        case 0x24e674u: goto label_24e674;
        case 0x24e678u: goto label_24e678;
        case 0x24e67cu: goto label_24e67c;
        case 0x24e680u: goto label_24e680;
        case 0x24e684u: goto label_24e684;
        default: break;
    }

    ctx->pc = 0x24e650u;

label_24e650:
    // 0x24e650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24e654:
    // 0x24e654: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24e654u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24e658:
    // 0x24e658: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24e65c:
    if (ctx->pc == 0x24E65Cu) {
        ctx->pc = 0x24E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E658u;
        // 0x24e65c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E660u;
        goto label_24e660;
    }
    ctx->pc = 0x24E658u;
    {
        const bool branch_taken_0x24e658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E658u;
        // 0x24e65c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e658) {
            ctx->pc = 0x24E678u;
            goto label_24e678;
        }
    }
    ctx->pc = 0x24E660u;
label_24e660:
    // 0x24e660: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24e660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24e664:
    // 0x24e664: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24e664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24e668:
    // 0x24e668: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24e668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24e66c:
    // 0x24e66c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24e66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24e670:
    // 0x24e670: 0x40f809  jalr        $v0
label_24e674:
    if (ctx->pc == 0x24E674u) {
        ctx->pc = 0x24E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E670u;
        // 0x24e674: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E678u;
        goto label_24e678;
    }
    ctx->pc = 0x24E670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24E678u);
        ctx->pc = 0x24E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E670u;
        // 0x24e674: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E670u, 0x24E678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24E678u;
label_24e678:
    // 0x24e678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24e678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24e67c:
    // 0x24e67c: 0x3e00008  jr          $ra
label_24e680:
    if (ctx->pc == 0x24E680u) {
        ctx->pc = 0x24E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E67Cu;
        // 0x24e680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E684u;
        goto label_24e684;
    }
    ctx->pc = 0x24E67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E67Cu;
        // 0x24e680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E684u;
label_24e684:
    // 0x24e684: 0x0  nop
    ctx->pc = 0x24e684u;
    // NOP
    ctx->pc = 0x24e688u;
}
