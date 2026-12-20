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

// Function: func_0022BF30
// Address: 0x22bf30 - 0x22c1e0
void func_0022BF30_0x22bf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022BF30_0x22bf30");
#endif

    switch (ctx->pc) {
        case 0x22bf70u: goto label_22bf70;
        case 0x22bf7cu: goto label_22bf7c;
        case 0x22bf88u: goto label_22bf88;
        case 0x22bfa0u: goto label_22bfa0;
        case 0x22bfa8u: goto label_22bfa8;
        case 0x22bfbcu: goto label_22bfbc;
        case 0x22bfc8u: goto label_22bfc8;
        case 0x22bfd0u: goto label_22bfd0;
        case 0x22bfe8u: goto label_22bfe8;
        case 0x22c014u: goto label_22c014;
        case 0x22c020u: goto label_22c020;
        case 0x22c04cu: goto label_22c04c;
        case 0x22c064u: goto label_22c064;
        case 0x22c078u: goto label_22c078;
        case 0x22c084u: goto label_22c084;
        case 0x22c0b0u: goto label_22c0b0;
        case 0x22c0e8u: goto label_22c0e8;
        case 0x22c100u: goto label_22c100;
        case 0x22c140u: goto label_22c140;
        case 0x22c1acu: goto label_22c1ac;
        default: break;
    }

    ctx->pc = 0x22bf30u;

    // 0x22bf30: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x22bf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x22bf34: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x22bf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x22bf38: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x22bf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x22bf3c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22bf3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf40: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x22bf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x22bf44: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x22bf44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf48: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x22bf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x22bf4c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x22bf4cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf50: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x22bf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x22bf54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22bf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf58: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x22bf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x22bf5c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x22bf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x22bf60: 0x26930010  addiu       $s3, $s4, 0x10
    ctx->pc = 0x22bf60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x22bf64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22bf64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22bf68: 0xc08afb6  jal         func_22BED8
    ctx->pc = 0x22BF68u;
    SET_GPR_U32(ctx, 31, 0x22BF70u);
    ctx->pc = 0x22BF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BF68u;
    // 0x22bf6c: 0x269500a0  addiu       $s5, $s4, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BED8u, 0x22BF68u, 0x22BF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF70u;
label_22bf70:
    // 0x22bf70: 0x84510002  lh          $s1, 0x2($v0)
    ctx->pc = 0x22bf70u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x22bf74: 0xc08afb6  jal         func_22BED8
    ctx->pc = 0x22BF74u;
    SET_GPR_U32(ctx, 31, 0x22BF7Cu);
    ctx->pc = 0x22BF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BF74u;
    // 0x22bf78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BED8u, 0x22BF74u, 0x22BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF7Cu;
label_22bf7c:
    // 0x22bf7c: 0x84500000  lh          $s0, 0x0($v0)
    ctx->pc = 0x22bf7cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22bf80: 0xc08afb6  jal         func_22BED8
    ctx->pc = 0x22BF80u;
    SET_GPR_U32(ctx, 31, 0x22BF88u);
    ctx->pc = 0x22BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BF80u;
    // 0x22bf84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BED8u, 0x22BF80u, 0x22BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF88u;
label_22bf88:
    // 0x22bf88: 0x84480004  lh          $t0, 0x4($v0)
    ctx->pc = 0x22bf88u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22bf8c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x22bf8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf90: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x22bf90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22bf94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf98: 0xc0737f8  jal         func_1CDFE0
    ctx->pc = 0x22BF98u;
    SET_GPR_U32(ctx, 31, 0x22BFA0u);
    ctx->pc = 0x22BF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BF98u;
    // 0x22bf9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDFE0u, 0x22BF98u, 0x22BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BFA0u;
label_22bfa0:
    // 0x22bfa0: 0xc08afb6  jal         func_22BED8
    ctx->pc = 0x22BFA0u;
    SET_GPR_U32(ctx, 31, 0x22BFA8u);
    ctx->pc = 0x22BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BFA0u;
    // 0x22bfa4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BED8u, 0x22BFA0u, 0x22BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BFA8u;
label_22bfa8:
    // 0x22bfa8: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x22bfa8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22bfac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22bfacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bfb0: 0x8e900010  lw          $s0, 0x10($s4)
    ctx->pc = 0x22bfb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x22bfb4: 0xc08afb6  jal         func_22BED8
    ctx->pc = 0x22BFB4u;
    SET_GPR_U32(ctx, 31, 0x22BFBCu);
    ctx->pc = 0x22BFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BFB4u;
    // 0x22bfb8: 0xa662007c  sh          $v0, 0x7C($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 124), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BED8u, 0x22BFB4u, 0x22BFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BFBCu;
label_22bfbc:
    // 0x22bfbc: 0x9045000e  lbu         $a1, 0xE($v0)
    ctx->pc = 0x22bfbcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x22bfc0: 0xc079be6  jal         func_1E6F98
    ctx->pc = 0x22BFC0u;
    SET_GPR_U32(ctx, 31, 0x22BFC8u);
    ctx->pc = 0x22BFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BFC0u;
    // 0x22bfc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F98u, 0x22BFC0u, 0x22BFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BFC8u;
label_22bfc8:
    // 0x22bfc8: 0xc08afb6  jal         func_22BED8
    ctx->pc = 0x22BFC8u;
    SET_GPR_U32(ctx, 31, 0x22BFD0u);
    ctx->pc = 0x22BFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BFC8u;
    // 0x22bfcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BED8u, 0x22BFC8u, 0x22BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BFD0u;
label_22bfd0:
    // 0x22bfd0: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x22bfd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x22bfd4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22bfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22bfd8: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22BFD8u;
    {
        const bool branch_taken_0x22bfd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x22BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BFD8u;
        // 0x22bfdc: 0xaea20004  sw          $v0, 0x4($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bfd8) {
            ctx->pc = 0x22C00Cu;
            goto label_22c00c;
        }
    }
    ctx->pc = 0x22BFE0u;
    // 0x22bfe0: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x22bfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x22bfe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22bfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22bfe8:
    // 0x22bfe8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22bfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22bfec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22bfecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22bff0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x22bff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22bff4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22bff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22bff8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x22bff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22bffc: 0x1080fffa  beqz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x22BFFCu;
    {
        const bool branch_taken_0x22bffc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BFFCu;
        // 0x22c000: 0xac620100  sw          $v0, 0x100($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bffc) {
            ctx->pc = 0x22BFE8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_22bfe8;
        }
    }
    ctx->pc = 0x22C004u;
    // 0x22c004: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x22C004u;
    {
        const bool branch_taken_0x22c004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c004) {
            ctx->pc = 0x22C044u;
            goto label_22c044;
        }
    }
    ctx->pc = 0x22C00Cu;
label_22c00c:
    // 0x22c00c: 0xc077c50  jal         func_1DF140
    ctx->pc = 0x22C00Cu;
    SET_GPR_U32(ctx, 31, 0x22C014u);
    ctx->pc = 0x22C010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C00Cu;
    // 0x22c010: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF140u, 0x22C00Cu, 0x22C014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C014u;
label_22c014:
    // 0x22c014: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x22c014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x22c018: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x22c018u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c01c: 0x0  nop
    ctx->pc = 0x22c01cu;
    // NOP
label_22c020:
    // 0x22c020: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c024: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c028: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x22c028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22c02c: 0x0  nop
    ctx->pc = 0x22c02cu;
    // NOP
    // 0x22c030: 0x0  nop
    ctx->pc = 0x22c030u;
    // NOP
    // 0x22c034: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x22C034u;
    {
        const bool branch_taken_0x22c034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C034u;
        // 0x22c038: 0xac400100  sw          $zero, 0x100($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c034) {
            ctx->pc = 0x22C020u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_22c020;
        }
    }
    ctx->pc = 0x22C03Cu;
    // 0x22c03c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c040: 0xa2620086  sb          $v0, 0x86($s3)
    ctx->pc = 0x22c040u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 134), (uint8_t)GPR_U32(ctx, 2));
label_22c044:
    // 0x22c044: 0xc08afb6  jal         func_22BED8
    ctx->pc = 0x22C044u;
    SET_GPR_U32(ctx, 31, 0x22C04Cu);
    ctx->pc = 0x22C048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C044u;
    // 0x22c048: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BED8u, 0x22C044u, 0x22C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C04Cu;
label_22c04c:
    // 0x22c04c: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x22c04cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22c050: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22C050u;
    {
        const bool branch_taken_0x22c050 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x22C054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C050u;
        // 0x22c054: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c050) {
            ctx->pc = 0x22C07Cu;
            goto label_22c07c;
        }
    }
    ctx->pc = 0x22C058u;
    // 0x22c058: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x22c058u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x22c05c: 0xc08afb6  jal         func_22BED8
    ctx->pc = 0x22C05Cu;
    SET_GPR_U32(ctx, 31, 0x22C064u);
    ctx->pc = 0x22C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C05Cu;
    // 0x22c060: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BED8u, 0x22C05Cu, 0x22C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C064u;
label_22c064:
    // 0x22c064: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x22c064u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22c068: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x22c068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x22c06c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x22c06cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x22c070: 0xc0782a0  jal         func_1E0A80
    ctx->pc = 0x22C070u;
    SET_GPR_U32(ctx, 31, 0x22C078u);
    ctx->pc = 0x22C074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C070u;
    // 0x22c074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0A80u, 0x22C070u, 0x22C078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C078u;
label_22c078:
    // 0x22c078: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22c078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22c07c:
    // 0x22c07c: 0xc08afb6  jal         func_22BED8
    ctx->pc = 0x22C07Cu;
    SET_GPR_U32(ctx, 31, 0x22C084u);
    ctx->pc = 0x22C080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C07Cu;
    // 0x22c080: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BED8u, 0x22C07Cu, 0x22C084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C084u;
label_22c084:
    // 0x22c084: 0x9444000a  lhu         $a0, 0xA($v0)
    ctx->pc = 0x22c084u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22c088: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x22c088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x22c08c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22c08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c090: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x22c090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x22c094: 0xa2a20008  sb          $v0, 0x8($s5)
    ctx->pc = 0x22c094u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x22c098: 0xa6a4000a  sh          $a0, 0xA($s5)
    ctx->pc = 0x22c098u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x22c09c: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x22c09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x22c0a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22c0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c0a4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x22c0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x22c0a8: 0xc08afb6  jal         func_22BED8
    ctx->pc = 0x22C0A8u;
    SET_GPR_U32(ctx, 31, 0x22C0B0u);
    ctx->pc = 0x22C0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C0A8u;
    // 0x22c0ac: 0xae620048  sw          $v0, 0x48($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BED8u, 0x22C0A8u, 0x22C0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C0B0u;
label_22c0b0:
    // 0x22c0b0: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x22c0b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22c0b4: 0x1451000e  bne         $v0, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x22C0B4u;
    {
        const bool branch_taken_0x22c0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x22C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C0B4u;
        // 0x22c0b8: 0x269000ac  addiu       $s0, $s4, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 172));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c0b4) {
            ctx->pc = 0x22C0F0u;
            goto label_22c0f0;
        }
    }
    ctx->pc = 0x22C0BCu;
    // 0x22c0bc: 0x24020407  addiu       $v0, $zero, 0x407
    ctx->pc = 0x22c0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1031));
    // 0x22c0c0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x22c0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x22c0c4: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x22c0c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x22c0c8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x22c0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x22c0cc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x22c0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x22c0d0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22c0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x22c0d4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x22c0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x22c0d8: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x22c0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E89Cu));
    // 0x22c0dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22c0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c0e0: 0xc047d6a  jal         func_11F5A8
    ctx->pc = 0x22C0E0u;
    SET_GPR_U32(ctx, 31, 0x22C0E8u);
    ctx->pc = 0x22C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C0E0u;
    // 0x22c0e4: 0x8e450018  lw          $a1, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x22C0E0u, 0x22C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C0E8u;
label_22c0e8:
    // 0x22c0e8: 0xa660007c  sh          $zero, 0x7C($s3)
    ctx->pc = 0x22c0e8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 124), (uint16_t)GPR_U32(ctx, 0));
    // 0x22c0ec: 0x269000ac  addiu       $s0, $s4, 0xAC
    ctx->pc = 0x22c0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 172));
label_22c0f0:
    // 0x22c0f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22c0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c0f4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x22c0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x22c0f8: 0xc047086  jal         func_11C218
    ctx->pc = 0x22C0F8u;
    SET_GPR_U32(ctx, 31, 0x22C100u);
    ctx->pc = 0x22C0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C0F8u;
    // 0x22c0fc: 0x240507d0  addiu       $a1, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C218u, 0x22C0F8u, 0x22C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C100u;
label_22c100:
    // 0x22c100: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x22c100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22c104: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x22c104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x22c108: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x22c108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22c10c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22C10Cu;
    {
        const bool branch_taken_0x22c10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C10Cu;
        // 0x22c110: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c10c) {
            ctx->pc = 0x22C120u;
            goto label_22c120;
        }
    }
    ctx->pc = 0x22C114u;
    // 0x22c114: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x22c114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x22c118: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x22c118u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x22c11c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x22c11cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_22c120:
    // 0x22c120: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22C120u;
    {
        const bool branch_taken_0x22c120 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C120u;
        // 0x22c124: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c120) {
            ctx->pc = 0x22C148u;
            goto label_22c148;
        }
    }
    ctx->pc = 0x22C128u;
    // 0x22c128: 0x269000bc  addiu       $s0, $s4, 0xBC
    ctx->pc = 0x22c128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 188));
    // 0x22c12c: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x22c12cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x22c130: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x22c130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c134: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x22c134u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c138: 0xc091420  jal         func_245080
    ctx->pc = 0x22C138u;
    SET_GPR_U32(ctx, 31, 0x22C140u);
    ctx->pc = 0x22C13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C138u;
    // 0x22c13c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245080u, 0x22C138u, 0x22C140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C140u;
label_22c140:
    // 0x22c140: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x22C140u;
    {
        const bool branch_taken_0x22c140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C140u;
        // 0x22c144: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c140) {
            ctx->pc = 0x22C1B8u;
            goto label_22c1b8;
        }
    }
    ctx->pc = 0x22C148u;
label_22c148:
    // 0x22c148: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x22c148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x22c14c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22c14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c150: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x22c150u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x22c154: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C154u;
    {
        const bool branch_taken_0x22c154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x22c154) {
            ctx->pc = 0x22C158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C154u;
            // 0x22c158: 0x9663007c  lhu         $v1, 0x7C($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C164u;
            goto label_22c164;
        }
    }
    ctx->pc = 0x22C15Cu;
    // 0x22c15c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x22C15Cu;
    {
        const bool branch_taken_0x22c15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C15Cu;
        // 0x22c160: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c15c) {
            ctx->pc = 0x22C194u;
            goto label_22c194;
        }
    }
    ctx->pc = 0x22C164u;
label_22c164:
    // 0x22c164: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x22C164u;
    {
        const bool branch_taken_0x22c164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C164u;
        // 0x22c168: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c164) {
            ctx->pc = 0x22C18Cu;
            goto label_22c18c;
        }
    }
    ctx->pc = 0x22C16Cu;
    // 0x22c16c: 0x10710007  beq         $v1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22C16Cu;
    {
        const bool branch_taken_0x22c16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x22C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C16Cu;
        // 0x22c170: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c16c) {
            ctx->pc = 0x22C18Cu;
            goto label_22c18c;
        }
    }
    ctx->pc = 0x22C174u;
    // 0x22c174: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22C174u;
    {
        const bool branch_taken_0x22c174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C174u;
        // 0x22c178: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c174) {
            ctx->pc = 0x22C18Cu;
            goto label_22c18c;
        }
    }
    ctx->pc = 0x22C17Cu;
    // 0x22c17c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22C17Cu;
    {
        const bool branch_taken_0x22c17c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22c17c) {
            ctx->pc = 0x22C180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C17Cu;
            // 0x22c180: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C190u;
            goto label_22c190;
        }
    }
    ctx->pc = 0x22C184u;
    // 0x22c184: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C184u;
    {
        const bool branch_taken_0x22c184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x22C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C184u;
        // 0x22c188: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c184) {
            ctx->pc = 0x22C194u;
            goto label_22c194;
        }
    }
    ctx->pc = 0x22C18Cu;
label_22c18c:
    // 0x22c18c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22c18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22c190:
    // 0x22c190: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x22c190u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22c194:
    // 0x22c194: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22C194u;
    {
        const bool branch_taken_0x22c194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C194u;
        // 0x22c198: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c194) {
            ctx->pc = 0x22C1B4u;
            goto label_22c1b4;
        }
    }
    ctx->pc = 0x22C19Cu;
    // 0x22c19c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22c19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c1a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x22c1a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c1a4: 0xc091450  jal         func_245140
    ctx->pc = 0x22C1A4u;
    SET_GPR_U32(ctx, 31, 0x22C1ACu);
    ctx->pc = 0x22C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C1A4u;
    // 0x22c1a8: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245140u, 0x22C1A4u, 0x22C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C1ACu;
label_22c1ac:
    // 0x22c1ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22C1ACu;
    {
        const bool branch_taken_0x22c1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C1ACu;
        // 0x22c1b0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c1ac) {
            ctx->pc = 0x22C1BCu;
            goto label_22c1bc;
        }
    }
    ctx->pc = 0x22C1B4u;
label_22c1b4:
    // 0x22c1b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22c1b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22c1b8:
    // 0x22c1b8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x22c1b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_22c1bc:
    // 0x22c1bc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x22c1bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22c1c0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x22c1c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22c1c4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x22c1c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22c1c8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x22c1c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22c1cc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x22c1ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c1d0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x22c1d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c1d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22c1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x22C1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C1D8u;
        // 0x22c1dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C1E0u;
}
