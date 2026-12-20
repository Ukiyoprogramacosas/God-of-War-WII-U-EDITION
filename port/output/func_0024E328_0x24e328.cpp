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

// Function: func_0024E328
// Address: 0x24e328 - 0x24e360
void func_0024E328_0x24e328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E328_0x24e328");
#endif

    switch (ctx->pc) {
        case 0x24e328u: goto label_24e328;
        case 0x24e32cu: goto label_24e32c;
        case 0x24e330u: goto label_24e330;
        case 0x24e334u: goto label_24e334;
        case 0x24e338u: goto label_24e338;
        case 0x24e33cu: goto label_24e33c;
        case 0x24e340u: goto label_24e340;
        case 0x24e344u: goto label_24e344;
        case 0x24e348u: goto label_24e348;
        case 0x24e34cu: goto label_24e34c;
        case 0x24e350u: goto label_24e350;
        case 0x24e354u: goto label_24e354;
        case 0x24e358u: goto label_24e358;
        case 0x24e35cu: goto label_24e35c;
        default: break;
    }

    ctx->pc = 0x24e328u;

label_24e328:
    // 0x24e328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24e32c:
    // 0x24e32c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24e32cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24e330:
    // 0x24e330: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24e334:
    if (ctx->pc == 0x24E334u) {
        ctx->pc = 0x24E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E330u;
        // 0x24e334: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E338u;
        goto label_24e338;
    }
    ctx->pc = 0x24E330u;
    {
        const bool branch_taken_0x24e330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E330u;
        // 0x24e334: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e330) {
            ctx->pc = 0x24E350u;
            goto label_24e350;
        }
    }
    ctx->pc = 0x24E338u;
label_24e338:
    // 0x24e338: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24e338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24e33c:
    // 0x24e33c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24e33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24e340:
    // 0x24e340: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24e340u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24e344:
    // 0x24e344: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24e344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24e348:
    // 0x24e348: 0x40f809  jalr        $v0
label_24e34c:
    if (ctx->pc == 0x24E34Cu) {
        ctx->pc = 0x24E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E348u;
        // 0x24e34c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E350u;
        goto label_24e350;
    }
    ctx->pc = 0x24E348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24E350u);
        ctx->pc = 0x24E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E348u;
        // 0x24e34c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E348u, 0x24E350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24E350u;
label_24e350:
    // 0x24e350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24e350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24e354:
    // 0x24e354: 0x3e00008  jr          $ra
label_24e358:
    if (ctx->pc == 0x24E358u) {
        ctx->pc = 0x24E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E354u;
        // 0x24e358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E35Cu;
        goto label_24e35c;
    }
    ctx->pc = 0x24E354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E354u;
        // 0x24e358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E35Cu;
label_24e35c:
    // 0x24e35c: 0x0  nop
    ctx->pc = 0x24e35cu;
    // NOP
    ctx->pc = 0x24e360u;
}
