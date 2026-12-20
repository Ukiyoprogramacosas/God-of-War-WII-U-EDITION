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

// Function: func_001824A8
// Address: 0x1824a8 - 0x182540
void func_001824A8_0x1824a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001824A8_0x1824a8");
#endif

    switch (ctx->pc) {
        case 0x1824a8u: goto label_1824a8;
        case 0x1824acu: goto label_1824ac;
        case 0x1824b0u: goto label_1824b0;
        case 0x1824b4u: goto label_1824b4;
        case 0x1824b8u: goto label_1824b8;
        case 0x1824bcu: goto label_1824bc;
        case 0x1824c0u: goto label_1824c0;
        case 0x1824c4u: goto label_1824c4;
        case 0x1824c8u: goto label_1824c8;
        case 0x1824ccu: goto label_1824cc;
        case 0x1824d0u: goto label_1824d0;
        case 0x1824d4u: goto label_1824d4;
        case 0x1824d8u: goto label_1824d8;
        case 0x1824dcu: goto label_1824dc;
        case 0x1824e0u: goto label_1824e0;
        case 0x1824e4u: goto label_1824e4;
        case 0x1824e8u: goto label_1824e8;
        case 0x1824ecu: goto label_1824ec;
        case 0x1824f0u: goto label_1824f0;
        case 0x1824f4u: goto label_1824f4;
        case 0x1824f8u: goto label_1824f8;
        case 0x1824fcu: goto label_1824fc;
        case 0x182500u: goto label_182500;
        case 0x182504u: goto label_182504;
        case 0x182508u: goto label_182508;
        case 0x18250cu: goto label_18250c;
        case 0x182510u: goto label_182510;
        case 0x182514u: goto label_182514;
        case 0x182518u: goto label_182518;
        case 0x18251cu: goto label_18251c;
        case 0x182520u: goto label_182520;
        case 0x182524u: goto label_182524;
        case 0x182528u: goto label_182528;
        case 0x18252cu: goto label_18252c;
        case 0x182530u: goto label_182530;
        case 0x182534u: goto label_182534;
        case 0x182538u: goto label_182538;
        case 0x18253cu: goto label_18253c;
        default: break;
    }

    ctx->pc = 0x1824a8u;

label_1824a8:
    // 0x1824a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1824a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1824ac:
    // 0x1824ac: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x1824acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_1824b0:
    // 0x1824b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1824b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1824b4:
    // 0x1824b4: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x1824b4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_1824b8:
    // 0x1824b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1824b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1824bc:
    // 0x1824bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1824bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1824c0:
    // 0x1824c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1824c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1824c4:
    // 0x1824c4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x1824c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_1824c8:
    // 0x1824c8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1824c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_1824cc:
    // 0x1824cc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1824ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1824d0:
    // 0x1824d0: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_1824d4:
    if (ctx->pc == 0x1824D4u) {
        ctx->pc = 0x1824D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1824D0u;
        // 0x1824d4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1824D8u;
        goto label_1824d8;
    }
    ctx->pc = 0x1824D0u;
    {
        const bool branch_taken_0x1824d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1824D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1824D0u;
        // 0x1824d4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1824d0) {
            ctx->pc = 0x182500u;
            goto label_182500;
        }
    }
    ctx->pc = 0x1824D8u;
label_1824d8:
    // 0x1824d8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1824d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1824dc:
    // 0x1824dc: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1824dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_1824e0:
    // 0x1824e0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1824e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1824e4:
    // 0x1824e4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1824e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1824e8:
    // 0x1824e8: 0x24403  sra         $t0, $v0, 16
    ctx->pc = 0x1824e8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
label_1824ec:
    // 0x1824ec: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1824ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_1824f0:
    // 0x1824f0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1824f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1824f4:
    // 0x1824f4: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x1824f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1824f8:
    // 0x1824f8: 0x1447fff9  bne         $v0, $a3, . + 4 + (-0x7 << 2)
label_1824fc:
    if (ctx->pc == 0x1824FCu) {
        ctx->pc = 0x1824FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1824F8u;
        // 0x1824fc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182500u;
        goto label_182500;
    }
    ctx->pc = 0x1824F8u;
    {
        const bool branch_taken_0x1824f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x1824FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1824F8u;
        // 0x1824fc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1824f8) {
            ctx->pc = 0x1824E0u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_1824e0;
        }
    }
    ctx->pc = 0x182500u;
label_182500:
    // 0x182500: 0xa8102a  slt         $v0, $a1, $t0
    ctx->pc = 0x182500u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_182504:
    // 0x182504: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_182508:
    if (ctx->pc == 0x182508u) {
        ctx->pc = 0x182508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182504u;
        // 0x182508: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18250Cu;
        goto label_18250c;
    }
    ctx->pc = 0x182504u;
    {
        const bool branch_taken_0x182504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x182504) {
            ctx->pc = 0x182508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182504u;
            // 0x182508: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182530u;
            goto label_182530;
        }
    }
    ctx->pc = 0x18250Cu;
label_18250c:
    // 0x18250c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x18250cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_182510:
    // 0x182510: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x182510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_182514:
    // 0x182514: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x182514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_182518:
    // 0x182518: 0x40f809  jalr        $v0
label_18251c:
    if (ctx->pc == 0x18251Cu) {
        ctx->pc = 0x18251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182518u;
        // 0x18251c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182520u;
        goto label_182520;
    }
    ctx->pc = 0x182518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x182520u);
        ctx->pc = 0x18251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182518u;
        // 0x18251c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182518u, 0x182520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x182520u;
label_182520:
    // 0x182520: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x182520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_182524:
    // 0x182524: 0xc05feb4  jal         func_17FAD0
label_182528:
    if (ctx->pc == 0x182528u) {
        ctx->pc = 0x182528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182524u;
        // 0x182528: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18252Cu;
        goto label_18252c;
    }
    ctx->pc = 0x182524u;
    SET_GPR_U32(ctx, 31, 0x18252Cu);
    ctx->pc = 0x182528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182524u;
    // 0x182528: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FAD0u, 0x182524u, 0x18252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18252Cu;
label_18252c:
    // 0x18252c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x18252cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_182530:
    // 0x182530: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x182530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_182534:
    // 0x182534: 0x3e00008  jr          $ra
label_182538:
    if (ctx->pc == 0x182538u) {
        ctx->pc = 0x182538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182534u;
        // 0x182538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18253Cu;
        goto label_18253c;
    }
    ctx->pc = 0x182534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182534u;
        // 0x182538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18253Cu;
label_18253c:
    // 0x18253c: 0x0  nop
    ctx->pc = 0x18253cu;
    // NOP
    ctx->pc = 0x182540u;
}
