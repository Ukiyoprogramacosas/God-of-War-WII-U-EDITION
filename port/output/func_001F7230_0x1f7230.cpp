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

// Function: func_001F7230
// Address: 0x1f7230 - 0x1f7290
void func_001F7230_0x1f7230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F7230_0x1f7230");
#endif

    switch (ctx->pc) {
        case 0x1f7284u: goto label_1f7284;
        default: break;
    }

    ctx->pc = 0x1f7230u;

    // 0x1f7230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f7230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f7234: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1f7234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f7238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f723c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1f723cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1f7240: 0x24429800  addiu       $v0, $v0, -0x6800
    ctx->pc = 0x1f7240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940672));
    // 0x1f7244: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1f7244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1f7248: 0x8cc400ac  lw          $a0, 0xAC($a2)
    ctx->pc = 0x1f7248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
    // 0x1f724c: 0x24639818  addiu       $v1, $v1, -0x67E8
    ctx->pc = 0x1f724cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940696));
    // 0x1f7250: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x1f7250u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x1f7254: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x1f7254u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x1f7258: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1f7258u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1f725c: 0x84c200dc  lh          $v0, 0xDC($a2)
    ctx->pc = 0x1f725cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 220)));
    // 0x1f7260: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7260u;
    {
        const bool branch_taken_0x1f7260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7260u;
        // 0x1f7264: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7260) {
            ctx->pc = 0x1F7274u;
            goto label_1f7274;
        }
    }
    ctx->pc = 0x1F7268u;
    // 0x1f7268: 0x8cc200cc  lw          $v0, 0xCC($a2)
    ctx->pc = 0x1f7268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 204)));
    // 0x1f726c: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x1f726cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x1f7270: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x1f7270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_1f7274:
    // 0x1f7274: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7274u;
    {
        const bool branch_taken_0x1f7274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7274u;
        // 0x1f7278: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7274) {
            ctx->pc = 0x1F7288u;
            goto label_1f7288;
        }
    }
    ctx->pc = 0x1F727Cu;
    // 0x1f727c: 0xc07d8ca  jal         func_1F6328
    ctx->pc = 0x1F727Cu;
    SET_GPR_U32(ctx, 31, 0x1F7284u);
    ctx->pc = 0x1F7280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F727Cu;
    // 0x1f7280: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6328u, 0x1F727Cu, 0x1F7284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7284u;
label_1f7284:
    // 0x1f7284: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f7284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f7288:
    // 0x1f7288: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7288u;
        // 0x1f728c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7290u;
}
