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

// Function: func_001F7948
// Address: 0x1f7948 - 0x1f7978
void func_001F7948_0x1f7948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F7948_0x1f7948");
#endif

    switch (ctx->pc) {
        case 0x1f796cu: goto label_1f796c;
        default: break;
    }

    ctx->pc = 0x1f7948u;

    // 0x1f7948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f7948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f794c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1f794cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1f7950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f7950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f7954: 0x24428968  addiu       $v0, $v0, -0x7698
    ctx->pc = 0x1f7954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936936));
    // 0x1f7958: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x1f7958u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1f795c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F795Cu;
    {
        const bool branch_taken_0x1f795c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F795Cu;
        // 0x1f7960: 0xac820734  sw          $v0, 0x734($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 1844), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f795c) {
            ctx->pc = 0x1F796Cu;
            goto label_1f796c;
        }
    }
    ctx->pc = 0x1F7964u;
    // 0x1f7964: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x1F7964u;
    SET_GPR_U32(ctx, 31, 0x1F796Cu);
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x1F7964u, 0x1F796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F796Cu;
label_1f796c:
    // 0x1f796c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f796cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7970: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7970u;
        // 0x1f7974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7978u;
}
