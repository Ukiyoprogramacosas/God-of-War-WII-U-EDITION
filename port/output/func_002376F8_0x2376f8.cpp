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

// Function: func_002376F8
// Address: 0x2376f8 - 0x237748
void func_002376F8_0x2376f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002376F8_0x2376f8");
#endif

    switch (ctx->pc) {
        case 0x237718u: goto label_237718;
        case 0x237730u: goto label_237730;
        default: break;
    }

    ctx->pc = 0x2376f8u;

    // 0x2376f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2376f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2376fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2376fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237700: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237704: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237708: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237708u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23770c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23770cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237710: 0xc04e1d0  jal         func_138740
    ctx->pc = 0x237710u;
    SET_GPR_U32(ctx, 31, 0x237718u);
    ctx->pc = 0x237714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237710u;
    // 0x237714: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138740u, 0x237710u, 0x237718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237718u;
label_237718:
    // 0x237718: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237718u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x23771c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23771Cu;
    {
        const bool branch_taken_0x23771c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23771Cu;
        // 0x237720: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23771c) {
            ctx->pc = 0x237730u;
            goto label_237730;
        }
    }
    ctx->pc = 0x237724u;
    // 0x237724: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x237724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237728: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237728u;
    SET_GPR_U32(ctx, 31, 0x237730u);
    ctx->pc = 0x23772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237728u;
    // 0x23772c: 0x8c44be10  lw          $a0, -0x41F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237728u, 0x237730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237730u;
label_237730:
    // 0x237730: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237734: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23773c: 0x3e00008  jr          $ra
    ctx->pc = 0x23773Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23773Cu;
        // 0x237740: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23773Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237744u;
    // 0x237744: 0x0  nop
    ctx->pc = 0x237744u;
    // NOP
    ctx->pc = 0x237748u;
}
