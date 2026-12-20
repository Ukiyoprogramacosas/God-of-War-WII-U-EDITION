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

// Function: func_0011F128
// Address: 0x11f128 - 0x11f278
void func_0011F128_0x11f128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011F128_0x11f128");
#endif

    switch (ctx->pc) {
        case 0x11f190u: goto label_11f190;
        case 0x11f1a4u: goto label_11f1a4;
        case 0x11f1d0u: goto label_11f1d0;
        case 0x11f1dcu: goto label_11f1dc;
        case 0x11f1f8u: goto label_11f1f8;
        case 0x11f204u: goto label_11f204;
        case 0x11f220u: goto label_11f220;
        case 0x11f230u: goto label_11f230;
        case 0x11f240u: goto label_11f240;
        default: break;
    }

    ctx->pc = 0x11f128u;

    // 0x11f128: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11f128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11f12c: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x11f12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
    // 0x11f130: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x11f130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x11f134: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x11f134u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x11f138: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x11f138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x11f13c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x11f13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f140: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11f140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11f144: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11f144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f148: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x11f148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x11f14c: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x11f14cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
    // 0x11f150: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11f150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11f154: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x11f154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
    // 0x11f158: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x11f158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11f15c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x11f15cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x11f160: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x11f160u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11f164: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x11f164u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x11f168: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x11f168u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x11f16c: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x11f16cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x11f170: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x11f170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x11f174: 0xa6270004  sh          $a3, 0x4($s1)
    ctx->pc = 0x11f174u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x11f178: 0xa6280000  sh          $t0, 0x0($s1)
    ctx->pc = 0x11f178u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x11f17c: 0x26320a2c  addiu       $s2, $s1, 0xA2C
    ctx->pc = 0x11f17cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 2604));
    // 0x11f180: 0xae260020  sw          $a2, 0x20($s1)
    ctx->pc = 0x11f180u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 6));
    // 0x11f184: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x11f184u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x11f188: 0xc08e222  jal         func_238888
    ctx->pc = 0x11F188u;
    SET_GPR_U32(ctx, 31, 0x11F190u);
    ctx->pc = 0x11F18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F188u;
    // 0x11f18c: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x11F188u, 0x11F190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F190u;
label_11f190:
    // 0x11f190: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x11f190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x11f194: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11f194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f198: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11f198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f19c: 0xc08e222  jal         func_238888
    ctx->pc = 0x11F19Cu;
    SET_GPR_U32(ctx, 31, 0x11F1A4u);
    ctx->pc = 0x11F1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F19Cu;
    // 0x11f1a0: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x11F19Cu, 0x11F1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F1A4u;
label_11f1a4:
    // 0x11f1a4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x11f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x11f1a8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x11f1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x11f1ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11f1acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11f1b0: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x11f1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x11f1b4: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x11f1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x11f1b8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x11f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x11f1bc: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x11f1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x11f1c0: 0x2442e860  addiu       $v0, $v0, -0x17A0
    ctx->pc = 0x11f1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961248));
    // 0x11f1c4: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x11f1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x11f1c8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x11f1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x11f1cc: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x11f1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_11f1d0:
    // 0x11f1d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11f1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f1d4: 0xc08f2d4  jal         func_23CB50
    ctx->pc = 0x11F1D4u;
    SET_GPR_U32(ctx, 31, 0x11F1DCu);
    ctx->pc = 0x11F1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F1D4u;
    // 0x11f1d8: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB50u, 0x11F1D4u, 0x11F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F1DCu;
label_11f1dc:
    // 0x11f1dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11f1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f1e0: 0x1662fffb  bne         $s3, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x11F1E0u;
    {
        const bool branch_taken_0x11f1e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x11F1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F1E0u;
        // 0x11f1e4: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f1e0) {
            ctx->pc = 0x11F1D0u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_11f1d0;
        }
    }
    ctx->pc = 0x11F1E8u;
    // 0x11f1e8: 0x2633162c  addiu       $s3, $s1, 0x162C
    ctx->pc = 0x11f1e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 5676));
    // 0x11f1ec: 0x241201ff  addiu       $s2, $zero, 0x1FF
    ctx->pc = 0x11f1ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x11f1f0: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x11f1f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f1f4: 0x0  nop
    ctx->pc = 0x11f1f4u;
    // NOP
label_11f1f8:
    // 0x11f1f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11f1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f1fc: 0xc08f2e2  jal         func_23CB88
    ctx->pc = 0x11F1FCu;
    SET_GPR_U32(ctx, 31, 0x11F204u);
    ctx->pc = 0x11F200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F1FCu;
    // 0x11f200: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB88u, 0x11F1FCu, 0x11F204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F204u;
label_11f204:
    // 0x11f204: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11f204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f208: 0x1642fffb  bne         $s2, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x11F208u;
    {
        const bool branch_taken_0x11f208 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x11F20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F208u;
        // 0x11f20c: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f208) {
            ctx->pc = 0x11F1F8u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_11f1f8;
        }
    }
    ctx->pc = 0x11F210u;
    // 0x11f210: 0x2624022c  addiu       $a0, $s1, 0x22C
    ctx->pc = 0x11f210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 556));
    // 0x11f214: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11f214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f218: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x11F218u;
    SET_GPR_U32(ctx, 31, 0x11F220u);
    ctx->pc = 0x11F21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F218u;
    // 0x11f21c: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x11F218u, 0x11F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F220u;
label_11f220:
    // 0x11f220: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11f220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f224: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11f224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f228: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x11F228u;
    SET_GPR_U32(ctx, 31, 0x11F230u);
    ctx->pc = 0x11F22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F228u;
    // 0x11f22c: 0x24063000  addiu       $a2, $zero, 0x3000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x11F228u, 0x11F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F230u;
label_11f230:
    // 0x11f230: 0x2624002c  addiu       $a0, $s1, 0x2C
    ctx->pc = 0x11f230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x11f234: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11f234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f238: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x11F238u;
    SET_GPR_U32(ctx, 31, 0x11F240u);
    ctx->pc = 0x11F23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F238u;
    // 0x11f23c: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x11F238u, 0x11F240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F240u;
label_11f240:
    // 0x11f240: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x11f240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f244: 0xa6204630  sh          $zero, 0x4630($s1)
    ctx->pc = 0x11f244u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 17968), (uint16_t)GPR_U32(ctx, 0));
    // 0x11f248: 0xa620462e  sh          $zero, 0x462E($s1)
    ctx->pc = 0x11f248u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 17966), (uint16_t)GPR_U32(ctx, 0));
    // 0x11f24c: 0xa6204632  sh          $zero, 0x4632($s1)
    ctx->pc = 0x11f24cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 17970), (uint16_t)GPR_U32(ctx, 0));
    // 0x11f250: 0xa620462c  sh          $zero, 0x462C($s1)
    ctx->pc = 0x11f250u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 17964), (uint16_t)GPR_U32(ctx, 0));
    // 0x11f254: 0xae204634  sw          $zero, 0x4634($s1)
    ctx->pc = 0x11f254u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17972), GPR_U32(ctx, 0));
    // 0x11f258: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x11f258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11f25c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x11f25cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f260: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11f260u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f264: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x11f264u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11f268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f26c: 0x3e00008  jr          $ra
    ctx->pc = 0x11F26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F26Cu;
        // 0x11f270: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F274u;
    // 0x11f274: 0x0  nop
    ctx->pc = 0x11f274u;
    // NOP
    ctx->pc = 0x11f278u;
}
