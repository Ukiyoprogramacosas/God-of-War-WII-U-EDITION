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

// Function: func_00233540
// Address: 0x233540 - 0x233588
void func_00233540_0x233540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00233540_0x233540");
#endif

    switch (ctx->pc) {
        case 0x233574u: goto label_233574;
        default: break;
    }

    ctx->pc = 0x233540u;

    // 0x233540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x233540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x233544: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x233544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x233548: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x233548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23354c: 0x2442a210  addiu       $v0, $v0, -0x5DF0
    ctx->pc = 0x23354cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943248));
    // 0x233550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x233550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x233554: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x233554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233558: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x233558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x23355c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x23355cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x233560: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x233560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x233564: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x233564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x233568: 0xa6000010  sh          $zero, 0x10($s0)
    ctx->pc = 0x233568u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x23356c: 0xc068564  jal         func_1A1590
    ctx->pc = 0x23356Cu;
    SET_GPR_U32(ctx, 31, 0x233574u);
    ctx->pc = 0x233570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23356Cu;
    // 0x233570: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1590u, 0x23356Cu, 0x233574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233574u;
label_233574:
    // 0x233574: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x233574u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x233578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23357c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23357cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233580: 0x3e00008  jr          $ra
    ctx->pc = 0x233580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233580u;
        // 0x233584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233588u;
}
