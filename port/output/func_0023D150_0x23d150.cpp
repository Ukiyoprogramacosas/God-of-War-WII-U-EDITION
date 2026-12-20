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

// Function: func_0023D150
// Address: 0x23d150 - 0x23d220
void func_0023D150_0x23d150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D150_0x23d150");
#endif

    switch (ctx->pc) {
        case 0x23d214u: goto label_23d214;
        default: break;
    }

    ctx->pc = 0x23d150u;

    // 0x23d150: 0x3e00008  jr          $ra
    ctx->pc = 0x23D150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D158u;
    // 0x23d158: 0xac821054  sw          $v0, 0x1054($a0)
    ctx->pc = 0x23d158u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4180), GPR_U32(ctx, 2));
    // 0x23d15c: 0x0  nop
    ctx->pc = 0x23d15cu;
    // NOP
    // 0x23d160: 0xac851070  sw          $a1, 0x1070($a0)
    ctx->pc = 0x23d160u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4208), GPR_U32(ctx, 5));
    // 0x23d164: 0x0  nop
    ctx->pc = 0x23d164u;
    // NOP
    // 0x23d168: 0xac821058  sw          $v0, 0x1058($a0)
    ctx->pc = 0x23d168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4184), GPR_U32(ctx, 2));
    // 0x23d16c: 0x0  nop
    ctx->pc = 0x23d16cu;
    // NOP
    // 0x23d170: 0xac621054  sw          $v0, 0x1054($v1)
    ctx->pc = 0x23d170u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4180), GPR_U32(ctx, 2));
    // 0x23d174: 0x0  nop
    ctx->pc = 0x23d174u;
    // NOP
    // 0x23d178: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23d178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23d17c: 0x0  nop
    ctx->pc = 0x23d17cu;
    // NOP
    // 0x23d180: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23d180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23d184: 0x0  nop
    ctx->pc = 0x23d184u;
    // NOP
    // 0x23d188: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x23d188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x23d18c: 0x0  nop
    ctx->pc = 0x23d18cu;
    // NOP
    // 0x23d190: 0x24420590  addiu       $v0, $v0, 0x590
    ctx->pc = 0x23d190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1424));
    // 0x23d194: 0x0  nop
    ctx->pc = 0x23d194u;
    // NOP
    // 0x23d198: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23d198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23d19c: 0x0  nop
    ctx->pc = 0x23d19cu;
    // NOP
    // 0x23d1a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23d1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23d1a4: 0x0  nop
    ctx->pc = 0x23d1a4u;
    // NOP
    // 0x23d1a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23d1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23d1ac: 0x0  nop
    ctx->pc = 0x23d1acu;
    // NOP
    // 0x23d1b0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x23d1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x23d1b4: 0x0  nop
    ctx->pc = 0x23d1b4u;
    // NOP
    // 0x23d1b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23d1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23d1bc: 0x0  nop
    ctx->pc = 0x23d1bcu;
    // NOP
    // 0x23d1c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23d1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23d1c4: 0x0  nop
    ctx->pc = 0x23d1c4u;
    // NOP
    // 0x23d1c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23d1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23d1cc: 0x0  nop
    ctx->pc = 0x23d1ccu;
    // NOP
    // 0x23d1d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23d1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23d1d4: 0x0  nop
    ctx->pc = 0x23d1d4u;
    // NOP
    // 0x23d1d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23d1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23d1dc: 0x0  nop
    ctx->pc = 0x23d1dcu;
    // NOP
    // 0x23d1e0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x23d1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x23d1e4: 0x0  nop
    ctx->pc = 0x23d1e4u;
    // NOP
    // 0x23d1e8: 0xac431058  sw          $v1, 0x1058($v0)
    ctx->pc = 0x23d1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4184), GPR_U32(ctx, 3));
    // 0x23d1ec: 0x0  nop
    ctx->pc = 0x23d1ecu;
    // NOP
    // 0x23d1f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23d1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23d1f4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23d1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23d1f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23d1fc: 0x2442dd10  addiu       $v0, $v0, -0x22F0
    ctx->pc = 0x23d1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958352));
    // 0x23d200: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x23d200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x23d204: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D204u;
    {
        const bool branch_taken_0x23d204 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D204u;
        // 0x23d208: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d204) {
            ctx->pc = 0x23D214u;
            goto label_23d214;
        }
    }
    ctx->pc = 0x23D20Cu;
    // 0x23d20c: 0xc096488  jal         func_259220
    ctx->pc = 0x23D20Cu;
    SET_GPR_U32(ctx, 31, 0x23D214u);
    ctx->pc = 0x259220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259220u, 0x23D20Cu, 0x23D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D214u;
label_23d214:
    // 0x23d214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d218: 0x3e00008  jr          $ra
    ctx->pc = 0x23D218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D218u;
        // 0x23d21c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D220u;
}
