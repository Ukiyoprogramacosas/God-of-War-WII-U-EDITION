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

// Function: func_00259500
// Address: 0x259500 - 0x2595b8
void func_00259500_0x259500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259500_0x259500");
#endif

    switch (ctx->pc) {
        case 0x259534u: goto label_259534;
        case 0x259558u: goto label_259558;
        case 0x25956cu: goto label_25956c;
        case 0x25959cu: goto label_25959c;
        default: break;
    }

    ctx->pc = 0x259500u;

    // 0x259500: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x259500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x259504: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259508: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x259508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25950c: 0x24422388  addiu       $v0, $v0, 0x2388
    ctx->pc = 0x25950cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9096));
    // 0x259510: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x259510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x259514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259518: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x259518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25951c: 0x2611003c  addiu       $s1, $s0, 0x3C
    ctx->pc = 0x25951cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x259520: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259524: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x259524u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259528: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x259528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x25952c: 0xc04f6ca  jal         func_13DB28
    ctx->pc = 0x25952Cu;
    SET_GPR_U32(ctx, 31, 0x259534u);
    ctx->pc = 0x259530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25952Cu;
    // 0x259530: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB28u, 0x25952Cu, 0x259534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259534u;
label_259534:
    // 0x259534: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x259534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x259538: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25953c: 0x2442fc10  addiu       $v0, $v0, -0x3F0
    ctx->pc = 0x25953cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
    // 0x259540: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x259540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x259544: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x259544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x259548: 0x1071000c  beq         $v1, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x259548u;
    {
        const bool branch_taken_0x259548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x25954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259548u;
        // 0x25954c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259548) {
            ctx->pc = 0x25957Cu;
            goto label_25957c;
        }
    }
    ctx->pc = 0x259550u;
    // 0x259550: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x259550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x259554: 0x0  nop
    ctx->pc = 0x259554u;
    // NOP
label_259558:
    // 0x259558: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25955c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x25955cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x259560: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x259560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x259564: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x259564u;
    SET_GPR_U32(ctx, 31, 0x25956Cu);
    ctx->pc = 0x259568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259564u;
    // 0x259568: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x259564u, 0x25956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25956Cu;
label_25956c:
    // 0x25956c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x25956cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x259570: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x259570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259574: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x259574u;
    {
        const bool branch_taken_0x259574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x259578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259574u;
        // 0x259578: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259574) {
            ctx->pc = 0x259558u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_259558;
        }
    }
    ctx->pc = 0x25957Cu;
label_25957c:
    // 0x25957c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25957cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259580: 0xae310004  sw          $s1, 0x4($s1)
    ctx->pc = 0x259580u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 17));
    // 0x259584: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x259584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x259588: 0xae310000  sw          $s1, 0x0($s1)
    ctx->pc = 0x259588u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 17));
    // 0x25958c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x25958cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x259590: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x259590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259594: 0xc08e218  jal         func_238860
    ctx->pc = 0x259594u;
    SET_GPR_U32(ctx, 31, 0x25959Cu);
    ctx->pc = 0x259598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259594u;
    // 0x259598: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x259594u, 0x25959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25959Cu;
label_25959c:
    // 0x25959c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25959cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2595a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2595a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2595a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2595a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2595a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2595a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2595ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2595ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2595B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595ACu;
        // 0x2595b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2595ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2595B4u;
    // 0x2595b4: 0x0  nop
    ctx->pc = 0x2595b4u;
    // NOP
    ctx->pc = 0x2595b8u;
}
