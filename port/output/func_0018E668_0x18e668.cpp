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

// Function: func_0018E668
// Address: 0x18e668 - 0x18e748
void func_0018E668_0x18e668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018E668_0x18e668");
#endif

    switch (ctx->pc) {
        case 0x18e668u: goto label_18e668;
        case 0x18e66cu: goto label_18e66c;
        case 0x18e670u: goto label_18e670;
        case 0x18e674u: goto label_18e674;
        case 0x18e678u: goto label_18e678;
        case 0x18e67cu: goto label_18e67c;
        case 0x18e680u: goto label_18e680;
        case 0x18e684u: goto label_18e684;
        case 0x18e688u: goto label_18e688;
        case 0x18e68cu: goto label_18e68c;
        case 0x18e690u: goto label_18e690;
        case 0x18e694u: goto label_18e694;
        case 0x18e698u: goto label_18e698;
        case 0x18e69cu: goto label_18e69c;
        case 0x18e6a0u: goto label_18e6a0;
        case 0x18e6a4u: goto label_18e6a4;
        case 0x18e6a8u: goto label_18e6a8;
        case 0x18e6acu: goto label_18e6ac;
        case 0x18e6b0u: goto label_18e6b0;
        case 0x18e6b4u: goto label_18e6b4;
        case 0x18e6b8u: goto label_18e6b8;
        case 0x18e6bcu: goto label_18e6bc;
        case 0x18e6c0u: goto label_18e6c0;
        case 0x18e6c4u: goto label_18e6c4;
        case 0x18e6c8u: goto label_18e6c8;
        case 0x18e6ccu: goto label_18e6cc;
        case 0x18e6d0u: goto label_18e6d0;
        case 0x18e6d4u: goto label_18e6d4;
        case 0x18e6d8u: goto label_18e6d8;
        case 0x18e6dcu: goto label_18e6dc;
        case 0x18e6e0u: goto label_18e6e0;
        case 0x18e6e4u: goto label_18e6e4;
        case 0x18e6e8u: goto label_18e6e8;
        case 0x18e6ecu: goto label_18e6ec;
        case 0x18e6f0u: goto label_18e6f0;
        case 0x18e6f4u: goto label_18e6f4;
        case 0x18e6f8u: goto label_18e6f8;
        case 0x18e6fcu: goto label_18e6fc;
        case 0x18e700u: goto label_18e700;
        case 0x18e704u: goto label_18e704;
        case 0x18e708u: goto label_18e708;
        case 0x18e70cu: goto label_18e70c;
        case 0x18e710u: goto label_18e710;
        case 0x18e714u: goto label_18e714;
        case 0x18e718u: goto label_18e718;
        case 0x18e71cu: goto label_18e71c;
        case 0x18e720u: goto label_18e720;
        case 0x18e724u: goto label_18e724;
        case 0x18e728u: goto label_18e728;
        case 0x18e72cu: goto label_18e72c;
        case 0x18e730u: goto label_18e730;
        case 0x18e734u: goto label_18e734;
        case 0x18e738u: goto label_18e738;
        case 0x18e73cu: goto label_18e73c;
        case 0x18e740u: goto label_18e740;
        case 0x18e744u: goto label_18e744;
        default: break;
    }

    ctx->pc = 0x18e668u;

label_18e668:
    // 0x18e668: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18e668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_18e66c:
    // 0x18e66c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18e66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_18e670:
    // 0x18e670: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x18e670u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_18e674:
    // 0x18e674: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x18e674u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_18e678:
    // 0x18e678: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x18e678u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
label_18e67c:
    // 0x18e67c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_18e680:
    // 0x18e680: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18e680u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_18e684:
    // 0x18e684: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x18e684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_18e688:
    // 0x18e688: 0x84430060  lh          $v1, 0x60($v0)
    ctx->pc = 0x18e688u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_18e68c:
    // 0x18e68c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x18e68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_18e690:
    // 0x18e690: 0x40f809  jalr        $v0
label_18e694:
    if (ctx->pc == 0x18E694u) {
        ctx->pc = 0x18E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E690u;
        // 0x18e694: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E698u;
        goto label_18e698;
    }
    ctx->pc = 0x18E690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18E698u);
        ctx->pc = 0x18E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E690u;
        // 0x18e694: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E690u, 0x18E698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18E698u;
label_18e698:
    // 0x18e698: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18e698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18e69c:
    // 0x18e69c: 0xe6140020  swc1        $f20, 0x20($s0)
    ctx->pc = 0x18e69cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_18e6a0:
    // 0x18e6a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18e6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18e6a4:
    // 0x18e6a4: 0xe6150024  swc1        $f21, 0x24($s0)
    ctx->pc = 0x18e6a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_18e6a8:
    // 0x18e6a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18e6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18e6ac:
    // 0x18e6ac: 0xc081504  jal         func_205410
label_18e6b0:
    if (ctx->pc == 0x18E6B0u) {
        ctx->pc = 0x18E6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E6ACu;
        // 0x18e6b0: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E6B4u;
        goto label_18e6b4;
    }
    ctx->pc = 0x18E6ACu;
    SET_GPR_U32(ctx, 31, 0x18E6B4u);
    ctx->pc = 0x18E6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E6ACu;
    // 0x18e6b0: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205410u, 0x18E6ACu, 0x18E6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E6B4u;
label_18e6b4:
    // 0x18e6b4: 0x8e050084  lw          $a1, 0x84($s0)
    ctx->pc = 0x18e6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_18e6b8:
    // 0x18e6b8: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x18e6b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_18e6bc:
    // 0x18e6bc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_18e6c0:
    if (ctx->pc == 0x18E6C0u) {
        ctx->pc = 0x18E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E6BCu;
        // 0x18e6c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E6C4u;
        goto label_18e6c4;
    }
    ctx->pc = 0x18E6BCu;
    {
        const bool branch_taken_0x18e6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E6BCu;
        // 0x18e6c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e6bc) {
            ctx->pc = 0x18E6F4u;
            goto label_18e6f4;
        }
    }
    ctx->pc = 0x18E6C4u;
label_18e6c4:
    // 0x18e6c4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18e6c8:
    // 0x18e6c8: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x18e6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_18e6cc:
    // 0x18e6cc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18e6ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_18e6d0:
    // 0x18e6d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18e6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18e6d4:
    // 0x18e6d4: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18e6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_18e6d8:
    // 0x18e6d8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18e6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_18e6dc:
    // 0x18e6dc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18e6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18e6e0:
    // 0x18e6e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18e6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18e6e4:
    // 0x18e6e4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_18e6e8:
    if (ctx->pc == 0x18E6E8u) {
        ctx->pc = 0x18E6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E6E4u;
        // 0x18e6e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E6ECu;
        goto label_18e6ec;
    }
    ctx->pc = 0x18E6E4u;
    {
        const bool branch_taken_0x18e6e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x18E6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E6E4u;
        // 0x18e6e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e6e4) {
            ctx->pc = 0x18E6F0u;
            goto label_18e6f0;
        }
    }
    ctx->pc = 0x18E6ECu;
label_18e6ec:
    // 0x18e6ec: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x18e6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18e6f0:
    // 0x18e6f0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x18e6f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18e6f4:
    // 0x18e6f4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_18e6f8:
    if (ctx->pc == 0x18E6F8u) {
        ctx->pc = 0x18E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E6F4u;
        // 0x18e6f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E6FCu;
        goto label_18e6fc;
    }
    ctx->pc = 0x18E6F4u;
    {
        const bool branch_taken_0x18e6f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E6F4u;
        // 0x18e6f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e6f4) {
            ctx->pc = 0x18E734u;
            goto label_18e734;
        }
    }
    ctx->pc = 0x18E6FCu;
label_18e6fc:
    // 0x18e6fc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x18e6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_18e700:
    // 0x18e700: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x18e700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_18e704:
    // 0x18e704: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x18e704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_18e708:
    // 0x18e708: 0x40f809  jalr        $v0
label_18e70c:
    if (ctx->pc == 0x18E70Cu) {
        ctx->pc = 0x18E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E708u;
        // 0x18e70c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E710u;
        goto label_18e710;
    }
    ctx->pc = 0x18E708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18E710u);
        ctx->pc = 0x18E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E708u;
        // 0x18e70c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E708u, 0x18E710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18E710u;
label_18e710:
    // 0x18e710: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x18e710u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18e714:
    // 0x18e714: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_18e718:
    if (ctx->pc == 0x18E718u) {
        ctx->pc = 0x18E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E714u;
        // 0x18e718: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E71Cu;
        goto label_18e71c;
    }
    ctx->pc = 0x18E714u;
    {
        const bool branch_taken_0x18e714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E714u;
        // 0x18e718: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e714) {
            ctx->pc = 0x18E730u;
            goto label_18e730;
        }
    }
    ctx->pc = 0x18E71Cu;
label_18e71c:
    // 0x18e71c: 0xe4740020  swc1        $f20, 0x20($v1)
    ctx->pc = 0x18e71cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
label_18e720:
    // 0x18e720: 0xe4750024  swc1        $f21, 0x24($v1)
    ctx->pc = 0x18e720u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
label_18e724:
    // 0x18e724: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x18e724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_18e728:
    // 0x18e728: 0xc081504  jal         func_205410
label_18e72c:
    if (ctx->pc == 0x18E72Cu) {
        ctx->pc = 0x18E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E728u;
        // 0x18e72c: 0xac620028  sw          $v0, 0x28($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E730u;
        goto label_18e730;
    }
    ctx->pc = 0x18E728u;
    SET_GPR_U32(ctx, 31, 0x18E730u);
    ctx->pc = 0x18E72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E728u;
    // 0x18e72c: 0xac620028  sw          $v0, 0x28($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205410u, 0x18E728u, 0x18E730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E730u;
label_18e730:
    // 0x18e730: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18e730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18e734:
    // 0x18e734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18e738:
    // 0x18e738: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x18e738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_18e73c:
    // 0x18e73c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x18e73cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_18e740:
    // 0x18e740: 0x3e00008  jr          $ra
label_18e744:
    if (ctx->pc == 0x18E744u) {
        ctx->pc = 0x18E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E740u;
        // 0x18e744: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E748u;
        goto label_fallthrough_0x18e740;
    }
    ctx->pc = 0x18E740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E740u;
        // 0x18e744: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x18e740:
    ctx->pc = 0x18E748u;
}
