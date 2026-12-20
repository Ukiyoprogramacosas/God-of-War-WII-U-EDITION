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

// Function: func_0020DC80
// Address: 0x20dc80 - 0x20dcf8
void func_0020DC80_0x20dc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020DC80_0x20dc80");
#endif

    switch (ctx->pc) {
        case 0x20dcc4u: goto label_20dcc4;
        case 0x20dce4u: goto label_20dce4;
        default: break;
    }

    ctx->pc = 0x20dc80u;

    // 0x20dc80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20dc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20dc84: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x20dc84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x20dc88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x20dc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x20dc8c: 0x24428c68  addiu       $v0, $v0, -0x7398
    ctx->pc = 0x20dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937704));
    // 0x20dc90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20dc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20dc94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20dc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dc98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20dc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20dc9c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x20dc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x20dca0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x20dca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x20dca4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20DCA4u;
    {
        const bool branch_taken_0x20dca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DCA4u;
        // 0x20dca8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dca4) {
            ctx->pc = 0x20DCC8u;
            goto label_20dcc8;
        }
    }
    ctx->pc = 0x20DCACu;
    // 0x20dcac: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x20dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x20dcb0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x20dcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20dcb4: 0x8c44e850  lw          $a0, -0x17B0($v0)
    ctx->pc = 0x20dcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E850u));
    // 0x20dcb8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x20dcb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20dcbc: 0xc057c90  jal         func_15F240
    ctx->pc = 0x20DCBCu;
    SET_GPR_U32(ctx, 31, 0x20DCC4u);
    ctx->pc = 0x20DCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DCBCu;
    // 0x20dcc0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F240u, 0x20DCBCu, 0x20DCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DCC4u;
label_20dcc4:
    // 0x20dcc4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x20dcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_20dcc8:
    // 0x20dcc8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x20dcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x20dccc: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x20dcccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x20dcd0: 0x2442cb40  addiu       $v0, $v0, -0x34C0
    ctx->pc = 0x20dcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953792));
    // 0x20dcd4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DCD4u;
    {
        const bool branch_taken_0x20dcd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DCD4u;
        // 0x20dcd8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dcd4) {
            ctx->pc = 0x20DCE4u;
            goto label_20dce4;
        }
    }
    ctx->pc = 0x20DCDCu;
    // 0x20dcdc: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x20DCDCu;
    SET_GPR_U32(ctx, 31, 0x20DCE4u);
    ctx->pc = 0x20DCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DCDCu;
    // 0x20dce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x20DCDCu, 0x20DCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DCE4u;
label_20dce4:
    // 0x20dce4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x20dce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20dce8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20dce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20dcec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20dcecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20dcf0: 0x3e00008  jr          $ra
    ctx->pc = 0x20DCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DCF0u;
        // 0x20dcf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DCF8u;
}
