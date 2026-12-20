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

// Function: func_0024A550
// Address: 0x24a550 - 0x24a588
void func_0024A550_0x24a550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024A550_0x24a550");
#endif

    switch (ctx->pc) {
        case 0x24a550u: goto label_24a550;
        case 0x24a554u: goto label_24a554;
        case 0x24a558u: goto label_24a558;
        case 0x24a55cu: goto label_24a55c;
        case 0x24a560u: goto label_24a560;
        case 0x24a564u: goto label_24a564;
        case 0x24a568u: goto label_24a568;
        case 0x24a56cu: goto label_24a56c;
        case 0x24a570u: goto label_24a570;
        case 0x24a574u: goto label_24a574;
        case 0x24a578u: goto label_24a578;
        case 0x24a57cu: goto label_24a57c;
        case 0x24a580u: goto label_24a580;
        case 0x24a584u: goto label_24a584;
        default: break;
    }

    ctx->pc = 0x24a550u;

label_24a550:
    // 0x24a550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24a554:
    // 0x24a554: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24a554u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24a558:
    // 0x24a558: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24a55c:
    if (ctx->pc == 0x24A55Cu) {
        ctx->pc = 0x24A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A558u;
        // 0x24a55c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24A560u;
        goto label_24a560;
    }
    ctx->pc = 0x24A558u;
    {
        const bool branch_taken_0x24a558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A558u;
        // 0x24a55c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a558) {
            ctx->pc = 0x24A578u;
            goto label_24a578;
        }
    }
    ctx->pc = 0x24A560u;
label_24a560:
    // 0x24a560: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24a560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24a564:
    // 0x24a564: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24a564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24a568:
    // 0x24a568: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24a568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24a56c:
    // 0x24a56c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24a570:
    // 0x24a570: 0x40f809  jalr        $v0
label_24a574:
    if (ctx->pc == 0x24A574u) {
        ctx->pc = 0x24A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A570u;
        // 0x24a574: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24A578u;
        goto label_24a578;
    }
    ctx->pc = 0x24A570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24A578u);
        ctx->pc = 0x24A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A570u;
        // 0x24a574: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A570u, 0x24A578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24A578u;
label_24a578:
    // 0x24a578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24a578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24a57c:
    // 0x24a57c: 0x3e00008  jr          $ra
label_24a580:
    if (ctx->pc == 0x24A580u) {
        ctx->pc = 0x24A580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A57Cu;
        // 0x24a580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24A584u;
        goto label_24a584;
    }
    ctx->pc = 0x24A57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A57Cu;
        // 0x24a580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A584u;
label_24a584:
    // 0x24a584: 0x0  nop
    ctx->pc = 0x24a584u;
    // NOP
    ctx->pc = 0x24a588u;
}
