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

// Function: func_00239C80
// Address: 0x239c80 - 0x239cf8
void func_00239C80_0x239c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239C80_0x239c80");
#endif

    switch (ctx->pc) {
        case 0x239c80u: goto label_239c80;
        case 0x239c84u: goto label_239c84;
        case 0x239c88u: goto label_239c88;
        case 0x239c8cu: goto label_239c8c;
        case 0x239c90u: goto label_239c90;
        case 0x239c94u: goto label_239c94;
        case 0x239c98u: goto label_239c98;
        case 0x239c9cu: goto label_239c9c;
        case 0x239ca0u: goto label_239ca0;
        case 0x239ca4u: goto label_239ca4;
        case 0x239ca8u: goto label_239ca8;
        case 0x239cacu: goto label_239cac;
        case 0x239cb0u: goto label_239cb0;
        case 0x239cb4u: goto label_239cb4;
        case 0x239cb8u: goto label_239cb8;
        case 0x239cbcu: goto label_239cbc;
        case 0x239cc0u: goto label_239cc0;
        case 0x239cc4u: goto label_239cc4;
        case 0x239cc8u: goto label_239cc8;
        case 0x239cccu: goto label_239ccc;
        case 0x239cd0u: goto label_239cd0;
        case 0x239cd4u: goto label_239cd4;
        case 0x239cd8u: goto label_239cd8;
        case 0x239cdcu: goto label_239cdc;
        case 0x239ce0u: goto label_239ce0;
        case 0x239ce4u: goto label_239ce4;
        case 0x239ce8u: goto label_239ce8;
        case 0x239cecu: goto label_239cec;
        case 0x239cf0u: goto label_239cf0;
        case 0x239cf4u: goto label_239cf4;
        default: break;
    }

    ctx->pc = 0x239c80u;

label_239c80:
    // 0x239c80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x239c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_239c84:
    // 0x239c84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x239c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_239c88:
    // 0x239c88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x239c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_239c8c:
    // 0x239c8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x239c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_239c90:
    // 0x239c90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x239c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_239c94:
    // 0x239c94: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x239c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_239c98:
    // 0x239c98: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x239c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_239c9c:
    // 0x239c9c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x239c9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_239ca0:
    // 0x239ca0: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x239ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_239ca4:
    // 0x239ca4: 0x40f809  jalr        $v0
label_239ca8:
    if (ctx->pc == 0x239CA8u) {
        ctx->pc = 0x239CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CA4u;
        // 0x239ca8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239CACu;
        goto label_239cac;
    }
    ctx->pc = 0x239CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239CACu);
        ctx->pc = 0x239CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CA4u;
        // 0x239ca8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239CA4u, 0x239CACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239CACu;
label_239cac:
    // 0x239cac: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x239cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_239cb0:
    // 0x239cb0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x239cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_239cb4:
    // 0x239cb4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x239cb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_239cb8:
    // 0x239cb8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x239cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_239cbc:
    // 0x239cbc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x239cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_239cc0:
    // 0x239cc0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x239cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_239cc4:
    // 0x239cc4: 0x40f809  jalr        $v0
label_239cc8:
    if (ctx->pc == 0x239CC8u) {
        ctx->pc = 0x239CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CC4u;
        // 0x239cc8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239CCCu;
        goto label_239ccc;
    }
    ctx->pc = 0x239CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239CCCu);
        ctx->pc = 0x239CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CC4u;
        // 0x239cc8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239CC4u, 0x239CCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239CCCu;
label_239ccc:
    // 0x239ccc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x239cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_239cd0:
    // 0x239cd0: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x239cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_239cd4:
    // 0x239cd4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x239cd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_239cd8:
    // 0x239cd8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x239cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_239cdc:
    // 0x239cdc: 0x40f809  jalr        $v0
label_239ce0:
    if (ctx->pc == 0x239CE0u) {
        ctx->pc = 0x239CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CDCu;
        // 0x239ce0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239CE4u;
        goto label_239ce4;
    }
    ctx->pc = 0x239CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239CE4u);
        ctx->pc = 0x239CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CDCu;
        // 0x239ce0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239CDCu, 0x239CE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239CE4u;
label_239ce4:
    // 0x239ce4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x239ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_239ce8:
    // 0x239ce8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x239ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_239cec:
    // 0x239cec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x239cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_239cf0:
    // 0x239cf0: 0x3e00008  jr          $ra
label_239cf4:
    if (ctx->pc == 0x239CF4u) {
        ctx->pc = 0x239CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CF0u;
        // 0x239cf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239CF8u;
        goto label_fallthrough_0x239cf0;
    }
    ctx->pc = 0x239CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CF0u;
        // 0x239cf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x239cf0:
    ctx->pc = 0x239CF8u;
}
