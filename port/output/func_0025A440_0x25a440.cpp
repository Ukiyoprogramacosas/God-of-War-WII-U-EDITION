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

// Function: func_0025A440
// Address: 0x25a440 - 0x25a4a8
void func_0025A440_0x25a440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025A440_0x25a440");
#endif

    switch (ctx->pc) {
        case 0x25a454u: goto label_25a454;
        default: break;
    }

    ctx->pc = 0x25a440u;

    // 0x25a440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25a440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25a444: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25a444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25a448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a44c: 0xc06a398  jal         func_1A8E60
    ctx->pc = 0x25A44Cu;
    SET_GPR_U32(ctx, 31, 0x25A454u);
    ctx->pc = 0x25A450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A44Cu;
    // 0x25a450: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8E60u, 0x25A44Cu, 0x25A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A454u;
label_25a454:
    // 0x25a454: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25a454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25a458: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x25a458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25a45c: 0x24428d50  addiu       $v0, $v0, -0x72B0
    ctx->pc = 0x25a45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937936));
    // 0x25a460: 0xae0300d8  sw          $v1, 0xD8($s0)
    ctx->pc = 0x25a460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 3));
    // 0x25a464: 0xae0200a4  sw          $v0, 0xA4($s0)
    ctx->pc = 0x25a464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 2));
    // 0x25a468: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25a468u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a46c: 0xae0300b0  sw          $v1, 0xB0($s0)
    ctx->pc = 0x25a46cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 3));
    // 0x25a470: 0xae0000b4  sw          $zero, 0xB4($s0)
    ctx->pc = 0x25a470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
    // 0x25a474: 0xae0300b8  sw          $v1, 0xB8($s0)
    ctx->pc = 0x25a474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 3));
    // 0x25a478: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x25a478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
    // 0x25a47c: 0xae0300c0  sw          $v1, 0xC0($s0)
    ctx->pc = 0x25a47cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 3));
    // 0x25a480: 0xae0000c4  sw          $zero, 0xC4($s0)
    ctx->pc = 0x25a480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
    // 0x25a484: 0xae0300c8  sw          $v1, 0xC8($s0)
    ctx->pc = 0x25a484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 3));
    // 0x25a488: 0xae0000cc  sw          $zero, 0xCC($s0)
    ctx->pc = 0x25a488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 0));
    // 0x25a48c: 0xae0300d0  sw          $v1, 0xD0($s0)
    ctx->pc = 0x25a48cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 3));
    // 0x25a490: 0xae0000d4  sw          $zero, 0xD4($s0)
    ctx->pc = 0x25a490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 0));
    // 0x25a494: 0xae0000dc  sw          $zero, 0xDC($s0)
    ctx->pc = 0x25a494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
    // 0x25a498: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25a498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a49c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x25A4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A4A0u;
        // 0x25a4a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A4A8u;
}
