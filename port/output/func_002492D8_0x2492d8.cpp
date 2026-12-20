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

// Function: func_002492D8
// Address: 0x2492d8 - 0x249310
void func_002492D8_0x2492d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002492D8_0x2492d8");
#endif

    switch (ctx->pc) {
        case 0x2492d8u: goto label_2492d8;
        case 0x2492dcu: goto label_2492dc;
        case 0x2492e0u: goto label_2492e0;
        case 0x2492e4u: goto label_2492e4;
        case 0x2492e8u: goto label_2492e8;
        case 0x2492ecu: goto label_2492ec;
        case 0x2492f0u: goto label_2492f0;
        case 0x2492f4u: goto label_2492f4;
        case 0x2492f8u: goto label_2492f8;
        case 0x2492fcu: goto label_2492fc;
        case 0x249300u: goto label_249300;
        case 0x249304u: goto label_249304;
        case 0x249308u: goto label_249308;
        case 0x24930cu: goto label_24930c;
        default: break;
    }

    ctx->pc = 0x2492d8u;

label_2492d8:
    // 0x2492d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2492d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2492dc:
    // 0x2492dc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2492dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2492e0:
    // 0x2492e0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2492e4:
    if (ctx->pc == 0x2492E4u) {
        ctx->pc = 0x2492E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492E0u;
        // 0x2492e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2492E8u;
        goto label_2492e8;
    }
    ctx->pc = 0x2492E0u;
    {
        const bool branch_taken_0x2492e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2492E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492E0u;
        // 0x2492e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2492e0) {
            ctx->pc = 0x249300u;
            goto label_249300;
        }
    }
    ctx->pc = 0x2492E8u;
label_2492e8:
    // 0x2492e8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2492e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2492ec:
    // 0x2492ec: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2492ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2492f0:
    // 0x2492f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2492f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2492f4:
    // 0x2492f4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2492f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2492f8:
    // 0x2492f8: 0x40f809  jalr        $v0
label_2492fc:
    if (ctx->pc == 0x2492FCu) {
        ctx->pc = 0x2492FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492F8u;
        // 0x2492fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249300u;
        goto label_249300;
    }
    ctx->pc = 0x2492F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x249300u);
        ctx->pc = 0x2492FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492F8u;
        // 0x2492fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2492F8u, 0x249300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x249300u;
label_249300:
    // 0x249300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_249304:
    // 0x249304: 0x3e00008  jr          $ra
label_249308:
    if (ctx->pc == 0x249308u) {
        ctx->pc = 0x249308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249304u;
        // 0x249308: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24930Cu;
        goto label_24930c;
    }
    ctx->pc = 0x249304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249304u;
        // 0x249308: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24930Cu;
label_24930c:
    // 0x24930c: 0x0  nop
    ctx->pc = 0x24930cu;
    // NOP
    ctx->pc = 0x249310u;
}
