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

// Function: func_002689D8
// Address: 0x2689d8 - 0x268b58
void func_002689D8_0x2689d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002689D8_0x2689d8");
#endif

    switch (ctx->pc) {
        case 0x268a1cu: goto label_268a1c;
        case 0x268a24u: goto label_268a24;
        case 0x268a48u: goto label_268a48;
        case 0x268a84u: goto label_268a84;
        case 0x268ac4u: goto label_268ac4;
        case 0x268ad8u: goto label_268ad8;
        case 0x268af0u: goto label_268af0;
        case 0x268b04u: goto label_268b04;
        case 0x268b2cu: goto label_268b2c;
        default: break;
    }

    ctx->pc = 0x2689d8u;

    // 0x2689d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2689d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2689dc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2689dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2689e0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2689e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2689e4: 0x244233f0  addiu       $v0, $v0, 0x33F0
    ctx->pc = 0x2689e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13296));
    // 0x2689e8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2689e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2689ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2689ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2689f0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2689f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2689f4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2689f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2689f8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2689f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x2689fc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2689fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a00: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x268a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x268a04: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x268a04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a08: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x268a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x268a0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x268a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x268a10: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x268a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x268a14: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x268A14u;
    SET_GPR_U32(ctx, 31, 0x268A1Cu);
    ctx->pc = 0x268A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268A14u;
    // 0x268a18: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x268A14u, 0x268A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268A1Cu;
label_268a1c:
    // 0x268a1c: 0xc04060a  jal         func_101828
    ctx->pc = 0x268A1Cu;
    SET_GPR_U32(ctx, 31, 0x268A24u);
    ctx->pc = 0x268A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268A1Cu;
    // 0x268a20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x268A1Cu, 0x268A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268A24u;
label_268a24:
    // 0x268a24: 0x8e130068  lw          $s3, 0x68($s0)
    ctx->pc = 0x268a24u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x268a28: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x268a28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a2c: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x268a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x268a30: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x268A30u;
    {
        const bool branch_taken_0x268a30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x268A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268A30u;
        // 0x268a34: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268a30) {
            ctx->pc = 0x268A90u;
            goto label_268a90;
        }
    }
    ctx->pc = 0x268A38u;
    // 0x268a38: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x268a38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a3c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x268a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a40: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x268a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x268a44: 0x0  nop
    ctx->pc = 0x268a44u;
    // NOP
label_268a48:
    // 0x268a48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x268a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x268a4c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x268a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x268a50: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x268a50u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x268a54: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x268A54u;
    {
        const bool branch_taken_0x268a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x268a54) {
            ctx->pc = 0x268A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268A54u;
            // 0x268a58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x268A5Cu;
            goto label_268a5c;
        }
    }
    ctx->pc = 0x268A5Cu;
label_268a5c:
    // 0x268a5c: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x268a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x268a60: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x268a60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x268a64: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x268a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x268a68: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x268a68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x268a6c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x268a6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x268a70: 0x1812  mflo        $v1
    ctx->pc = 0x268a70u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x268a74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x268a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x268a78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x268a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x268a7c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x268A7Cu;
    SET_GPR_U32(ctx, 31, 0x268A84u);
    ctx->pc = 0x268A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268A7Cu;
    // 0x268a80: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x268A7Cu, 0x268A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268A84u;
label_268a84:
    // 0x268a84: 0x2b3102b  sltu        $v0, $s5, $s3
    ctx->pc = 0x268a84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x268a88: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x268A88u;
    {
        const bool branch_taken_0x268a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x268a88) {
            ctx->pc = 0x268A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268A88u;
            // 0x268a8c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268A48u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_268a48;
        }
    }
    ctx->pc = 0x268A90u;
label_268a90:
    // 0x268a90: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x268a90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x268a94: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x268a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x268a98: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x268a98u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x268a9c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x268A9Cu;
    {
        const bool branch_taken_0x268a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x268a9c) {
            ctx->pc = 0x268AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268A9Cu;
            // 0x268aa0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x268AA4u;
            goto label_268aa4;
        }
    }
    ctx->pc = 0x268AA4u;
label_268aa4:
    // 0x268aa4: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x268aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x268aa8: 0x26110044  addiu       $s1, $s0, 0x44
    ctx->pc = 0x268aa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x268aac: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x268aacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x268ab0: 0x1812  mflo        $v1
    ctx->pc = 0x268ab0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x268ab4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x268ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x268ab8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x268ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x268abc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x268ABCu;
    SET_GPR_U32(ctx, 31, 0x268AC4u);
    ctx->pc = 0x268AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268ABCu;
    // 0x268ac0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x268ABCu, 0x268AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268AC4u;
label_268ac4:
    // 0x268ac4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x268ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x268ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x268ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268acc: 0x2442fa28  addiu       $v0, $v0, -0x5D8
    ctx->pc = 0x268accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965800));
    // 0x268ad0: 0xc045d1c  jal         func_117470
    ctx->pc = 0x268AD0u;
    SET_GPR_U32(ctx, 31, 0x268AD8u);
    ctx->pc = 0x268AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268AD0u;
    // 0x268ad4: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117470u, 0x268AD0u, 0x268AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268AD8u;
label_268ad8:
    // 0x268ad8: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x268ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x268adc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x268adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x268ae0: 0x1051000c  beq         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x268AE0u;
    {
        const bool branch_taken_0x268ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x268AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268AE0u;
        // 0x268ae4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268ae0) {
            ctx->pc = 0x268B14u;
            goto label_268b14;
        }
    }
    ctx->pc = 0x268AE8u;
    // 0x268ae8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x268ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x268aec: 0x0  nop
    ctx->pc = 0x268aecu;
    // NOP
label_268af0:
    // 0x268af0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x268af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x268af4: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x268af4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x268af8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x268af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x268afc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x268AFCu;
    SET_GPR_U32(ctx, 31, 0x268B04u);
    ctx->pc = 0x268B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268AFCu;
    // 0x268b00: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x268AFCu, 0x268B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B04u;
label_268b04:
    // 0x268b04: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x268b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x268b08: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x268b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268b0c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x268B0Cu;
    {
        const bool branch_taken_0x268b0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x268B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268B0Cu;
        // 0x268b10: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268b0c) {
            ctx->pc = 0x268AF0u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_268af0;
        }
    }
    ctx->pc = 0x268B14u;
label_268b14:
    // 0x268b14: 0xae310004  sw          $s1, 0x4($s1)
    ctx->pc = 0x268b14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 17));
    // 0x268b18: 0x32c20001  andi        $v0, $s6, 0x1
    ctx->pc = 0x268b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
    // 0x268b1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x268B1Cu;
    {
        const bool branch_taken_0x268b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268B1Cu;
        // 0x268b20: 0xae310000  sw          $s1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268b1c) {
            ctx->pc = 0x268B30u;
            goto label_268b30;
        }
    }
    ctx->pc = 0x268B24u;
    // 0x268b24: 0xc08ebf6  jal         func_23AFD8
    ctx->pc = 0x268B24u;
    SET_GPR_U32(ctx, 31, 0x268B2Cu);
    ctx->pc = 0x268B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268B24u;
    // 0x268b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD8u, 0x268B24u, 0x268B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B2Cu;
label_268b2c:
    // 0x268b2c: 0x0  nop
    ctx->pc = 0x268b2cu;
    // NOP
label_268b30:
    // 0x268b30: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x268b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x268b34: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x268b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x268b38: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x268b38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x268b3c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x268b3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x268b40: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x268b40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x268b44: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x268b44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268b48: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x268b48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268b4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x268b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268b50: 0x3e00008  jr          $ra
    ctx->pc = 0x268B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268B50u;
        // 0x268b54: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268B58u;
}
