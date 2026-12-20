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

// Function: func_00267B98
// Address: 0x267b98 - 0x267cd8
void func_00267B98_0x267b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00267B98_0x267b98");
#endif

    switch (ctx->pc) {
        case 0x267bdcu: goto label_267bdc;
        case 0x267be4u: goto label_267be4;
        case 0x267c08u: goto label_267c08;
        case 0x267c44u: goto label_267c44;
        case 0x267c80u: goto label_267c80;
        case 0x267c98u: goto label_267c98;
        case 0x267cacu: goto label_267cac;
        default: break;
    }

    ctx->pc = 0x267b98u;

    // 0x267b98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x267b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x267b9c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x267b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x267ba0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x267ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x267ba4: 0x244232d0  addiu       $v0, $v0, 0x32D0
    ctx->pc = 0x267ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13008));
    // 0x267ba8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x267ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x267bac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x267bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267bb0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x267bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x267bb4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x267bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x267bb8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x267bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x267bbc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x267bbcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267bc0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x267bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x267bc4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x267bc4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267bc8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x267bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x267bcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x267bd0: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x267bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x267bd4: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x267BD4u;
    SET_GPR_U32(ctx, 31, 0x267BDCu);
    ctx->pc = 0x267BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267BD4u;
    // 0x267bd8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x267BD4u, 0x267BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BDCu;
label_267bdc:
    // 0x267bdc: 0xc04060a  jal         func_101828
    ctx->pc = 0x267BDCu;
    SET_GPR_U32(ctx, 31, 0x267BE4u);
    ctx->pc = 0x267BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267BDCu;
    // 0x267be0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x267BDCu, 0x267BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BE4u;
label_267be4:
    // 0x267be4: 0x8e130068  lw          $s3, 0x68($s0)
    ctx->pc = 0x267be4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x267be8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x267be8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267bec: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x267becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x267bf0: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x267BF0u;
    {
        const bool branch_taken_0x267bf0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x267BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267BF0u;
        // 0x267bf4: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267bf0) {
            ctx->pc = 0x267C50u;
            goto label_267c50;
        }
    }
    ctx->pc = 0x267BF8u;
    // 0x267bf8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x267bf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267bfc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x267bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267c00: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x267c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x267c04: 0x0  nop
    ctx->pc = 0x267c04u;
    // NOP
label_267c08:
    // 0x267c08: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x267c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x267c0c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x267c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x267c10: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x267c10u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x267c14: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x267C14u;
    {
        const bool branch_taken_0x267c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x267c14) {
            ctx->pc = 0x267C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267C14u;
            // 0x267c18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x267C1Cu;
            goto label_267c1c;
        }
    }
    ctx->pc = 0x267C1Cu;
label_267c1c:
    // 0x267c1c: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x267c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x267c20: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x267c20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x267c24: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x267c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x267c28: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x267c28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x267c2c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x267c2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x267c30: 0x1812  mflo        $v1
    ctx->pc = 0x267c30u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x267c34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x267c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x267c38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x267c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x267c3c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x267C3Cu;
    SET_GPR_U32(ctx, 31, 0x267C44u);
    ctx->pc = 0x267C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267C3Cu;
    // 0x267c40: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x267C3Cu, 0x267C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267C44u;
label_267c44:
    // 0x267c44: 0x2b3102b  sltu        $v0, $s5, $s3
    ctx->pc = 0x267c44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x267c48: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x267C48u;
    {
        const bool branch_taken_0x267c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x267c48) {
            ctx->pc = 0x267C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267C48u;
            // 0x267c4c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267C08u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_267c08;
        }
    }
    ctx->pc = 0x267C50u;
label_267c50:
    // 0x267c50: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x267c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x267c54: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x267c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x267c58: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x267c58u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x267c5c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x267C5Cu;
    {
        const bool branch_taken_0x267c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x267c5c) {
            ctx->pc = 0x267C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267C5Cu;
            // 0x267c60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x267C64u;
            goto label_267c64;
        }
    }
    ctx->pc = 0x267C64u;
label_267c64:
    // 0x267c64: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x267c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x267c68: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x267c68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x267c6c: 0x1812  mflo        $v1
    ctx->pc = 0x267c6cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x267c70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x267c70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x267c74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x267c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x267c78: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x267C78u;
    SET_GPR_U32(ctx, 31, 0x267C80u);
    ctx->pc = 0x267C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267C78u;
    // 0x267c7c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x267C78u, 0x267C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267C80u;
label_267c80:
    // 0x267c80: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x267c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x267c84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267c88: 0x24423318  addiu       $v0, $v0, 0x3318
    ctx->pc = 0x267c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13080));
    // 0x267c8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x267c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267c90: 0xc08eba0  jal         func_23AE80
    ctx->pc = 0x267C90u;
    SET_GPR_U32(ctx, 31, 0x267C98u);
    ctx->pc = 0x267C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267C90u;
    // 0x267c94: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AE80u, 0x267C90u, 0x267C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267C98u;
label_267c98:
    // 0x267c98: 0x32c20001  andi        $v0, $s6, 0x1
    ctx->pc = 0x267c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
    // 0x267c9c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x267C9Cu;
    {
        const bool branch_taken_0x267c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x267c9c) {
            ctx->pc = 0x267CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267C9Cu;
            // 0x267ca0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267CB0u;
            goto label_267cb0;
        }
    }
    ctx->pc = 0x267CA4u;
    // 0x267ca4: 0xc08ebf6  jal         func_23AFD8
    ctx->pc = 0x267CA4u;
    SET_GPR_U32(ctx, 31, 0x267CACu);
    ctx->pc = 0x267CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267CA4u;
    // 0x267ca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD8u, 0x267CA4u, 0x267CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267CACu;
label_267cac:
    // 0x267cac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x267cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_267cb0:
    // 0x267cb0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x267cb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x267cb4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x267cb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x267cb8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x267cb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x267cbc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x267cbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x267cc0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x267cc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x267cc4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x267cc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x267CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267CCCu;
        // 0x267cd0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267CD4u;
    // 0x267cd4: 0x0  nop
    ctx->pc = 0x267cd4u;
    // NOP
    ctx->pc = 0x267cd8u;
}
