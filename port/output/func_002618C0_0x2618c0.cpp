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

// Function: func_002618C0
// Address: 0x2618c0 - 0x261a90
void func_002618C0_0x2618c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002618C0_0x2618c0");
#endif

    switch (ctx->pc) {
        case 0x261900u: goto label_261900;
        case 0x26190cu: goto label_26190c;
        case 0x261928u: goto label_261928;
        case 0x261970u: goto label_261970;
        case 0x26197cu: goto label_26197c;
        case 0x26199cu: goto label_26199c;
        case 0x2619c4u: goto label_2619c4;
        case 0x2619ccu: goto label_2619cc;
        case 0x261a04u: goto label_261a04;
        case 0x261a10u: goto label_261a10;
        case 0x261a44u: goto label_261a44;
        default: break;
    }

    ctx->pc = 0x2618c0u;

    // 0x2618c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2618c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2618c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2618c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2618c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2618c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2618cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2618ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618d0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2618d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2618d4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2618d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2618d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2618dc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2618dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2618e0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2618e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2618e4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2618E4u;
    {
        const bool branch_taken_0x2618e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2618E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2618E4u;
        // 0x2618e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2618e4) {
            ctx->pc = 0x2618F8u;
            goto label_2618f8;
        }
    }
    ctx->pc = 0x2618ECu;
    // 0x2618ec: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x2618ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x2618f0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2618F0u;
    {
        const bool branch_taken_0x2618f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2618F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2618F0u;
        // 0x2618f4: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2618f0) {
            ctx->pc = 0x261960u;
            goto label_261960;
        }
    }
    ctx->pc = 0x2618F8u;
label_2618f8:
    // 0x2618f8: 0xc045f20  jal         func_117C80
    ctx->pc = 0x2618F8u;
    SET_GPR_U32(ctx, 31, 0x261900u);
    ctx->pc = 0x2618FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2618F8u;
    // 0x2618fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x2618F8u, 0x261900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261900u;
label_261900:
    // 0x261900: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x261900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261904: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x261904u;
    SET_GPR_U32(ctx, 31, 0x26190Cu);
    ctx->pc = 0x261908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261904u;
    // 0x261908: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x261904u, 0x26190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26190Cu;
label_26190c:
    // 0x26190c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26190cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261910: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x261910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261914: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x261914u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x261918: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x261918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26191c: 0x8e710030  lw          $s1, 0x30($s3)
    ctx->pc = 0x26191cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x261920: 0xc045b42  jal         func_116D08
    ctx->pc = 0x261920u;
    SET_GPR_U32(ctx, 31, 0x261928u);
    ctx->pc = 0x261924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261920u;
    // 0x261924: 0x8e720034  lw          $s2, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x261920u, 0x261928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261928u;
label_261928:
    // 0x261928: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x261928u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x26192c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x26192cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x261930: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x261930u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x261934: 0x24633a08  addiu       $v1, $v1, 0x3A08
    ctx->pc = 0x261934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14856));
    // 0x261938: 0x8e650028  lw          $a1, 0x28($s3)
    ctx->pc = 0x261938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x26193c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26193cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261940: 0x8e64002c  lw          $a0, 0x2C($s3)
    ctx->pc = 0x261940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x261944: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x261944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
    // 0x261948: 0xae110064  sw          $s1, 0x64($s0)
    ctx->pc = 0x261948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 17));
    // 0x26194c: 0xae120068  sw          $s2, 0x68($s0)
    ctx->pc = 0x26194cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 18));
    // 0x261950: 0xae05005c  sw          $a1, 0x5C($s0)
    ctx->pc = 0x261950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
    // 0x261954: 0xae040060  sw          $a0, 0x60($s0)
    ctx->pc = 0x261954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 4));
    // 0x261958: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x261958u;
    {
        const bool branch_taken_0x261958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261958u;
        // 0x26195c: 0xae00006c  sw          $zero, 0x6C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261958) {
            ctx->pc = 0x261A68u;
            goto label_261a68;
        }
    }
    ctx->pc = 0x261960u;
label_261960:
    // 0x261960: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x261960u;
    {
        const bool branch_taken_0x261960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261960u;
        // 0x261964: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261960) {
            ctx->pc = 0x261A64u;
            goto label_261a64;
        }
    }
    ctx->pc = 0x261968u;
    // 0x261968: 0xc045f20  jal         func_117C80
    ctx->pc = 0x261968u;
    SET_GPR_U32(ctx, 31, 0x261970u);
    ctx->pc = 0x26196Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261968u;
    // 0x26196c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x261968u, 0x261970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261970u;
label_261970:
    // 0x261970: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x261970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261974: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x261974u;
    SET_GPR_U32(ctx, 31, 0x26197Cu);
    ctx->pc = 0x261978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261974u;
    // 0x261978: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x261974u, 0x26197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26197Cu;
label_26197c:
    // 0x26197c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x26197cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261980: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x261980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x261984: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x261984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261988: 0x8e75002c  lw          $s5, 0x2C($s3)
    ctx->pc = 0x261988u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x26198c: 0x8e700030  lw          $s0, 0x30($s3)
    ctx->pc = 0x26198cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x261990: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261994: 0xc045b42  jal         func_116D08
    ctx->pc = 0x261994u;
    SET_GPR_U32(ctx, 31, 0x26199Cu);
    ctx->pc = 0x261998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261994u;
    // 0x261998: 0x8e710034  lw          $s1, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x261994u, 0x26199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26199Cu;
label_26199c:
    // 0x26199c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x26199cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2619a0: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x2619a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x2619a4: 0x24423288  addiu       $v0, $v0, 0x3288
    ctx->pc = 0x2619a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12936));
    // 0x2619a8: 0xae500064  sw          $s0, 0x64($s2)
    ctx->pc = 0x2619a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 16));
    // 0x2619ac: 0xae510068  sw          $s1, 0x68($s2)
    ctx->pc = 0x2619acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 17));
    // 0x2619b0: 0xae40005c  sw          $zero, 0x5C($s2)
    ctx->pc = 0x2619b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
    // 0x2619b4: 0xae40006c  sw          $zero, 0x6C($s2)
    ctx->pc = 0x2619b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 0));
    // 0x2619b8: 0xae550060  sw          $s5, 0x60($s2)
    ctx->pc = 0x2619b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 21));
    // 0x2619bc: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x2619BCu;
    SET_GPR_U32(ctx, 31, 0x2619C4u);
    ctx->pc = 0x2619C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2619BCu;
    // 0x2619c0: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x2619BCu, 0x2619C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2619C4u;
label_2619c4:
    // 0x2619c4: 0xc04060a  jal         func_101828
    ctx->pc = 0x2619C4u;
    SET_GPR_U32(ctx, 31, 0x2619CCu);
    ctx->pc = 0x2619C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2619C4u;
    // 0x2619c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x2619C4u, 0x2619CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2619CCu;
label_2619cc:
    // 0x2619cc: 0x8e540068  lw          $s4, 0x68($s2)
    ctx->pc = 0x2619ccu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x2619d0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2619d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2619d4: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x2619d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x2619d8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2619d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2619dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2619dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2619e0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2619e0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2619e4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2619E4u;
    {
        const bool branch_taken_0x2619e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2619e4) {
            ctx->pc = 0x2619E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2619E4u;
            // 0x2619e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2619ECu;
            goto label_2619ec;
        }
    }
    ctx->pc = 0x2619ECu;
label_2619ec:
    // 0x2619ec: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x2619ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x2619f0: 0x1012  mflo        $v0
    ctx->pc = 0x2619f0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2619f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2619f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2619f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2619f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2619fc: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2619FCu;
    SET_GPR_U32(ctx, 31, 0x261A04u);
    ctx->pc = 0x261A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2619FCu;
    // 0x261a00: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2619FCu, 0x261A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261A04u;
label_261a04:
    // 0x261a04: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x261A04u;
    {
        const bool branch_taken_0x261a04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x261A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261A04u;
        // 0x261a08: 0xae42005c  sw          $v0, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261a04) {
            ctx->pc = 0x261A60u;
            goto label_261a60;
        }
    }
    ctx->pc = 0x261A0Cu;
    // 0x261a0c: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x261a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_261a10:
    // 0x261a10: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x261a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x261a14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x261a14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x261a18: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x261a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x261a1c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x261a1cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x261a20: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x261A20u;
    {
        const bool branch_taken_0x261a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261a20) {
            ctx->pc = 0x261A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261A20u;
            // 0x261a24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x261A28u;
            goto label_261a28;
        }
    }
    ctx->pc = 0x261A28u;
label_261a28:
    // 0x261a28: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x261a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x261a2c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x261a2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x261a30: 0x1812  mflo        $v1
    ctx->pc = 0x261a30u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x261a34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x261a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x261a38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x261a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x261a3c: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x261A3Cu;
    SET_GPR_U32(ctx, 31, 0x261A44u);
    ctx->pc = 0x261A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261A3Cu;
    // 0x261a40: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x261A3Cu, 0x261A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261A44u;
label_261a44:
    // 0x261a44: 0x8e44005c  lw          $a0, 0x5C($s2)
    ctx->pc = 0x261a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x261a48: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x261a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x261a4c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x261a4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x261a50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x261a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x261a54: 0x234202b  sltu        $a0, $s1, $s4
    ctx->pc = 0x261a54u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x261a58: 0x1480ffed  bnez        $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x261A58u;
    {
        const bool branch_taken_0x261a58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x261A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261A58u;
        // 0x261a5c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261a58) {
            ctx->pc = 0x261A10u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_261a10;
        }
    }
    ctx->pc = 0x261A60u;
label_261a60:
    // 0x261a60: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x261a60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_261a64:
    // 0x261a64: 0x0  nop
    ctx->pc = 0x261a64u;
    // NOP
label_261a68:
    // 0x261a68: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x261a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x261a6c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x261a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x261a70: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x261a70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x261a74: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x261a74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x261a78: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x261a78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x261a7c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x261a7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x261a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261a84: 0x3e00008  jr          $ra
    ctx->pc = 0x261A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261A84u;
        // 0x261a88: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261A8Cu;
    // 0x261a8c: 0x0  nop
    ctx->pc = 0x261a8cu;
    // NOP
    ctx->pc = 0x261a90u;
}
