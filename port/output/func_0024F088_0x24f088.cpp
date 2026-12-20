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

// Function: func_0024F088
// Address: 0x24f088 - 0x24f0e8
void func_0024F088_0x24f088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F088_0x24f088");
#endif

    switch (ctx->pc) {
        case 0x24f0b4u: goto label_24f0b4;
        case 0x24f0ccu: goto label_24f0cc;
        default: break;
    }

    ctx->pc = 0x24f088u;

    // 0x24f088: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f08c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24f08cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24f090: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24f090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24f094: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x24f094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x24f098: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24f098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24f09c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24f09cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f0a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24f0a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0a8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24f0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24f0ac: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x24F0ACu;
    SET_GPR_U32(ctx, 31, 0x24F0B4u);
    ctx->pc = 0x24F0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F0ACu;
    // 0x24f0b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x24F0ACu, 0x24F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F0B4u;
label_24f0b4:
    // 0x24f0b4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x24f0b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x24f0b8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F0B8u;
    {
        const bool branch_taken_0x24f0b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F0B8u;
        // 0x24f0bc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f0b8) {
            ctx->pc = 0x24F0D0u;
            goto label_24f0d0;
        }
    }
    ctx->pc = 0x24F0C0u;
    // 0x24f0c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24f0c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0c4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x24F0C4u;
    SET_GPR_U32(ctx, 31, 0x24F0CCu);
    ctx->pc = 0x24F0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F0C4u;
    // 0x24f0c8: 0x8c44c70c  lw          $a0, -0x38F4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x24F0C4u, 0x24F0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F0CCu;
label_24f0cc:
    // 0x24f0cc: 0x0  nop
    ctx->pc = 0x24f0ccu;
    // NOP
label_24f0d0:
    // 0x24f0d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24f0d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f0d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24f0d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f0d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x24F0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F0DCu;
        // 0x24f0e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F0E4u;
    // 0x24f0e4: 0x0  nop
    ctx->pc = 0x24f0e4u;
    // NOP
    ctx->pc = 0x24f0e8u;
}
