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

// Function: func_0022BE10
// Address: 0x22be10 - 0x22be88
void func_0022BE10_0x22be10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022BE10_0x22be10");
#endif

    switch (ctx->pc) {
        case 0x22be38u: goto label_22be38;
        case 0x22be68u: goto label_22be68;
        default: break;
    }

    ctx->pc = 0x22be10u;

    // 0x22be10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22be10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22be14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x22be14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x22be18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x22be18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x22be1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22be1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22be20: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22be20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22be24: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x22be24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x22be28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22be28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22be2c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x22be2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x22be30: 0xc0755bc  jal         func_1D56F0
    ctx->pc = 0x22BE30u;
    SET_GPR_U32(ctx, 31, 0x22BE38u);
    ctx->pc = 0x22BE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BE30u;
    // 0x22be34: 0x26120208  addiu       $s2, $s0, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D56F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D56F0u, 0x22BE30u, 0x22BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BE38u;
label_22be38:
    // 0x22be38: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x22be38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x22be3c: 0x260301f4  addiu       $v1, $s0, 0x1F4
    ctx->pc = 0x22be3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 500));
    // 0x22be40: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x22be40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22be44: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x22be44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x22be48: 0x8ca200f4  lw          $v0, 0xF4($a1)
    ctx->pc = 0x22be48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 244)));
    // 0x22be4c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x22be4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x22be50: 0xaca200f4  sw          $v0, 0xF4($a1)
    ctx->pc = 0x22be50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 244), GPR_U32(ctx, 2));
    // 0x22be54: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x22be54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x22be58: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x22be58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x22be5c: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x22be5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x22be60: 0xc077c50  jal         func_1DF140
    ctx->pc = 0x22BE60u;
    SET_GPR_U32(ctx, 31, 0x22BE68u);
    ctx->pc = 0x22BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BE60u;
    // 0x22be64: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF140u, 0x22BE60u, 0x22BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BE68u;
label_22be68:
    // 0x22be68: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x22be68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22be6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x22be6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22be70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x22be70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22be74: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x22be74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22be78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22be78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22be7c: 0x3e00008  jr          $ra
    ctx->pc = 0x22BE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BE7Cu;
        // 0x22be80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BE84u;
    // 0x22be84: 0x0  nop
    ctx->pc = 0x22be84u;
    // NOP
    ctx->pc = 0x22be88u;
}
