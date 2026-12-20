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

// Function: func_0024EB48
// Address: 0x24eb48 - 0x24ebf8
void func_0024EB48_0x24eb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024EB48_0x24eb48");
#endif

    switch (ctx->pc) {
        case 0x24eb48u: goto label_24eb48;
        case 0x24eb4cu: goto label_24eb4c;
        case 0x24eb50u: goto label_24eb50;
        case 0x24eb54u: goto label_24eb54;
        case 0x24eb58u: goto label_24eb58;
        case 0x24eb5cu: goto label_24eb5c;
        case 0x24eb60u: goto label_24eb60;
        case 0x24eb64u: goto label_24eb64;
        case 0x24eb68u: goto label_24eb68;
        case 0x24eb6cu: goto label_24eb6c;
        case 0x24eb70u: goto label_24eb70;
        case 0x24eb74u: goto label_24eb74;
        case 0x24eb78u: goto label_24eb78;
        case 0x24eb7cu: goto label_24eb7c;
        case 0x24eb80u: goto label_24eb80;
        case 0x24eb84u: goto label_24eb84;
        case 0x24eb88u: goto label_24eb88;
        case 0x24eb8cu: goto label_24eb8c;
        case 0x24eb90u: goto label_24eb90;
        case 0x24eb94u: goto label_24eb94;
        case 0x24eb98u: goto label_24eb98;
        case 0x24eb9cu: goto label_24eb9c;
        case 0x24eba0u: goto label_24eba0;
        case 0x24eba4u: goto label_24eba4;
        case 0x24eba8u: goto label_24eba8;
        case 0x24ebacu: goto label_24ebac;
        case 0x24ebb0u: goto label_24ebb0;
        case 0x24ebb4u: goto label_24ebb4;
        case 0x24ebb8u: goto label_24ebb8;
        case 0x24ebbcu: goto label_24ebbc;
        case 0x24ebc0u: goto label_24ebc0;
        case 0x24ebc4u: goto label_24ebc4;
        case 0x24ebc8u: goto label_24ebc8;
        case 0x24ebccu: goto label_24ebcc;
        case 0x24ebd0u: goto label_24ebd0;
        case 0x24ebd4u: goto label_24ebd4;
        case 0x24ebd8u: goto label_24ebd8;
        case 0x24ebdcu: goto label_24ebdc;
        case 0x24ebe0u: goto label_24ebe0;
        case 0x24ebe4u: goto label_24ebe4;
        case 0x24ebe8u: goto label_24ebe8;
        case 0x24ebecu: goto label_24ebec;
        case 0x24ebf0u: goto label_24ebf0;
        case 0x24ebf4u: goto label_24ebf4;
        default: break;
    }

    ctx->pc = 0x24eb48u;

label_24eb48:
    // 0x24eb48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24eb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_24eb4c:
    // 0x24eb4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24eb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_24eb50:
    // 0x24eb50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24eb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_24eb54:
    // 0x24eb54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24eb54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24eb58:
    // 0x24eb58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24eb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_24eb5c:
    // 0x24eb5c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x24eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_24eb60:
    // 0x24eb60: 0x214c2  srl         $v0, $v0, 19
    ctx->pc = 0x24eb60u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 19));
label_24eb64:
    // 0x24eb64: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24eb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_24eb68:
    // 0x24eb68: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_24eb6c:
    if (ctx->pc == 0x24EB6Cu) {
        ctx->pc = 0x24EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB68u;
        // 0x24eb6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EB70u;
        goto label_24eb70;
    }
    ctx->pc = 0x24EB68u;
    {
        const bool branch_taken_0x24eb68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB68u;
        // 0x24eb6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eb68) {
            ctx->pc = 0x24EBC4u;
            goto label_24ebc4;
        }
    }
    ctx->pc = 0x24EB70u;
label_24eb70:
    // 0x24eb70: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24eb70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24eb74:
    // 0x24eb74: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x24eb74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_24eb78:
    // 0x24eb78: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x24eb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_24eb7c:
    // 0x24eb7c: 0x40f809  jalr        $v0
label_24eb80:
    if (ctx->pc == 0x24EB80u) {
        ctx->pc = 0x24EB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB7Cu;
        // 0x24eb80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EB84u;
        goto label_24eb84;
    }
    ctx->pc = 0x24EB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24EB84u);
        ctx->pc = 0x24EB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB7Cu;
        // 0x24eb80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EB7Cu, 0x24EB84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24EB84u;
label_24eb84:
    // 0x24eb84: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x24eb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24eb88:
    // 0x24eb88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24eb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_24eb8c:
    // 0x24eb8c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24eb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_24eb90:
    // 0x24eb90: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24eb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_24eb94:
    // 0x24eb94: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24eb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24eb98:
    // 0x24eb98: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x24eb98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_24eb9c:
    // 0x24eb9c: 0x40f809  jalr        $v0
label_24eba0:
    if (ctx->pc == 0x24EBA0u) {
        ctx->pc = 0x24EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB9Cu;
        // 0x24eba0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EBA4u;
        goto label_24eba4;
    }
    ctx->pc = 0x24EB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24EBA4u);
        ctx->pc = 0x24EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB9Cu;
        // 0x24eba0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EB9Cu, 0x24EBA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24EBA4u;
label_24eba4:
    // 0x24eba4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24eba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24eba8:
    // 0x24eba8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x24eba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24ebac:
    // 0x24ebac: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x24ebacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_24ebb0:
    // 0x24ebb0: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x24ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_24ebb4:
    // 0x24ebb4: 0x40f809  jalr        $v0
label_24ebb8:
    if (ctx->pc == 0x24EBB8u) {
        ctx->pc = 0x24EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EBB4u;
        // 0x24ebb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EBBCu;
        goto label_24ebbc;
    }
    ctx->pc = 0x24EBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24EBBCu);
        ctx->pc = 0x24EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EBB4u;
        // 0x24ebb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EBB4u, 0x24EBBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24EBBCu;
label_24ebbc:
    // 0x24ebbc: 0x10000009  b           . + 4 + (0x9 << 2)
label_24ebc0:
    if (ctx->pc == 0x24EBC0u) {
        ctx->pc = 0x24EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EBBCu;
        // 0x24ebc0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EBC4u;
        goto label_24ebc4;
    }
    ctx->pc = 0x24EBBCu;
    {
        const bool branch_taken_0x24ebbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EBBCu;
        // 0x24ebc0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ebbc) {
            ctx->pc = 0x24EBE4u;
            goto label_24ebe4;
        }
    }
    ctx->pc = 0x24EBC4u;
label_24ebc4:
    // 0x24ebc4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x24ebc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24ebc8:
    // 0x24ebc8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24ebc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_24ebcc:
    // 0x24ebcc: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24ebccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24ebd0:
    // 0x24ebd0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x24ebd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_24ebd4:
    // 0x24ebd4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x24ebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_24ebd8:
    // 0x24ebd8: 0x40f809  jalr        $v0
label_24ebdc:
    if (ctx->pc == 0x24EBDCu) {
        ctx->pc = 0x24EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EBD8u;
        // 0x24ebdc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EBE0u;
        goto label_24ebe0;
    }
    ctx->pc = 0x24EBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24EBE0u);
        ctx->pc = 0x24EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EBD8u;
        // 0x24ebdc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EBD8u, 0x24EBE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24EBE0u;
label_24ebe0:
    // 0x24ebe0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24ebe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_24ebe4:
    // 0x24ebe4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24ebe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24ebe8:
    // 0x24ebe8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ebe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24ebec:
    // 0x24ebec: 0x3e00008  jr          $ra
label_24ebf0:
    if (ctx->pc == 0x24EBF0u) {
        ctx->pc = 0x24EBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EBECu;
        // 0x24ebf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EBF4u;
        goto label_24ebf4;
    }
    ctx->pc = 0x24EBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EBECu;
        // 0x24ebf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EBF4u;
label_24ebf4:
    // 0x24ebf4: 0x0  nop
    ctx->pc = 0x24ebf4u;
    // NOP
    ctx->pc = 0x24ebf8u;
}
