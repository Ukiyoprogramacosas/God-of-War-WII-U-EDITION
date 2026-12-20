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

// Function: func_00239D90
// Address: 0x239d90 - 0x239e08
void func_00239D90_0x239d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239D90_0x239d90");
#endif

    switch (ctx->pc) {
        case 0x239d90u: goto label_239d90;
        case 0x239d94u: goto label_239d94;
        case 0x239d98u: goto label_239d98;
        case 0x239d9cu: goto label_239d9c;
        case 0x239da0u: goto label_239da0;
        case 0x239da4u: goto label_239da4;
        case 0x239da8u: goto label_239da8;
        case 0x239dacu: goto label_239dac;
        case 0x239db0u: goto label_239db0;
        case 0x239db4u: goto label_239db4;
        case 0x239db8u: goto label_239db8;
        case 0x239dbcu: goto label_239dbc;
        case 0x239dc0u: goto label_239dc0;
        case 0x239dc4u: goto label_239dc4;
        case 0x239dc8u: goto label_239dc8;
        case 0x239dccu: goto label_239dcc;
        case 0x239dd0u: goto label_239dd0;
        case 0x239dd4u: goto label_239dd4;
        case 0x239dd8u: goto label_239dd8;
        case 0x239ddcu: goto label_239ddc;
        case 0x239de0u: goto label_239de0;
        case 0x239de4u: goto label_239de4;
        case 0x239de8u: goto label_239de8;
        case 0x239decu: goto label_239dec;
        case 0x239df0u: goto label_239df0;
        case 0x239df4u: goto label_239df4;
        case 0x239df8u: goto label_239df8;
        case 0x239dfcu: goto label_239dfc;
        case 0x239e00u: goto label_239e00;
        case 0x239e04u: goto label_239e04;
        default: break;
    }

    ctx->pc = 0x239d90u;

label_239d90:
    // 0x239d90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x239d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_239d94:
    // 0x239d94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x239d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_239d98:
    // 0x239d98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x239d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_239d9c:
    // 0x239d9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x239d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_239da0:
    // 0x239da0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x239da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_239da4:
    // 0x239da4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x239da4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_239da8:
    // 0x239da8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x239da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_239dac:
    // 0x239dac: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x239dacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_239db0:
    // 0x239db0: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x239db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_239db4:
    // 0x239db4: 0x40f809  jalr        $v0
label_239db8:
    if (ctx->pc == 0x239DB8u) {
        ctx->pc = 0x239DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DB4u;
        // 0x239db8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239DBCu;
        goto label_239dbc;
    }
    ctx->pc = 0x239DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239DBCu);
        ctx->pc = 0x239DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DB4u;
        // 0x239db8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239DB4u, 0x239DBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239DBCu;
label_239dbc:
    // 0x239dbc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x239dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_239dc0:
    // 0x239dc0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x239dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_239dc4:
    // 0x239dc4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x239dc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_239dc8:
    // 0x239dc8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x239dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_239dcc:
    // 0x239dcc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x239dccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_239dd0:
    // 0x239dd0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x239dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_239dd4:
    // 0x239dd4: 0x40f809  jalr        $v0
label_239dd8:
    if (ctx->pc == 0x239DD8u) {
        ctx->pc = 0x239DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DD4u;
        // 0x239dd8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239DDCu;
        goto label_239ddc;
    }
    ctx->pc = 0x239DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239DDCu);
        ctx->pc = 0x239DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DD4u;
        // 0x239dd8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239DD4u, 0x239DDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239DDCu;
label_239ddc:
    // 0x239ddc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x239ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_239de0:
    // 0x239de0: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x239de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_239de4:
    // 0x239de4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x239de4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_239de8:
    // 0x239de8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x239de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_239dec:
    // 0x239dec: 0x40f809  jalr        $v0
label_239df0:
    if (ctx->pc == 0x239DF0u) {
        ctx->pc = 0x239DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DECu;
        // 0x239df0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239DF4u;
        goto label_239df4;
    }
    ctx->pc = 0x239DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239DF4u);
        ctx->pc = 0x239DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DECu;
        // 0x239df0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239DECu, 0x239DF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239DF4u;
label_239df4:
    // 0x239df4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x239df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_239df8:
    // 0x239df8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x239df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_239dfc:
    // 0x239dfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x239dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_239e00:
    // 0x239e00: 0x3e00008  jr          $ra
label_239e04:
    if (ctx->pc == 0x239E04u) {
        ctx->pc = 0x239E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E00u;
        // 0x239e04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239E08u;
        goto label_fallthrough_0x239e00;
    }
    ctx->pc = 0x239E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E00u;
        // 0x239e04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x239e00:
    ctx->pc = 0x239E08u;
}
