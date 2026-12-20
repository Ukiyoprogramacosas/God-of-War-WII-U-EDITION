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

// Function: func_001388F0
// Address: 0x1388f0 - 0x138930
void func_001388F0_0x1388f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001388F0_0x1388f0");
#endif

    switch (ctx->pc) {
        case 0x1388f0u: goto label_1388f0;
        case 0x1388f4u: goto label_1388f4;
        case 0x1388f8u: goto label_1388f8;
        case 0x1388fcu: goto label_1388fc;
        case 0x138900u: goto label_138900;
        case 0x138904u: goto label_138904;
        case 0x138908u: goto label_138908;
        case 0x13890cu: goto label_13890c;
        case 0x138910u: goto label_138910;
        case 0x138914u: goto label_138914;
        case 0x138918u: goto label_138918;
        case 0x13891cu: goto label_13891c;
        case 0x138920u: goto label_138920;
        case 0x138924u: goto label_138924;
        case 0x138928u: goto label_138928;
        case 0x13892cu: goto label_13892c;
        default: break;
    }

    ctx->pc = 0x1388f0u;

label_1388f0:
    // 0x1388f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1388f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1388f4:
    // 0x1388f4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x1388f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_1388f8:
    // 0x1388f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1388f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1388fc:
    // 0x1388fc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1388fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_138900:
    // 0x138900: 0x2442f1f8  addiu       $v0, $v0, -0xE08
    ctx->pc = 0x138900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963704));
label_138904:
    // 0x138904: 0x42583  sra         $a0, $a0, 22
    ctx->pc = 0x138904u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 22));
label_138908:
    // 0x138908: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x138908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_13890c:
    // 0x13890c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13890cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138910:
    // 0x138910: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x138910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_138914:
    // 0x138914: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x138914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_138918:
    // 0x138918: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x138918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_13891c:
    // 0x13891c: 0x40f809  jalr        $v0
label_138920:
    if (ctx->pc == 0x138920u) {
        ctx->pc = 0x138920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13891Cu;
        // 0x138920: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138924u;
        goto label_138924;
    }
    ctx->pc = 0x13891Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138924u);
        ctx->pc = 0x138920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13891Cu;
        // 0x138920: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13891Cu, 0x138924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138924u;
label_138924:
    // 0x138924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138928:
    // 0x138928: 0x3e00008  jr          $ra
label_13892c:
    if (ctx->pc == 0x13892Cu) {
        ctx->pc = 0x13892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138928u;
        // 0x13892c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138930u;
        goto label_fallthrough_0x138928;
    }
    ctx->pc = 0x138928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138928u;
        // 0x13892c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x138928:
    ctx->pc = 0x138930u;
}
