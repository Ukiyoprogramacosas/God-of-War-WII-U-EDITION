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

// Function: func_00240948
// Address: 0x240948 - 0x240980
void func_00240948_0x240948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240948_0x240948");
#endif

    switch (ctx->pc) {
        case 0x240948u: goto label_240948;
        case 0x24094cu: goto label_24094c;
        case 0x240950u: goto label_240950;
        case 0x240954u: goto label_240954;
        case 0x240958u: goto label_240958;
        case 0x24095cu: goto label_24095c;
        case 0x240960u: goto label_240960;
        case 0x240964u: goto label_240964;
        case 0x240968u: goto label_240968;
        case 0x24096cu: goto label_24096c;
        case 0x240970u: goto label_240970;
        case 0x240974u: goto label_240974;
        case 0x240978u: goto label_240978;
        case 0x24097cu: goto label_24097c;
        default: break;
    }

    ctx->pc = 0x240948u;

label_240948:
    // 0x240948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24094c:
    // 0x24094c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24094cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_240950:
    // 0x240950: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_240954:
    if (ctx->pc == 0x240954u) {
        ctx->pc = 0x240954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240950u;
        // 0x240954: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240958u;
        goto label_240958;
    }
    ctx->pc = 0x240950u;
    {
        const bool branch_taken_0x240950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x240954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240950u;
        // 0x240954: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240950) {
            ctx->pc = 0x240970u;
            goto label_240970;
        }
    }
    ctx->pc = 0x240958u;
label_240958:
    // 0x240958: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x240958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_24095c:
    // 0x24095c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24095cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_240960:
    // 0x240960: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x240960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_240964:
    // 0x240964: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x240964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_240968:
    // 0x240968: 0x40f809  jalr        $v0
label_24096c:
    if (ctx->pc == 0x24096Cu) {
        ctx->pc = 0x24096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240968u;
        // 0x24096c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240970u;
        goto label_240970;
    }
    ctx->pc = 0x240968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240970u);
        ctx->pc = 0x24096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240968u;
        // 0x24096c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240968u, 0x240970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240970u;
label_240970:
    // 0x240970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_240974:
    // 0x240974: 0x3e00008  jr          $ra
label_240978:
    if (ctx->pc == 0x240978u) {
        ctx->pc = 0x240978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240974u;
        // 0x240978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24097Cu;
        goto label_24097c;
    }
    ctx->pc = 0x240974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240974u;
        // 0x240978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24097Cu;
label_24097c:
    // 0x24097c: 0x0  nop
    ctx->pc = 0x24097cu;
    // NOP
    ctx->pc = 0x240980u;
}
