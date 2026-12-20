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

// Function: func_0024C3E8
// Address: 0x24c3e8 - 0x24c420
void func_0024C3E8_0x24c3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024C3E8_0x24c3e8");
#endif

    switch (ctx->pc) {
        case 0x24c3e8u: goto label_24c3e8;
        case 0x24c3ecu: goto label_24c3ec;
        case 0x24c3f0u: goto label_24c3f0;
        case 0x24c3f4u: goto label_24c3f4;
        case 0x24c3f8u: goto label_24c3f8;
        case 0x24c3fcu: goto label_24c3fc;
        case 0x24c400u: goto label_24c400;
        case 0x24c404u: goto label_24c404;
        case 0x24c408u: goto label_24c408;
        case 0x24c40cu: goto label_24c40c;
        case 0x24c410u: goto label_24c410;
        case 0x24c414u: goto label_24c414;
        case 0x24c418u: goto label_24c418;
        case 0x24c41cu: goto label_24c41c;
        default: break;
    }

    ctx->pc = 0x24c3e8u;

label_24c3e8:
    // 0x24c3e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24c3ec:
    // 0x24c3ec: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24c3ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24c3f0:
    // 0x24c3f0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24c3f4:
    if (ctx->pc == 0x24C3F4u) {
        ctx->pc = 0x24C3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C3F0u;
        // 0x24c3f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24C3F8u;
        goto label_24c3f8;
    }
    ctx->pc = 0x24C3F0u;
    {
        const bool branch_taken_0x24c3f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C3F0u;
        // 0x24c3f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c3f0) {
            ctx->pc = 0x24C410u;
            goto label_24c410;
        }
    }
    ctx->pc = 0x24C3F8u;
label_24c3f8:
    // 0x24c3f8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24c3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24c3fc:
    // 0x24c3fc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24c3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24c400:
    // 0x24c400: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24c400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24c404:
    // 0x24c404: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24c404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24c408:
    // 0x24c408: 0x40f809  jalr        $v0
label_24c40c:
    if (ctx->pc == 0x24C40Cu) {
        ctx->pc = 0x24C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C408u;
        // 0x24c40c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24C410u;
        goto label_24c410;
    }
    ctx->pc = 0x24C408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24C410u);
        ctx->pc = 0x24C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C408u;
        // 0x24c40c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C408u, 0x24C410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24C410u;
label_24c410:
    // 0x24c410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24c414:
    // 0x24c414: 0x3e00008  jr          $ra
label_24c418:
    if (ctx->pc == 0x24C418u) {
        ctx->pc = 0x24C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C414u;
        // 0x24c418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24C41Cu;
        goto label_24c41c;
    }
    ctx->pc = 0x24C414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C414u;
        // 0x24c418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C41Cu;
label_24c41c:
    // 0x24c41c: 0x0  nop
    ctx->pc = 0x24c41cu;
    // NOP
    ctx->pc = 0x24c420u;
}
