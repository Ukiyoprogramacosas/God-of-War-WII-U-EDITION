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

// Function: func_001994F8
// Address: 0x1994f8 - 0x199530
void func_001994F8_0x1994f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001994F8_0x1994f8");
#endif

    switch (ctx->pc) {
        case 0x199508u: goto label_199508;
        case 0x199520u: goto label_199520;
        default: break;
    }

    ctx->pc = 0x1994f8u;

    // 0x1994f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1994f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1994fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1994fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x199500: 0xc05d656  jal         func_175958
    ctx->pc = 0x199500u;
    SET_GPR_U32(ctx, 31, 0x199508u);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x199500u, 0x199508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199508u;
label_199508:
    // 0x199508: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x199508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x19950c: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x19950cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x199510: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x199510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199514: 0x24a539f8  addiu       $a1, $a1, 0x39F8
    ctx->pc = 0x199514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14840));
    // 0x199518: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x199518u;
    SET_GPR_U32(ctx, 31, 0x199520u);
    ctx->pc = 0x19951Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199518u;
    // 0x19951c: 0x24c69460  addiu       $a2, $a2, -0x6BA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x199518u, 0x199520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199520u;
label_199520:
    // 0x199520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199524: 0x3e00008  jr          $ra
    ctx->pc = 0x199524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199524u;
        // 0x199528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19952Cu;
    // 0x19952c: 0x0  nop
    ctx->pc = 0x19952cu;
    // NOP
    ctx->pc = 0x199530u;
}
