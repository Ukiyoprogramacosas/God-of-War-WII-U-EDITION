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

// Function: func_00152B20
// Address: 0x152b20 - 0x152e28
void func_00152B20_0x152b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00152B20_0x152b20");
#endif

    switch (ctx->pc) {
        case 0x152b80u: goto label_152b80;
        case 0x152b8cu: goto label_152b8c;
        case 0x152b9cu: goto label_152b9c;
        case 0x152ba8u: goto label_152ba8;
        case 0x152bb8u: goto label_152bb8;
        case 0x152bc4u: goto label_152bc4;
        case 0x152bd4u: goto label_152bd4;
        case 0x152be0u: goto label_152be0;
        case 0x152bf0u: goto label_152bf0;
        case 0x152c44u: goto label_152c44;
        case 0x152c58u: goto label_152c58;
        case 0x152c80u: goto label_152c80;
        case 0x152c9cu: goto label_152c9c;
        case 0x152cb8u: goto label_152cb8;
        case 0x152cc8u: goto label_152cc8;
        case 0x152d00u: goto label_152d00;
        case 0x152d18u: goto label_152d18;
        case 0x152d38u: goto label_152d38;
        case 0x152d68u: goto label_152d68;
        case 0x152de8u: goto label_152de8;
        case 0x152df4u: goto label_152df4;
        default: break;
    }

    ctx->pc = 0x152b20u;

    // 0x152b20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x152b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x152b24: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x152b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x152b28: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x152b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x152b2c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x152b2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152b30: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x152b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x152b34: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x152b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x152b38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x152b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x152b3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x152b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x152b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x152b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x152b44: 0x96820002  lhu         $v0, 0x2($s4)
    ctx->pc = 0x152b44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x152b48: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x152b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x152b4c: 0x2443fff1  addiu       $v1, $v0, -0xF
    ctx->pc = 0x152b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967281));
    // 0x152b50: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x152b50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x152b54: 0x104000a9  beqz        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x152B54u;
    {
        const bool branch_taken_0x152b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x152B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B54u;
        // 0x152b58: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152b54) {
            ctx->pc = 0x152DFCu;
            goto label_152dfc;
        }
    }
    ctx->pc = 0x152B5Cu;
    // 0x152b5c: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x152b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x152b60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x152b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x152b64: 0x244222b0  addiu       $v0, $v0, 0x22B0
    ctx->pc = 0x152b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8880));
    // 0x152b68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x152b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x152b6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x152b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x152b70: 0x400008  jr          $v0
    ctx->pc = 0x152B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x152B78u: goto label_152b78;
            case 0x152B94u: goto label_152b94;
            case 0x152BB0u: goto label_152bb0;
            case 0x152BCCu: goto label_152bcc;
            case 0x152BE8u: goto label_152be8;
            case 0x152DE0u: goto label_152de0;
            case 0x152DFCu: goto label_152dfc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152B70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x152B78u;
label_152b78:
    // 0x152b78: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x152B78u;
    SET_GPR_U32(ctx, 31, 0x152B80u);
    ctx->pc = 0x152B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152B78u;
    // 0x152b7c: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x152B78u, 0x152B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152B80u;
label_152b80:
    // 0x152b80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x152b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152b84: 0xc055d16  jal         func_157458
    ctx->pc = 0x152B84u;
    SET_GPR_U32(ctx, 31, 0x152B8Cu);
    ctx->pc = 0x152B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152B84u;
    // 0x152b88: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157458u, 0x152B84u, 0x152B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152B8Cu;
label_152b8c:
    // 0x152b8c: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x152B8Cu;
    {
        const bool branch_taken_0x152b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B8Cu;
        // 0x152b90: 0xaea20034  sw          $v0, 0x34($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152b8c) {
            ctx->pc = 0x152E00u;
            goto label_152e00;
        }
    }
    ctx->pc = 0x152B94u;
label_152b94:
    // 0x152b94: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x152B94u;
    SET_GPR_U32(ctx, 31, 0x152B9Cu);
    ctx->pc = 0x152B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152B94u;
    // 0x152b98: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x152B94u, 0x152B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152B9Cu;
label_152b9c:
    // 0x152b9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x152b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152ba0: 0xc050632  jal         func_1418C8
    ctx->pc = 0x152BA0u;
    SET_GPR_U32(ctx, 31, 0x152BA8u);
    ctx->pc = 0x152BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152BA0u;
    // 0x152ba4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1418C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1418C8u, 0x152BA0u, 0x152BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152BA8u;
label_152ba8:
    // 0x152ba8: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x152BA8u;
    {
        const bool branch_taken_0x152ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152BA8u;
        // 0x152bac: 0xaea20038  sw          $v0, 0x38($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152ba8) {
            ctx->pc = 0x152E00u;
            goto label_152e00;
        }
    }
    ctx->pc = 0x152BB0u;
label_152bb0:
    // 0x152bb0: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x152BB0u;
    SET_GPR_U32(ctx, 31, 0x152BB8u);
    ctx->pc = 0x152BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152BB0u;
    // 0x152bb4: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x152BB0u, 0x152BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152BB8u;
label_152bb8:
    // 0x152bb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x152bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152bbc: 0xc05760a  jal         func_15D828
    ctx->pc = 0x152BBCu;
    SET_GPR_U32(ctx, 31, 0x152BC4u);
    ctx->pc = 0x152BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152BBCu;
    // 0x152bc0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D828u, 0x152BBCu, 0x152BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152BC4u;
label_152bc4:
    // 0x152bc4: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x152BC4u;
    {
        const bool branch_taken_0x152bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152BC4u;
        // 0x152bc8: 0xaea2003c  sw          $v0, 0x3C($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152bc4) {
            ctx->pc = 0x152E00u;
            goto label_152e00;
        }
    }
    ctx->pc = 0x152BCCu;
label_152bcc:
    // 0x152bcc: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x152BCCu;
    SET_GPR_U32(ctx, 31, 0x152BD4u);
    ctx->pc = 0x152BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152BCCu;
    // 0x152bd0: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x152BCCu, 0x152BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152BD4u;
label_152bd4:
    // 0x152bd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x152bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152bd8: 0xc052cb4  jal         func_14B2D0
    ctx->pc = 0x152BD8u;
    SET_GPR_U32(ctx, 31, 0x152BE0u);
    ctx->pc = 0x152BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152BD8u;
    // 0x152bdc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B2D0u, 0x152BD8u, 0x152BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152BE0u;
label_152be0:
    // 0x152be0: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x152BE0u;
    {
        const bool branch_taken_0x152be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152BE0u;
        // 0x152be4: 0xaea20040  sw          $v0, 0x40($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152be0) {
            ctx->pc = 0x152E00u;
            goto label_152e00;
        }
    }
    ctx->pc = 0x152BE8u;
label_152be8:
    // 0x152be8: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x152BE8u;
    SET_GPR_U32(ctx, 31, 0x152BF0u);
    ctx->pc = 0x152BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152BE8u;
    // 0x152bec: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x152BE8u, 0x152BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152BF0u;
label_152bf0:
    // 0x152bf0: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x152bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x152bf4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x152bf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152bf8: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x152bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x152bfc: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x152bfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x152c00: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x152c00u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x152c04: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x152c04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x152c08: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x152c08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x152c0c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x152c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x152c10: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x152c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x152c14: 0xa6650000  sh          $a1, 0x0($s3)
    ctx->pc = 0x152c14u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x152c18: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x152c18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
    // 0x152c1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x152c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152c20: 0xae670020  sw          $a3, 0x20($s3)
    ctx->pc = 0x152c20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 7));
    // 0x152c24: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x152c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152c28: 0xa6630004  sh          $v1, 0x4($s3)
    ctx->pc = 0x152c28u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x152c2c: 0x26710028  addiu       $s1, $s3, 0x28
    ctx->pc = 0x152c2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x152c30: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x152c30u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x152c34: 0x26720034  addiu       $s2, $s3, 0x34
    ctx->pc = 0x152c34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x152c38: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x152c38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x152c3c: 0xc08e222  jal         func_238888
    ctx->pc = 0x152C3Cu;
    SET_GPR_U32(ctx, 31, 0x152C44u);
    ctx->pc = 0x152C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C3Cu;
    // 0x152c40: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x152C3Cu, 0x152C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C44u;
label_152c44:
    // 0x152c44: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x152c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x152c48: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x152c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152c4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x152c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152c50: 0xc08e222  jal         func_238888
    ctx->pc = 0x152C50u;
    SET_GPR_U32(ctx, 31, 0x152C58u);
    ctx->pc = 0x152C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C50u;
    // 0x152c54: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x152C50u, 0x152C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C58u;
label_152c58:
    // 0x152c58: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x152c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x152c5c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x152c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x152c60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x152c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x152c64: 0x246307e0  addiu       $v1, $v1, 0x7E0
    ctx->pc = 0x152c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x152c68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x152c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x152c6c: 0xae640018  sw          $a0, 0x18($s3)
    ctx->pc = 0x152c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 4));
    // 0x152c70: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x152c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x152c74: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x152c74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x152c78: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x152C78u;
    SET_GPR_U32(ctx, 31, 0x152C80u);
    ctx->pc = 0x152C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C78u;
    // 0x152c7c: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x152C78u, 0x152C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C80u;
label_152c80:
    // 0x152c80: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x152c80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x152c84: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x152c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x152c88: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x152c88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x152c8c: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x152c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x152c90: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x152c90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x152c94: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x152C94u;
    SET_GPR_U32(ctx, 31, 0x152C9Cu);
    ctx->pc = 0x152C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C94u;
    // 0x152c98: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x152C94u, 0x152C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C9Cu;
label_152c9c:
    // 0x152c9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x152c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152ca0: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x152ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x152ca4: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x152ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x152ca8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x152ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x152cac: 0xae630040  sw          $v1, 0x40($s3)
    ctx->pc = 0x152cacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 3));
    // 0x152cb0: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x152CB0u;
    SET_GPR_U32(ctx, 31, 0x152CB8u);
    ctx->pc = 0x152CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152CB0u;
    // 0x152cb4: 0xae620034  sw          $v0, 0x34($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x152CB0u, 0x152CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152CB8u;
label_152cb8:
    // 0x152cb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x152cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152cbc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x152cbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152cc0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x152cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x152cc4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x152cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_152cc8:
    // 0x152cc8: 0x0  nop
    ctx->pc = 0x152cc8u;
    // NOP
    // 0x152ccc: 0x0  nop
    ctx->pc = 0x152cccu;
    // NOP
    // 0x152cd0: 0x0  nop
    ctx->pc = 0x152cd0u;
    // NOP
    // 0x152cd4: 0x0  nop
    ctx->pc = 0x152cd4u;
    // NOP
    // 0x152cd8: 0x0  nop
    ctx->pc = 0x152cd8u;
    // NOP
    // 0x152cdc: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x152CDCu;
    {
        const bool branch_taken_0x152cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x152CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CDCu;
        // 0x152ce0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152cdc) {
            ctx->pc = 0x152CC8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_152cc8;
        }
    }
    ctx->pc = 0x152CE4u;
    // 0x152ce4: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x152ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x152ce8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x152ce8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152cec: 0xae640024  sw          $a0, 0x24($s3)
    ctx->pc = 0x152cecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 4));
    // 0x152cf0: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x152CF0u;
    {
        const bool branch_taken_0x152cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x152CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CF0u;
        // 0x152cf4: 0xae600044  sw          $zero, 0x44($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152cf0) {
            ctx->pc = 0x152DA4u;
            goto label_152da4;
        }
    }
    ctx->pc = 0x152CF8u;
    // 0x152cf8: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x152cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x152cfc: 0x0  nop
    ctx->pc = 0x152cfcu;
    // NOP
label_152d00:
    // 0x152d00: 0x8e710014  lw          $s1, 0x14($s3)
    ctx->pc = 0x152d00u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x152d04: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x152d04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x152d08: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x152d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x152d0c: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x152d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x152d10: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x152D10u;
    SET_GPR_U32(ctx, 31, 0x152D18u);
    ctx->pc = 0x152D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152D10u;
    // 0x152d14: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x152D10u, 0x152D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152D18u;
label_152d18:
    // 0x152d18: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x152d18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x152d1c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x152d1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152d20: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x152d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x152d24: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x152D24u;
    {
        const bool branch_taken_0x152d24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x152D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D24u;
        // 0x152d28: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d24) {
            ctx->pc = 0x152D54u;
            goto label_152d54;
        }
    }
    ctx->pc = 0x152D2Cu;
    // 0x152d2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x152d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152d30: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x152d30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x152d34: 0x0  nop
    ctx->pc = 0x152d34u;
    // NOP
label_152d38:
    // 0x152d38: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x152d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x152d3c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x152d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x152d40: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x152d40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x152d44: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x152d44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x152d48: 0x0  nop
    ctx->pc = 0x152d48u;
    // NOP
    // 0x152d4c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x152D4Cu;
    {
        const bool branch_taken_0x152d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x152D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D4Cu;
        // 0x152d50: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d4c) {
            ctx->pc = 0x152D38u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_152d38;
        }
    }
    ctx->pc = 0x152D54u;
label_152d54:
    // 0x152d54: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x152d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x152d58: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x152D58u;
    {
        const bool branch_taken_0x152d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x152D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D58u;
        // 0x152d5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d58) {
            ctx->pc = 0x152D90u;
            goto label_152d90;
        }
    }
    ctx->pc = 0x152D60u;
    // 0x152d60: 0x8e670024  lw          $a3, 0x24($s3)
    ctx->pc = 0x152d60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x152d64: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x152d64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_152d68:
    // 0x152d68: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x152d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x152d6c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x152d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x152d70: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x152d70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x152d74: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x152d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x152d78: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x152d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x152d7c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x152d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x152d80: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x152d80u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x152d84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x152d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x152d88: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x152D88u;
    {
        const bool branch_taken_0x152d88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x152D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D88u;
        // 0x152d8c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d88) {
            ctx->pc = 0x152D68u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_152d68;
        }
    }
    ctx->pc = 0x152D90u;
label_152d90:
    // 0x152d90: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x152d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x152d94: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x152d94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x152d98: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x152d98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x152d9c: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x152D9Cu;
    {
        const bool branch_taken_0x152d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x152DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D9Cu;
        // 0x152da0: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d9c) {
            ctx->pc = 0x152D00u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_152d00;
        }
    }
    ctx->pc = 0x152DA4u;
label_152da4:
    // 0x152da4: 0x8e860010  lw          $a2, 0x10($s4)
    ctx->pc = 0x152da4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x152da8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x152da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x152dac: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x152dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x152db0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x152db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x152db4: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x152db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x152db8: 0x2463b6c8  addiu       $v1, $v1, -0x4938
    ctx->pc = 0x152db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948552));
    // 0x152dbc: 0xae6200c8  sw          $v0, 0xC8($s3)
    ctx->pc = 0x152dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 2));
    // 0x152dc0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x152dc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152dc4: 0xae6500d0  sw          $a1, 0xD0($s3)
    ctx->pc = 0x152dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 5));
    // 0x152dc8: 0xae6400cc  sw          $a0, 0xCC($s3)
    ctx->pc = 0x152dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 204), GPR_U32(ctx, 4));
    // 0x152dcc: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x152dccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
    // 0x152dd0: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x152dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x152dd4: 0xaeb30044  sw          $s3, 0x44($s5)
    ctx->pc = 0x152dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 68), GPR_U32(ctx, 19));
    // 0x152dd8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x152DD8u;
    {
        const bool branch_taken_0x152dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DD8u;
        // 0x152ddc: 0xae6000d4  sw          $zero, 0xD4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 212), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152dd8) {
            ctx->pc = 0x152E00u;
            goto label_152e00;
        }
    }
    ctx->pc = 0x152DE0u;
label_152de0:
    // 0x152de0: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x152DE0u;
    SET_GPR_U32(ctx, 31, 0x152DE8u);
    ctx->pc = 0x152DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152DE0u;
    // 0x152de4: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x152DE0u, 0x152DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152DE8u;
label_152de8:
    // 0x152de8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x152de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152dec: 0xc059538  jal         func_1654E0
    ctx->pc = 0x152DECu;
    SET_GPR_U32(ctx, 31, 0x152DF4u);
    ctx->pc = 0x152DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152DECu;
    // 0x152df0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1654E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1654E0u, 0x152DECu, 0x152DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152DF4u;
label_152df4:
    // 0x152df4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x152DF4u;
    {
        const bool branch_taken_0x152df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DF4u;
        // 0x152df8: 0xaea20048  sw          $v0, 0x48($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152df4) {
            ctx->pc = 0x152E00u;
            goto label_152e00;
        }
    }
    ctx->pc = 0x152DFCu;
label_152dfc:
    // 0x152dfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x152dfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_152e00:
    // 0x152e00: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x152e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x152e04: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x152e04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152e08: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x152e08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x152e0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x152e0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x152e10: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x152e10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x152e14: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x152e14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x152e18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x152e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x152E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E1Cu;
        // 0x152e20: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152E24u;
    // 0x152e24: 0x0  nop
    ctx->pc = 0x152e24u;
    // NOP
    ctx->pc = 0x152e28u;
}
