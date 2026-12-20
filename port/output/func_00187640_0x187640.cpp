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

// Function: func_00187640
// Address: 0x187640 - 0x1876a0
void func_00187640_0x187640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00187640_0x187640");
#endif

    switch (ctx->pc) {
        case 0x187640u: goto label_187640;
        case 0x187644u: goto label_187644;
        case 0x187648u: goto label_187648;
        case 0x18764cu: goto label_18764c;
        case 0x187650u: goto label_187650;
        case 0x187654u: goto label_187654;
        case 0x187658u: goto label_187658;
        case 0x18765cu: goto label_18765c;
        case 0x187660u: goto label_187660;
        case 0x187664u: goto label_187664;
        case 0x187668u: goto label_187668;
        case 0x18766cu: goto label_18766c;
        case 0x187670u: goto label_187670;
        case 0x187674u: goto label_187674;
        case 0x187678u: goto label_187678;
        case 0x18767cu: goto label_18767c;
        case 0x187680u: goto label_187680;
        case 0x187684u: goto label_187684;
        case 0x187688u: goto label_187688;
        case 0x18768cu: goto label_18768c;
        case 0x187690u: goto label_187690;
        case 0x187694u: goto label_187694;
        case 0x187698u: goto label_187698;
        case 0x18769cu: goto label_18769c;
        default: break;
    }

    ctx->pc = 0x187640u;

label_187640:
    // 0x187640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x187640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_187644:
    // 0x187644: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x187644u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_187648:
    // 0x187648: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x187648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_18764c:
    // 0x18764c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18764cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_187650:
    // 0x187650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x187650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_187654:
    // 0x187654: 0x8c710070  lw          $s1, 0x70($v1)
    ctx->pc = 0x187654u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
label_187658:
    // 0x187658: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_18765c:
    if (ctx->pc == 0x18765Cu) {
        ctx->pc = 0x18765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187658u;
        // 0x18765c: 0x8c700074  lw          $s0, 0x74($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187660u;
        goto label_187660;
    }
    ctx->pc = 0x187658u;
    {
        const bool branch_taken_0x187658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187658u;
        // 0x18765c: 0x8c700074  lw          $s0, 0x74($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187658) {
            ctx->pc = 0x187678u;
            goto label_187678;
        }
    }
    ctx->pc = 0x187660u;
label_187660:
    // 0x187660: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x187660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_187664:
    // 0x187664: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x187664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_187668:
    // 0x187668: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x187668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_18766c:
    // 0x18766c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x18766cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_187670:
    // 0x187670: 0x40f809  jalr        $v0
label_187674:
    if (ctx->pc == 0x187674u) {
        ctx->pc = 0x187674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187670u;
        // 0x187674: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187678u;
        goto label_187678;
    }
    ctx->pc = 0x187670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x187678u);
        ctx->pc = 0x187674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187670u;
        // 0x187674: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187670u, 0x187678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x187678u;
label_187678:
    // 0x187678: 0xc04f628  jal         func_13D8A0
label_18767c:
    if (ctx->pc == 0x18767Cu) {
        ctx->pc = 0x18767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187678u;
        // 0x18767c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187680u;
        goto label_187680;
    }
    ctx->pc = 0x187678u;
    SET_GPR_U32(ctx, 31, 0x187680u);
    ctx->pc = 0x18767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187678u;
    // 0x18767c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D8A0u, 0x187678u, 0x187680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187680u;
label_187680:
    // 0x187680: 0xc04f6e6  jal         func_13DB98
label_187684:
    if (ctx->pc == 0x187684u) {
        ctx->pc = 0x187684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187680u;
        // 0x187684: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187688u;
        goto label_187688;
    }
    ctx->pc = 0x187680u;
    SET_GPR_U32(ctx, 31, 0x187688u);
    ctx->pc = 0x187684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187680u;
    // 0x187684: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x187680u, 0x187688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187688u;
label_187688:
    // 0x187688: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x187688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18768c:
    // 0x18768c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18768cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_187690:
    // 0x187690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x187690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_187694:
    // 0x187694: 0x3e00008  jr          $ra
label_187698:
    if (ctx->pc == 0x187698u) {
        ctx->pc = 0x187698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187694u;
        // 0x187698: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18769Cu;
        goto label_18769c;
    }
    ctx->pc = 0x187694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187694u;
        // 0x187698: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18769Cu;
label_18769c:
    // 0x18769c: 0x0  nop
    ctx->pc = 0x18769cu;
    // NOP
    ctx->pc = 0x1876a0u;
}
