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

// Function: func_0024D0F0
// Address: 0x24d0f0 - 0x24d128
void func_0024D0F0_0x24d0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024D0F0_0x24d0f0");
#endif

    switch (ctx->pc) {
        case 0x24d0f0u: goto label_24d0f0;
        case 0x24d0f4u: goto label_24d0f4;
        case 0x24d0f8u: goto label_24d0f8;
        case 0x24d0fcu: goto label_24d0fc;
        case 0x24d100u: goto label_24d100;
        case 0x24d104u: goto label_24d104;
        case 0x24d108u: goto label_24d108;
        case 0x24d10cu: goto label_24d10c;
        case 0x24d110u: goto label_24d110;
        case 0x24d114u: goto label_24d114;
        case 0x24d118u: goto label_24d118;
        case 0x24d11cu: goto label_24d11c;
        case 0x24d120u: goto label_24d120;
        case 0x24d124u: goto label_24d124;
        default: break;
    }

    ctx->pc = 0x24d0f0u;

label_24d0f0:
    // 0x24d0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24d0f4:
    // 0x24d0f4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24d0f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24d0f8:
    // 0x24d0f8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24d0fc:
    if (ctx->pc == 0x24D0FCu) {
        ctx->pc = 0x24D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D0F8u;
        // 0x24d0fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24D100u;
        goto label_24d100;
    }
    ctx->pc = 0x24D0F8u;
    {
        const bool branch_taken_0x24d0f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D0F8u;
        // 0x24d0fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d0f8) {
            ctx->pc = 0x24D118u;
            goto label_24d118;
        }
    }
    ctx->pc = 0x24D100u;
label_24d100:
    // 0x24d100: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24d100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24d104:
    // 0x24d104: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24d104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24d108:
    // 0x24d108: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24d108u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24d10c:
    // 0x24d10c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24d10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24d110:
    // 0x24d110: 0x40f809  jalr        $v0
label_24d114:
    if (ctx->pc == 0x24D114u) {
        ctx->pc = 0x24D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D110u;
        // 0x24d114: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24D118u;
        goto label_24d118;
    }
    ctx->pc = 0x24D110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24D118u);
        ctx->pc = 0x24D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D110u;
        // 0x24d114: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D110u, 0x24D118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24D118u;
label_24d118:
    // 0x24d118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24d11c:
    // 0x24d11c: 0x3e00008  jr          $ra
label_24d120:
    if (ctx->pc == 0x24D120u) {
        ctx->pc = 0x24D120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D11Cu;
        // 0x24d120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24D124u;
        goto label_24d124;
    }
    ctx->pc = 0x24D11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D11Cu;
        // 0x24d120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D124u;
label_24d124:
    // 0x24d124: 0x0  nop
    ctx->pc = 0x24d124u;
    // NOP
    ctx->pc = 0x24d128u;
}
