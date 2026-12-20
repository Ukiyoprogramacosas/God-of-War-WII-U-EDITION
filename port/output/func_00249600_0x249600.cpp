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

// Function: func_00249600
// Address: 0x249600 - 0x249638
void func_00249600_0x249600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249600_0x249600");
#endif

    switch (ctx->pc) {
        case 0x249600u: goto label_249600;
        case 0x249604u: goto label_249604;
        case 0x249608u: goto label_249608;
        case 0x24960cu: goto label_24960c;
        case 0x249610u: goto label_249610;
        case 0x249614u: goto label_249614;
        case 0x249618u: goto label_249618;
        case 0x24961cu: goto label_24961c;
        case 0x249620u: goto label_249620;
        case 0x249624u: goto label_249624;
        case 0x249628u: goto label_249628;
        case 0x24962cu: goto label_24962c;
        case 0x249630u: goto label_249630;
        case 0x249634u: goto label_249634;
        default: break;
    }

    ctx->pc = 0x249600u;

label_249600:
    // 0x249600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x249600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_249604:
    // 0x249604: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x249604u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_249608:
    // 0x249608: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24960c:
    if (ctx->pc == 0x24960Cu) {
        ctx->pc = 0x24960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249608u;
        // 0x24960c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249610u;
        goto label_249610;
    }
    ctx->pc = 0x249608u;
    {
        const bool branch_taken_0x249608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249608u;
        // 0x24960c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249608) {
            ctx->pc = 0x249628u;
            goto label_249628;
        }
    }
    ctx->pc = 0x249610u;
label_249610:
    // 0x249610: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x249610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_249614:
    // 0x249614: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x249614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_249618:
    // 0x249618: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x249618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24961c:
    // 0x24961c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24961cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_249620:
    // 0x249620: 0x40f809  jalr        $v0
label_249624:
    if (ctx->pc == 0x249624u) {
        ctx->pc = 0x249624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249620u;
        // 0x249624: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249628u;
        goto label_249628;
    }
    ctx->pc = 0x249620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x249628u);
        ctx->pc = 0x249624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249620u;
        // 0x249624: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249620u, 0x249628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x249628u;
label_249628:
    // 0x249628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24962c:
    // 0x24962c: 0x3e00008  jr          $ra
label_249630:
    if (ctx->pc == 0x249630u) {
        ctx->pc = 0x249630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24962Cu;
        // 0x249630: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249634u;
        goto label_249634;
    }
    ctx->pc = 0x24962Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24962Cu;
        // 0x249630: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24962Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249634u;
label_249634:
    // 0x249634: 0x0  nop
    ctx->pc = 0x249634u;
    // NOP
    ctx->pc = 0x249638u;
}
