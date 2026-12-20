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

// Function: func_0025B7E0
// Address: 0x25b7e0 - 0x25b828
void func_0025B7E0_0x25b7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B7E0_0x25b7e0");
#endif

    switch (ctx->pc) {
        case 0x25b7e0u: goto label_25b7e0;
        case 0x25b7e4u: goto label_25b7e4;
        case 0x25b7e8u: goto label_25b7e8;
        case 0x25b7ecu: goto label_25b7ec;
        case 0x25b7f0u: goto label_25b7f0;
        case 0x25b7f4u: goto label_25b7f4;
        case 0x25b7f8u: goto label_25b7f8;
        case 0x25b7fcu: goto label_25b7fc;
        case 0x25b800u: goto label_25b800;
        case 0x25b804u: goto label_25b804;
        case 0x25b808u: goto label_25b808;
        case 0x25b80cu: goto label_25b80c;
        case 0x25b810u: goto label_25b810;
        case 0x25b814u: goto label_25b814;
        case 0x25b818u: goto label_25b818;
        case 0x25b81cu: goto label_25b81c;
        case 0x25b820u: goto label_25b820;
        case 0x25b824u: goto label_25b824;
        default: break;
    }

    ctx->pc = 0x25b7e0u;

label_25b7e0:
    // 0x25b7e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25b7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_25b7e4:
    // 0x25b7e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25b7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_25b7e8:
    // 0x25b7e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25b7ec:
    // 0x25b7ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25b7f0:
    // 0x25b7f0: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x25b7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_25b7f4:
    // 0x25b7f4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_25b7f8:
    if (ctx->pc == 0x25B7F8u) {
        ctx->pc = 0x25B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7F4u;
        // 0x25b7f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B7FCu;
        goto label_25b7fc;
    }
    ctx->pc = 0x25B7F4u;
    {
        const bool branch_taken_0x25b7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7F4u;
        // 0x25b7f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b7f4) {
            ctx->pc = 0x25B810u;
            goto label_25b810;
        }
    }
    ctx->pc = 0x25B7FCu;
label_25b7fc:
    // 0x25b7fc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x25b7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_25b800:
    // 0x25b800: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x25b800u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_25b804:
    // 0x25b804: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x25b804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_25b808:
    // 0x25b808: 0x40f809  jalr        $v0
label_25b80c:
    if (ctx->pc == 0x25B80Cu) {
        ctx->pc = 0x25B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B808u;
        // 0x25b80c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B810u;
        goto label_25b810;
    }
    ctx->pc = 0x25B808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25B810u);
        ctx->pc = 0x25B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B808u;
        // 0x25b80c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B808u, 0x25B810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B810u;
label_25b810:
    // 0x25b810: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x25b810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_25b814:
    // 0x25b814: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25b814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25b818:
    // 0x25b818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25b81c:
    // 0x25b81c: 0x3e00008  jr          $ra
label_25b820:
    if (ctx->pc == 0x25B820u) {
        ctx->pc = 0x25B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B81Cu;
        // 0x25b820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B824u;
        goto label_25b824;
    }
    ctx->pc = 0x25B81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B81Cu;
        // 0x25b820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B824u;
label_25b824:
    // 0x25b824: 0x0  nop
    ctx->pc = 0x25b824u;
    // NOP
    ctx->pc = 0x25b828u;
}
