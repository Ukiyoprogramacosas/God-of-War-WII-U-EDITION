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

// Function: func_00238628
// Address: 0x238628 - 0x238680
void func_00238628_0x238628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238628_0x238628");
#endif

    switch (ctx->pc) {
        case 0x23864cu: goto label_23864c;
        case 0x238668u: goto label_238668;
        default: break;
    }

    ctx->pc = 0x238628u;

    // 0x238628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23862c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23862cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238630: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x238634: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x238634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238638: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23863c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23863cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238640: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x238640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x238644: 0xc077390  jal         func_1DCE40
    ctx->pc = 0x238644u;
    SET_GPR_U32(ctx, 31, 0x23864Cu);
    ctx->pc = 0x238648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238644u;
    // 0x238648: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCE40u, 0x238644u, 0x23864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23864Cu;
label_23864c:
    // 0x23864c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23864cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x238650: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x238650u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x238654: 0x24422cd8  addiu       $v0, $v0, 0x2CD8
    ctx->pc = 0x238654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11480));
    // 0x238658: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238658u;
    {
        const bool branch_taken_0x238658 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238658u;
        // 0x23865c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238658) {
            ctx->pc = 0x238668u;
            goto label_238668;
        }
    }
    ctx->pc = 0x238660u;
    // 0x238660: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x238660u;
    SET_GPR_U32(ctx, 31, 0x238668u);
    ctx->pc = 0x238664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238660u;
    // 0x238664: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x238660u, 0x238668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238668u;
label_238668:
    // 0x238668: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23866c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23866cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238674: 0x3e00008  jr          $ra
    ctx->pc = 0x238674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238674u;
        // 0x238678: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23867Cu;
    // 0x23867c: 0x0  nop
    ctx->pc = 0x23867cu;
    // NOP
    ctx->pc = 0x238680u;
}
