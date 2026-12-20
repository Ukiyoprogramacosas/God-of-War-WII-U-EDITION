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

// Function: func_0024F438
// Address: 0x24f438 - 0x24f4e8
void func_0024F438_0x24f438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F438_0x24f438");
#endif

    switch (ctx->pc) {
        case 0x24f438u: goto label_24f438;
        case 0x24f43cu: goto label_24f43c;
        case 0x24f440u: goto label_24f440;
        case 0x24f444u: goto label_24f444;
        case 0x24f448u: goto label_24f448;
        case 0x24f44cu: goto label_24f44c;
        case 0x24f450u: goto label_24f450;
        case 0x24f454u: goto label_24f454;
        case 0x24f458u: goto label_24f458;
        case 0x24f45cu: goto label_24f45c;
        case 0x24f460u: goto label_24f460;
        case 0x24f464u: goto label_24f464;
        case 0x24f468u: goto label_24f468;
        case 0x24f46cu: goto label_24f46c;
        case 0x24f470u: goto label_24f470;
        case 0x24f474u: goto label_24f474;
        case 0x24f478u: goto label_24f478;
        case 0x24f47cu: goto label_24f47c;
        case 0x24f480u: goto label_24f480;
        case 0x24f484u: goto label_24f484;
        case 0x24f488u: goto label_24f488;
        case 0x24f48cu: goto label_24f48c;
        case 0x24f490u: goto label_24f490;
        case 0x24f494u: goto label_24f494;
        case 0x24f498u: goto label_24f498;
        case 0x24f49cu: goto label_24f49c;
        case 0x24f4a0u: goto label_24f4a0;
        case 0x24f4a4u: goto label_24f4a4;
        case 0x24f4a8u: goto label_24f4a8;
        case 0x24f4acu: goto label_24f4ac;
        case 0x24f4b0u: goto label_24f4b0;
        case 0x24f4b4u: goto label_24f4b4;
        case 0x24f4b8u: goto label_24f4b8;
        case 0x24f4bcu: goto label_24f4bc;
        case 0x24f4c0u: goto label_24f4c0;
        case 0x24f4c4u: goto label_24f4c4;
        case 0x24f4c8u: goto label_24f4c8;
        case 0x24f4ccu: goto label_24f4cc;
        case 0x24f4d0u: goto label_24f4d0;
        case 0x24f4d4u: goto label_24f4d4;
        case 0x24f4d8u: goto label_24f4d8;
        case 0x24f4dcu: goto label_24f4dc;
        case 0x24f4e0u: goto label_24f4e0;
        case 0x24f4e4u: goto label_24f4e4;
        default: break;
    }

    ctx->pc = 0x24f438u;

label_24f438:
    // 0x24f438: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24f438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_24f43c:
    // 0x24f43c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24f43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_24f440:
    // 0x24f440: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24f440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_24f444:
    // 0x24f444: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24f444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24f448:
    // 0x24f448: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_24f44c:
    // 0x24f44c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x24f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_24f450:
    // 0x24f450: 0x214c2  srl         $v0, $v0, 19
    ctx->pc = 0x24f450u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 19));
label_24f454:
    // 0x24f454: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24f454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_24f458:
    // 0x24f458: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_24f45c:
    if (ctx->pc == 0x24F45Cu) {
        ctx->pc = 0x24F45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F458u;
        // 0x24f45c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F460u;
        goto label_24f460;
    }
    ctx->pc = 0x24F458u;
    {
        const bool branch_taken_0x24f458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F458u;
        // 0x24f45c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f458) {
            ctx->pc = 0x24F4B4u;
            goto label_24f4b4;
        }
    }
    ctx->pc = 0x24F460u;
label_24f460:
    // 0x24f460: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24f464:
    // 0x24f464: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x24f464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_24f468:
    // 0x24f468: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x24f468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_24f46c:
    // 0x24f46c: 0x40f809  jalr        $v0
label_24f470:
    if (ctx->pc == 0x24F470u) {
        ctx->pc = 0x24F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F46Cu;
        // 0x24f470: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F474u;
        goto label_24f474;
    }
    ctx->pc = 0x24F46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F474u);
        ctx->pc = 0x24F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F46Cu;
        // 0x24f470: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F46Cu, 0x24F474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F474u;
label_24f474:
    // 0x24f474: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x24f474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24f478:
    // 0x24f478: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24f478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_24f47c:
    // 0x24f47c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24f47cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_24f480:
    // 0x24f480: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24f480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_24f484:
    // 0x24f484: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24f484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24f488:
    // 0x24f488: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x24f488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_24f48c:
    // 0x24f48c: 0x40f809  jalr        $v0
label_24f490:
    if (ctx->pc == 0x24F490u) {
        ctx->pc = 0x24F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F48Cu;
        // 0x24f490: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F494u;
        goto label_24f494;
    }
    ctx->pc = 0x24F48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F494u);
        ctx->pc = 0x24F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F48Cu;
        // 0x24f490: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F48Cu, 0x24F494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F494u;
label_24f494:
    // 0x24f494: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24f498:
    // 0x24f498: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x24f498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24f49c:
    // 0x24f49c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x24f49cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_24f4a0:
    // 0x24f4a0: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x24f4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_24f4a4:
    // 0x24f4a4: 0x40f809  jalr        $v0
label_24f4a8:
    if (ctx->pc == 0x24F4A8u) {
        ctx->pc = 0x24F4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4A4u;
        // 0x24f4a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F4ACu;
        goto label_24f4ac;
    }
    ctx->pc = 0x24F4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F4ACu);
        ctx->pc = 0x24F4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4A4u;
        // 0x24f4a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F4A4u, 0x24F4ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F4ACu;
label_24f4ac:
    // 0x24f4ac: 0x10000009  b           . + 4 + (0x9 << 2)
label_24f4b0:
    if (ctx->pc == 0x24F4B0u) {
        ctx->pc = 0x24F4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4ACu;
        // 0x24f4b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F4B4u;
        goto label_24f4b4;
    }
    ctx->pc = 0x24F4ACu;
    {
        const bool branch_taken_0x24f4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4ACu;
        // 0x24f4b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f4ac) {
            ctx->pc = 0x24F4D4u;
            goto label_24f4d4;
        }
    }
    ctx->pc = 0x24F4B4u;
label_24f4b4:
    // 0x24f4b4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x24f4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24f4b8:
    // 0x24f4b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24f4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24f4bc:
    // 0x24f4bc: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24f4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24f4c0:
    // 0x24f4c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x24f4c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_24f4c4:
    // 0x24f4c4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x24f4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_24f4c8:
    // 0x24f4c8: 0x40f809  jalr        $v0
label_24f4cc:
    if (ctx->pc == 0x24F4CCu) {
        ctx->pc = 0x24F4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4C8u;
        // 0x24f4cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F4D0u;
        goto label_24f4d0;
    }
    ctx->pc = 0x24F4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F4D0u);
        ctx->pc = 0x24F4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4C8u;
        // 0x24f4cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F4C8u, 0x24F4D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F4D0u;
label_24f4d0:
    // 0x24f4d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24f4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_24f4d4:
    // 0x24f4d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24f4d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24f4d8:
    // 0x24f4d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24f4dc:
    // 0x24f4dc: 0x3e00008  jr          $ra
label_24f4e0:
    if (ctx->pc == 0x24F4E0u) {
        ctx->pc = 0x24F4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4DCu;
        // 0x24f4e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F4E4u;
        goto label_24f4e4;
    }
    ctx->pc = 0x24F4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4DCu;
        // 0x24f4e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F4E4u;
label_24f4e4:
    // 0x24f4e4: 0x0  nop
    ctx->pc = 0x24f4e4u;
    // NOP
    ctx->pc = 0x24f4e8u;
}
