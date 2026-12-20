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

// Function: func_0022C2B0
// Address: 0x22c2b0 - 0x22c398
void func_0022C2B0_0x22c2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C2B0_0x22c2b0");
#endif

    switch (ctx->pc) {
        case 0x22c2e4u: goto label_22c2e4;
        case 0x22c2f0u: goto label_22c2f0;
        case 0x22c308u: goto label_22c308;
        case 0x22c320u: goto label_22c320;
        case 0x22c334u: goto label_22c334;
        case 0x22c350u: goto label_22c350;
        case 0x22c360u: goto label_22c360;
        default: break;
    }

    ctx->pc = 0x22c2b0u;

    // 0x22c2b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22c2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22c2b4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x22c2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x22c2b8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x22c2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x22c2bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22c2bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c2c0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x22c2c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c2c4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x22c2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x22c2c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x22c2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x22c2cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22c2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c2d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22c2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22c2d4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x22c2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x22c2d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c2dc: 0xc08b096  jal         func_22C258
    ctx->pc = 0x22C2DCu;
    SET_GPR_U32(ctx, 31, 0x22C2E4u);
    ctx->pc = 0x22C2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C2DCu;
    // 0x22c2e0: 0x26b20004  addiu       $s2, $s5, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C258u, 0x22C2DCu, 0x22C2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C2E4u;
label_22c2e4:
    // 0x22c2e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22c2e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c2e8: 0xc08b096  jal         func_22C258
    ctx->pc = 0x22C2E8u;
    SET_GPR_U32(ctx, 31, 0x22C2F0u);
    ctx->pc = 0x22C2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C2E8u;
    // 0x22c2ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C258u, 0x22C2E8u, 0x22C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C2F0u;
label_22c2f0:
    // 0x22c2f0: 0x8c540004  lw          $s4, 0x4($v0)
    ctx->pc = 0x22c2f0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22c2f4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x22c2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x22c2f8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x22C2F8u;
    {
        const bool branch_taken_0x22c2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C2F8u;
        // 0x22c2fc: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c2f8) {
            ctx->pc = 0x22C33Cu;
            goto label_22c33c;
        }
    }
    ctx->pc = 0x22C300u;
    // 0x22c300: 0xc083b66  jal         func_20ED98
    ctx->pc = 0x22C300u;
    SET_GPR_U32(ctx, 31, 0x22C308u);
    ctx->pc = 0x22C304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C300u;
    // 0x22c304: 0x240402a0  addiu       $a0, $zero, 0x2A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED98u, 0x22C300u, 0x22C308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C308u;
label_22c308:
    // 0x22c308: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x22c308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x22c30c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22c30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c310: 0x8c64e4b0  lw          $a0, -0x1B50($v1)
    ctx->pc = 0x22c310u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29E4B0u));
    // 0x22c314: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22c314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c318: 0xc060af6  jal         func_182BD8
    ctx->pc = 0x22C318u;
    SET_GPR_U32(ctx, 31, 0x22C320u);
    ctx->pc = 0x22C31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C318u;
    // 0x22c31c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x22C318u, 0x22C320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C320u;
label_22c320:
    // 0x22c320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c324: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22c324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c328: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22c328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c32c: 0xc083df8  jal         func_20F7E0
    ctx->pc = 0x22C32Cu;
    SET_GPR_U32(ctx, 31, 0x22C334u);
    ctx->pc = 0x22C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C32Cu;
    // 0x22c330: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F7E0u, 0x22C32Cu, 0x22C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C334u;
label_22c334:
    // 0x22c334: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22C334u;
    {
        const bool branch_taken_0x22c334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C334u;
        // 0x22c338: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c334) {
            ctx->pc = 0x22C360u;
            goto label_22c360;
        }
    }
    ctx->pc = 0x22C33Cu;
label_22c33c:
    // 0x22c33c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x22c33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x22c340: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22c340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c344: 0x8c44e4b0  lw          $a0, -0x1B50($v0)
    ctx->pc = 0x22c344u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29E4B0u));
    // 0x22c348: 0xc060af6  jal         func_182BD8
    ctx->pc = 0x22C348u;
    SET_GPR_U32(ctx, 31, 0x22C350u);
    ctx->pc = 0x22C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C348u;
    // 0x22c34c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x22C348u, 0x22C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C350u;
label_22c350:
    // 0x22c350: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22c350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x22c354: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22c354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c358: 0xc083bfe  jal         func_20EFF8
    ctx->pc = 0x22C358u;
    SET_GPR_U32(ctx, 31, 0x22C360u);
    ctx->pc = 0x22C35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C358u;
    // 0x22c35c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EFF8u, 0x22C358u, 0x22C360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C360u;
label_22c360:
    // 0x22c360: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x22c360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x22c364: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22C364u;
    {
        const bool branch_taken_0x22c364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C364u;
        // 0x22c368: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c364) {
            ctx->pc = 0x22C370u;
            goto label_22c370;
        }
    }
    ctx->pc = 0x22C36Cu;
    // 0x22c36c: 0xac5201b0  sw          $s2, 0x1B0($v0)
    ctx->pc = 0x22c36cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 18));
label_22c370:
    // 0x22c370: 0x26a20014  addiu       $v0, $s5, 0x14
    ctx->pc = 0x22c370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
    // 0x22c374: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x22c374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22c378: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x22c378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22c37c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x22c37cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c380: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22c380u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c384: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x22c384u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c388: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x22c388u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c38c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c390: 0x3e00008  jr          $ra
    ctx->pc = 0x22C390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C390u;
        // 0x22c394: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C398u;
}
