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

// Function: func_00246570
// Address: 0x246570 - 0x2465a8
void func_00246570_0x246570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246570_0x246570");
#endif

    switch (ctx->pc) {
        case 0x246570u: goto label_246570;
        case 0x246574u: goto label_246574;
        case 0x246578u: goto label_246578;
        case 0x24657cu: goto label_24657c;
        case 0x246580u: goto label_246580;
        case 0x246584u: goto label_246584;
        case 0x246588u: goto label_246588;
        case 0x24658cu: goto label_24658c;
        case 0x246590u: goto label_246590;
        case 0x246594u: goto label_246594;
        case 0x246598u: goto label_246598;
        case 0x24659cu: goto label_24659c;
        case 0x2465a0u: goto label_2465a0;
        case 0x2465a4u: goto label_2465a4;
        default: break;
    }

    ctx->pc = 0x246570u;

label_246570:
    // 0x246570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_246574:
    // 0x246574: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x246574u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_246578:
    // 0x246578: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24657c:
    if (ctx->pc == 0x24657Cu) {
        ctx->pc = 0x24657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246578u;
        // 0x24657c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246580u;
        goto label_246580;
    }
    ctx->pc = 0x246578u;
    {
        const bool branch_taken_0x246578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246578u;
        // 0x24657c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246578) {
            ctx->pc = 0x246598u;
            goto label_246598;
        }
    }
    ctx->pc = 0x246580u;
label_246580:
    // 0x246580: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x246580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_246584:
    // 0x246584: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x246584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_246588:
    // 0x246588: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x246588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24658c:
    // 0x24658c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24658cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_246590:
    // 0x246590: 0x40f809  jalr        $v0
label_246594:
    if (ctx->pc == 0x246594u) {
        ctx->pc = 0x246594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246590u;
        // 0x246594: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246598u;
        goto label_246598;
    }
    ctx->pc = 0x246590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246598u);
        ctx->pc = 0x246594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246590u;
        // 0x246594: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246590u, 0x246598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246598u;
label_246598:
    // 0x246598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24659c:
    // 0x24659c: 0x3e00008  jr          $ra
label_2465a0:
    if (ctx->pc == 0x2465A0u) {
        ctx->pc = 0x2465A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24659Cu;
        // 0x2465a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2465A4u;
        goto label_2465a4;
    }
    ctx->pc = 0x24659Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2465A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24659Cu;
        // 0x2465a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24659Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2465A4u;
label_2465a4:
    // 0x2465a4: 0x0  nop
    ctx->pc = 0x2465a4u;
    // NOP
    ctx->pc = 0x2465a8u;
}
