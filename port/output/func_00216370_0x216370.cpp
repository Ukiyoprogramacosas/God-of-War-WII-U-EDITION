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

// Function: func_00216370
// Address: 0x216370 - 0x216428
void func_00216370_0x216370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00216370_0x216370");
#endif

    switch (ctx->pc) {
        case 0x2163b8u: goto label_2163b8;
        case 0x2163ecu: goto label_2163ec;
        case 0x2163f4u: goto label_2163f4;
        case 0x216410u: goto label_216410;
        default: break;
    }

    ctx->pc = 0x216370u;

    // 0x216370: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x216370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x216374: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x216374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x216378: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x216378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x21637c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x21637cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x216380: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x216380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x216384: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x216384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216388: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x216388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21638c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21638cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216390: 0x24428998  addiu       $v0, $v0, -0x7668
    ctx->pc = 0x216390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936984));
    // 0x216394: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x216394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x216398: 0x8c8500fc  lw          $a1, 0xFC($a0)
    ctx->pc = 0x216398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
    // 0x21639c: 0x8c64d2ac  lw          $a0, -0x2D54($v1)
    ctx->pc = 0x21639cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x2163a0: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x2163A0u;
    {
        const bool branch_taken_0x2163a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2163A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2163A0u;
        // 0x2163a4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2163a0) {
            ctx->pc = 0x2163E0u;
            goto label_2163e0;
        }
    }
    ctx->pc = 0x2163A8u;
    // 0x2163a8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x2163a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x2163ac: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2163acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2163b0: 0x1045000b  beq         $v0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2163B0u;
    {
        const bool branch_taken_0x2163b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x2163B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2163B0u;
        // 0x2163b4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2163b0) {
            ctx->pc = 0x2163E0u;
            goto label_2163e0;
        }
    }
    ctx->pc = 0x2163B8u;
label_2163b8:
    // 0x2163b8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2163b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2163bc: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x2163bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2163c0: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x2163c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x2163c4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2163c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2163c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2163C8u;
    {
        const bool branch_taken_0x2163c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2163c8) {
            ctx->pc = 0x2163E4u;
            goto label_2163e4;
        }
    }
    ctx->pc = 0x2163D0u;
    // 0x2163d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2163d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2163d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2163d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2163d8: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2163D8u;
    {
        const bool branch_taken_0x2163d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2163DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2163D8u;
        // 0x2163dc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2163d8) {
            ctx->pc = 0x2163B8u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_2163b8;
        }
    }
    ctx->pc = 0x2163E0u;
label_2163e0:
    // 0x2163e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2163e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2163e4:
    // 0x2163e4: 0xc0797a2  jal         func_1E5E88
    ctx->pc = 0x2163E4u;
    SET_GPR_U32(ctx, 31, 0x2163ECu);
    ctx->pc = 0x1E5E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E88u, 0x2163E4u, 0x2163ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2163ECu;
label_2163ec:
    // 0x2163ec: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x2163ECu;
    SET_GPR_U32(ctx, 31, 0x2163F4u);
    ctx->pc = 0x2163F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2163ECu;
    // 0x2163f0: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x2163ECu, 0x2163F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2163F4u;
label_2163f4:
    // 0x2163f4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2163f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2163f8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x2163f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x2163fc: 0x2442a8b0  addiu       $v0, $v0, -0x5750
    ctx->pc = 0x2163fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944944));
    // 0x216400: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x216400u;
    {
        const bool branch_taken_0x216400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x216404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216400u;
        // 0x216404: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216400) {
            ctx->pc = 0x216410u;
            goto label_216410;
        }
    }
    ctx->pc = 0x216408u;
    // 0x216408: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x216408u;
    SET_GPR_U32(ctx, 31, 0x216410u);
    ctx->pc = 0x21640Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216408u;
    // 0x21640c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x216408u, 0x216410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216410u;
label_216410:
    // 0x216410: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x216410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216414: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x216414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216418: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x216418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21641c: 0x3e00008  jr          $ra
    ctx->pc = 0x21641Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21641Cu;
        // 0x216420: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21641Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216424u;
    // 0x216424: 0x0  nop
    ctx->pc = 0x216424u;
    // NOP
    ctx->pc = 0x216428u;
}
