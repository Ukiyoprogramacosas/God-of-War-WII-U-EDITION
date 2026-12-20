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

// Function: func_002215E8
// Address: 0x2215e8 - 0x221660
void func_002215E8_0x2215e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002215E8_0x2215e8");
#endif

    switch (ctx->pc) {
        case 0x2215e8u: goto label_2215e8;
        case 0x2215ecu: goto label_2215ec;
        case 0x2215f0u: goto label_2215f0;
        case 0x2215f4u: goto label_2215f4;
        case 0x2215f8u: goto label_2215f8;
        case 0x2215fcu: goto label_2215fc;
        case 0x221600u: goto label_221600;
        case 0x221604u: goto label_221604;
        case 0x221608u: goto label_221608;
        case 0x22160cu: goto label_22160c;
        case 0x221610u: goto label_221610;
        case 0x221614u: goto label_221614;
        case 0x221618u: goto label_221618;
        case 0x22161cu: goto label_22161c;
        case 0x221620u: goto label_221620;
        case 0x221624u: goto label_221624;
        case 0x221628u: goto label_221628;
        case 0x22162cu: goto label_22162c;
        case 0x221630u: goto label_221630;
        case 0x221634u: goto label_221634;
        case 0x221638u: goto label_221638;
        case 0x22163cu: goto label_22163c;
        case 0x221640u: goto label_221640;
        case 0x221644u: goto label_221644;
        case 0x221648u: goto label_221648;
        case 0x22164cu: goto label_22164c;
        case 0x221650u: goto label_221650;
        case 0x221654u: goto label_221654;
        case 0x221658u: goto label_221658;
        case 0x22165cu: goto label_22165c;
        default: break;
    }

    ctx->pc = 0x2215e8u;

label_2215e8:
    // 0x2215e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2215e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2215ec:
    // 0x2215ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2215ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2215f0:
    // 0x2215f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2215f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2215f4:
    // 0x2215f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2215f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2215f8:
    // 0x2215f8: 0x8e020174  lw          $v0, 0x174($s0)
    ctx->pc = 0x2215f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
label_2215fc:
    // 0x2215fc: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x2215fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_221600:
    // 0x221600: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_221604:
    if (ctx->pc == 0x221604u) {
        ctx->pc = 0x221604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221600u;
        // 0x221604: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x221608u;
        goto label_221608;
    }
    ctx->pc = 0x221600u;
    {
        const bool branch_taken_0x221600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221600) {
            ctx->pc = 0x221604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221600u;
            // 0x221604: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221650u;
            goto label_221650;
        }
    }
    ctx->pc = 0x221608u;
label_221608:
    // 0x221608: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x221608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_22160c:
    // 0x22160c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x22160cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_221610:
    // 0x221610: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x221610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_221614:
    // 0x221614: 0x40f809  jalr        $v0
label_221618:
    if (ctx->pc == 0x221618u) {
        ctx->pc = 0x221618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221614u;
        // 0x221618: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22161Cu;
        goto label_22161c;
    }
    ctx->pc = 0x221614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22161Cu);
        ctx->pc = 0x221618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221614u;
        // 0x221618: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221614u, 0x22161Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22161Cu;
label_22161c:
    // 0x22161c: 0x8c420388  lw          $v0, 0x388($v0)
    ctx->pc = 0x22161cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 904)));
label_221620:
    // 0x221620: 0x24440070  addiu       $a0, $v0, 0x70
    ctx->pc = 0x221620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
label_221624:
    // 0x221624: 0x80420070  lb          $v0, 0x70($v0)
    ctx->pc = 0x221624u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 112)));
label_221628:
    // 0x221628: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_22162c:
    if (ctx->pc == 0x22162Cu) {
        ctx->pc = 0x22162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221628u;
        // 0x22162c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x221630u;
        goto label_221630;
    }
    ctx->pc = 0x221628u;
    {
        const bool branch_taken_0x221628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221628) {
            ctx->pc = 0x22162Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221628u;
            // 0x22162c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221650u;
            goto label_221650;
        }
    }
    ctx->pc = 0x221630u;
label_221630:
    // 0x221630: 0xc05e996  jal         func_17A658
label_221634:
    if (ctx->pc == 0x221634u) {
        ctx->pc = 0x221638u;
        goto label_221638;
    }
    ctx->pc = 0x221630u;
    SET_GPR_U32(ctx, 31, 0x221638u);
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x221630u, 0x221638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221638u;
label_221638:
    // 0x221638: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_22163c:
    if (ctx->pc == 0x22163Cu) {
        ctx->pc = 0x22163Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221638u;
        // 0x22163c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x221640u;
        goto label_221640;
    }
    ctx->pc = 0x221638u;
    {
        const bool branch_taken_0x221638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221638) {
            ctx->pc = 0x22163Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221638u;
            // 0x22163c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221650u;
            goto label_221650;
        }
    }
    ctx->pc = 0x221640u;
label_221640:
    // 0x221640: 0x8e0401a0  lw          $a0, 0x1A0($s0)
    ctx->pc = 0x221640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 416)));
label_221644:
    // 0x221644: 0xc05c294  jal         func_170A50
label_221648:
    if (ctx->pc == 0x221648u) {
        ctx->pc = 0x221648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221644u;
        // 0x221648: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22164Cu;
        goto label_22164c;
    }
    ctx->pc = 0x221644u;
    SET_GPR_U32(ctx, 31, 0x22164Cu);
    ctx->pc = 0x221648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221644u;
    // 0x221648: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x221644u, 0x22164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22164Cu;
label_22164c:
    // 0x22164c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22164cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_221650:
    // 0x221650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x221650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_221654:
    // 0x221654: 0x3e00008  jr          $ra
label_221658:
    if (ctx->pc == 0x221658u) {
        ctx->pc = 0x221658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221654u;
        // 0x221658: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22165Cu;
        goto label_22165c;
    }
    ctx->pc = 0x221654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221654u;
        // 0x221658: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22165Cu;
label_22165c:
    // 0x22165c: 0x0  nop
    ctx->pc = 0x22165cu;
    // NOP
    ctx->pc = 0x221660u;
}
