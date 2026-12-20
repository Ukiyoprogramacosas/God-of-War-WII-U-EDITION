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

// Function: func_0025BC60
// Address: 0x25bc60 - 0x25bc90
void func_0025BC60_0x25bc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025BC60_0x25bc60");
#endif

    switch (ctx->pc) {
        case 0x25bc84u: goto label_25bc84;
        default: break;
    }

    ctx->pc = 0x25bc60u;

    // 0x25bc60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25bc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25bc64: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25bc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25bc68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25bc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25bc6c: 0x24421fe8  addiu       $v0, $v0, 0x1FE8
    ctx->pc = 0x25bc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8168));
    // 0x25bc70: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x25bc70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x25bc74: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25BC74u;
    {
        const bool branch_taken_0x25bc74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC74u;
        // 0x25bc78: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bc74) {
            ctx->pc = 0x25BC84u;
            goto label_25bc84;
        }
    }
    ctx->pc = 0x25BC7Cu;
    // 0x25bc7c: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x25BC7Cu;
    SET_GPR_U32(ctx, 31, 0x25BC84u);
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x25BC7Cu, 0x25BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BC84u;
label_25bc84:
    // 0x25bc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25bc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bc88: 0x3e00008  jr          $ra
    ctx->pc = 0x25BC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC88u;
        // 0x25bc8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BC90u;
}
