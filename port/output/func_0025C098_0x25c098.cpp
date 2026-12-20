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

// Function: func_0025C098
// Address: 0x25c098 - 0x25c268
void func_0025C098_0x25c098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C098_0x25c098");
#endif

    switch (ctx->pc) {
        case 0x25c0d8u: goto label_25c0d8;
        case 0x25c0e4u: goto label_25c0e4;
        case 0x25c100u: goto label_25c100;
        case 0x25c148u: goto label_25c148;
        case 0x25c154u: goto label_25c154;
        case 0x25c174u: goto label_25c174;
        case 0x25c19cu: goto label_25c19c;
        case 0x25c1a4u: goto label_25c1a4;
        case 0x25c1dcu: goto label_25c1dc;
        case 0x25c1e8u: goto label_25c1e8;
        case 0x25c21cu: goto label_25c21c;
        default: break;
    }

    ctx->pc = 0x25c098u;

    // 0x25c098: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x25c098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25c09c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x25c09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x25c0a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25c0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25c0a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25c0a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0a8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x25c0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x25c0ac: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x25c0acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x25c0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x25c0b4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x25c0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x25c0b8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x25c0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x25c0bc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x25C0BCu;
    {
        const bool branch_taken_0x25c0bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0BCu;
        // 0x25c0c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c0bc) {
            ctx->pc = 0x25C0D0u;
            goto label_25c0d0;
        }
    }
    ctx->pc = 0x25C0C4u;
    // 0x25c0c4: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x25c0c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x25c0c8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x25C0C8u;
    {
        const bool branch_taken_0x25c0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0C8u;
        // 0x25c0cc: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c0c8) {
            ctx->pc = 0x25C138u;
            goto label_25c138;
        }
    }
    ctx->pc = 0x25C0D0u;
label_25c0d0:
    // 0x25c0d0: 0xc045f20  jal         func_117C80
    ctx->pc = 0x25C0D0u;
    SET_GPR_U32(ctx, 31, 0x25C0D8u);
    ctx->pc = 0x25C0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C0D0u;
    // 0x25c0d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x25C0D0u, 0x25C0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C0D8u;
label_25c0d8:
    // 0x25c0d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25c0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0dc: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x25C0DCu;
    SET_GPR_U32(ctx, 31, 0x25C0E4u);
    ctx->pc = 0x25C0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C0DCu;
    // 0x25c0e0: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x25C0DCu, 0x25C0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C0E4u;
label_25c0e4:
    // 0x25c0e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25c0e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25c0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0ec: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x25c0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x25c0f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25c0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0f4: 0x8e710030  lw          $s1, 0x30($s3)
    ctx->pc = 0x25c0f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x25c0f8: 0xc045b42  jal         func_116D08
    ctx->pc = 0x25C0F8u;
    SET_GPR_U32(ctx, 31, 0x25C100u);
    ctx->pc = 0x25C0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C0F8u;
    // 0x25c0fc: 0x8e720034  lw          $s2, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x25C0F8u, 0x25C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C100u;
label_25c100:
    // 0x25c100: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x25c100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x25c104: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x25c104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x25c108: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x25c108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x25c10c: 0x24633318  addiu       $v1, $v1, 0x3318
    ctx->pc = 0x25c10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13080));
    // 0x25c110: 0x8e650028  lw          $a1, 0x28($s3)
    ctx->pc = 0x25c110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x25c114: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25c114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c118: 0x8e64002c  lw          $a0, 0x2C($s3)
    ctx->pc = 0x25c118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x25c11c: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x25c11cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
    // 0x25c120: 0xae110064  sw          $s1, 0x64($s0)
    ctx->pc = 0x25c120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 17));
    // 0x25c124: 0xae120068  sw          $s2, 0x68($s0)
    ctx->pc = 0x25c124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 18));
    // 0x25c128: 0xae05005c  sw          $a1, 0x5C($s0)
    ctx->pc = 0x25c128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
    // 0x25c12c: 0xae040060  sw          $a0, 0x60($s0)
    ctx->pc = 0x25c12cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 4));
    // 0x25c130: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x25C130u;
    {
        const bool branch_taken_0x25c130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C130u;
        // 0x25c134: 0xae00006c  sw          $zero, 0x6C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c130) {
            ctx->pc = 0x25C240u;
            goto label_25c240;
        }
    }
    ctx->pc = 0x25C138u;
label_25c138:
    // 0x25c138: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x25C138u;
    {
        const bool branch_taken_0x25c138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C138u;
        // 0x25c13c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c138) {
            ctx->pc = 0x25C23Cu;
            goto label_25c23c;
        }
    }
    ctx->pc = 0x25C140u;
    // 0x25c140: 0xc045f20  jal         func_117C80
    ctx->pc = 0x25C140u;
    SET_GPR_U32(ctx, 31, 0x25C148u);
    ctx->pc = 0x25C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C140u;
    // 0x25c144: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x25C140u, 0x25C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C148u;
label_25c148:
    // 0x25c148: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25c148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c14c: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x25C14Cu;
    SET_GPR_U32(ctx, 31, 0x25C154u);
    ctx->pc = 0x25C150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C14Cu;
    // 0x25c150: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x25C14Cu, 0x25C154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C154u;
label_25c154:
    // 0x25c154: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25c154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c158: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x25c158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x25c15c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25c15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c160: 0x8e75002c  lw          $s5, 0x2C($s3)
    ctx->pc = 0x25c160u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x25c164: 0x8e700030  lw          $s0, 0x30($s3)
    ctx->pc = 0x25c164u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x25c168: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25c168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c16c: 0xc045b42  jal         func_116D08
    ctx->pc = 0x25C16Cu;
    SET_GPR_U32(ctx, 31, 0x25C174u);
    ctx->pc = 0x25C170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C16Cu;
    // 0x25c170: 0x8e710034  lw          $s1, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x25C16Cu, 0x25C174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C174u;
label_25c174:
    // 0x25c174: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25c174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25c178: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x25c178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x25c17c: 0x244232d0  addiu       $v0, $v0, 0x32D0
    ctx->pc = 0x25c17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13008));
    // 0x25c180: 0xae500064  sw          $s0, 0x64($s2)
    ctx->pc = 0x25c180u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 16));
    // 0x25c184: 0xae510068  sw          $s1, 0x68($s2)
    ctx->pc = 0x25c184u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 17));
    // 0x25c188: 0xae40005c  sw          $zero, 0x5C($s2)
    ctx->pc = 0x25c188u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
    // 0x25c18c: 0xae40006c  sw          $zero, 0x6C($s2)
    ctx->pc = 0x25c18cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 0));
    // 0x25c190: 0xae550060  sw          $s5, 0x60($s2)
    ctx->pc = 0x25c190u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 21));
    // 0x25c194: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x25C194u;
    SET_GPR_U32(ctx, 31, 0x25C19Cu);
    ctx->pc = 0x25C198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C194u;
    // 0x25c198: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x25C194u, 0x25C19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C19Cu;
label_25c19c:
    // 0x25c19c: 0xc04060a  jal         func_101828
    ctx->pc = 0x25C19Cu;
    SET_GPR_U32(ctx, 31, 0x25C1A4u);
    ctx->pc = 0x25C1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C19Cu;
    // 0x25c1a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x25C19Cu, 0x25C1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C1A4u;
label_25c1a4:
    // 0x25c1a4: 0x8e540068  lw          $s4, 0x68($s2)
    ctx->pc = 0x25c1a4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x25c1a8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25c1a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c1ac: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x25c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x25c1b0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x25c1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25c1b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25c1b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c1b8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x25c1b8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x25c1bc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25C1BCu;
    {
        const bool branch_taken_0x25c1bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c1bc) {
            ctx->pc = 0x25C1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25C1BCu;
            // 0x25c1c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C1C4u;
            goto label_25c1c4;
        }
    }
    ctx->pc = 0x25C1C4u;
label_25c1c4:
    // 0x25c1c4: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x25c1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x25c1c8: 0x1012  mflo        $v0
    ctx->pc = 0x25c1c8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x25c1cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25c1d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25c1d4: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x25C1D4u;
    SET_GPR_U32(ctx, 31, 0x25C1DCu);
    ctx->pc = 0x25C1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1D4u;
    // 0x25c1d8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x25C1D4u, 0x25C1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C1DCu;
label_25c1dc:
    // 0x25c1dc: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x25C1DCu;
    {
        const bool branch_taken_0x25c1dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1DCu;
        // 0x25c1e0: 0xae42005c  sw          $v0, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c1dc) {
            ctx->pc = 0x25C238u;
            goto label_25c238;
        }
    }
    ctx->pc = 0x25C1E4u;
    // 0x25c1e4: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x25c1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25c1e8:
    // 0x25c1e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x25c1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25c1ec: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x25c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x25c1f0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x25c1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25c1f4: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x25c1f4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x25c1f8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25C1F8u;
    {
        const bool branch_taken_0x25c1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c1f8) {
            ctx->pc = 0x25C1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25C1F8u;
            // 0x25c1fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C200u;
            goto label_25c200;
        }
    }
    ctx->pc = 0x25C200u;
label_25c200:
    // 0x25c200: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x25c200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x25c204: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x25c204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x25c208: 0x1812  mflo        $v1
    ctx->pc = 0x25c208u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x25c20c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25c20cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25c210: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25c210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25c214: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x25C214u;
    SET_GPR_U32(ctx, 31, 0x25C21Cu);
    ctx->pc = 0x25C218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C214u;
    // 0x25c218: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x25C214u, 0x25C21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C21Cu;
label_25c21c:
    // 0x25c21c: 0x8e44005c  lw          $a0, 0x5C($s2)
    ctx->pc = 0x25c21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x25c220: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x25c220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x25c224: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25c224u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25c228: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25c228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25c22c: 0x234202b  sltu        $a0, $s1, $s4
    ctx->pc = 0x25c22cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x25c230: 0x1480ffed  bnez        $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x25C230u;
    {
        const bool branch_taken_0x25c230 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C230u;
        // 0x25c234: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c230) {
            ctx->pc = 0x25C1E8u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_25c1e8;
        }
    }
    ctx->pc = 0x25C238u;
label_25c238:
    // 0x25c238: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25c238u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25c23c:
    // 0x25c23c: 0x0  nop
    ctx->pc = 0x25c23cu;
    // NOP
label_25c240:
    // 0x25c240: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x25c240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25c244: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x25c244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25c248: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x25c248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25c24c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25c24cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25c250: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x25c250u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c254: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x25c254u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c25c: 0x3e00008  jr          $ra
    ctx->pc = 0x25C25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C25Cu;
        // 0x25c260: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C264u;
    // 0x25c264: 0x0  nop
    ctx->pc = 0x25c264u;
    // NOP
    ctx->pc = 0x25c268u;
}
