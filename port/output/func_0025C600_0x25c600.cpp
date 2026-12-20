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

// Function: func_0025C600
// Address: 0x25c600 - 0x25c650
void func_0025C600_0x25c600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C600_0x25c600");
#endif

    switch (ctx->pc) {
        case 0x25c600u: goto label_25c600;
        case 0x25c604u: goto label_25c604;
        case 0x25c608u: goto label_25c608;
        case 0x25c60cu: goto label_25c60c;
        case 0x25c610u: goto label_25c610;
        case 0x25c614u: goto label_25c614;
        case 0x25c618u: goto label_25c618;
        case 0x25c61cu: goto label_25c61c;
        case 0x25c620u: goto label_25c620;
        case 0x25c624u: goto label_25c624;
        case 0x25c628u: goto label_25c628;
        case 0x25c62cu: goto label_25c62c;
        case 0x25c630u: goto label_25c630;
        case 0x25c634u: goto label_25c634;
        case 0x25c638u: goto label_25c638;
        case 0x25c63cu: goto label_25c63c;
        case 0x25c640u: goto label_25c640;
        case 0x25c644u: goto label_25c644;
        case 0x25c648u: goto label_25c648;
        case 0x25c64cu: goto label_25c64c;
        default: break;
    }

    ctx->pc = 0x25c600u;

label_25c600:
    // 0x25c600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25c600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_25c604:
    // 0x25c604: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25c604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_25c608:
    // 0x25c608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25c60c:
    // 0x25c60c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c60cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25c610:
    // 0x25c610: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25c610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_25c614:
    // 0x25c614: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25c614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25c618:
    // 0x25c618: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x25c618u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_25c61c:
    // 0x25c61c: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x25c61cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_25c620:
    // 0x25c620: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x25c620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_25c624:
    // 0x25c624: 0xc08f1d0  jal         func_23C740
label_25c628:
    if (ctx->pc == 0x25C628u) {
        ctx->pc = 0x25C628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C624u;
        // 0x25c628: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C62Cu;
        goto label_25c62c;
    }
    ctx->pc = 0x25C624u;
    SET_GPR_U32(ctx, 31, 0x25C62Cu);
    ctx->pc = 0x25C628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C624u;
    // 0x25c628: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C740u, 0x25C624u, 0x25C62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C62Cu;
label_25c62c:
    // 0x25c62c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x25c62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_25c630:
    // 0x25c630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25c630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25c634:
    // 0x25c634: 0x60f809  jalr        $v1
label_25c638:
    if (ctx->pc == 0x25C638u) {
        ctx->pc = 0x25C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C634u;
        // 0x25c638: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C63Cu;
        goto label_25c63c;
    }
    ctx->pc = 0x25C634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x25C63Cu);
        ctx->pc = 0x25C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C634u;
        // 0x25c638: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C634u, 0x25C63Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25C63Cu;
label_25c63c:
    // 0x25c63c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25c63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25c640:
    // 0x25c640: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25c640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25c644:
    // 0x25c644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25c648:
    // 0x25c648: 0x3e00008  jr          $ra
label_25c64c:
    if (ctx->pc == 0x25C64Cu) {
        ctx->pc = 0x25C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C648u;
        // 0x25c64c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C650u;
        goto label_fallthrough_0x25c648;
    }
    ctx->pc = 0x25C648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C648u;
        // 0x25c64c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25c648:
    ctx->pc = 0x25C650u;
}
