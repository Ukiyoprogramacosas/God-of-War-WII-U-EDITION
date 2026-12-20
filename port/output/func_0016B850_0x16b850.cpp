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

// Function: func_0016B850
// Address: 0x16b850 - 0x16b8f8
void func_0016B850_0x16b850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016B850_0x16b850");
#endif

    switch (ctx->pc) {
        case 0x16b884u: goto label_16b884;
        case 0x16b88cu: goto label_16b88c;
        case 0x16b8a0u: goto label_16b8a0;
        case 0x16b8b4u: goto label_16b8b4;
        case 0x16b8c8u: goto label_16b8c8;
        case 0x16b8e4u: goto label_16b8e4;
        default: break;
    }

    ctx->pc = 0x16b850u;

    // 0x16b850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16b850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16b854: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16b854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x16b858: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x16b858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x16b85c: 0x2442db90  addiu       $v0, $v0, -0x2470
    ctx->pc = 0x16b85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957968));
    // 0x16b860: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16b860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16b864: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16b864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16b868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16b86c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16b86cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b870: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x16b870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x16b874: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16b874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b878: 0x8e030158  lw          $v1, 0x158($s0)
    ctx->pc = 0x16b878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x16b87c: 0xc05ae5e  jal         func_16B978
    ctx->pc = 0x16B87Cu;
    SET_GPR_U32(ctx, 31, 0x16B884u);
    ctx->pc = 0x16B880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B87Cu;
    // 0x16b880: 0xac60019c  sw          $zero, 0x19C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 412), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B978u, 0x16B87Cu, 0x16B884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B884u;
label_16b884:
    // 0x16b884: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x16B884u;
    SET_GPR_U32(ctx, 31, 0x16B88Cu);
    ctx->pc = 0x16B888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B884u;
    // 0x16b888: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x16B884u, 0x16B88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B88Cu;
label_16b88c:
    // 0x16b88c: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x16b88cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16b890: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x16B890u;
    {
        const bool branch_taken_0x16b890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b890) {
            ctx->pc = 0x16B894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B890u;
            // 0x16b894: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B8A4u;
            goto label_16b8a4;
        }
    }
    ctx->pc = 0x16B898u;
    // 0x16b898: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x16B898u;
    SET_GPR_U32(ctx, 31, 0x16B8A0u);
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x16B898u, 0x16B8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B8A0u;
label_16b8a0:
    // 0x16b8a0: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x16b8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_16b8a4:
    // 0x16b8a4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x16B8A4u;
    {
        const bool branch_taken_0x16b8a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b8a4) {
            ctx->pc = 0x16B8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B8A4u;
            // 0x16b8a8: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B8B8u;
            goto label_16b8b8;
        }
    }
    ctx->pc = 0x16B8ACu;
    // 0x16b8ac: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x16B8ACu;
    SET_GPR_U32(ctx, 31, 0x16B8B4u);
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x16B8ACu, 0x16B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B8B4u;
label_16b8b4:
    // 0x16b8b4: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x16b8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_16b8b8:
    // 0x16b8b8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16B8B8u;
    {
        const bool branch_taken_0x16b8b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B8B8u;
        // 0x16b8bc: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b8b8) {
            ctx->pc = 0x16B8CCu;
            goto label_16b8cc;
        }
    }
    ctx->pc = 0x16B8C0u;
    // 0x16b8c0: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x16B8C0u;
    SET_GPR_U32(ctx, 31, 0x16B8C8u);
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x16B8C0u, 0x16B8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B8C8u;
label_16b8c8:
    // 0x16b8c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16b8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_16b8cc:
    // 0x16b8cc: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x16b8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x16b8d0: 0x2442dd10  addiu       $v0, $v0, -0x22F0
    ctx->pc = 0x16b8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958352));
    // 0x16b8d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16B8D4u;
    {
        const bool branch_taken_0x16b8d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B8D4u;
        // 0x16b8d8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b8d4) {
            ctx->pc = 0x16B8E4u;
            goto label_16b8e4;
        }
    }
    ctx->pc = 0x16B8DCu;
    // 0x16b8dc: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x16B8DCu;
    SET_GPR_U32(ctx, 31, 0x16B8E4u);
    ctx->pc = 0x16B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B8DCu;
    // 0x16b8e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x16B8DCu, 0x16B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B8E4u;
label_16b8e4:
    // 0x16b8e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x16b8e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b8e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16b8e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b8ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x16B8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B8F0u;
        // 0x16b8f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B8F8u;
}
