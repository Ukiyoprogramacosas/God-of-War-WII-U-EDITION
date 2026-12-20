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

// Function: func_0019FC38
// Address: 0x19fc38 - 0x19fdc0
void func_0019FC38_0x19fc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019FC38_0x19fc38");
#endif

    switch (ctx->pc) {
        case 0x19fca8u: goto label_19fca8;
        case 0x19fcb8u: goto label_19fcb8;
        case 0x19fcccu: goto label_19fccc;
        case 0x19fcdcu: goto label_19fcdc;
        case 0x19fcf0u: goto label_19fcf0;
        case 0x19fd00u: goto label_19fd00;
        case 0x19fd14u: goto label_19fd14;
        case 0x19fd24u: goto label_19fd24;
        case 0x19fd38u: goto label_19fd38;
        case 0x19fd48u: goto label_19fd48;
        case 0x19fd5cu: goto label_19fd5c;
        case 0x19fd6cu: goto label_19fd6c;
        case 0x19fd80u: goto label_19fd80;
        case 0x19fd90u: goto label_19fd90;
        default: break;
    }

    ctx->pc = 0x19fc38u;

    // 0x19fc38: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x19fc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x19fc3c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x19fc40: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x19fc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x19fc44: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x19fc44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x19fc48: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x19fc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x19fc4c: 0x24843f08  addiu       $a0, $a0, 0x3F08
    ctx->pc = 0x19fc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16136));
    // 0x19fc50: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x19fc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x19fc54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19fc54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fc58: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19fc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19fc5c: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x19fc5cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
    // 0x19fc60: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x19fc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x19fc64: 0x3c120033  lui         $s2, 0x33
    ctx->pc = 0x19fc64u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
    // 0x19fc68: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x19fc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x19fc6c: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x19fc6cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
    // 0x19fc70: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x19fc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x19fc74: 0x3c140033  lui         $s4, 0x33
    ctx->pc = 0x19fc74u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
    // 0x19fc78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fc7c: 0x3c150033  lui         $s5, 0x33
    ctx->pc = 0x19fc7cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)51 << 16));
    // 0x19fc80: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x19fc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x19fc84: 0x3c160033  lui         $s6, 0x33
    ctx->pc = 0x19fc84u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)51 << 16));
    // 0x19fc88: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x19fc88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CD58u));
    // 0x19fc8c: 0x3c170033  lui         $s7, 0x33
    ctx->pc = 0x19fc8cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)51 << 16));
    // 0x19fc90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19fc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19fc94: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19fc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19fc98: 0x8c420104  lw          $v0, 0x104($v0)
    ctx->pc = 0x19fc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x19fc9c: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x19fc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x19fca0: 0xc05d5e0  jal         func_175780
    ctx->pc = 0x19FCA0u;
    SET_GPR_U32(ctx, 31, 0x19FCA8u);
    ctx->pc = 0x19FCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FCA0u;
    // 0x19fca4: 0x8c50001c  lw          $s0, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19FCA0u, 0x19FCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FCA8u;
label_19fca8:
    // 0x19fca8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19fca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fcac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19fcacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fcb0: 0xc045ab2  jal         func_116AC8
    ctx->pc = 0x19FCB0u;
    SET_GPR_U32(ctx, 31, 0x19FCB8u);
    ctx->pc = 0x19FCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FCB0u;
    // 0x19fcb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AC8u, 0x19FCB0u, 0x19FCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FCB8u;
label_19fcb8:
    // 0x19fcb8: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x19fcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x19fcbc: 0xa6225060  sh          $v0, 0x5060($s1)
    ctx->pc = 0x19fcbcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20576), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fcc0: 0x24843f18  addiu       $a0, $a0, 0x3F18
    ctx->pc = 0x19fcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16152));
    // 0x19fcc4: 0xc05d5e0  jal         func_175780
    ctx->pc = 0x19FCC4u;
    SET_GPR_U32(ctx, 31, 0x19FCCCu);
    ctx->pc = 0x19FCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FCC4u;
    // 0x19fcc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19FCC4u, 0x19FCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FCCCu;
label_19fccc:
    // 0x19fccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19fcccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fcd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19fcd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fcd4: 0xc045ab2  jal         func_116AC8
    ctx->pc = 0x19FCD4u;
    SET_GPR_U32(ctx, 31, 0x19FCDCu);
    ctx->pc = 0x19FCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FCD4u;
    // 0x19fcd8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AC8u, 0x19FCD4u, 0x19FCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FCDCu;
label_19fcdc:
    // 0x19fcdc: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x19fcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x19fce0: 0xa6425062  sh          $v0, 0x5062($s2)
    ctx->pc = 0x19fce0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20578), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fce4: 0x24843f28  addiu       $a0, $a0, 0x3F28
    ctx->pc = 0x19fce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16168));
    // 0x19fce8: 0xc05d5e0  jal         func_175780
    ctx->pc = 0x19FCE8u;
    SET_GPR_U32(ctx, 31, 0x19FCF0u);
    ctx->pc = 0x19FCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FCE8u;
    // 0x19fcec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19FCE8u, 0x19FCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FCF0u;
label_19fcf0:
    // 0x19fcf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19fcf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fcf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19fcf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fcf8: 0xc045ab2  jal         func_116AC8
    ctx->pc = 0x19FCF8u;
    SET_GPR_U32(ctx, 31, 0x19FD00u);
    ctx->pc = 0x19FCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FCF8u;
    // 0x19fcfc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AC8u, 0x19FCF8u, 0x19FD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD00u;
label_19fd00:
    // 0x19fd00: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x19fd00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x19fd04: 0xa6625064  sh          $v0, 0x5064($s3)
    ctx->pc = 0x19fd04u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 20580), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fd08: 0x24843f38  addiu       $a0, $a0, 0x3F38
    ctx->pc = 0x19fd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16184));
    // 0x19fd0c: 0xc05d5e0  jal         func_175780
    ctx->pc = 0x19FD0Cu;
    SET_GPR_U32(ctx, 31, 0x19FD14u);
    ctx->pc = 0x19FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FD0Cu;
    // 0x19fd10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19FD0Cu, 0x19FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD14u;
label_19fd14:
    // 0x19fd14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19fd14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fd18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19fd18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fd1c: 0xc045ab2  jal         func_116AC8
    ctx->pc = 0x19FD1Cu;
    SET_GPR_U32(ctx, 31, 0x19FD24u);
    ctx->pc = 0x19FD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FD1Cu;
    // 0x19fd20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AC8u, 0x19FD1Cu, 0x19FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD24u;
label_19fd24:
    // 0x19fd24: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x19fd24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x19fd28: 0xa6825066  sh          $v0, 0x5066($s4)
    ctx->pc = 0x19fd28u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 20582), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fd2c: 0x24843f48  addiu       $a0, $a0, 0x3F48
    ctx->pc = 0x19fd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16200));
    // 0x19fd30: 0xc05d5e0  jal         func_175780
    ctx->pc = 0x19FD30u;
    SET_GPR_U32(ctx, 31, 0x19FD38u);
    ctx->pc = 0x19FD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FD30u;
    // 0x19fd34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19FD30u, 0x19FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD38u;
label_19fd38:
    // 0x19fd38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19fd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fd3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19fd3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fd40: 0xc045ab2  jal         func_116AC8
    ctx->pc = 0x19FD40u;
    SET_GPR_U32(ctx, 31, 0x19FD48u);
    ctx->pc = 0x19FD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FD40u;
    // 0x19fd44: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AC8u, 0x19FD40u, 0x19FD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD48u;
label_19fd48:
    // 0x19fd48: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x19fd48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x19fd4c: 0xa6a25068  sh          $v0, 0x5068($s5)
    ctx->pc = 0x19fd4cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 20584), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fd50: 0x24843f58  addiu       $a0, $a0, 0x3F58
    ctx->pc = 0x19fd50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16216));
    // 0x19fd54: 0xc05d5e0  jal         func_175780
    ctx->pc = 0x19FD54u;
    SET_GPR_U32(ctx, 31, 0x19FD5Cu);
    ctx->pc = 0x19FD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FD54u;
    // 0x19fd58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19FD54u, 0x19FD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD5Cu;
label_19fd5c:
    // 0x19fd5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19fd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fd60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19fd60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fd64: 0xc045ab2  jal         func_116AC8
    ctx->pc = 0x19FD64u;
    SET_GPR_U32(ctx, 31, 0x19FD6Cu);
    ctx->pc = 0x19FD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FD64u;
    // 0x19fd68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AC8u, 0x19FD64u, 0x19FD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD6Cu;
label_19fd6c:
    // 0x19fd6c: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x19fd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x19fd70: 0xa6c2506a  sh          $v0, 0x506A($s6)
    ctx->pc = 0x19fd70u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 20586), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fd74: 0x24843f70  addiu       $a0, $a0, 0x3F70
    ctx->pc = 0x19fd74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16240));
    // 0x19fd78: 0xc05d5e0  jal         func_175780
    ctx->pc = 0x19FD78u;
    SET_GPR_U32(ctx, 31, 0x19FD80u);
    ctx->pc = 0x19FD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FD78u;
    // 0x19fd7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19FD78u, 0x19FD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD80u;
label_19fd80:
    // 0x19fd80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19fd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fd84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19fd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fd88: 0xc045ab2  jal         func_116AC8
    ctx->pc = 0x19FD88u;
    SET_GPR_U32(ctx, 31, 0x19FD90u);
    ctx->pc = 0x19FD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FD88u;
    // 0x19fd8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AC8u, 0x19FD88u, 0x19FD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD90u;
label_19fd90:
    // 0x19fd90: 0xa6e2506c  sh          $v0, 0x506C($s7)
    ctx->pc = 0x19fd90u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 20588), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fd94: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x19fd94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19fd98: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x19fd98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19fd9c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x19fd9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19fda0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x19fda0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19fda4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19fda4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19fda8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x19fda8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19fdac: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x19fdacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19fdb0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x19fdb0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fdb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fdb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fdb8: 0x3e00008  jr          $ra
    ctx->pc = 0x19FDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FDB8u;
        // 0x19fdbc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FDC0u;
}
