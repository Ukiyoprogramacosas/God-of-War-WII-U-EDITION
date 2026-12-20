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

// Function: func_0021C368
// Address: 0x21c368 - 0x21c3e0
void func_0021C368_0x21c368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021C368_0x21c368");
#endif

    switch (ctx->pc) {
        case 0x21c368u: goto label_21c368;
        case 0x21c36cu: goto label_21c36c;
        case 0x21c370u: goto label_21c370;
        case 0x21c374u: goto label_21c374;
        case 0x21c378u: goto label_21c378;
        case 0x21c37cu: goto label_21c37c;
        case 0x21c380u: goto label_21c380;
        case 0x21c384u: goto label_21c384;
        case 0x21c388u: goto label_21c388;
        case 0x21c38cu: goto label_21c38c;
        case 0x21c390u: goto label_21c390;
        case 0x21c394u: goto label_21c394;
        case 0x21c398u: goto label_21c398;
        case 0x21c39cu: goto label_21c39c;
        case 0x21c3a0u: goto label_21c3a0;
        case 0x21c3a4u: goto label_21c3a4;
        case 0x21c3a8u: goto label_21c3a8;
        case 0x21c3acu: goto label_21c3ac;
        case 0x21c3b0u: goto label_21c3b0;
        case 0x21c3b4u: goto label_21c3b4;
        case 0x21c3b8u: goto label_21c3b8;
        case 0x21c3bcu: goto label_21c3bc;
        case 0x21c3c0u: goto label_21c3c0;
        case 0x21c3c4u: goto label_21c3c4;
        case 0x21c3c8u: goto label_21c3c8;
        case 0x21c3ccu: goto label_21c3cc;
        case 0x21c3d0u: goto label_21c3d0;
        case 0x21c3d4u: goto label_21c3d4;
        case 0x21c3d8u: goto label_21c3d8;
        case 0x21c3dcu: goto label_21c3dc;
        default: break;
    }

    ctx->pc = 0x21c368u;

label_21c368:
    // 0x21c368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21c368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_21c36c:
    // 0x21c36c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x21c36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_21c370:
    // 0x21c370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21c370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_21c374:
    // 0x21c374: 0xc04cb8e  jal         func_132E38
label_21c378:
    if (ctx->pc == 0x21C378u) {
        ctx->pc = 0x21C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C374u;
        // 0x21c378: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21C37Cu;
        goto label_21c37c;
    }
    ctx->pc = 0x21C374u;
    SET_GPR_U32(ctx, 31, 0x21C37Cu);
    ctx->pc = 0x21C378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C374u;
    // 0x21c378: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132E38u, 0x21C374u, 0x21C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C37Cu;
label_21c37c:
    // 0x21c37c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x21c37cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_21c380:
    // 0x21c380: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x21c380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_21c384:
    // 0x21c384: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
label_21c388:
    if (ctx->pc == 0x21C388u) {
        ctx->pc = 0x21C388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C384u;
        // 0x21c388: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21C38Cu;
        goto label_21c38c;
    }
    ctx->pc = 0x21C384u;
    {
        const bool branch_taken_0x21c384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c384) {
            ctx->pc = 0x21C388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C384u;
            // 0x21c388: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C3D4u;
            goto label_21c3d4;
        }
    }
    ctx->pc = 0x21C38Cu;
label_21c38c:
    // 0x21c38c: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x21c38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_21c390:
    // 0x21c390: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x21c390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_21c394:
    // 0x21c394: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x21c394u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_21c398:
    // 0x21c398: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x21c398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_21c39c:
    // 0x21c39c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_21c3a0:
    if (ctx->pc == 0x21C3A0u) {
        ctx->pc = 0x21C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C39Cu;
        // 0x21c3a0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21C3A4u;
        goto label_21c3a4;
    }
    ctx->pc = 0x21C39Cu;
    {
        const bool branch_taken_0x21c39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C39Cu;
        // 0x21c3a0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c39c) {
            ctx->pc = 0x21C3D0u;
            goto label_21c3d0;
        }
    }
    ctx->pc = 0x21C3A4u;
label_21c3a4:
    // 0x21c3a4: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x21c3a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_21c3a8:
    // 0x21c3a8: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x21c3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_21c3ac:
    // 0x21c3ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21c3acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21c3b0:
    // 0x21c3b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21c3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_21c3b4:
    // 0x21c3b4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21c3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21c3b8:
    // 0x21c3b8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x21c3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_21c3bc:
    // 0x21c3bc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x21c3bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_21c3c0:
    // 0x21c3c0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x21c3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_21c3c4:
    // 0x21c3c4: 0x40f809  jalr        $v0
label_21c3c8:
    if (ctx->pc == 0x21C3C8u) {
        ctx->pc = 0x21C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C3C4u;
        // 0x21c3c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21C3CCu;
        goto label_21c3cc;
    }
    ctx->pc = 0x21C3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21C3CCu);
        ctx->pc = 0x21C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C3C4u;
        // 0x21c3c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C3C4u, 0x21C3CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21C3CCu;
label_21c3cc:
    // 0x21c3cc: 0x0  nop
    ctx->pc = 0x21c3ccu;
    // NOP
label_21c3d0:
    // 0x21c3d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x21c3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_21c3d4:
    // 0x21c3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21c3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_21c3d8:
    // 0x21c3d8: 0x3e00008  jr          $ra
label_21c3dc:
    if (ctx->pc == 0x21C3DCu) {
        ctx->pc = 0x21C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C3D8u;
        // 0x21c3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21C3E0u;
        goto label_fallthrough_0x21c3d8;
    }
    ctx->pc = 0x21C3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C3D8u;
        // 0x21c3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x21c3d8:
    ctx->pc = 0x21C3E0u;
}
