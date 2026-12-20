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

// Function: func_0023F238
// Address: 0x23f238 - 0x23f298
void func_0023F238_0x23f238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023F238_0x23f238");
#endif

    switch (ctx->pc) {
        case 0x23f268u: goto label_23f268;
        case 0x23f280u: goto label_23f280;
        default: break;
    }

    ctx->pc = 0x23f238u;

    // 0x23f238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23f238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23f23c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23f240: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23f240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23f244: 0x2442c8d8  addiu       $v0, $v0, -0x3728
    ctx->pc = 0x23f244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953176));
    // 0x23f248: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23f248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23f24c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f24cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23f250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23f254: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23f254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f258: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x23f258u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x23f25c: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x23f25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x23f260: 0xc04addc  jal         func_12B770
    ctx->pc = 0x23F260u;
    SET_GPR_U32(ctx, 31, 0x23F268u);
    ctx->pc = 0x23F264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F260u;
    // 0x23f264: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B770u, 0x23F260u, 0x23F268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F268u;
label_23f268:
    // 0x23f268: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23f268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23f26c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f270: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x23f270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x23f274: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23f274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f278: 0xc08e218  jal         func_238860
    ctx->pc = 0x23F278u;
    SET_GPR_U32(ctx, 31, 0x23F280u);
    ctx->pc = 0x23F27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F278u;
    // 0x23f27c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x23F278u, 0x23F280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F280u;
label_23f280:
    // 0x23f280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23f280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f284: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23f284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23f288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f28c: 0x3e00008  jr          $ra
    ctx->pc = 0x23F28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F28Cu;
        // 0x23f290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F294u;
    // 0x23f294: 0x0  nop
    ctx->pc = 0x23f294u;
    // NOP
    ctx->pc = 0x23f298u;
}
