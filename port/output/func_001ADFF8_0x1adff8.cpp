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

// Function: func_001ADFF8
// Address: 0x1adff8 - 0x1ae118
void func_001ADFF8_0x1adff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001ADFF8_0x1adff8");
#endif

    switch (ctx->pc) {
        case 0x1ae040u: goto label_1ae040;
        case 0x1ae050u: goto label_1ae050;
        case 0x1ae05cu: goto label_1ae05c;
        case 0x1ae0b4u: goto label_1ae0b4;
        case 0x1ae0ccu: goto label_1ae0cc;
        default: break;
    }

    ctx->pc = 0x1adff8u;

    // 0x1adff8: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1adff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1adffc: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1adffcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1ae000: 0x8c432600  lw          $v1, 0x2600($v0)
    ctx->pc = 0x1ae000u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x302600u));
    // 0x1ae004: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1ae004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1ae008: 0x24422600  addiu       $v0, $v0, 0x2600
    ctx->pc = 0x1ae008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9728));
    // 0x1ae00c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ae00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ae010: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ae010u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae014: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1ae014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1ae018: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ae018u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae01c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1ae01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1ae020: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ae020u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae024: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1ae024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1ae028: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1ae028u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae02c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1ae02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1ae030: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ae030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ae034: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1ae034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1ae038: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1AE038u;
    {
        const bool branch_taken_0x1ae038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AE03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE038u;
        // 0x1ae03c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae038) {
            ctx->pc = 0x1AE0E8u;
            goto label_1ae0e8;
        }
    }
    ctx->pc = 0x1AE040u;
label_1ae040:
    // 0x1ae040: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1ae040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ae044: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x1ae044u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ae048: 0xc06a5f2  jal         func_1A97C8
    ctx->pc = 0x1AE048u;
    SET_GPR_U32(ctx, 31, 0x1AE050u);
    ctx->pc = 0x1AE04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE048u;
    // 0x1ae04c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A97C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A97C8u, 0x1AE048u, 0x1AE050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE050u;
label_1ae050:
    // 0x1ae050: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae054: 0xc0a349c  jal         func_28D270
    ctx->pc = 0x1AE054u;
    SET_GPR_U32(ctx, 31, 0x1AE05Cu);
    ctx->pc = 0x1AE058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE054u;
    // 0x1ae058: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x1AE054u, 0x1AE05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE05Cu;
label_1ae05c:
    // 0x1ae05c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1AE05Cu;
    {
        const bool branch_taken_0x1ae05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE05Cu;
        // 0x1ae060: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae05c) {
            ctx->pc = 0x1AE0D8u;
            goto label_1ae0d8;
        }
    }
    ctx->pc = 0x1AE064u;
    // 0x1ae064: 0x96030046  lhu         $v1, 0x46($s0)
    ctx->pc = 0x1ae064u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1ae068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ae068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae06c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE06Cu;
    {
        const bool branch_taken_0x1ae06c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AE070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE06Cu;
        // 0x1ae070: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae06c) {
            ctx->pc = 0x1AE084u;
            goto label_1ae084;
        }
    }
    ctx->pc = 0x1AE074u;
    // 0x1ae074: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE074u;
    {
        const bool branch_taken_0x1ae074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ae074) {
            ctx->pc = 0x1AE078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE074u;
            // 0x1ae078: 0x8e0300b0  lw          $v1, 0xB0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE08Cu;
            goto label_1ae08c;
        }
    }
    ctx->pc = 0x1AE07Cu;
    // 0x1ae07c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1AE07Cu;
    {
        const bool branch_taken_0x1ae07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae07c) {
            ctx->pc = 0x1AE0D0u;
            goto label_1ae0d0;
        }
    }
    ctx->pc = 0x1AE084u;
label_1ae084:
    // 0x1ae084: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1AE084u;
    {
        const bool branch_taken_0x1ae084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE084u;
        // 0x1ae088: 0x213980a  movz        $s3, $s0, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae084) {
            ctx->pc = 0x1AE0D0u;
            goto label_1ae0d0;
        }
    }
    ctx->pc = 0x1AE08Cu;
label_1ae08c:
    // 0x1ae08c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ae08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae090: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE090u;
    {
        const bool branch_taken_0x1ae090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AE094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE090u;
        // 0x1ae094: 0x261100b0  addiu       $s1, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae090) {
            ctx->pc = 0x1AE0B8u;
            goto label_1ae0b8;
        }
    }
    ctx->pc = 0x1AE098u;
    // 0x1ae098: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ae098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ae09c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ae09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ae0a0: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ae0a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ae0a4: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ae0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ae0a8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ae0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ae0ac: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AE0ACu;
    SET_GPR_U32(ctx, 31, 0x1AE0B4u);
    ctx->pc = 0x1AE0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE0ACu;
    // 0x1ae0b0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AE0ACu, 0x1AE0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE0B4u;
label_1ae0b4:
    // 0x1ae0b4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1ae0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1ae0b8:
    // 0x1ae0b8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1ae0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ae0bc: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AE0BCu;
    {
        const bool branch_taken_0x1ae0bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae0bc) {
            ctx->pc = 0x1AE0D0u;
            goto label_1ae0d0;
        }
    }
    ctx->pc = 0x1AE0C4u;
    // 0x1ae0c4: 0xc0a349c  jal         func_28D270
    ctx->pc = 0x1AE0C4u;
    SET_GPR_U32(ctx, 31, 0x1AE0CCu);
    ctx->pc = 0x1AE0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE0C4u;
    // 0x1ae0c8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x1AE0C4u, 0x1AE0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE0CCu;
label_1ae0cc:
    // 0x1ae0cc: 0x202900a  movz        $s2, $s0, $v0
    ctx->pc = 0x1ae0ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
label_1ae0d0:
    // 0x1ae0d0: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE0D0u;
    {
        const bool branch_taken_0x1ae0d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE0D0u;
        // 0x1ae0d4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae0d0) {
            ctx->pc = 0x1AE0E8u;
            goto label_1ae0e8;
        }
    }
    ctx->pc = 0x1AE0D8u;
label_1ae0d8:
    // 0x1ae0d8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1ae0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae0dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ae0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae0e0: 0x1443ffd7  bne         $v0, $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1AE0E0u;
    {
        const bool branch_taken_0x1ae0e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1AE0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE0E0u;
        // 0x1ae0e4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae0e0) {
            ctx->pc = 0x1AE040u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1ae040;
        }
    }
    ctx->pc = 0x1AE0E8u;
label_1ae0e8:
    // 0x1ae0e8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1ae0e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae0ec: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1ae0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ae0f0: 0x252100b  movn        $v0, $s2, $s2
    ctx->pc = 0x1ae0f0u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x1ae0f4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1ae0f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ae0f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1ae0f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ae0fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ae0fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ae100: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1ae100u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ae104: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1ae104u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ae108: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ae108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae10c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE10Cu;
        // 0x1ae110: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE114u;
    // 0x1ae114: 0x0  nop
    ctx->pc = 0x1ae114u;
    // NOP
    ctx->pc = 0x1ae118u;
}
