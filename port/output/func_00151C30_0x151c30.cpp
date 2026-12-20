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

// Function: func_00151C30
// Address: 0x151c30 - 0x151cd8
void func_00151C30_0x151c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00151C30_0x151c30");
#endif

    switch (ctx->pc) {
        case 0x151c30u: goto label_151c30;
        case 0x151c34u: goto label_151c34;
        case 0x151c38u: goto label_151c38;
        case 0x151c3cu: goto label_151c3c;
        case 0x151c40u: goto label_151c40;
        case 0x151c44u: goto label_151c44;
        case 0x151c48u: goto label_151c48;
        case 0x151c4cu: goto label_151c4c;
        case 0x151c50u: goto label_151c50;
        case 0x151c54u: goto label_151c54;
        case 0x151c58u: goto label_151c58;
        case 0x151c5cu: goto label_151c5c;
        case 0x151c60u: goto label_151c60;
        case 0x151c64u: goto label_151c64;
        case 0x151c68u: goto label_151c68;
        case 0x151c6cu: goto label_151c6c;
        case 0x151c70u: goto label_151c70;
        case 0x151c74u: goto label_151c74;
        case 0x151c78u: goto label_151c78;
        case 0x151c7cu: goto label_151c7c;
        case 0x151c80u: goto label_151c80;
        case 0x151c84u: goto label_151c84;
        case 0x151c88u: goto label_151c88;
        case 0x151c8cu: goto label_151c8c;
        case 0x151c90u: goto label_151c90;
        case 0x151c94u: goto label_151c94;
        case 0x151c98u: goto label_151c98;
        case 0x151c9cu: goto label_151c9c;
        case 0x151ca0u: goto label_151ca0;
        case 0x151ca4u: goto label_151ca4;
        case 0x151ca8u: goto label_151ca8;
        case 0x151cacu: goto label_151cac;
        case 0x151cb0u: goto label_151cb0;
        case 0x151cb4u: goto label_151cb4;
        case 0x151cb8u: goto label_151cb8;
        case 0x151cbcu: goto label_151cbc;
        case 0x151cc0u: goto label_151cc0;
        case 0x151cc4u: goto label_151cc4;
        case 0x151cc8u: goto label_151cc8;
        case 0x151cccu: goto label_151ccc;
        case 0x151cd0u: goto label_151cd0;
        case 0x151cd4u: goto label_151cd4;
        default: break;
    }

    ctx->pc = 0x151c30u;

label_151c30:
    // 0x151c30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x151c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_151c34:
    // 0x151c34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x151c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_151c38:
    // 0x151c38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x151c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_151c3c:
    // 0x151c3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x151c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151c40:
    // 0x151c40: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x151c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_151c44:
    // 0x151c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_151c48:
    // 0x151c48: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x151c48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_151c4c:
    // 0x151c4c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x151c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_151c50:
    // 0x151c50: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x151c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_151c54:
    // 0x151c54: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x151c54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_151c58:
    // 0x151c58: 0x8c42009c  lw          $v0, 0x9C($v0)
    ctx->pc = 0x151c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_151c5c:
    // 0x151c5c: 0x40f809  jalr        $v0
label_151c60:
    if (ctx->pc == 0x151C60u) {
        ctx->pc = 0x151C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C5Cu;
        // 0x151c60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C64u;
        goto label_151c64;
    }
    ctx->pc = 0x151C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151C64u);
        ctx->pc = 0x151C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C5Cu;
        // 0x151c60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151C5Cu, 0x151C64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151C64u;
label_151c64:
    // 0x151c64: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x151c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_151c68:
    // 0x151c68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x151c68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_151c6c:
    // 0x151c6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x151c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151c70:
    // 0x151c70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x151c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_151c74:
    // 0x151c74: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x151c74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_151c78:
    // 0x151c78: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x151c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_151c7c:
    // 0x151c7c: 0x40f809  jalr        $v0
label_151c80:
    if (ctx->pc == 0x151C80u) {
        ctx->pc = 0x151C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C7Cu;
        // 0x151c80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C84u;
        goto label_151c84;
    }
    ctx->pc = 0x151C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151C84u);
        ctx->pc = 0x151C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C7Cu;
        // 0x151c80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151C7Cu, 0x151C84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151C84u;
label_151c84:
    // 0x151c84: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x151c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_151c88:
    // 0x151c88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x151c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_151c8c:
    // 0x151c8c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x151c8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_151c90:
    // 0x151c90: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x151c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_151c94:
    // 0x151c94: 0x40f809  jalr        $v0
label_151c98:
    if (ctx->pc == 0x151C98u) {
        ctx->pc = 0x151C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C94u;
        // 0x151c98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C9Cu;
        goto label_151c9c;
    }
    ctx->pc = 0x151C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151C9Cu);
        ctx->pc = 0x151C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C94u;
        // 0x151c98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151C94u, 0x151C9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151C9Cu;
label_151c9c:
    // 0x151c9c: 0xc05d656  jal         func_175958
label_151ca0:
    if (ctx->pc == 0x151CA0u) {
        ctx->pc = 0x151CA4u;
        goto label_151ca4;
    }
    ctx->pc = 0x151C9Cu;
    SET_GPR_U32(ctx, 31, 0x151CA4u);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x151C9Cu, 0x151CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151CA4u;
label_151ca4:
    // 0x151ca4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x151ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_151ca8:
    // 0x151ca8: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x151ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_151cac:
    // 0x151cac: 0xc05d6c2  jal         func_175B08
label_151cb0:
    if (ctx->pc == 0x151CB0u) {
        ctx->pc = 0x151CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CACu;
        // 0x151cb0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151CB4u;
        goto label_151cb4;
    }
    ctx->pc = 0x151CACu;
    SET_GPR_U32(ctx, 31, 0x151CB4u);
    ctx->pc = 0x151CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151CACu;
    // 0x151cb0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B08u, 0x151CACu, 0x151CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151CB4u;
label_151cb4:
    // 0x151cb4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x151cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_151cb8:
    // 0x151cb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x151cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_151cbc:
    // 0x151cbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x151cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_151cc0:
    // 0x151cc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x151cc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_151cc4:
    // 0x151cc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x151cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151cc8:
    // 0x151cc8: 0xac40c81c  sw          $zero, -0x37E4($v0)
    ctx->pc = 0x151cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294952988), GPR_U32(ctx, 0));
label_151ccc:
    // 0x151ccc: 0x3e00008  jr          $ra
label_151cd0:
    if (ctx->pc == 0x151CD0u) {
        ctx->pc = 0x151CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CCCu;
        // 0x151cd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151CD4u;
        goto label_151cd4;
    }
    ctx->pc = 0x151CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CCCu;
        // 0x151cd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151CD4u;
label_151cd4:
    // 0x151cd4: 0x0  nop
    ctx->pc = 0x151cd4u;
    // NOP
    ctx->pc = 0x151cd8u;
}
