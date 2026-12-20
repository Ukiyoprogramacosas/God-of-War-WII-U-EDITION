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

// Function: func_00230C48
// Address: 0x230c48 - 0x230ce0
void func_00230C48_0x230c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00230C48_0x230c48");
#endif

    switch (ctx->pc) {
        case 0x230c48u: goto label_230c48;
        case 0x230c4cu: goto label_230c4c;
        case 0x230c50u: goto label_230c50;
        case 0x230c54u: goto label_230c54;
        case 0x230c58u: goto label_230c58;
        case 0x230c5cu: goto label_230c5c;
        case 0x230c60u: goto label_230c60;
        case 0x230c64u: goto label_230c64;
        case 0x230c68u: goto label_230c68;
        case 0x230c6cu: goto label_230c6c;
        case 0x230c70u: goto label_230c70;
        case 0x230c74u: goto label_230c74;
        case 0x230c78u: goto label_230c78;
        case 0x230c7cu: goto label_230c7c;
        case 0x230c80u: goto label_230c80;
        case 0x230c84u: goto label_230c84;
        case 0x230c88u: goto label_230c88;
        case 0x230c8cu: goto label_230c8c;
        case 0x230c90u: goto label_230c90;
        case 0x230c94u: goto label_230c94;
        case 0x230c98u: goto label_230c98;
        case 0x230c9cu: goto label_230c9c;
        case 0x230ca0u: goto label_230ca0;
        case 0x230ca4u: goto label_230ca4;
        case 0x230ca8u: goto label_230ca8;
        case 0x230cacu: goto label_230cac;
        case 0x230cb0u: goto label_230cb0;
        case 0x230cb4u: goto label_230cb4;
        case 0x230cb8u: goto label_230cb8;
        case 0x230cbcu: goto label_230cbc;
        case 0x230cc0u: goto label_230cc0;
        case 0x230cc4u: goto label_230cc4;
        case 0x230cc8u: goto label_230cc8;
        case 0x230cccu: goto label_230ccc;
        case 0x230cd0u: goto label_230cd0;
        case 0x230cd4u: goto label_230cd4;
        case 0x230cd8u: goto label_230cd8;
        case 0x230cdcu: goto label_230cdc;
        default: break;
    }

    ctx->pc = 0x230c48u;

label_230c48:
    // 0x230c48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x230c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_230c4c:
    // 0x230c4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x230c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_230c50:
    // 0x230c50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_230c54:
    // 0x230c54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x230c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_230c58:
    // 0x230c58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_230c5c:
    // 0x230c5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x230c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_230c60:
    // 0x230c60: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x230c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_230c64:
    // 0x230c64: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x230c64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_230c68:
    // 0x230c68: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x230c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_230c6c:
    // 0x230c6c: 0x40f809  jalr        $v0
label_230c70:
    if (ctx->pc == 0x230C70u) {
        ctx->pc = 0x230C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C6Cu;
        // 0x230c70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C74u;
        goto label_230c74;
    }
    ctx->pc = 0x230C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230C74u);
        ctx->pc = 0x230C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C6Cu;
        // 0x230c70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230C6Cu, 0x230C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230C74u;
label_230c74:
    // 0x230c74: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_230c78:
    if (ctx->pc == 0x230C78u) {
        ctx->pc = 0x230C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C74u;
        // 0x230c78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C7Cu;
        goto label_230c7c;
    }
    ctx->pc = 0x230C74u;
    {
        const bool branch_taken_0x230c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x230C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C74u;
        // 0x230c78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230c74) {
            ctx->pc = 0x230CCCu;
            goto label_230ccc;
        }
    }
    ctx->pc = 0x230C7Cu;
label_230c7c:
    // 0x230c7c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x230c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_230c80:
    // 0x230c80: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x230c80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_230c84:
    // 0x230c84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x230c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_230c88:
    // 0x230c88: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x230c88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_230c8c:
    // 0x230c8c: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x230c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_230c90:
    // 0x230c90: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_230c94:
    if (ctx->pc == 0x230C94u) {
        ctx->pc = 0x230C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C90u;
        // 0x230c94: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C98u;
        goto label_230c98;
    }
    ctx->pc = 0x230C90u;
    {
        const bool branch_taken_0x230c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x230C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C90u;
        // 0x230c94: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230c90) {
            ctx->pc = 0x230CC0u;
            goto label_230cc0;
        }
    }
    ctx->pc = 0x230C98u;
label_230c98:
    // 0x230c98: 0x3062fffa  andi        $v0, $v1, 0xFFFA
    ctx->pc = 0x230c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65530);
label_230c9c:
    // 0x230c9c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x230c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_230ca0:
    // 0x230ca0: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x230ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
label_230ca4:
    // 0x230ca4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x230ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_230ca8:
    // 0x230ca8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x230ca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_230cac:
    // 0x230cac: 0x40f809  jalr        $v0
label_230cb0:
    if (ctx->pc == 0x230CB0u) {
        ctx->pc = 0x230CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CACu;
        // 0x230cb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230CB4u;
        goto label_230cb4;
    }
    ctx->pc = 0x230CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230CB4u);
        ctx->pc = 0x230CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CACu;
        // 0x230cb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230CACu, 0x230CB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230CB4u;
label_230cb4:
    // 0x230cb4: 0x10000005  b           . + 4 + (0x5 << 2)
label_230cb8:
    if (ctx->pc == 0x230CB8u) {
        ctx->pc = 0x230CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CB4u;
        // 0x230cb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230CBCu;
        goto label_230cbc;
    }
    ctx->pc = 0x230CB4u;
    {
        const bool branch_taken_0x230cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CB4u;
        // 0x230cb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230cb4) {
            ctx->pc = 0x230CCCu;
            goto label_230ccc;
        }
    }
    ctx->pc = 0x230CBCu;
label_230cbc:
    // 0x230cbc: 0x0  nop
    ctx->pc = 0x230cbcu;
    // NOP
label_230cc0:
    // 0x230cc0: 0x3062fffa  andi        $v0, $v1, 0xFFFA
    ctx->pc = 0x230cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65530);
label_230cc4:
    // 0x230cc4: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x230cc4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
label_230cc8:
    // 0x230cc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_230ccc:
    // 0x230ccc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x230cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_230cd0:
    // 0x230cd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_230cd4:
    // 0x230cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_230cd8:
    // 0x230cd8: 0x3e00008  jr          $ra
label_230cdc:
    if (ctx->pc == 0x230CDCu) {
        ctx->pc = 0x230CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CD8u;
        // 0x230cdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230CE0u;
        goto label_fallthrough_0x230cd8;
    }
    ctx->pc = 0x230CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CD8u;
        // 0x230cdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x230cd8:
    ctx->pc = 0x230CE0u;
}
