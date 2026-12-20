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

// Function: func_0010A8A0
// Address: 0x10a8a0 - 0x10a908
void func_0010A8A0_0x10a8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010A8A0_0x10a8a0");
#endif

    switch (ctx->pc) {
        case 0x10a8a0u: goto label_10a8a0;
        case 0x10a8a4u: goto label_10a8a4;
        case 0x10a8a8u: goto label_10a8a8;
        case 0x10a8acu: goto label_10a8ac;
        case 0x10a8b0u: goto label_10a8b0;
        case 0x10a8b4u: goto label_10a8b4;
        case 0x10a8b8u: goto label_10a8b8;
        case 0x10a8bcu: goto label_10a8bc;
        case 0x10a8c0u: goto label_10a8c0;
        case 0x10a8c4u: goto label_10a8c4;
        case 0x10a8c8u: goto label_10a8c8;
        case 0x10a8ccu: goto label_10a8cc;
        case 0x10a8d0u: goto label_10a8d0;
        case 0x10a8d4u: goto label_10a8d4;
        case 0x10a8d8u: goto label_10a8d8;
        case 0x10a8dcu: goto label_10a8dc;
        case 0x10a8e0u: goto label_10a8e0;
        case 0x10a8e4u: goto label_10a8e4;
        case 0x10a8e8u: goto label_10a8e8;
        case 0x10a8ecu: goto label_10a8ec;
        case 0x10a8f0u: goto label_10a8f0;
        case 0x10a8f4u: goto label_10a8f4;
        case 0x10a8f8u: goto label_10a8f8;
        case 0x10a8fcu: goto label_10a8fc;
        case 0x10a900u: goto label_10a900;
        case 0x10a904u: goto label_10a904;
        default: break;
    }

    ctx->pc = 0x10a8a0u;

label_10a8a0:
    // 0x10a8a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10a8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_10a8a4:
    // 0x10a8a4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x10a8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_10a8a8:
    // 0x10a8a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x10a8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_10a8ac:
    // 0x10a8ac: 0x2442f360  addiu       $v0, $v0, -0xCA0
    ctx->pc = 0x10a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964064));
label_10a8b0:
    // 0x10a8b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_10a8b4:
    // 0x10a8b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10a8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_10a8b8:
    // 0x10a8b8: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x10a8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
label_10a8bc:
    // 0x10a8bc: 0x8e030078  lw          $v1, 0x78($s0)
    ctx->pc = 0x10a8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_10a8c0:
    // 0x10a8c0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_10a8c4:
    if (ctx->pc == 0x10A8C4u) {
        ctx->pc = 0x10A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8C0u;
        // 0x10a8c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A8C8u;
        goto label_10a8c8;
    }
    ctx->pc = 0x10A8C0u;
    {
        const bool branch_taken_0x10a8c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8C0u;
        // 0x10a8c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a8c0) {
            ctx->pc = 0x10A8ECu;
            goto label_10a8ec;
        }
    }
    ctx->pc = 0x10A8C8u;
label_10a8c8:
    // 0x10a8c8: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x10a8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_10a8cc:
    // 0x10a8cc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x10a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_10a8d0:
    // 0x10a8d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x10a8d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_10a8d4:
    // 0x10a8d4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x10a8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_10a8d8:
    // 0x10a8d8: 0x40f809  jalr        $v0
label_10a8dc:
    if (ctx->pc == 0x10A8DCu) {
        ctx->pc = 0x10A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8D8u;
        // 0x10a8dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A8E0u;
        goto label_10a8e0;
    }
    ctx->pc = 0x10A8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10A8E0u);
        ctx->pc = 0x10A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8D8u;
        // 0x10a8dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A8D8u, 0x10A8E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10A8E0u;
label_10a8e0:
    // 0x10a8e0: 0x8e050074  lw          $a1, 0x74($s0)
    ctx->pc = 0x10a8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_10a8e4:
    // 0x10a8e4: 0xc0422be  jal         func_108AF8
label_10a8e8:
    if (ctx->pc == 0x10A8E8u) {
        ctx->pc = 0x10A8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8E4u;
        // 0x10a8e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A8ECu;
        goto label_10a8ec;
    }
    ctx->pc = 0x10A8E4u;
    SET_GPR_U32(ctx, 31, 0x10A8ECu);
    ctx->pc = 0x10A8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A8E4u;
    // 0x10a8e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108AF8u, 0x10A8E4u, 0x10A8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A8ECu;
label_10a8ec:
    // 0x10a8ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10a8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10a8f0:
    // 0x10a8f0: 0xc0418f6  jal         func_1063D8
label_10a8f4:
    if (ctx->pc == 0x10A8F4u) {
        ctx->pc = 0x10A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8F0u;
        // 0x10a8f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A8F8u;
        goto label_10a8f8;
    }
    ctx->pc = 0x10A8F0u;
    SET_GPR_U32(ctx, 31, 0x10A8F8u);
    ctx->pc = 0x10A8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A8F0u;
    // 0x10a8f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x10A8F0u, 0x10A8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A8F8u;
label_10a8f8:
    // 0x10a8f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x10a8f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_10a8fc:
    // 0x10a8fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a8fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10a900:
    // 0x10a900: 0x3e00008  jr          $ra
label_10a904:
    if (ctx->pc == 0x10A904u) {
        ctx->pc = 0x10A904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A900u;
        // 0x10a904: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A908u;
        goto label_fallthrough_0x10a900;
    }
    ctx->pc = 0x10A900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A900u;
        // 0x10a904: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x10a900:
    ctx->pc = 0x10A908u;
}
