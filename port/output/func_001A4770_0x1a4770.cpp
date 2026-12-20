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

// Function: func_001A4770
// Address: 0x1a4770 - 0x1a4790
void func_001A4770_0x1a4770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A4770_0x1a4770");
#endif

    switch (ctx->pc) {
        case 0x1a4780u: goto label_1a4780;
        default: break;
    }

    ctx->pc = 0x1a4770u;

    // 0x1a4770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a4770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a4774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a4774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a4778: 0xc069caa  jal         func_1A72A8
    ctx->pc = 0x1A4778u;
    SET_GPR_U32(ctx, 31, 0x1A4780u);
    ctx->pc = 0x1A477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4778u;
    // 0x1a477c: 0x9484000c  lhu         $a0, 0xC($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A72A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A72A8u, 0x1A4778u, 0x1A4780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4780u;
label_1a4780:
    // 0x1a4780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a4780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4784: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4784u;
        // 0x1a4788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A478Cu;
    // 0x1a478c: 0x0  nop
    ctx->pc = 0x1a478cu;
    // NOP
    ctx->pc = 0x1a4790u;
}
