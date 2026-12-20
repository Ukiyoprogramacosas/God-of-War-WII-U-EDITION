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

// Function: func_00248388
// Address: 0x248388 - 0x2483c0
void func_00248388_0x248388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248388_0x248388");
#endif

    switch (ctx->pc) {
        case 0x248388u: goto label_248388;
        case 0x24838cu: goto label_24838c;
        case 0x248390u: goto label_248390;
        case 0x248394u: goto label_248394;
        case 0x248398u: goto label_248398;
        case 0x24839cu: goto label_24839c;
        case 0x2483a0u: goto label_2483a0;
        case 0x2483a4u: goto label_2483a4;
        case 0x2483a8u: goto label_2483a8;
        case 0x2483acu: goto label_2483ac;
        case 0x2483b0u: goto label_2483b0;
        case 0x2483b4u: goto label_2483b4;
        case 0x2483b8u: goto label_2483b8;
        case 0x2483bcu: goto label_2483bc;
        default: break;
    }

    ctx->pc = 0x248388u;

label_248388:
    // 0x248388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24838c:
    // 0x24838c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24838cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_248390:
    // 0x248390: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_248394:
    if (ctx->pc == 0x248394u) {
        ctx->pc = 0x248394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248390u;
        // 0x248394: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248398u;
        goto label_248398;
    }
    ctx->pc = 0x248390u;
    {
        const bool branch_taken_0x248390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x248394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248390u;
        // 0x248394: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248390) {
            ctx->pc = 0x2483B0u;
            goto label_2483b0;
        }
    }
    ctx->pc = 0x248398u;
label_248398:
    // 0x248398: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x248398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24839c:
    // 0x24839c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24839cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2483a0:
    // 0x2483a0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2483a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2483a4:
    // 0x2483a4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2483a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2483a8:
    // 0x2483a8: 0x40f809  jalr        $v0
label_2483ac:
    if (ctx->pc == 0x2483ACu) {
        ctx->pc = 0x2483ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2483A8u;
        // 0x2483ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2483B0u;
        goto label_2483b0;
    }
    ctx->pc = 0x2483A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2483B0u);
        ctx->pc = 0x2483ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2483A8u;
        // 0x2483ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2483A8u, 0x2483B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2483B0u;
label_2483b0:
    // 0x2483b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2483b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2483b4:
    // 0x2483b4: 0x3e00008  jr          $ra
label_2483b8:
    if (ctx->pc == 0x2483B8u) {
        ctx->pc = 0x2483B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2483B4u;
        // 0x2483b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2483BCu;
        goto label_2483bc;
    }
    ctx->pc = 0x2483B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2483B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2483B4u;
        // 0x2483b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2483B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2483BCu;
label_2483bc:
    // 0x2483bc: 0x0  nop
    ctx->pc = 0x2483bcu;
    // NOP
    ctx->pc = 0x2483c0u;
}
