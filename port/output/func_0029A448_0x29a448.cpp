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

// Function: func_0029A448
// Address: 0x29a448 - 0x29a4a8
void func_0029A448_0x29a448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0029A448_0x29a448");
#endif

    switch (ctx->pc) {
        case 0x29a448u: goto label_29a448;
        case 0x29a44cu: goto label_29a44c;
        case 0x29a450u: goto label_29a450;
        case 0x29a454u: goto label_29a454;
        case 0x29a458u: goto label_29a458;
        case 0x29a45cu: goto label_29a45c;
        case 0x29a460u: goto label_29a460;
        case 0x29a464u: goto label_29a464;
        case 0x29a468u: goto label_29a468;
        case 0x29a46cu: goto label_29a46c;
        case 0x29a470u: goto label_29a470;
        case 0x29a474u: goto label_29a474;
        case 0x29a478u: goto label_29a478;
        case 0x29a47cu: goto label_29a47c;
        case 0x29a480u: goto label_29a480;
        case 0x29a484u: goto label_29a484;
        case 0x29a488u: goto label_29a488;
        case 0x29a48cu: goto label_29a48c;
        case 0x29a490u: goto label_29a490;
        case 0x29a494u: goto label_29a494;
        case 0x29a498u: goto label_29a498;
        case 0x29a49cu: goto label_29a49c;
        case 0x29a4a0u: goto label_29a4a0;
        case 0x29a4a4u: goto label_29a4a4;
        default: break;
    }

    ctx->pc = 0x29a448u;

label_29a448:
    // 0x29a448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29a448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_29a44c:
    // 0x29a44c: 0x308400fe  andi        $a0, $a0, 0xFE
    ctx->pc = 0x29a44cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)254);
label_29a450:
    // 0x29a450: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x29a450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_29a454:
    // 0x29a454: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x29a454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_29a458:
    // 0x29a458: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29a458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_29a45c:
    // 0x29a45c: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x29a45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_29a460:
    // 0x29a460: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x29a460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_29a464:
    // 0x29a464: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x29a464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_29a468:
    // 0x29a468: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x29a468u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_29a46c:
    // 0x29a46c: 0x40f809  jalr        $v0
label_29a470:
    if (ctx->pc == 0x29A470u) {
        ctx->pc = 0x29A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A46Cu;
        // 0x29a470: 0x34640001  ori         $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x29A474u;
        goto label_29a474;
    }
    ctx->pc = 0x29A46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x29A474u);
        ctx->pc = 0x29A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A46Cu;
        // 0x29a470: 0x34640001  ori         $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A46Cu, 0x29A474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x29A474u;
label_29a474:
    // 0x29a474: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_29a478:
    if (ctx->pc == 0x29A478u) {
        ctx->pc = 0x29A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A474u;
        // 0x29a478: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29A47Cu;
        goto label_29a47c;
    }
    ctx->pc = 0x29A474u;
    {
        const bool branch_taken_0x29a474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A474u;
        // 0x29a478: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a474) {
            ctx->pc = 0x29A498u;
            goto label_29a498;
        }
    }
    ctx->pc = 0x29A47Cu;
label_29a47c:
    // 0x29a47c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x29a47cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_29a480:
    // 0x29a480: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x29a480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_29a484:
    // 0x29a484: 0x8c64d3c0  lw          $a0, -0x2C40($v1)
    ctx->pc = 0x29a484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955968)));
label_29a488:
    // 0x29a488: 0xac70d3c0  sw          $s0, -0x2C40($v1)
    ctx->pc = 0x29a488u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294955968), GPR_U32(ctx, 16));
label_29a48c:
    // 0x29a48c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x29a48cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_29a490:
    // 0x29a490: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x29a490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_29a494:
    // 0x29a494: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29a494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_29a498:
    // 0x29a498: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x29a498u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_29a49c:
    // 0x29a49c: 0x3e00008  jr          $ra
label_29a4a0:
    if (ctx->pc == 0x29A4A0u) {
        ctx->pc = 0x29A4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A49Cu;
        // 0x29a4a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29A4A4u;
        goto label_29a4a4;
    }
    ctx->pc = 0x29A49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A49Cu;
        // 0x29a4a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A4A4u;
label_29a4a4:
    // 0x29a4a4: 0x0  nop
    ctx->pc = 0x29a4a4u;
    // NOP
    ctx->pc = 0x29a4a8u;
}
