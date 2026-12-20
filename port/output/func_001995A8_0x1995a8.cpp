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

// Function: func_001995A8
// Address: 0x1995a8 - 0x1996d0
void func_001995A8_0x1995a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001995A8_0x1995a8");
#endif

    switch (ctx->pc) {
        case 0x1995f0u: goto label_1995f0;
        case 0x1995fcu: goto label_1995fc;
        case 0x199608u: goto label_199608;
        case 0x199614u: goto label_199614;
        case 0x199660u: goto label_199660;
        case 0x199684u: goto label_199684;
        case 0x199690u: goto label_199690;
        default: break;
    }

    ctx->pc = 0x1995a8u;

    // 0x1995a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1995a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1995ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1995acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1995b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1995b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1995b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1995b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1995b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1995bc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1995bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x1995c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1995c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1995c4: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x1995c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1995c8: 0x8e430060  lw          $v1, 0x60($s2)
    ctx->pc = 0x1995c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x1995cc: 0x50600036  beql        $v1, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x1995CCu;
    {
        const bool branch_taken_0x1995cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1995cc) {
            ctx->pc = 0x1995D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1995CCu;
            // 0x1995d0: 0x96420004  lhu         $v0, 0x4($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1996A8u;
            goto label_1996a8;
        }
    }
    ctx->pc = 0x1995D4u;
    // 0x1995d4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1995d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1995d8: 0x8c630104  lw          $v1, 0x104($v1)
    ctx->pc = 0x1995d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x1995dc: 0x8c420104  lw          $v0, 0x104($v0)
    ctx->pc = 0x1995dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x1995e0: 0x8c510088  lw          $s1, 0x88($v0)
    ctx->pc = 0x1995e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x1995e4: 0x8c700088  lw          $s0, 0x88($v1)
    ctx->pc = 0x1995e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 136)));
    // 0x1995e8: 0xc040314  jal         func_100C50
    ctx->pc = 0x1995E8u;
    SET_GPR_U32(ctx, 31, 0x1995F0u);
    ctx->pc = 0x1995ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1995E8u;
    // 0x1995ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100C50u, 0x1995E8u, 0x1995F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1995F0u;
label_1995f0:
    // 0x1995f0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1995f0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1995f4: 0xc0402fc  jal         func_100BF0
    ctx->pc = 0x1995F4u;
    SET_GPR_U32(ctx, 31, 0x1995FCu);
    ctx->pc = 0x1995F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1995F4u;
    // 0x1995f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100BF0u, 0x1995F4u, 0x1995FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1995FCu;
label_1995fc:
    // 0x1995fc: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1995fcu;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[20], ctx->f[0]);
    // 0x199600: 0xc0402fc  jal         func_100BF0
    ctx->pc = 0x199600u;
    SET_GPR_U32(ctx, 31, 0x199608u);
    ctx->pc = 0x199604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199600u;
    // 0x199604: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100BF0u, 0x199600u, 0x199608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199608u;
label_199608:
    // 0x199608: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x199608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19960c: 0xc04015e  jal         func_100578
    ctx->pc = 0x19960Cu;
    SET_GPR_U32(ctx, 31, 0x199614u);
    ctx->pc = 0x199610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19960Cu;
    // 0x199610: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x19960Cu, 0x199614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199614u;
label_199614:
    // 0x199614: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x199614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x199618: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x199618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x19961c: 0x8c42ec94  lw          $v0, -0x136C($v0)
    ctx->pc = 0x19961cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32EC94u));
    // 0x199620: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x199620u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x199624: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x199624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x199628: 0x8c4400c0  lw          $a0, 0xC0($v0)
    ctx->pc = 0x199628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x19962c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19962Cu;
    {
        const bool branch_taken_0x19962c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x199630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19962Cu;
        // 0x199630: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19962c) {
            ctx->pc = 0x199640u;
            goto label_199640;
        }
    }
    ctx->pc = 0x199634u;
    // 0x199634: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x199634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199638: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x199638u;
    {
        const bool branch_taken_0x199638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199638u;
        // 0x19963c: 0x44900b  movn        $s2, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199638) {
            ctx->pc = 0x199644u;
            goto label_199644;
        }
    }
    ctx->pc = 0x199640u;
label_199640:
    // 0x199640: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x199640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199644:
    // 0x199644: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x199644u;
    {
        const bool branch_taken_0x199644 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x199648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199644u;
        // 0x199648: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199644) {
            ctx->pc = 0x1996B4u;
            goto label_1996b4;
        }
    }
    ctx->pc = 0x19964Cu;
    // 0x19964c: 0x8e4200d0  lw          $v0, 0xD0($s2)
    ctx->pc = 0x19964cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
    // 0x199650: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x199650u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x199654: 0x1a600017  blez        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x199654u;
    {
        const bool branch_taken_0x199654 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x199658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199654u;
        // 0x199658: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199654) {
            ctx->pc = 0x1996B4u;
            goto label_1996b4;
        }
    }
    ctx->pc = 0x19965Cu;
    // 0x19965c: 0x8e4300d0  lw          $v1, 0xD0($s2)
    ctx->pc = 0x19965cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
label_199660:
    // 0x199660: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x199660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x199664: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x199664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x199668: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x199668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19966c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19966cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x199670: 0x8c500044  lw          $s0, 0x44($v0)
    ctx->pc = 0x199670u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x199674: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x199674u;
    {
        const bool branch_taken_0x199674 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x199674) {
            ctx->pc = 0x199678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199674u;
            // 0x199678: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199694u;
            goto label_199694;
        }
    }
    ctx->pc = 0x19967Cu;
    // 0x19967c: 0xc0402fc  jal         func_100BF0
    ctx->pc = 0x19967Cu;
    SET_GPR_U32(ctx, 31, 0x199684u);
    ctx->pc = 0x199680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19967Cu;
    // 0x199680: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100BF0u, 0x19967Cu, 0x199684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199684u;
label_199684:
    // 0x199684: 0x46140302  mul.s       $f12, $f0, $f20
    ctx->pc = 0x199684u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x199688: 0xc04015e  jal         func_100578
    ctx->pc = 0x199688u;
    SET_GPR_U32(ctx, 31, 0x199690u);
    ctx->pc = 0x19968Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199688u;
    // 0x19968c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x199688u, 0x199690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199690u;
label_199690:
    // 0x199690: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x199690u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_199694:
    // 0x199694: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x199694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x199698: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x199698u;
    {
        const bool branch_taken_0x199698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x199698) {
            ctx->pc = 0x19969Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199698u;
            // 0x19969c: 0x8e4300d0  lw          $v1, 0xD0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199660u;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_199660;
        }
    }
    ctx->pc = 0x1996A0u;
    // 0x1996a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1996A0u;
    {
        const bool branch_taken_0x1996a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1996A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1996A0u;
        // 0x1996a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1996a0) {
            ctx->pc = 0x1996B4u;
            goto label_1996b4;
        }
    }
    ctx->pc = 0x1996A8u;
label_1996a8:
    // 0x1996a8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1996a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1996ac: 0xa6420004  sh          $v0, 0x4($s2)
    ctx->pc = 0x1996acu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x1996b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1996b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1996b4:
    // 0x1996b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1996b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1996b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1996b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1996bc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1996bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1996c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1996c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1996c4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x1996c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1996c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1996C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1996CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1996C8u;
        // 0x1996cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1996C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1996D0u;
}
