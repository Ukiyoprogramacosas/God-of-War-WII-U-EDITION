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

// Function: func_00230A68
// Address: 0x230a68 - 0x230b18
void func_00230A68_0x230a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00230A68_0x230a68");
#endif

    switch (ctx->pc) {
        case 0x230a68u: goto label_230a68;
        case 0x230a6cu: goto label_230a6c;
        case 0x230a70u: goto label_230a70;
        case 0x230a74u: goto label_230a74;
        case 0x230a78u: goto label_230a78;
        case 0x230a7cu: goto label_230a7c;
        case 0x230a80u: goto label_230a80;
        case 0x230a84u: goto label_230a84;
        case 0x230a88u: goto label_230a88;
        case 0x230a8cu: goto label_230a8c;
        case 0x230a90u: goto label_230a90;
        case 0x230a94u: goto label_230a94;
        case 0x230a98u: goto label_230a98;
        case 0x230a9cu: goto label_230a9c;
        case 0x230aa0u: goto label_230aa0;
        case 0x230aa4u: goto label_230aa4;
        case 0x230aa8u: goto label_230aa8;
        case 0x230aacu: goto label_230aac;
        case 0x230ab0u: goto label_230ab0;
        case 0x230ab4u: goto label_230ab4;
        case 0x230ab8u: goto label_230ab8;
        case 0x230abcu: goto label_230abc;
        case 0x230ac0u: goto label_230ac0;
        case 0x230ac4u: goto label_230ac4;
        case 0x230ac8u: goto label_230ac8;
        case 0x230accu: goto label_230acc;
        case 0x230ad0u: goto label_230ad0;
        case 0x230ad4u: goto label_230ad4;
        case 0x230ad8u: goto label_230ad8;
        case 0x230adcu: goto label_230adc;
        case 0x230ae0u: goto label_230ae0;
        case 0x230ae4u: goto label_230ae4;
        case 0x230ae8u: goto label_230ae8;
        case 0x230aecu: goto label_230aec;
        case 0x230af0u: goto label_230af0;
        case 0x230af4u: goto label_230af4;
        case 0x230af8u: goto label_230af8;
        case 0x230afcu: goto label_230afc;
        case 0x230b00u: goto label_230b00;
        case 0x230b04u: goto label_230b04;
        case 0x230b08u: goto label_230b08;
        case 0x230b0cu: goto label_230b0c;
        case 0x230b10u: goto label_230b10;
        case 0x230b14u: goto label_230b14;
        default: break;
    }

    ctx->pc = 0x230a68u;

label_230a68:
    // 0x230a68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x230a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_230a6c:
    // 0x230a6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x230a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_230a70:
    // 0x230a70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_230a74:
    // 0x230a74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x230a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_230a78:
    // 0x230a78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_230a7c:
    // 0x230a7c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x230a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_230a80:
    // 0x230a80: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x230a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_230a84:
    // 0x230a84: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x230a84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_230a88:
    // 0x230a88: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_230a8c:
    if (ctx->pc == 0x230A8Cu) {
        ctx->pc = 0x230A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A88u;
        // 0x230a8c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230A90u;
        goto label_230a90;
    }
    ctx->pc = 0x230A88u;
    {
        const bool branch_taken_0x230a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x230A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A88u;
        // 0x230a8c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230a88) {
            ctx->pc = 0x230AF8u;
            goto label_230af8;
        }
    }
    ctx->pc = 0x230A90u;
label_230a90:
    // 0x230a90: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x230a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_230a94:
    // 0x230a94: 0x844400c8  lh          $a0, 0xC8($v0)
    ctx->pc = 0x230a94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 200)));
label_230a98:
    // 0x230a98: 0x8c4200cc  lw          $v0, 0xCC($v0)
    ctx->pc = 0x230a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
label_230a9c:
    // 0x230a9c: 0x40f809  jalr        $v0
label_230aa0:
    if (ctx->pc == 0x230AA0u) {
        ctx->pc = 0x230AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A9Cu;
        // 0x230aa0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230AA4u;
        goto label_230aa4;
    }
    ctx->pc = 0x230A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230AA4u);
        ctx->pc = 0x230AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A9Cu;
        // 0x230aa0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230A9Cu, 0x230AA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230AA4u;
label_230aa4:
    // 0x230aa4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_230aa8:
    if (ctx->pc == 0x230AA8u) {
        ctx->pc = 0x230AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AA4u;
        // 0x230aa8: 0x26220008  addiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230AACu;
        goto label_230aac;
    }
    ctx->pc = 0x230AA4u;
    {
        const bool branch_taken_0x230aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x230AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AA4u;
        // 0x230aa8: 0x26220008  addiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230aa4) {
            ctx->pc = 0x230AF8u;
            goto label_230af8;
        }
    }
    ctx->pc = 0x230AACu;
label_230aac:
    // 0x230aac: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x230aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_230ab0:
    // 0x230ab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x230ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_230ab4:
    // 0x230ab4: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x230ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_230ab8:
    // 0x230ab8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x230ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_230abc:
    // 0x230abc: 0x51280b  movn        $a1, $v0, $s1
    ctx->pc = 0x230abcu;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_230ac0:
    // 0x230ac0: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x230ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
label_230ac4:
    // 0x230ac4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x230ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_230ac8:
    // 0x230ac8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_230acc:
    if (ctx->pc == 0x230ACCu) {
        ctx->pc = 0x230ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AC8u;
        // 0x230acc: 0xae050024  sw          $a1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230AD0u;
        goto label_230ad0;
    }
    ctx->pc = 0x230AC8u;
    {
        const bool branch_taken_0x230ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230ac8) {
            ctx->pc = 0x230ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230AC8u;
            // 0x230acc: 0xae050024  sw          $a1, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230AD8u;
            goto label_230ad8;
        }
    }
    ctx->pc = 0x230AD0u;
label_230ad0:
    // 0x230ad0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x230ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_230ad4:
    // 0x230ad4: 0x0  nop
    ctx->pc = 0x230ad4u;
    // NOP
label_230ad8:
    // 0x230ad8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x230ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_230adc:
    // 0x230adc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_230ae0:
    // 0x230ae0: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x230ae0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_230ae4:
    // 0x230ae4: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x230ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_230ae8:
    // 0x230ae8: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x230ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_230aec:
    // 0x230aec: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x230aecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
label_230af0:
    // 0x230af0: 0x10000003  b           . + 4 + (0x3 << 2)
label_230af4:
    if (ctx->pc == 0x230AF4u) {
        ctx->pc = 0x230AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AF0u;
        // 0x230af4: 0xa6230004  sh          $v1, 0x4($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230AF8u;
        goto label_230af8;
    }
    ctx->pc = 0x230AF0u;
    {
        const bool branch_taken_0x230af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AF0u;
        // 0x230af4: 0xa6230004  sh          $v1, 0x4($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230af0) {
            ctx->pc = 0x230B00u;
            goto label_230b00;
        }
    }
    ctx->pc = 0x230AF8u;
label_230af8:
    // 0x230af8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x230af8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_230afc:
    // 0x230afc: 0x0  nop
    ctx->pc = 0x230afcu;
    // NOP
label_230b00:
    // 0x230b00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x230b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_230b04:
    // 0x230b04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_230b08:
    // 0x230b08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_230b0c:
    // 0x230b0c: 0x3e00008  jr          $ra
label_230b10:
    if (ctx->pc == 0x230B10u) {
        ctx->pc = 0x230B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B0Cu;
        // 0x230b10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230B14u;
        goto label_230b14;
    }
    ctx->pc = 0x230B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B0Cu;
        // 0x230b10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230B14u;
label_230b14:
    // 0x230b14: 0x0  nop
    ctx->pc = 0x230b14u;
    // NOP
    ctx->pc = 0x230b18u;
}
