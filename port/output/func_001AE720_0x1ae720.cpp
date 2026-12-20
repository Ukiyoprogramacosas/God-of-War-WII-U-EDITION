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

// Function: func_001AE720
// Address: 0x1ae720 - 0x1ae778
void func_001AE720_0x1ae720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AE720_0x1ae720");
#endif

    switch (ctx->pc) {
        case 0x1ae738u: goto label_1ae738;
        default: break;
    }

    ctx->pc = 0x1ae720u;

    // 0x1ae720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ae720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ae724: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1ae724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1ae728: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ae728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ae72c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ae72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ae730: 0xc06b9b4  jal         func_1AE6D0
    ctx->pc = 0x1AE730u;
    SET_GPR_U32(ctx, 31, 0x1AE738u);
    ctx->pc = 0x1AE734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE730u;
    // 0x1ae734: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE6D0u, 0x1AE730u, 0x1AE738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE738u;
label_1ae738:
    // 0x1ae738: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae73c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1ae73cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ae740: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x1ae740u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1ae744: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE744u;
    {
        const bool branch_taken_0x1ae744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ae744) {
            ctx->pc = 0x1AE748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE744u;
            // 0x1ae748: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE764u;
            goto label_1ae764;
        }
    }
    ctx->pc = 0x1AE74Cu;
    // 0x1ae74c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1ae74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ae750: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1ae750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1ae754: 0x2442fcbc  addiu       $v0, $v0, -0x344
    ctx->pc = 0x1ae754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966460));
    // 0x1ae758: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ae758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ae75c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE75Cu;
    {
        const bool branch_taken_0x1ae75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE75Cu;
        // 0x1ae760: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae75c) {
            ctx->pc = 0x1AE768u;
            goto label_1ae768;
        }
    }
    ctx->pc = 0x1AE764u;
label_1ae764:
    // 0x1ae764: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ae764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1ae768:
    // 0x1ae768: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ae768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae76c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ae76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae770: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE770u;
        // 0x1ae774: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE778u;
}
