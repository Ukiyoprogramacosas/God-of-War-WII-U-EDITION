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

// Function: func_0026AE10
// Address: 0x26ae10 - 0x26aef8
void func_0026AE10_0x26ae10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026AE10_0x26ae10");
#endif

    switch (ctx->pc) {
        case 0x26ae50u: goto label_26ae50;
        case 0x26aec0u: goto label_26aec0;
        case 0x26aed8u: goto label_26aed8;
        default: break;
    }

    ctx->pc = 0x26ae10u;

    // 0x26ae10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x26ae10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x26ae14: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x26ae14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x26ae18: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x26ae18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x26ae1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26ae1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26ae20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x26ae24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x26ae24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26ae28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26ae2c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x26ae2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26ae30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26ae34: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x26ae34u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x26ae38: 0x384203ed  xori        $v0, $v0, 0x3ED
    ctx->pc = 0x26ae38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1005);
    // 0x26ae3c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26AE3Cu;
    {
        const bool branch_taken_0x26ae3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AE3Cu;
        // 0x26ae40: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ae3c) {
            ctx->pc = 0x26AE58u;
            goto label_26ae58;
        }
    }
    ctx->pc = 0x26AE44u;
    // 0x26ae44: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x26ae44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x26ae48: 0xc09ad72  jal         func_26B5C8
    ctx->pc = 0x26AE48u;
    SET_GPR_U32(ctx, 31, 0x26AE50u);
    ctx->pc = 0x26AE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AE48u;
    // 0x26ae4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B5C8u, 0x26AE48u, 0x26AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AE50u;
label_26ae50:
    // 0x26ae50: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x26AE50u;
    {
        const bool branch_taken_0x26ae50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AE50u;
        // 0x26ae54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ae50) {
            ctx->pc = 0x26AEDCu;
            goto label_26aedc;
        }
    }
    ctx->pc = 0x26AE58u;
label_26ae58:
    // 0x26ae58: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x26ae58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x26ae5c: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x26AE5Cu;
    {
        const bool branch_taken_0x26ae5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ae5c) {
            ctx->pc = 0x26AE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26AE5Cu;
            // 0x26ae60: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26AEC4u;
            goto label_26aec4;
        }
    }
    ctx->pc = 0x26AE64u;
    // 0x26ae64: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x26ae64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x26ae68: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x26ae68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x26ae6c: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x26ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x26ae70: 0x54440004  bnel        $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26AE70u;
    {
        const bool branch_taken_0x26ae70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x26ae70) {
            ctx->pc = 0x26AE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26AE70u;
            // 0x26ae74: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26AE84u;
            goto label_26ae84;
        }
    }
    ctx->pc = 0x26AE78u;
    // 0x26ae78: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x26ae78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x26ae7c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x26AE7Cu;
    {
        const bool branch_taken_0x26ae7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AE7Cu;
        // 0x26ae80: 0xa6220074  sh          $v0, 0x74($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 116), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ae7c) {
            ctx->pc = 0x26AEC0u;
            goto label_26aec0;
        }
    }
    ctx->pc = 0x26AE84u;
label_26ae84:
    // 0x26ae84: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x26ae84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x26ae88: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x26ae88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x26ae8c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x26ae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x26ae90: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x26ae90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x26ae94: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x26ae94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26ae98: 0x70c71b89  pcpyld      $v1, $a2, $a3
    ctx->pc = 0x26ae98u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x26ae9c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x26ae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x26aea0: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x26aea0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x26aea4: 0x70c21389  pcpyld      $v0, $a2, $v0
    ctx->pc = 0x26aea4u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 2)));
    // 0x26aea8: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x26aea8u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x26aeac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26aeacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aeb0: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x26aeb0u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x26aeb4: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x26aeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x26aeb8: 0xc074c8a  jal         func_1D3228
    ctx->pc = 0x26AEB8u;
    SET_GPR_U32(ctx, 31, 0x26AEC0u);
    ctx->pc = 0x26AEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AEB8u;
    // 0x26aebc: 0x7fa20010  sq          $v0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3228u, 0x26AEB8u, 0x26AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AEC0u;
label_26aec0:
    // 0x26aec0: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x26aec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_26aec4:
    // 0x26aec4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26aec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aec8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26aec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aecc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26aeccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aed0: 0xc09ada4  jal         func_26B690
    ctx->pc = 0x26AED0u;
    SET_GPR_U32(ctx, 31, 0x26AED8u);
    ctx->pc = 0x26AED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AED0u;
    // 0x26aed4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B690u, 0x26AED0u, 0x26AED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AED8u;
label_26aed8:
    // 0x26aed8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26aed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26aedc:
    // 0x26aedc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x26aedcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26aee0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x26aee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26aee4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x26aee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26aee8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26aee8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26aeec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26aeecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26aef0: 0x3e00008  jr          $ra
    ctx->pc = 0x26AEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AEF0u;
        // 0x26aef4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26AEF8u;
}
