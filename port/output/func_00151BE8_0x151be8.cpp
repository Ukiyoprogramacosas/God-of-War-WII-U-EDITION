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

// Function: func_00151BE8
// Address: 0x151be8 - 0x151c30
void func_00151BE8_0x151be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00151BE8_0x151be8");
#endif

    switch (ctx->pc) {
        case 0x151c1cu: goto label_151c1c;
        default: break;
    }

    ctx->pc = 0x151be8u;

    // 0x151be8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x151be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x151bec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x151becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x151bf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x151bf4: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x151bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x151bf8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x151bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x151bfc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x151bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151c00: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x151c00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    // 0x151c04: 0x26103878  addiu       $s0, $s0, 0x3878
    ctx->pc = 0x151c04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14456));
    // 0x151c08: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x151c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151c0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x151c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151c10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x151c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151c14: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x151C14u;
    SET_GPR_U32(ctx, 31, 0x151C1Cu);
    ctx->pc = 0x151C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151C14u;
    // 0x151c18: 0xac62c81c  sw          $v0, -0x37E4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294952988), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x151C14u, 0x151C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151C1Cu;
label_151c1c:
    // 0x151c1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x151c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x151c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151c24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x151c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151c28: 0x3e00008  jr          $ra
    ctx->pc = 0x151C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C28u;
        // 0x151c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151C30u;
}
