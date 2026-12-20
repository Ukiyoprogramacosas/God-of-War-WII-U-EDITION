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

// Function: func_001DB0F0
// Address: 0x1db0f0 - 0x1db158
void func_001DB0F0_0x1db0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001DB0F0_0x1db0f0");
#endif

    switch (ctx->pc) {
        case 0x1db0f0u: goto label_1db0f0;
        case 0x1db0f4u: goto label_1db0f4;
        case 0x1db0f8u: goto label_1db0f8;
        case 0x1db0fcu: goto label_1db0fc;
        case 0x1db100u: goto label_1db100;
        case 0x1db104u: goto label_1db104;
        case 0x1db108u: goto label_1db108;
        case 0x1db10cu: goto label_1db10c;
        case 0x1db110u: goto label_1db110;
        case 0x1db114u: goto label_1db114;
        case 0x1db118u: goto label_1db118;
        case 0x1db11cu: goto label_1db11c;
        case 0x1db120u: goto label_1db120;
        case 0x1db124u: goto label_1db124;
        case 0x1db128u: goto label_1db128;
        case 0x1db12cu: goto label_1db12c;
        case 0x1db130u: goto label_1db130;
        case 0x1db134u: goto label_1db134;
        case 0x1db138u: goto label_1db138;
        case 0x1db13cu: goto label_1db13c;
        case 0x1db140u: goto label_1db140;
        case 0x1db144u: goto label_1db144;
        case 0x1db148u: goto label_1db148;
        case 0x1db14cu: goto label_1db14c;
        case 0x1db150u: goto label_1db150;
        case 0x1db154u: goto label_1db154;
        default: break;
    }

    ctx->pc = 0x1db0f0u;

label_1db0f0:
    // 0x1db0f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1db0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1db0f4:
    // 0x1db0f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1db0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1db0f8:
    // 0x1db0f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1db0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1db0fc:
    // 0x1db0fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1db0fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1db100:
    // 0x1db100: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1db100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1db104:
    // 0x1db104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1db104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1db108:
    // 0x1db108: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1db108u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1db10c:
    // 0x1db10c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1db10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1db110:
    // 0x1db110: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1db110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1db114:
    // 0x1db114: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1db114u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1db118:
    // 0x1db118: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1db118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1db11c:
    // 0x1db11c: 0x40f809  jalr        $v0
label_1db120:
    if (ctx->pc == 0x1DB120u) {
        ctx->pc = 0x1DB120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB11Cu;
        // 0x1db120: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DB124u;
        goto label_1db124;
    }
    ctx->pc = 0x1DB11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1DB124u);
        ctx->pc = 0x1DB120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB11Cu;
        // 0x1db120: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB11Cu, 0x1DB124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DB124u;
label_1db124:
    // 0x1db124: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_1db128:
    if (ctx->pc == 0x1DB128u) {
        ctx->pc = 0x1DB128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB124u;
        // 0x1db128: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DB12Cu;
        goto label_1db12c;
    }
    ctx->pc = 0x1DB124u;
    {
        const bool branch_taken_0x1db124 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB124u;
        // 0x1db128: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db124) {
            ctx->pc = 0x1DB134u;
            goto label_1db134;
        }
    }
    ctx->pc = 0x1DB12Cu;
label_1db12c:
    // 0x1db12c: 0xc08235e  jal         func_208D78
label_1db130:
    if (ctx->pc == 0x1DB130u) {
        ctx->pc = 0x1DB130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB12Cu;
        // 0x1db130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DB134u;
        goto label_1db134;
    }
    ctx->pc = 0x1DB12Cu;
    SET_GPR_U32(ctx, 31, 0x1DB134u);
    ctx->pc = 0x1DB130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB12Cu;
    // 0x1db130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x1DB12Cu, 0x1DB134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB134u;
label_1db134:
    // 0x1db134: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1db134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1db138:
    // 0x1db138: 0xc0821f6  jal         func_2087D8
label_1db13c:
    if (ctx->pc == 0x1DB13Cu) {
        ctx->pc = 0x1DB13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB138u;
        // 0x1db13c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DB140u;
        goto label_1db140;
    }
    ctx->pc = 0x1DB138u;
    SET_GPR_U32(ctx, 31, 0x1DB140u);
    ctx->pc = 0x1DB13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB138u;
    // 0x1db13c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x1DB138u, 0x1DB140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB140u;
label_1db140:
    // 0x1db140: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1db140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1db144:
    // 0x1db144: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1db144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1db148:
    // 0x1db148: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1db148u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1db14c:
    // 0x1db14c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1db14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1db150:
    // 0x1db150: 0x3e00008  jr          $ra
label_1db154:
    if (ctx->pc == 0x1DB154u) {
        ctx->pc = 0x1DB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB150u;
        // 0x1db154: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DB158u;
        goto label_fallthrough_0x1db150;
    }
    ctx->pc = 0x1DB150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB150u;
        // 0x1db154: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1db150:
    ctx->pc = 0x1DB158u;
}
