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

// Function: func_0024A278
// Address: 0x24a278 - 0x24a2b0
void func_0024A278_0x24a278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024A278_0x24a278");
#endif

    switch (ctx->pc) {
        case 0x24a2a0u: goto label_24a2a0;
        default: break;
    }

    ctx->pc = 0x24a278u;

    // 0x24a278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a27c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24a27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24a280: 0x94a20010  lhu         $v0, 0x10($a1)
    ctx->pc = 0x24a280u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x24a284: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24a284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24a288: 0xa4a20010  sh          $v0, 0x10($a1)
    ctx->pc = 0x24a288u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x24a28c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x24a28cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x24a290: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24A290u;
    {
        const bool branch_taken_0x24a290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A290u;
        // 0x24a294: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a290) {
            ctx->pc = 0x24A2A8u;
            goto label_24a2a8;
        }
    }
    ctx->pc = 0x24A298u;
    // 0x24a298: 0xc060b1a  jal         func_182C68
    ctx->pc = 0x24A298u;
    SET_GPR_U32(ctx, 31, 0x24A2A0u);
    ctx->pc = 0x24A29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A298u;
    // 0x24a29c: 0x94a50012  lhu         $a1, 0x12($a1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182C68u, 0x24A298u, 0x24A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A2A0u;
label_24a2a0:
    // 0x24a2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24a2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a2a4: 0x0  nop
    ctx->pc = 0x24a2a4u;
    // NOP
label_24a2a8:
    // 0x24a2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x24A2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A2A8u;
        // 0x24a2ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A2B0u;
}
