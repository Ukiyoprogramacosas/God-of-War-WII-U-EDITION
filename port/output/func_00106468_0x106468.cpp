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

// Function: func_00106468
// Address: 0x106468 - 0x1064f0
void func_00106468_0x106468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00106468_0x106468");
#endif

    switch (ctx->pc) {
        case 0x106468u: goto label_106468;
        case 0x10646cu: goto label_10646c;
        case 0x106470u: goto label_106470;
        case 0x106474u: goto label_106474;
        case 0x106478u: goto label_106478;
        case 0x10647cu: goto label_10647c;
        case 0x106480u: goto label_106480;
        case 0x106484u: goto label_106484;
        case 0x106488u: goto label_106488;
        case 0x10648cu: goto label_10648c;
        case 0x106490u: goto label_106490;
        case 0x106494u: goto label_106494;
        case 0x106498u: goto label_106498;
        case 0x10649cu: goto label_10649c;
        case 0x1064a0u: goto label_1064a0;
        case 0x1064a4u: goto label_1064a4;
        case 0x1064a8u: goto label_1064a8;
        case 0x1064acu: goto label_1064ac;
        case 0x1064b0u: goto label_1064b0;
        case 0x1064b4u: goto label_1064b4;
        case 0x1064b8u: goto label_1064b8;
        case 0x1064bcu: goto label_1064bc;
        case 0x1064c0u: goto label_1064c0;
        case 0x1064c4u: goto label_1064c4;
        case 0x1064c8u: goto label_1064c8;
        case 0x1064ccu: goto label_1064cc;
        case 0x1064d0u: goto label_1064d0;
        case 0x1064d4u: goto label_1064d4;
        case 0x1064d8u: goto label_1064d8;
        case 0x1064dcu: goto label_1064dc;
        case 0x1064e0u: goto label_1064e0;
        case 0x1064e4u: goto label_1064e4;
        case 0x1064e8u: goto label_1064e8;
        case 0x1064ecu: goto label_1064ec;
        default: break;
    }

    ctx->pc = 0x106468u;

label_106468:
    // 0x106468: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x106468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_10646c:
    // 0x10646c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x10646cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_106470:
    // 0x106470: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x106470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_106474:
    // 0x106474: 0x24930014  addiu       $s3, $a0, 0x14
    ctx->pc = 0x106474u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
label_106478:
    // 0x106478: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x106478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_10647c:
    // 0x10647c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10647cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_106480:
    // 0x106480: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x106480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_106484:
    // 0x106484: 0x8c910014  lw          $s1, 0x14($a0)
    ctx->pc = 0x106484u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_106488:
    // 0x106488: 0x12330012  beq         $s1, $s3, . + 4 + (0x12 << 2)
label_10648c:
    if (ctx->pc == 0x10648Cu) {
        ctx->pc = 0x10648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106488u;
        // 0x10648c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106490u;
        goto label_106490;
    }
    ctx->pc = 0x106488u;
    {
        const bool branch_taken_0x106488 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x10648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106488u;
        // 0x10648c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106488) {
            ctx->pc = 0x1064D4u;
            goto label_1064d4;
        }
    }
    ctx->pc = 0x106490u;
label_106490:
    // 0x106490: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x106490u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_106494:
    // 0x106494: 0x0  nop
    ctx->pc = 0x106494u;
    // NOP
label_106498:
    // 0x106498: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x106498u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_10649c:
    // 0x10649c: 0x5212000a  beql        $s0, $s2, . + 4 + (0xA << 2)
label_1064a0:
    if (ctx->pc == 0x1064A0u) {
        ctx->pc = 0x1064A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10649Cu;
        // 0x1064a0: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1064A4u;
        goto label_1064a4;
    }
    ctx->pc = 0x10649Cu;
    {
        const bool branch_taken_0x10649c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x10649c) {
            ctx->pc = 0x1064A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10649Cu;
            // 0x1064a0: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1064C8u;
            goto label_1064c8;
        }
    }
    ctx->pc = 0x1064A4u;
label_1064a4:
    // 0x1064a4: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x1064a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_1064a8:
    // 0x1064a8: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x1064a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_1064ac:
    // 0x1064ac: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1064acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1064b0:
    // 0x1064b0: 0x40f809  jalr        $v0
label_1064b4:
    if (ctx->pc == 0x1064B4u) {
        ctx->pc = 0x1064B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1064B0u;
        // 0x1064b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1064B8u;
        goto label_1064b8;
    }
    ctx->pc = 0x1064B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1064B8u);
        ctx->pc = 0x1064B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1064B0u;
        // 0x1064b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1064B0u, 0x1064B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1064B8u;
label_1064b8:
    // 0x1064b8: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1064b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1064bc:
    // 0x1064bc: 0x5612fffa  bnel        $s0, $s2, . + 4 + (-0x6 << 2)
label_1064c0:
    if (ctx->pc == 0x1064C0u) {
        ctx->pc = 0x1064C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1064BCu;
        // 0x1064c0: 0x8e020058  lw          $v0, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1064C4u;
        goto label_1064c4;
    }
    ctx->pc = 0x1064BCu;
    {
        const bool branch_taken_0x1064bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x1064bc) {
            ctx->pc = 0x1064C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1064BCu;
            // 0x1064c0: 0x8e020058  lw          $v0, 0x58($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1064A8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1064a8;
        }
    }
    ctx->pc = 0x1064C4u;
label_1064c4:
    // 0x1064c4: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x1064c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1064c8:
    // 0x1064c8: 0x5633fff3  bnel        $s1, $s3, . + 4 + (-0xD << 2)
label_1064cc:
    if (ctx->pc == 0x1064CCu) {
        ctx->pc = 0x1064CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1064C8u;
        // 0x1064cc: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1064D0u;
        goto label_1064d0;
    }
    ctx->pc = 0x1064C8u;
    {
        const bool branch_taken_0x1064c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x1064c8) {
            ctx->pc = 0x1064CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1064C8u;
            // 0x1064cc: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106498u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_106498;
        }
    }
    ctx->pc = 0x1064D0u;
label_1064d0:
    // 0x1064d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1064d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1064d4:
    // 0x1064d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1064d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1064d8:
    // 0x1064d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1064d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1064dc:
    // 0x1064dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1064dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1064e0:
    // 0x1064e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1064e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1064e4:
    // 0x1064e4: 0x3e00008  jr          $ra
label_1064e8:
    if (ctx->pc == 0x1064E8u) {
        ctx->pc = 0x1064E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1064E4u;
        // 0x1064e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1064ECu;
        goto label_1064ec;
    }
    ctx->pc = 0x1064E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1064E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1064E4u;
        // 0x1064e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1064E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1064ECu;
label_1064ec:
    // 0x1064ec: 0x0  nop
    ctx->pc = 0x1064ecu;
    // NOP
    ctx->pc = 0x1064f0u;
}
