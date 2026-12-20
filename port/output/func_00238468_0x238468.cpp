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

// Function: func_00238468
// Address: 0x238468 - 0x2384f8
void func_00238468_0x238468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238468_0x238468");
#endif

    switch (ctx->pc) {
        case 0x238468u: goto label_238468;
        case 0x23846cu: goto label_23846c;
        case 0x238470u: goto label_238470;
        case 0x238474u: goto label_238474;
        case 0x238478u: goto label_238478;
        case 0x23847cu: goto label_23847c;
        case 0x238480u: goto label_238480;
        case 0x238484u: goto label_238484;
        case 0x238488u: goto label_238488;
        case 0x23848cu: goto label_23848c;
        case 0x238490u: goto label_238490;
        case 0x238494u: goto label_238494;
        case 0x238498u: goto label_238498;
        case 0x23849cu: goto label_23849c;
        case 0x2384a0u: goto label_2384a0;
        case 0x2384a4u: goto label_2384a4;
        case 0x2384a8u: goto label_2384a8;
        case 0x2384acu: goto label_2384ac;
        case 0x2384b0u: goto label_2384b0;
        case 0x2384b4u: goto label_2384b4;
        case 0x2384b8u: goto label_2384b8;
        case 0x2384bcu: goto label_2384bc;
        case 0x2384c0u: goto label_2384c0;
        case 0x2384c4u: goto label_2384c4;
        case 0x2384c8u: goto label_2384c8;
        case 0x2384ccu: goto label_2384cc;
        case 0x2384d0u: goto label_2384d0;
        case 0x2384d4u: goto label_2384d4;
        case 0x2384d8u: goto label_2384d8;
        case 0x2384dcu: goto label_2384dc;
        case 0x2384e0u: goto label_2384e0;
        case 0x2384e4u: goto label_2384e4;
        case 0x2384e8u: goto label_2384e8;
        case 0x2384ecu: goto label_2384ec;
        case 0x2384f0u: goto label_2384f0;
        case 0x2384f4u: goto label_2384f4;
        default: break;
    }

    ctx->pc = 0x238468u;

label_238468:
    // 0x238468: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x238468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23846c:
    // 0x23846c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23846cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_238470:
    // 0x238470: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x238470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_238474:
    // 0x238474: 0x24421d90  addiu       $v0, $v0, 0x1D90
    ctx->pc = 0x238474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7568));
label_238478:
    // 0x238478: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x238478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_23847c:
    // 0x23847c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23847cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_238480:
    // 0x238480: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x238480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_238484:
    // 0x238484: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x238484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_238488:
    // 0x238488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23848c:
    // 0x23848c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x23848cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_238490:
    // 0x238490: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x238490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_238494:
    // 0x238494: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_238498:
    if (ctx->pc == 0x238498u) {
        ctx->pc = 0x238498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238494u;
        // 0x238498: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23849Cu;
        goto label_23849c;
    }
    ctx->pc = 0x238494u;
    {
        const bool branch_taken_0x238494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x238498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238494u;
        // 0x238498: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238494) {
            ctx->pc = 0x2384B4u;
            goto label_2384b4;
        }
    }
    ctx->pc = 0x23849Cu;
label_23849c:
    // 0x23849c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x23849cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2384a0:
    // 0x2384a0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2384a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2384a4:
    // 0x2384a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2384a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2384a8:
    // 0x2384a8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2384a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2384ac:
    // 0x2384ac: 0x40f809  jalr        $v0
label_2384b0:
    if (ctx->pc == 0x2384B0u) {
        ctx->pc = 0x2384B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384ACu;
        // 0x2384b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2384B4u;
        goto label_2384b4;
    }
    ctx->pc = 0x2384ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2384B4u);
        ctx->pc = 0x2384B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384ACu;
        // 0x2384b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2384ACu, 0x2384B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2384B4u;
label_2384b4:
    // 0x2384b4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2384b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_2384b8:
    // 0x2384b8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2384b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_2384bc:
    // 0x2384bc: 0x2442a770  addiu       $v0, $v0, -0x5890
    ctx->pc = 0x2384bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944624));
label_2384c0:
    // 0x2384c0: 0x24632cd8  addiu       $v1, $v1, 0x2CD8
    ctx->pc = 0x2384c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11480));
label_2384c4:
    // 0x2384c4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2384c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_2384c8:
    // 0x2384c8: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x2384c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_2384cc:
    // 0x2384cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2384d0:
    if (ctx->pc == 0x2384D0u) {
        ctx->pc = 0x2384D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384CCu;
        // 0x2384d0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2384D4u;
        goto label_2384d4;
    }
    ctx->pc = 0x2384CCu;
    {
        const bool branch_taken_0x2384cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2384D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384CCu;
        // 0x2384d0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2384cc) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x2384D4u;
label_2384d4:
    // 0x2384d4: 0xc04f6e6  jal         func_13DB98
label_2384d8:
    if (ctx->pc == 0x2384D8u) {
        ctx->pc = 0x2384D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384D4u;
        // 0x2384d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2384DCu;
        goto label_2384dc;
    }
    ctx->pc = 0x2384D4u;
    SET_GPR_U32(ctx, 31, 0x2384DCu);
    ctx->pc = 0x2384D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2384D4u;
    // 0x2384d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x2384D4u, 0x2384DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2384DCu;
label_2384dc:
    // 0x2384dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2384dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2384e0:
    // 0x2384e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2384e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2384e4:
    // 0x2384e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2384e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2384e8:
    // 0x2384e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2384e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2384ec:
    // 0x2384ec: 0x3e00008  jr          $ra
label_2384f0:
    if (ctx->pc == 0x2384F0u) {
        ctx->pc = 0x2384F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384ECu;
        // 0x2384f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2384F4u;
        goto label_2384f4;
    }
    ctx->pc = 0x2384ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2384F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384ECu;
        // 0x2384f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2384ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2384F4u;
label_2384f4:
    // 0x2384f4: 0x0  nop
    ctx->pc = 0x2384f4u;
    // NOP
    ctx->pc = 0x2384f8u;
}
