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

// Function: func_0024F668
// Address: 0x24f668 - 0x24f718
void func_0024F668_0x24f668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F668_0x24f668");
#endif

    switch (ctx->pc) {
        case 0x24f668u: goto label_24f668;
        case 0x24f66cu: goto label_24f66c;
        case 0x24f670u: goto label_24f670;
        case 0x24f674u: goto label_24f674;
        case 0x24f678u: goto label_24f678;
        case 0x24f67cu: goto label_24f67c;
        case 0x24f680u: goto label_24f680;
        case 0x24f684u: goto label_24f684;
        case 0x24f688u: goto label_24f688;
        case 0x24f68cu: goto label_24f68c;
        case 0x24f690u: goto label_24f690;
        case 0x24f694u: goto label_24f694;
        case 0x24f698u: goto label_24f698;
        case 0x24f69cu: goto label_24f69c;
        case 0x24f6a0u: goto label_24f6a0;
        case 0x24f6a4u: goto label_24f6a4;
        case 0x24f6a8u: goto label_24f6a8;
        case 0x24f6acu: goto label_24f6ac;
        case 0x24f6b0u: goto label_24f6b0;
        case 0x24f6b4u: goto label_24f6b4;
        case 0x24f6b8u: goto label_24f6b8;
        case 0x24f6bcu: goto label_24f6bc;
        case 0x24f6c0u: goto label_24f6c0;
        case 0x24f6c4u: goto label_24f6c4;
        case 0x24f6c8u: goto label_24f6c8;
        case 0x24f6ccu: goto label_24f6cc;
        case 0x24f6d0u: goto label_24f6d0;
        case 0x24f6d4u: goto label_24f6d4;
        case 0x24f6d8u: goto label_24f6d8;
        case 0x24f6dcu: goto label_24f6dc;
        case 0x24f6e0u: goto label_24f6e0;
        case 0x24f6e4u: goto label_24f6e4;
        case 0x24f6e8u: goto label_24f6e8;
        case 0x24f6ecu: goto label_24f6ec;
        case 0x24f6f0u: goto label_24f6f0;
        case 0x24f6f4u: goto label_24f6f4;
        case 0x24f6f8u: goto label_24f6f8;
        case 0x24f6fcu: goto label_24f6fc;
        case 0x24f700u: goto label_24f700;
        case 0x24f704u: goto label_24f704;
        case 0x24f708u: goto label_24f708;
        case 0x24f70cu: goto label_24f70c;
        case 0x24f710u: goto label_24f710;
        case 0x24f714u: goto label_24f714;
        default: break;
    }

    ctx->pc = 0x24f668u;

label_24f668:
    // 0x24f668: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24f668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_24f66c:
    // 0x24f66c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24f66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_24f670:
    // 0x24f670: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24f670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_24f674:
    // 0x24f674: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24f674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24f678:
    // 0x24f678: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_24f67c:
    // 0x24f67c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x24f67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_24f680:
    // 0x24f680: 0x214c2  srl         $v0, $v0, 19
    ctx->pc = 0x24f680u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 19));
label_24f684:
    // 0x24f684: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24f684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_24f688:
    // 0x24f688: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_24f68c:
    if (ctx->pc == 0x24F68Cu) {
        ctx->pc = 0x24F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F688u;
        // 0x24f68c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F690u;
        goto label_24f690;
    }
    ctx->pc = 0x24F688u;
    {
        const bool branch_taken_0x24f688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F688u;
        // 0x24f68c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f688) {
            ctx->pc = 0x24F6E4u;
            goto label_24f6e4;
        }
    }
    ctx->pc = 0x24F690u;
label_24f690:
    // 0x24f690: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24f694:
    // 0x24f694: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x24f694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_24f698:
    // 0x24f698: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x24f698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_24f69c:
    // 0x24f69c: 0x40f809  jalr        $v0
label_24f6a0:
    if (ctx->pc == 0x24F6A0u) {
        ctx->pc = 0x24F6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F69Cu;
        // 0x24f6a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F6A4u;
        goto label_24f6a4;
    }
    ctx->pc = 0x24F69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F6A4u);
        ctx->pc = 0x24F6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F69Cu;
        // 0x24f6a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F69Cu, 0x24F6A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F6A4u;
label_24f6a4:
    // 0x24f6a4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x24f6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24f6a8:
    // 0x24f6a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24f6a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_24f6ac:
    // 0x24f6ac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24f6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_24f6b0:
    // 0x24f6b0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24f6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_24f6b4:
    // 0x24f6b4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24f6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24f6b8:
    // 0x24f6b8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x24f6b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_24f6bc:
    // 0x24f6bc: 0x40f809  jalr        $v0
label_24f6c0:
    if (ctx->pc == 0x24F6C0u) {
        ctx->pc = 0x24F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F6BCu;
        // 0x24f6c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F6C4u;
        goto label_24f6c4;
    }
    ctx->pc = 0x24F6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F6C4u);
        ctx->pc = 0x24F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F6BCu;
        // 0x24f6c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F6BCu, 0x24F6C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F6C4u;
label_24f6c4:
    // 0x24f6c4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24f6c8:
    // 0x24f6c8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x24f6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24f6cc:
    // 0x24f6cc: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x24f6ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_24f6d0:
    // 0x24f6d0: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x24f6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_24f6d4:
    // 0x24f6d4: 0x40f809  jalr        $v0
label_24f6d8:
    if (ctx->pc == 0x24F6D8u) {
        ctx->pc = 0x24F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F6D4u;
        // 0x24f6d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F6DCu;
        goto label_24f6dc;
    }
    ctx->pc = 0x24F6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F6DCu);
        ctx->pc = 0x24F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F6D4u;
        // 0x24f6d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F6D4u, 0x24F6DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F6DCu;
label_24f6dc:
    // 0x24f6dc: 0x10000009  b           . + 4 + (0x9 << 2)
label_24f6e0:
    if (ctx->pc == 0x24F6E0u) {
        ctx->pc = 0x24F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F6DCu;
        // 0x24f6e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F6E4u;
        goto label_24f6e4;
    }
    ctx->pc = 0x24F6DCu;
    {
        const bool branch_taken_0x24f6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F6DCu;
        // 0x24f6e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f6dc) {
            ctx->pc = 0x24F704u;
            goto label_24f704;
        }
    }
    ctx->pc = 0x24F6E4u;
label_24f6e4:
    // 0x24f6e4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x24f6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24f6e8:
    // 0x24f6e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24f6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24f6ec:
    // 0x24f6ec: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24f6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24f6f0:
    // 0x24f6f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x24f6f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_24f6f4:
    // 0x24f6f4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x24f6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_24f6f8:
    // 0x24f6f8: 0x40f809  jalr        $v0
label_24f6fc:
    if (ctx->pc == 0x24F6FCu) {
        ctx->pc = 0x24F6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F6F8u;
        // 0x24f6fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F700u;
        goto label_24f700;
    }
    ctx->pc = 0x24F6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F700u);
        ctx->pc = 0x24F6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F6F8u;
        // 0x24f6fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F6F8u, 0x24F700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F700u;
label_24f700:
    // 0x24f700: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24f700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_24f704:
    // 0x24f704: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24f704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24f708:
    // 0x24f708: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24f70c:
    // 0x24f70c: 0x3e00008  jr          $ra
label_24f710:
    if (ctx->pc == 0x24F710u) {
        ctx->pc = 0x24F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F70Cu;
        // 0x24f710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F714u;
        goto label_24f714;
    }
    ctx->pc = 0x24F70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F70Cu;
        // 0x24f710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F714u;
label_24f714:
    // 0x24f714: 0x0  nop
    ctx->pc = 0x24f714u;
    // NOP
    ctx->pc = 0x24f718u;
}
