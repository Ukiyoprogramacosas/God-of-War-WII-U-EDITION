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

// Function: func_00239050
// Address: 0x239050 - 0x2390e0
void func_00239050_0x239050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239050_0x239050");
#endif

    switch (ctx->pc) {
        case 0x239050u: goto label_239050;
        case 0x239054u: goto label_239054;
        case 0x239058u: goto label_239058;
        case 0x23905cu: goto label_23905c;
        case 0x239060u: goto label_239060;
        case 0x239064u: goto label_239064;
        case 0x239068u: goto label_239068;
        case 0x23906cu: goto label_23906c;
        case 0x239070u: goto label_239070;
        case 0x239074u: goto label_239074;
        case 0x239078u: goto label_239078;
        case 0x23907cu: goto label_23907c;
        case 0x239080u: goto label_239080;
        case 0x239084u: goto label_239084;
        case 0x239088u: goto label_239088;
        case 0x23908cu: goto label_23908c;
        case 0x239090u: goto label_239090;
        case 0x239094u: goto label_239094;
        case 0x239098u: goto label_239098;
        case 0x23909cu: goto label_23909c;
        case 0x2390a0u: goto label_2390a0;
        case 0x2390a4u: goto label_2390a4;
        case 0x2390a8u: goto label_2390a8;
        case 0x2390acu: goto label_2390ac;
        case 0x2390b0u: goto label_2390b0;
        case 0x2390b4u: goto label_2390b4;
        case 0x2390b8u: goto label_2390b8;
        case 0x2390bcu: goto label_2390bc;
        case 0x2390c0u: goto label_2390c0;
        case 0x2390c4u: goto label_2390c4;
        case 0x2390c8u: goto label_2390c8;
        case 0x2390ccu: goto label_2390cc;
        case 0x2390d0u: goto label_2390d0;
        case 0x2390d4u: goto label_2390d4;
        case 0x2390d8u: goto label_2390d8;
        case 0x2390dcu: goto label_2390dc;
        default: break;
    }

    ctx->pc = 0x239050u;

label_239050:
    // 0x239050: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x239050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_239054:
    // 0x239054: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x239054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_239058:
    // 0x239058: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x239058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_23905c:
    // 0x23905c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23905cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_239060:
    // 0x239060: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x239060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_239064:
    // 0x239064: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x239064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_239068:
    // 0x239068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23906c:
    // 0x23906c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23906cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_239070:
    // 0x239070: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x239070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_239074:
    // 0x239074: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x239074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_239078:
    // 0x239078: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x239078u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_23907c:
    // 0x23907c: 0x8c42009c  lw          $v0, 0x9C($v0)
    ctx->pc = 0x23907cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_239080:
    // 0x239080: 0x40f809  jalr        $v0
label_239084:
    if (ctx->pc == 0x239084u) {
        ctx->pc = 0x239084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239080u;
        // 0x239084: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239088u;
        goto label_239088;
    }
    ctx->pc = 0x239080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239088u);
        ctx->pc = 0x239084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239080u;
        // 0x239084: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239080u, 0x239088u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239088u;
label_239088:
    // 0x239088: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x239088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_23908c:
    // 0x23908c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x23908cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_239090:
    // 0x239090: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x239090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_239094:
    // 0x239094: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x239094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_239098:
    // 0x239098: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x239098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_23909c:
    // 0x23909c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23909cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2390a0:
    // 0x2390a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2390a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2390a4:
    // 0x2390a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2390a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2390a8:
    // 0x2390a8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2390a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2390ac:
    // 0x2390ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2390acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2390b0:
    // 0x2390b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2390b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2390b4:
    // 0x2390b4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2390b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2390b8:
    // 0x2390b8: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x2390b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_2390bc:
    // 0x2390bc: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x2390bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_2390c0:
    // 0x2390c0: 0x40f809  jalr        $v0
label_2390c4:
    if (ctx->pc == 0x2390C4u) {
        ctx->pc = 0x2390C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2390C0u;
        // 0x2390c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2390C8u;
        goto label_2390c8;
    }
    ctx->pc = 0x2390C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2390C8u);
        ctx->pc = 0x2390C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2390C0u;
        // 0x2390c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2390C0u, 0x2390C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2390C8u;
label_2390c8:
    // 0x2390c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2390c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2390cc:
    // 0x2390cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2390ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2390d0:
    // 0x2390d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2390d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2390d4:
    // 0x2390d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2390d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2390d8:
    // 0x2390d8: 0x3e00008  jr          $ra
label_2390dc:
    if (ctx->pc == 0x2390DCu) {
        ctx->pc = 0x2390DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2390D8u;
        // 0x2390dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2390E0u;
        goto label_fallthrough_0x2390d8;
    }
    ctx->pc = 0x2390D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2390DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2390D8u;
        // 0x2390dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2390D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2390d8:
    ctx->pc = 0x2390E0u;
}
