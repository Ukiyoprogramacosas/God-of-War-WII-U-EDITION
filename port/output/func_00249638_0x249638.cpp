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

// Function: func_00249638
// Address: 0x249638 - 0x249670
void func_00249638_0x249638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249638_0x249638");
#endif

    switch (ctx->pc) {
        case 0x249660u: goto label_249660;
        default: break;
    }

    ctx->pc = 0x249638u;

    // 0x249638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x249638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24963c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24963cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x249640: 0x94a20010  lhu         $v0, 0x10($a1)
    ctx->pc = 0x249640u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x249644: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x249644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x249648: 0xa4a20010  sh          $v0, 0x10($a1)
    ctx->pc = 0x249648u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x24964c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x24964cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x249650: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x249650u;
    {
        const bool branch_taken_0x249650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x249654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249650u;
        // 0x249654: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249650) {
            ctx->pc = 0x249668u;
            goto label_249668;
        }
    }
    ctx->pc = 0x249658u;
    // 0x249658: 0xc060b1a  jal         func_182C68
    ctx->pc = 0x249658u;
    SET_GPR_U32(ctx, 31, 0x249660u);
    ctx->pc = 0x24965Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249658u;
    // 0x24965c: 0x94a50012  lhu         $a1, 0x12($a1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182C68u, 0x249658u, 0x249660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249660u;
label_249660:
    // 0x249660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249664: 0x0  nop
    ctx->pc = 0x249664u;
    // NOP
label_249668:
    // 0x249668: 0x3e00008  jr          $ra
    ctx->pc = 0x249668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249668u;
        // 0x24966c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249670u;
}
