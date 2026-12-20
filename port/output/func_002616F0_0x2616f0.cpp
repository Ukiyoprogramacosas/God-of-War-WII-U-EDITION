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

// Function: func_002616F0
// Address: 0x2616f0 - 0x2618c0
void func_002616F0_0x2616f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002616F0_0x2616f0");
#endif

    switch (ctx->pc) {
        case 0x261730u: goto label_261730;
        case 0x26173cu: goto label_26173c;
        case 0x261758u: goto label_261758;
        case 0x2617a0u: goto label_2617a0;
        case 0x2617acu: goto label_2617ac;
        case 0x2617ccu: goto label_2617cc;
        case 0x2617f4u: goto label_2617f4;
        case 0x2617fcu: goto label_2617fc;
        case 0x261834u: goto label_261834;
        case 0x261840u: goto label_261840;
        case 0x261874u: goto label_261874;
        default: break;
    }

    ctx->pc = 0x2616f0u;

    // 0x2616f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2616f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2616f4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2616f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2616f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2616f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2616fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2616fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261700: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x261700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x261704: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x261704u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261708: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x261708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x26170c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x26170cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x261710: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x261710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x261714: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x261714u;
    {
        const bool branch_taken_0x261714 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x261718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261714u;
        // 0x261718: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261714) {
            ctx->pc = 0x261728u;
            goto label_261728;
        }
    }
    ctx->pc = 0x26171Cu;
    // 0x26171c: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x26171cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x261720: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x261720u;
    {
        const bool branch_taken_0x261720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261720u;
        // 0x261724: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x261720) {
            ctx->pc = 0x261790u;
            goto label_261790;
        }
    }
    ctx->pc = 0x261728u;
label_261728:
    // 0x261728: 0xc045f20  jal         func_117C80
    ctx->pc = 0x261728u;
    SET_GPR_U32(ctx, 31, 0x261730u);
    ctx->pc = 0x26172Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261728u;
    // 0x26172c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x261728u, 0x261730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261730u;
label_261730:
    // 0x261730: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x261730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261734: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x261734u;
    SET_GPR_U32(ctx, 31, 0x26173Cu);
    ctx->pc = 0x261738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261734u;
    // 0x261738: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x261734u, 0x26173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26173Cu;
label_26173c:
    // 0x26173c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26173cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261740: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x261740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261744: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x261744u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x261748: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x261748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26174c: 0x8e710030  lw          $s1, 0x30($s3)
    ctx->pc = 0x26174cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x261750: 0xc045b42  jal         func_116D08
    ctx->pc = 0x261750u;
    SET_GPR_U32(ctx, 31, 0x261758u);
    ctx->pc = 0x261754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261750u;
    // 0x261754: 0x8e720034  lw          $s2, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x261750u, 0x261758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261758u;
label_261758:
    // 0x261758: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x261758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x26175c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x26175cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x261760: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x261760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x261764: 0x246339c0  addiu       $v1, $v1, 0x39C0
    ctx->pc = 0x261764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14784));
    // 0x261768: 0x8e650028  lw          $a1, 0x28($s3)
    ctx->pc = 0x261768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x26176c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26176cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261770: 0x8e64002c  lw          $a0, 0x2C($s3)
    ctx->pc = 0x261770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x261774: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x261774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
    // 0x261778: 0xae110064  sw          $s1, 0x64($s0)
    ctx->pc = 0x261778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 17));
    // 0x26177c: 0xae120068  sw          $s2, 0x68($s0)
    ctx->pc = 0x26177cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 18));
    // 0x261780: 0xae05005c  sw          $a1, 0x5C($s0)
    ctx->pc = 0x261780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
    // 0x261784: 0xae040060  sw          $a0, 0x60($s0)
    ctx->pc = 0x261784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 4));
    // 0x261788: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x261788u;
    {
        const bool branch_taken_0x261788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261788u;
        // 0x26178c: 0xae00006c  sw          $zero, 0x6C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261788) {
            ctx->pc = 0x261898u;
            goto label_261898;
        }
    }
    ctx->pc = 0x261790u;
label_261790:
    // 0x261790: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x261790u;
    {
        const bool branch_taken_0x261790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261790u;
        // 0x261794: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261790) {
            ctx->pc = 0x261894u;
            goto label_261894;
        }
    }
    ctx->pc = 0x261798u;
    // 0x261798: 0xc045f20  jal         func_117C80
    ctx->pc = 0x261798u;
    SET_GPR_U32(ctx, 31, 0x2617A0u);
    ctx->pc = 0x26179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261798u;
    // 0x26179c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x261798u, 0x2617A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617A0u;
label_2617a0:
    // 0x2617a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2617a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2617a4: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x2617A4u;
    SET_GPR_U32(ctx, 31, 0x2617ACu);
    ctx->pc = 0x2617A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2617A4u;
    // 0x2617a8: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x2617A4u, 0x2617ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617ACu;
label_2617ac:
    // 0x2617ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2617acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2617b0: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x2617b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2617b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2617b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2617b8: 0x8e75002c  lw          $s5, 0x2C($s3)
    ctx->pc = 0x2617b8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x2617bc: 0x8e700030  lw          $s0, 0x30($s3)
    ctx->pc = 0x2617bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x2617c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2617c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2617c4: 0xc045b42  jal         func_116D08
    ctx->pc = 0x2617C4u;
    SET_GPR_U32(ctx, 31, 0x2617CCu);
    ctx->pc = 0x2617C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2617C4u;
    // 0x2617c8: 0x8e710034  lw          $s1, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x2617C4u, 0x2617CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617CCu;
label_2617cc:
    // 0x2617cc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2617ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2617d0: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x2617d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x2617d4: 0x24423978  addiu       $v0, $v0, 0x3978
    ctx->pc = 0x2617d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14712));
    // 0x2617d8: 0xae500064  sw          $s0, 0x64($s2)
    ctx->pc = 0x2617d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 16));
    // 0x2617dc: 0xae510068  sw          $s1, 0x68($s2)
    ctx->pc = 0x2617dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 17));
    // 0x2617e0: 0xae40005c  sw          $zero, 0x5C($s2)
    ctx->pc = 0x2617e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
    // 0x2617e4: 0xae40006c  sw          $zero, 0x6C($s2)
    ctx->pc = 0x2617e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 0));
    // 0x2617e8: 0xae550060  sw          $s5, 0x60($s2)
    ctx->pc = 0x2617e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 21));
    // 0x2617ec: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x2617ECu;
    SET_GPR_U32(ctx, 31, 0x2617F4u);
    ctx->pc = 0x2617F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2617ECu;
    // 0x2617f0: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x2617ECu, 0x2617F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617F4u;
label_2617f4:
    // 0x2617f4: 0xc04060a  jal         func_101828
    ctx->pc = 0x2617F4u;
    SET_GPR_U32(ctx, 31, 0x2617FCu);
    ctx->pc = 0x2617F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2617F4u;
    // 0x2617f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x2617F4u, 0x2617FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617FCu;
label_2617fc:
    // 0x2617fc: 0x8e540068  lw          $s4, 0x68($s2)
    ctx->pc = 0x2617fcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x261800: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x261800u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261804: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x261804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x261808: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x261808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26180c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x26180cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261810: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x261810u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x261814: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x261814u;
    {
        const bool branch_taken_0x261814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x261814) {
            ctx->pc = 0x261818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261814u;
            // 0x261818: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26181Cu;
            goto label_26181c;
        }
    }
    ctx->pc = 0x26181Cu;
label_26181c:
    // 0x26181c: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x26181cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x261820: 0x1012  mflo        $v0
    ctx->pc = 0x261820u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x261824: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x261824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x261828: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x261828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26182c: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x26182Cu;
    SET_GPR_U32(ctx, 31, 0x261834u);
    ctx->pc = 0x261830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26182Cu;
    // 0x261830: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x26182Cu, 0x261834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261834u;
label_261834:
    // 0x261834: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x261834u;
    {
        const bool branch_taken_0x261834 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x261838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261834u;
        // 0x261838: 0xae42005c  sw          $v0, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261834) {
            ctx->pc = 0x261890u;
            goto label_261890;
        }
    }
    ctx->pc = 0x26183Cu;
    // 0x26183c: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x26183cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_261840:
    // 0x261840: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x261840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x261844: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x261844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x261848: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x261848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26184c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x26184cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x261850: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x261850u;
    {
        const bool branch_taken_0x261850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261850) {
            ctx->pc = 0x261854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261850u;
            // 0x261854: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x261858u;
            goto label_261858;
        }
    }
    ctx->pc = 0x261858u;
label_261858:
    // 0x261858: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x261858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x26185c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x26185cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x261860: 0x1812  mflo        $v1
    ctx->pc = 0x261860u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x261864: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x261864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x261868: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x261868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26186c: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x26186Cu;
    SET_GPR_U32(ctx, 31, 0x261874u);
    ctx->pc = 0x261870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26186Cu;
    // 0x261870: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x26186Cu, 0x261874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261874u;
label_261874:
    // 0x261874: 0x8e44005c  lw          $a0, 0x5C($s2)
    ctx->pc = 0x261874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x261878: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x261878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x26187c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x26187cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x261880: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x261880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x261884: 0x234202b  sltu        $a0, $s1, $s4
    ctx->pc = 0x261884u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x261888: 0x1480ffed  bnez        $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x261888u;
    {
        const bool branch_taken_0x261888 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x26188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261888u;
        // 0x26188c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261888) {
            ctx->pc = 0x261840u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_261840;
        }
    }
    ctx->pc = 0x261890u;
label_261890:
    // 0x261890: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x261890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_261894:
    // 0x261894: 0x0  nop
    ctx->pc = 0x261894u;
    // NOP
label_261898:
    // 0x261898: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x261898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26189c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x26189cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2618a0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2618a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2618a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2618a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2618a8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2618a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2618ac: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2618acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2618b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2618b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2618b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2618B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2618B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2618B4u;
        // 0x2618b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2618B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2618BCu;
    // 0x2618bc: 0x0  nop
    ctx->pc = 0x2618bcu;
    // NOP
    ctx->pc = 0x2618c0u;
}
