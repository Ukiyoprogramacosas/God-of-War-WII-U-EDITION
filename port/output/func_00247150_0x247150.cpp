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

// Function: func_00247150
// Address: 0x247150 - 0x247188
void func_00247150_0x247150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247150_0x247150");
#endif

    switch (ctx->pc) {
        case 0x247150u: goto label_247150;
        case 0x247154u: goto label_247154;
        case 0x247158u: goto label_247158;
        case 0x24715cu: goto label_24715c;
        case 0x247160u: goto label_247160;
        case 0x247164u: goto label_247164;
        case 0x247168u: goto label_247168;
        case 0x24716cu: goto label_24716c;
        case 0x247170u: goto label_247170;
        case 0x247174u: goto label_247174;
        case 0x247178u: goto label_247178;
        case 0x24717cu: goto label_24717c;
        case 0x247180u: goto label_247180;
        case 0x247184u: goto label_247184;
        default: break;
    }

    ctx->pc = 0x247150u;

label_247150:
    // 0x247150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_247154:
    // 0x247154: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x247154u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247158:
    // 0x247158: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24715c:
    if (ctx->pc == 0x24715Cu) {
        ctx->pc = 0x24715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247158u;
        // 0x24715c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247160u;
        goto label_247160;
    }
    ctx->pc = 0x247158u;
    {
        const bool branch_taken_0x247158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247158u;
        // 0x24715c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247158) {
            ctx->pc = 0x247178u;
            goto label_247178;
        }
    }
    ctx->pc = 0x247160u;
label_247160:
    // 0x247160: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x247160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_247164:
    // 0x247164: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x247164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_247168:
    // 0x247168: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x247168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24716c:
    // 0x24716c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24716cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_247170:
    // 0x247170: 0x40f809  jalr        $v0
label_247174:
    if (ctx->pc == 0x247174u) {
        ctx->pc = 0x247174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247170u;
        // 0x247174: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247178u;
        goto label_247178;
    }
    ctx->pc = 0x247170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x247178u);
        ctx->pc = 0x247174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247170u;
        // 0x247174: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247170u, 0x247178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247178u;
label_247178:
    // 0x247178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x247178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24717c:
    // 0x24717c: 0x3e00008  jr          $ra
label_247180:
    if (ctx->pc == 0x247180u) {
        ctx->pc = 0x247180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24717Cu;
        // 0x247180: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247184u;
        goto label_247184;
    }
    ctx->pc = 0x24717Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24717Cu;
        // 0x247180: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24717Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247184u;
label_247184:
    // 0x247184: 0x0  nop
    ctx->pc = 0x247184u;
    // NOP
    ctx->pc = 0x247188u;
}
