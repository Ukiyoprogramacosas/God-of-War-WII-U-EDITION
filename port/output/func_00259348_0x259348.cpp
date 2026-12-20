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

// Function: func_00259348
// Address: 0x259348 - 0x259380
void func_00259348_0x259348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259348_0x259348");
#endif

    switch (ctx->pc) {
        case 0x259348u: goto label_259348;
        case 0x25934cu: goto label_25934c;
        case 0x259350u: goto label_259350;
        case 0x259354u: goto label_259354;
        case 0x259358u: goto label_259358;
        case 0x25935cu: goto label_25935c;
        case 0x259360u: goto label_259360;
        case 0x259364u: goto label_259364;
        case 0x259368u: goto label_259368;
        case 0x25936cu: goto label_25936c;
        case 0x259370u: goto label_259370;
        case 0x259374u: goto label_259374;
        case 0x259378u: goto label_259378;
        case 0x25937cu: goto label_25937c;
        default: break;
    }

    ctx->pc = 0x259348u;

label_259348:
    // 0x259348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25934c:
    // 0x25934c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x25934cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_259350:
    // 0x259350: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_259354:
    if (ctx->pc == 0x259354u) {
        ctx->pc = 0x259354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259350u;
        // 0x259354: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259358u;
        goto label_259358;
    }
    ctx->pc = 0x259350u;
    {
        const bool branch_taken_0x259350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x259354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259350u;
        // 0x259354: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259350) {
            ctx->pc = 0x259370u;
            goto label_259370;
        }
    }
    ctx->pc = 0x259358u;
label_259358:
    // 0x259358: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x259358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25935c:
    // 0x25935c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x25935cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_259360:
    // 0x259360: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x259360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_259364:
    // 0x259364: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x259364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_259368:
    // 0x259368: 0x40f809  jalr        $v0
label_25936c:
    if (ctx->pc == 0x25936Cu) {
        ctx->pc = 0x25936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259368u;
        // 0x25936c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259370u;
        goto label_259370;
    }
    ctx->pc = 0x259368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x259370u);
        ctx->pc = 0x25936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259368u;
        // 0x25936c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259368u, 0x259370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259370u;
label_259370:
    // 0x259370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_259374:
    // 0x259374: 0x3e00008  jr          $ra
label_259378:
    if (ctx->pc == 0x259378u) {
        ctx->pc = 0x259378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259374u;
        // 0x259378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25937Cu;
        goto label_25937c;
    }
    ctx->pc = 0x259374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259374u;
        // 0x259378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25937Cu;
label_25937c:
    // 0x25937c: 0x0  nop
    ctx->pc = 0x25937cu;
    // NOP
    ctx->pc = 0x259380u;
}
