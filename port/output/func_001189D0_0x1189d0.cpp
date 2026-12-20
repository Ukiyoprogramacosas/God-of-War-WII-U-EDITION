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

// Function: func_001189D0
// Address: 0x1189d0 - 0x118ac8
void func_001189D0_0x1189d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001189D0_0x1189d0");
#endif

    switch (ctx->pc) {
        case 0x1189d0u: goto label_1189d0;
        case 0x1189d4u: goto label_1189d4;
        case 0x1189d8u: goto label_1189d8;
        case 0x1189dcu: goto label_1189dc;
        case 0x1189e0u: goto label_1189e0;
        case 0x1189e4u: goto label_1189e4;
        case 0x1189e8u: goto label_1189e8;
        case 0x1189ecu: goto label_1189ec;
        case 0x1189f0u: goto label_1189f0;
        case 0x1189f4u: goto label_1189f4;
        case 0x1189f8u: goto label_1189f8;
        case 0x1189fcu: goto label_1189fc;
        case 0x118a00u: goto label_118a00;
        case 0x118a04u: goto label_118a04;
        case 0x118a08u: goto label_118a08;
        case 0x118a0cu: goto label_118a0c;
        case 0x118a10u: goto label_118a10;
        case 0x118a14u: goto label_118a14;
        case 0x118a18u: goto label_118a18;
        case 0x118a1cu: goto label_118a1c;
        case 0x118a20u: goto label_118a20;
        case 0x118a24u: goto label_118a24;
        case 0x118a28u: goto label_118a28;
        case 0x118a2cu: goto label_118a2c;
        case 0x118a30u: goto label_118a30;
        case 0x118a34u: goto label_118a34;
        case 0x118a38u: goto label_118a38;
        case 0x118a3cu: goto label_118a3c;
        case 0x118a40u: goto label_118a40;
        case 0x118a44u: goto label_118a44;
        case 0x118a48u: goto label_118a48;
        case 0x118a4cu: goto label_118a4c;
        case 0x118a50u: goto label_118a50;
        case 0x118a54u: goto label_118a54;
        case 0x118a58u: goto label_118a58;
        case 0x118a5cu: goto label_118a5c;
        case 0x118a60u: goto label_118a60;
        case 0x118a64u: goto label_118a64;
        case 0x118a68u: goto label_118a68;
        case 0x118a6cu: goto label_118a6c;
        case 0x118a70u: goto label_118a70;
        case 0x118a74u: goto label_118a74;
        case 0x118a78u: goto label_118a78;
        case 0x118a7cu: goto label_118a7c;
        case 0x118a80u: goto label_118a80;
        case 0x118a84u: goto label_118a84;
        case 0x118a88u: goto label_118a88;
        case 0x118a8cu: goto label_118a8c;
        case 0x118a90u: goto label_118a90;
        case 0x118a94u: goto label_118a94;
        case 0x118a98u: goto label_118a98;
        case 0x118a9cu: goto label_118a9c;
        case 0x118aa0u: goto label_118aa0;
        case 0x118aa4u: goto label_118aa4;
        case 0x118aa8u: goto label_118aa8;
        case 0x118aacu: goto label_118aac;
        case 0x118ab0u: goto label_118ab0;
        case 0x118ab4u: goto label_118ab4;
        case 0x118ab8u: goto label_118ab8;
        case 0x118abcu: goto label_118abc;
        case 0x118ac0u: goto label_118ac0;
        case 0x118ac4u: goto label_118ac4;
        default: break;
    }

    ctx->pc = 0x1189d0u;

label_1189d0:
    // 0x1189d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1189d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1189d4:
    // 0x1189d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1189d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1189d8:
    // 0x1189d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1189d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1189dc:
    // 0x1189dc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1189dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1189e0:
    // 0x1189e0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1189e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_1189e4:
    // 0x1189e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1189e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1189e8:
    // 0x1189e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1189e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1189ec:
    // 0x1189ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1189ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1189f0:
    // 0x1189f0: 0xc045b74  jal         func_116DD0
label_1189f4:
    if (ctx->pc == 0x1189F4u) {
        ctx->pc = 0x1189F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189F0u;
        // 0x1189f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1189F8u;
        goto label_1189f8;
    }
    ctx->pc = 0x1189F0u;
    SET_GPR_U32(ctx, 31, 0x1189F8u);
    ctx->pc = 0x1189F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1189F0u;
    // 0x1189f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DD0u, 0x1189F0u, 0x1189F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1189F8u;
label_1189f8:
    // 0x1189f8: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x1189f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_1189fc:
    // 0x1189fc: 0x8e140074  lw          $s4, 0x74($s0)
    ctx->pc = 0x1189fcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_118a00:
    // 0x118a00: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_118a04:
    if (ctx->pc == 0x118A04u) {
        ctx->pc = 0x118A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A00u;
        // 0x118a04: 0x8e030060  lw          $v1, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118A08u;
        goto label_118a08;
    }
    ctx->pc = 0x118A00u;
    {
        const bool branch_taken_0x118a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A00u;
        // 0x118a04: 0x8e030060  lw          $v1, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a00) {
            ctx->pc = 0x118A8Cu;
            goto label_118a8c;
        }
    }
    ctx->pc = 0x118A08u;
label_118a08:
    // 0x118a08: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x118a08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_118a0c:
    // 0x118a0c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x118a0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_118a10:
    // 0x118a10: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x118a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_118a14:
    // 0x118a14: 0x0  nop
    ctx->pc = 0x118a14u;
    // NOP
label_118a18:
    // 0x118a18: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x118a18u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
label_118a1c:
    // 0x118a1c: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x118a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_118a20:
    // 0x118a20: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_118a24:
    if (ctx->pc == 0x118A24u) {
        ctx->pc = 0x118A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A20u;
        // 0x118a24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118A28u;
        goto label_118a28;
    }
    ctx->pc = 0x118A20u;
    {
        const bool branch_taken_0x118a20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A20u;
        // 0x118a24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a20) {
            ctx->pc = 0x118A4Cu;
            goto label_118a4c;
        }
    }
    ctx->pc = 0x118A28u;
label_118a28:
    // 0x118a28: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x118a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
label_118a2c:
    // 0x118a2c: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x118a2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_118a30:
    // 0x118a30: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x118a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_118a34:
    // 0x118a34: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x118a34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_118a38:
    // 0x118a38: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x118a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_118a3c:
    // 0x118a3c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x118a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_118a40:
    // 0x118a40: 0x85182b  sltu        $v1, $a0, $a1
    ctx->pc = 0x118a40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_118a44:
    // 0x118a44: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
label_118a48:
    if (ctx->pc == 0x118A48u) {
        ctx->pc = 0x118A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A44u;
        // 0x118a48: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118A4Cu;
        goto label_118a4c;
    }
    ctx->pc = 0x118A44u;
    {
        const bool branch_taken_0x118a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x118A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A44u;
        // 0x118a48: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a44) {
            ctx->pc = 0x118A28u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_118a28;
        }
    }
    ctx->pc = 0x118A4Cu;
label_118a4c:
    // 0x118a4c: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x118a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_118a50:
    // 0x118a50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x118a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_118a54:
    // 0x118a54: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x118a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_118a58:
    // 0x118a58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x118a58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_118a5c:
    // 0x118a5c: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x118a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_118a60:
    // 0x118a60: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x118a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_118a64:
    // 0x118a64: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x118a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_118a68:
    // 0x118a68: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x118a68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_118a6c:
    // 0x118a6c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x118a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_118a70:
    // 0x118a70: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x118a70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_118a74:
    // 0x118a74: 0xc0a250f  jal         func_28943C
label_118a78:
    if (ctx->pc == 0x118A78u) {
        ctx->pc = 0x118A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A74u;
        // 0x118a78: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118A7Cu;
        goto label_118a7c;
    }
    ctx->pc = 0x118A74u;
    SET_GPR_U32(ctx, 31, 0x118A7Cu);
    ctx->pc = 0x118A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118A74u;
    // 0x118a78: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x118A74u, 0x118A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118A7Cu;
label_118a7c:
    // 0x118a7c: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x118a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_118a80:
    // 0x118a80: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x118a80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_118a84:
    // 0x118a84: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
label_118a88:
    if (ctx->pc == 0x118A88u) {
        ctx->pc = 0x118A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A84u;
        // 0x118a88: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118A8Cu;
        goto label_118a8c;
    }
    ctx->pc = 0x118A84u;
    {
        const bool branch_taken_0x118a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x118a84) {
            ctx->pc = 0x118A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118A84u;
            // 0x118a88: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118A18u;
            if (runtime->eeCheckpointDue(29u)) {
                return;
            }
            goto label_118a18;
        }
    }
    ctx->pc = 0x118A8Cu;
label_118a8c:
    // 0x118a8c: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x118a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_118a90:
    // 0x118a90: 0xc60d0008  lwc1        $f13, 0x8($s0)
    ctx->pc = 0x118a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_118a94:
    // 0x118a94: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x118a94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_118a98:
    // 0x118a98: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x118a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_118a9c:
    // 0x118a9c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x118a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_118aa0:
    // 0x118aa0: 0x40f809  jalr        $v0
label_118aa4:
    if (ctx->pc == 0x118AA4u) {
        ctx->pc = 0x118AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AA0u;
        // 0x118aa4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118AA8u;
        goto label_118aa8;
    }
    ctx->pc = 0x118AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x118AA8u);
        ctx->pc = 0x118AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AA0u;
        // 0x118aa4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118AA0u, 0x118AA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x118AA8u;
label_118aa8:
    // 0x118aa8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x118aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_118aac:
    // 0x118aac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x118aacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_118ab0:
    // 0x118ab0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x118ab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_118ab4:
    // 0x118ab4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x118ab4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_118ab8:
    // 0x118ab8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x118ab8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_118abc:
    // 0x118abc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x118abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_118ac0:
    // 0x118ac0: 0x3e00008  jr          $ra
label_118ac4:
    if (ctx->pc == 0x118AC4u) {
        ctx->pc = 0x118AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AC0u;
        // 0x118ac4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118AC8u;
        goto label_fallthrough_0x118ac0;
    }
    ctx->pc = 0x118AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AC0u;
        // 0x118ac4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x118ac0:
    ctx->pc = 0x118AC8u;
}
