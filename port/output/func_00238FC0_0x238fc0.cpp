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

// Function: func_00238FC0
// Address: 0x238fc0 - 0x239050
void func_00238FC0_0x238fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238FC0_0x238fc0");
#endif

    switch (ctx->pc) {
        case 0x238fc0u: goto label_238fc0;
        case 0x238fc4u: goto label_238fc4;
        case 0x238fc8u: goto label_238fc8;
        case 0x238fccu: goto label_238fcc;
        case 0x238fd0u: goto label_238fd0;
        case 0x238fd4u: goto label_238fd4;
        case 0x238fd8u: goto label_238fd8;
        case 0x238fdcu: goto label_238fdc;
        case 0x238fe0u: goto label_238fe0;
        case 0x238fe4u: goto label_238fe4;
        case 0x238fe8u: goto label_238fe8;
        case 0x238fecu: goto label_238fec;
        case 0x238ff0u: goto label_238ff0;
        case 0x238ff4u: goto label_238ff4;
        case 0x238ff8u: goto label_238ff8;
        case 0x238ffcu: goto label_238ffc;
        case 0x239000u: goto label_239000;
        case 0x239004u: goto label_239004;
        case 0x239008u: goto label_239008;
        case 0x23900cu: goto label_23900c;
        case 0x239010u: goto label_239010;
        case 0x239014u: goto label_239014;
        case 0x239018u: goto label_239018;
        case 0x23901cu: goto label_23901c;
        case 0x239020u: goto label_239020;
        case 0x239024u: goto label_239024;
        case 0x239028u: goto label_239028;
        case 0x23902cu: goto label_23902c;
        case 0x239030u: goto label_239030;
        case 0x239034u: goto label_239034;
        case 0x239038u: goto label_239038;
        case 0x23903cu: goto label_23903c;
        case 0x239040u: goto label_239040;
        case 0x239044u: goto label_239044;
        case 0x239048u: goto label_239048;
        case 0x23904cu: goto label_23904c;
        default: break;
    }

    ctx->pc = 0x238fc0u;

label_238fc0:
    // 0x238fc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x238fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_238fc4:
    // 0x238fc4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x238fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_238fc8:
    // 0x238fc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x238fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_238fcc:
    // 0x238fcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x238fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_238fd0:
    // 0x238fd0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x238fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_238fd4:
    // 0x238fd4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x238fd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_238fd8:
    // 0x238fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_238fdc:
    // 0x238fdc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x238fdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_238fe0:
    // 0x238fe0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_238fe4:
    // 0x238fe4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x238fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_238fe8:
    // 0x238fe8: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x238fe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_238fec:
    // 0x238fec: 0x8c42009c  lw          $v0, 0x9C($v0)
    ctx->pc = 0x238fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_238ff0:
    // 0x238ff0: 0x40f809  jalr        $v0
label_238ff4:
    if (ctx->pc == 0x238FF4u) {
        ctx->pc = 0x238FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238FF0u;
        // 0x238ff4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238FF8u;
        goto label_238ff8;
    }
    ctx->pc = 0x238FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238FF8u);
        ctx->pc = 0x238FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238FF0u;
        // 0x238ff4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238FF0u, 0x238FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238FF8u;
label_238ff8:
    // 0x238ff8: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x238ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_238ffc:
    // 0x238ffc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x238ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_239000:
    // 0x239000: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x239000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_239004:
    // 0x239004: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x239004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_239008:
    // 0x239008: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x239008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_23900c:
    // 0x23900c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23900cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_239010:
    // 0x239010: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x239010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_239014:
    // 0x239014: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x239014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_239018:
    // 0x239018: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x239018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_23901c:
    // 0x23901c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23901cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_239020:
    // 0x239020: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x239020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_239024:
    // 0x239024: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x239024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_239028:
    // 0x239028: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x239028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_23902c:
    // 0x23902c: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x23902cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_239030:
    // 0x239030: 0x40f809  jalr        $v0
label_239034:
    if (ctx->pc == 0x239034u) {
        ctx->pc = 0x239034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239030u;
        // 0x239034: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239038u;
        goto label_239038;
    }
    ctx->pc = 0x239030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239038u);
        ctx->pc = 0x239034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239030u;
        // 0x239034: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239030u, 0x239038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239038u;
label_239038:
    // 0x239038: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x239038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23903c:
    // 0x23903c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23903cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_239040:
    // 0x239040: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x239040u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_239044:
    // 0x239044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_239048:
    // 0x239048: 0x3e00008  jr          $ra
label_23904c:
    if (ctx->pc == 0x23904Cu) {
        ctx->pc = 0x23904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239048u;
        // 0x23904c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239050u;
        goto label_fallthrough_0x239048;
    }
    ctx->pc = 0x239048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239048u;
        // 0x23904c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x239048:
    ctx->pc = 0x239050u;
}
