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

// Function: func_0017A8B8
// Address: 0x17a8b8 - 0x17a910
void func_0017A8B8_0x17a8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017A8B8_0x17a8b8");
#endif

    switch (ctx->pc) {
        case 0x17a8b8u: goto label_17a8b8;
        case 0x17a8bcu: goto label_17a8bc;
        case 0x17a8c0u: goto label_17a8c0;
        case 0x17a8c4u: goto label_17a8c4;
        case 0x17a8c8u: goto label_17a8c8;
        case 0x17a8ccu: goto label_17a8cc;
        case 0x17a8d0u: goto label_17a8d0;
        case 0x17a8d4u: goto label_17a8d4;
        case 0x17a8d8u: goto label_17a8d8;
        case 0x17a8dcu: goto label_17a8dc;
        case 0x17a8e0u: goto label_17a8e0;
        case 0x17a8e4u: goto label_17a8e4;
        case 0x17a8e8u: goto label_17a8e8;
        case 0x17a8ecu: goto label_17a8ec;
        case 0x17a8f0u: goto label_17a8f0;
        case 0x17a8f4u: goto label_17a8f4;
        case 0x17a8f8u: goto label_17a8f8;
        case 0x17a8fcu: goto label_17a8fc;
        case 0x17a900u: goto label_17a900;
        case 0x17a904u: goto label_17a904;
        case 0x17a908u: goto label_17a908;
        case 0x17a90cu: goto label_17a90c;
        default: break;
    }

    ctx->pc = 0x17a8b8u;

label_17a8b8:
    // 0x17a8b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17a8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_17a8bc:
    // 0x17a8bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17a8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_17a8c0:
    // 0x17a8c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17a8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_17a8c4:
    // 0x17a8c4: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x17a8c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_17a8c8:
    // 0x17a8c8: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x17a8c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_17a8cc:
    // 0x17a8cc: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x17a8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_17a8d0:
    // 0x17a8d0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x17a8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_17a8d4:
    // 0x17a8d4: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x17a8d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_17a8d8:
    // 0x17a8d8: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x17a8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_17a8dc:
    // 0x17a8dc: 0x40f809  jalr        $v0
label_17a8e0:
    if (ctx->pc == 0x17A8E0u) {
        ctx->pc = 0x17A8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A8DCu;
        // 0x17a8e0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A8E4u;
        goto label_17a8e4;
    }
    ctx->pc = 0x17A8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17A8E4u);
        ctx->pc = 0x17A8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A8DCu;
        // 0x17a8e0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A8DCu, 0x17A8E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17A8E4u;
label_17a8e4:
    // 0x17a8e4: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x17a8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_17a8e8:
    // 0x17a8e8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x17a8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_17a8ec:
    // 0x17a8ec: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x17a8ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_17a8f0:
    // 0x17a8f0: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x17a8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_17a8f4:
    // 0x17a8f4: 0x40f809  jalr        $v0
label_17a8f8:
    if (ctx->pc == 0x17A8F8u) {
        ctx->pc = 0x17A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A8F4u;
        // 0x17a8f8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A8FCu;
        goto label_17a8fc;
    }
    ctx->pc = 0x17A8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17A8FCu);
        ctx->pc = 0x17A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A8F4u;
        // 0x17a8f8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A8F4u, 0x17A8FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17A8FCu;
label_17a8fc:
    // 0x17a8fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17a8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_17a900:
    // 0x17a900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17a904:
    // 0x17a904: 0x3e00008  jr          $ra
label_17a908:
    if (ctx->pc == 0x17A908u) {
        ctx->pc = 0x17A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A904u;
        // 0x17a908: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A90Cu;
        goto label_17a90c;
    }
    ctx->pc = 0x17A904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A904u;
        // 0x17a908: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A90Cu;
label_17a90c:
    // 0x17a90c: 0x0  nop
    ctx->pc = 0x17a90cu;
    // NOP
    ctx->pc = 0x17a910u;
}
