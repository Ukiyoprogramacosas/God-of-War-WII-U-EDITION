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

// Function: func_001A7090
// Address: 0x1a7090 - 0x1a7100
void func_001A7090_0x1a7090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A7090_0x1a7090");
#endif

    switch (ctx->pc) {
        case 0x1a7090u: goto label_1a7090;
        case 0x1a7094u: goto label_1a7094;
        case 0x1a7098u: goto label_1a7098;
        case 0x1a709cu: goto label_1a709c;
        case 0x1a70a0u: goto label_1a70a0;
        case 0x1a70a4u: goto label_1a70a4;
        case 0x1a70a8u: goto label_1a70a8;
        case 0x1a70acu: goto label_1a70ac;
        case 0x1a70b0u: goto label_1a70b0;
        case 0x1a70b4u: goto label_1a70b4;
        case 0x1a70b8u: goto label_1a70b8;
        case 0x1a70bcu: goto label_1a70bc;
        case 0x1a70c0u: goto label_1a70c0;
        case 0x1a70c4u: goto label_1a70c4;
        case 0x1a70c8u: goto label_1a70c8;
        case 0x1a70ccu: goto label_1a70cc;
        case 0x1a70d0u: goto label_1a70d0;
        case 0x1a70d4u: goto label_1a70d4;
        case 0x1a70d8u: goto label_1a70d8;
        case 0x1a70dcu: goto label_1a70dc;
        case 0x1a70e0u: goto label_1a70e0;
        case 0x1a70e4u: goto label_1a70e4;
        case 0x1a70e8u: goto label_1a70e8;
        case 0x1a70ecu: goto label_1a70ec;
        case 0x1a70f0u: goto label_1a70f0;
        case 0x1a70f4u: goto label_1a70f4;
        case 0x1a70f8u: goto label_1a70f8;
        case 0x1a70fcu: goto label_1a70fc;
        default: break;
    }

    ctx->pc = 0x1a7090u;

label_1a7090:
    // 0x1a7090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a7090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a7094:
    // 0x1a7094: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x1a7094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_1a7098:
    // 0x1a7098: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a7098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1a709c:
    // 0x1a709c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a709cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a70a0:
    // 0x1a70a0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1a70a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1a70a4:
    // 0x1a70a4: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_1a70a8:
    if (ctx->pc == 0x1A70A8u) {
        ctx->pc = 0x1A70A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A70A4u;
        // 0x1a70a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A70ACu;
        goto label_1a70ac;
    }
    ctx->pc = 0x1A70A4u;
    {
        const bool branch_taken_0x1a70a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A70A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A70A4u;
        // 0x1a70a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a70a4) {
            ctx->pc = 0x1A70F0u;
            goto label_1a70f0;
        }
    }
    ctx->pc = 0x1A70ACu;
label_1a70ac:
    // 0x1a70ac: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a70acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a70b0:
    // 0x1a70b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a70b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a70b4:
    // 0x1a70b4: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1a70b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1a70b8:
    // 0x1a70b8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1a70b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1a70bc:
    // 0x1a70bc: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1a70bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1a70c0:
    // 0x1a70c0: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1a70c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1a70c4:
    // 0x1a70c4: 0x40f809  jalr        $v0
label_1a70c8:
    if (ctx->pc == 0x1A70C8u) {
        ctx->pc = 0x1A70C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A70C4u;
        // 0x1a70c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A70CCu;
        goto label_1a70cc;
    }
    ctx->pc = 0x1A70C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A70CCu);
        ctx->pc = 0x1A70C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A70C4u;
        // 0x1a70c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A70C4u, 0x1A70CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A70CCu;
label_1a70cc:
    // 0x1a70cc: 0xc06cd0c  jal         func_1B3430
label_1a70d0:
    if (ctx->pc == 0x1A70D0u) {
        ctx->pc = 0x1A70D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A70CCu;
        // 0x1a70d0: 0x8c440088  lw          $a0, 0x88($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A70D4u;
        goto label_1a70d4;
    }
    ctx->pc = 0x1A70CCu;
    SET_GPR_U32(ctx, 31, 0x1A70D4u);
    ctx->pc = 0x1A70D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A70CCu;
    // 0x1a70d0: 0x8c440088  lw          $a0, 0x88($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3430u, 0x1A70CCu, 0x1A70D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70D4u;
label_1a70d4:
    // 0x1a70d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a70d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a70d8:
    // 0x1a70d8: 0xc06c73e  jal         func_1B1CF8
label_1a70dc:
    if (ctx->pc == 0x1A70DCu) {
        ctx->pc = 0x1A70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A70D8u;
        // 0x1a70dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A70E0u;
        goto label_1a70e0;
    }
    ctx->pc = 0x1A70D8u;
    SET_GPR_U32(ctx, 31, 0x1A70E0u);
    ctx->pc = 0x1A70DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A70D8u;
    // 0x1a70dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1CF8u, 0x1A70D8u, 0x1A70E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70E0u;
label_1a70e0:
    // 0x1a70e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a70e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a70e4:
    // 0x1a70e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a70e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a70e8:
    // 0x1a70e8: 0xc04c572  jal         func_1315C8
label_1a70ec:
    if (ctx->pc == 0x1A70ECu) {
        ctx->pc = 0x1A70ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A70E8u;
        // 0x1a70ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A70F0u;
        goto label_1a70f0;
    }
    ctx->pc = 0x1A70E8u;
    SET_GPR_U32(ctx, 31, 0x1A70F0u);
    ctx->pc = 0x1A70ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A70E8u;
    // 0x1a70ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315C8u, 0x1A70E8u, 0x1A70F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70F0u;
label_1a70f0:
    // 0x1a70f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a70f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a70f4:
    // 0x1a70f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a70f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a70f8:
    // 0x1a70f8: 0x3e00008  jr          $ra
label_1a70fc:
    if (ctx->pc == 0x1A70FCu) {
        ctx->pc = 0x1A70FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A70F8u;
        // 0x1a70fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7100u;
        goto label_fallthrough_0x1a70f8;
    }
    ctx->pc = 0x1A70F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A70FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A70F8u;
        // 0x1a70fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A70F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a70f8:
    ctx->pc = 0x1A7100u;
}
