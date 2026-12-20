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

// Function: func_00238138
// Address: 0x238138 - 0x2381e8
void func_00238138_0x238138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238138_0x238138");
#endif

    switch (ctx->pc) {
        case 0x238138u: goto label_238138;
        case 0x23813cu: goto label_23813c;
        case 0x238140u: goto label_238140;
        case 0x238144u: goto label_238144;
        case 0x238148u: goto label_238148;
        case 0x23814cu: goto label_23814c;
        case 0x238150u: goto label_238150;
        case 0x238154u: goto label_238154;
        case 0x238158u: goto label_238158;
        case 0x23815cu: goto label_23815c;
        case 0x238160u: goto label_238160;
        case 0x238164u: goto label_238164;
        case 0x238168u: goto label_238168;
        case 0x23816cu: goto label_23816c;
        case 0x238170u: goto label_238170;
        case 0x238174u: goto label_238174;
        case 0x238178u: goto label_238178;
        case 0x23817cu: goto label_23817c;
        case 0x238180u: goto label_238180;
        case 0x238184u: goto label_238184;
        case 0x238188u: goto label_238188;
        case 0x23818cu: goto label_23818c;
        case 0x238190u: goto label_238190;
        case 0x238194u: goto label_238194;
        case 0x238198u: goto label_238198;
        case 0x23819cu: goto label_23819c;
        case 0x2381a0u: goto label_2381a0;
        case 0x2381a4u: goto label_2381a4;
        case 0x2381a8u: goto label_2381a8;
        case 0x2381acu: goto label_2381ac;
        case 0x2381b0u: goto label_2381b0;
        case 0x2381b4u: goto label_2381b4;
        case 0x2381b8u: goto label_2381b8;
        case 0x2381bcu: goto label_2381bc;
        case 0x2381c0u: goto label_2381c0;
        case 0x2381c4u: goto label_2381c4;
        case 0x2381c8u: goto label_2381c8;
        case 0x2381ccu: goto label_2381cc;
        case 0x2381d0u: goto label_2381d0;
        case 0x2381d4u: goto label_2381d4;
        case 0x2381d8u: goto label_2381d8;
        case 0x2381dcu: goto label_2381dc;
        case 0x2381e0u: goto label_2381e0;
        case 0x2381e4u: goto label_2381e4;
        default: break;
    }

    ctx->pc = 0x238138u;

label_238138:
    // 0x238138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23813c:
    // 0x23813c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23813cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_238140:
    // 0x238140: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_238144:
    // 0x238144: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x238144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
label_238148:
    // 0x238148: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23814c:
    // 0x23814c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23814cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_238150:
    // 0x238150: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_238154:
    // 0x238154: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x238154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_238158:
    // 0x238158: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x238158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_23815c:
    // 0x23815c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23815cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_238160:
    // 0x238160: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x238160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_238164:
    // 0x238164: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x238164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_238168:
    // 0x238168: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x238168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_23816c:
    // 0x23816c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x23816cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_238170:
    // 0x238170: 0x40f809  jalr        $v0
label_238174:
    if (ctx->pc == 0x238174u) {
        ctx->pc = 0x238174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238170u;
        // 0x238174: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238178u;
        goto label_238178;
    }
    ctx->pc = 0x238170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238178u);
        ctx->pc = 0x238174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238170u;
        // 0x238174: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238170u, 0x238178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238178u;
label_238178:
    // 0x238178: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x238178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23817c:
    // 0x23817c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23817cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_238180:
    // 0x238180: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x238180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
label_238184:
    // 0x238184: 0xc05fed4  jal         func_17FB50
label_238188:
    if (ctx->pc == 0x238188u) {
        ctx->pc = 0x238188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238184u;
        // 0x238188: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23818Cu;
        goto label_23818c;
    }
    ctx->pc = 0x238184u;
    SET_GPR_U32(ctx, 31, 0x23818Cu);
    ctx->pc = 0x238188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238184u;
    // 0x238188: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FB50u, 0x238184u, 0x23818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23818Cu;
label_23818c:
    // 0x23818c: 0xc05fc98  jal         func_17F260
label_238190:
    if (ctx->pc == 0x238190u) {
        ctx->pc = 0x238190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23818Cu;
        // 0x238190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238194u;
        goto label_238194;
    }
    ctx->pc = 0x23818Cu;
    SET_GPR_U32(ctx, 31, 0x238194u);
    ctx->pc = 0x238190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23818Cu;
    // 0x238190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F260u, 0x23818Cu, 0x238194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238194u;
label_238194:
    // 0x238194: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x238194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_238198:
    // 0x238198: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_23819c:
    if (ctx->pc == 0x23819Cu) {
        ctx->pc = 0x23819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238198u;
        // 0x23819c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2381A0u;
        goto label_2381a0;
    }
    ctx->pc = 0x238198u;
    {
        const bool branch_taken_0x238198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x238198) {
            ctx->pc = 0x23819Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238198u;
            // 0x23819c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2381ACu;
            goto label_2381ac;
        }
    }
    ctx->pc = 0x2381A0u;
label_2381a0:
    // 0x2381a0: 0xc05fb4a  jal         func_17ED28
label_2381a4:
    if (ctx->pc == 0x2381A4u) {
        ctx->pc = 0x2381A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381A0u;
        // 0x2381a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2381A8u;
        goto label_2381a8;
    }
    ctx->pc = 0x2381A0u;
    SET_GPR_U32(ctx, 31, 0x2381A8u);
    ctx->pc = 0x2381A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2381A0u;
    // 0x2381a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ED28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ED28u, 0x2381A0u, 0x2381A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2381A8u;
label_2381a8:
    // 0x2381a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2381a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2381ac:
    // 0x2381ac: 0xc0602a0  jal         func_180A80
label_2381b0:
    if (ctx->pc == 0x2381B0u) {
        ctx->pc = 0x2381B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381ACu;
        // 0x2381b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2381B4u;
        goto label_2381b4;
    }
    ctx->pc = 0x2381ACu;
    SET_GPR_U32(ctx, 31, 0x2381B4u);
    ctx->pc = 0x2381B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2381ACu;
    // 0x2381b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x2381ACu, 0x2381B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2381B4u;
label_2381b4:
    // 0x2381b4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2381b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_2381b8:
    // 0x2381b8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_2381bc:
    if (ctx->pc == 0x2381BCu) {
        ctx->pc = 0x2381BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381B8u;
        // 0x2381bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2381C0u;
        goto label_2381c0;
    }
    ctx->pc = 0x2381B8u;
    {
        const bool branch_taken_0x2381b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2381b8) {
            ctx->pc = 0x2381BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2381B8u;
            // 0x2381bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2381D8u;
            goto label_2381d8;
        }
    }
    ctx->pc = 0x2381C0u;
label_2381c0:
    // 0x2381c0: 0xc05fa6e  jal         func_17E9B8
label_2381c4:
    if (ctx->pc == 0x2381C4u) {
        ctx->pc = 0x2381C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381C0u;
        // 0x2381c4: 0x8e04fffc  lw          $a0, -0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2381C8u;
        goto label_2381c8;
    }
    ctx->pc = 0x2381C0u;
    SET_GPR_U32(ctx, 31, 0x2381C8u);
    ctx->pc = 0x2381C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2381C0u;
    // 0x2381c4: 0x8e04fffc  lw          $a0, -0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2381C0u, 0x2381C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2381C8u;
label_2381c8:
    // 0x2381c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2381c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2381cc:
    // 0x2381cc: 0xc04f6c6  jal         func_13DB18
label_2381d0:
    if (ctx->pc == 0x2381D0u) {
        ctx->pc = 0x2381D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381CCu;
        // 0x2381d0: 0x2605fffc  addiu       $a1, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2381D4u;
        goto label_2381d4;
    }
    ctx->pc = 0x2381CCu;
    SET_GPR_U32(ctx, 31, 0x2381D4u);
    ctx->pc = 0x2381D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2381CCu;
    // 0x2381d0: 0x2605fffc  addiu       $a1, $s0, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2381CCu, 0x2381D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2381D4u;
label_2381d4:
    // 0x2381d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2381d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2381d8:
    // 0x2381d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2381d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2381dc:
    // 0x2381dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2381dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2381e0:
    // 0x2381e0: 0x3e00008  jr          $ra
label_2381e4:
    if (ctx->pc == 0x2381E4u) {
        ctx->pc = 0x2381E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381E0u;
        // 0x2381e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2381E8u;
        goto label_fallthrough_0x2381e0;
    }
    ctx->pc = 0x2381E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2381E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381E0u;
        // 0x2381e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2381E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2381e0:
    ctx->pc = 0x2381E8u;
}
