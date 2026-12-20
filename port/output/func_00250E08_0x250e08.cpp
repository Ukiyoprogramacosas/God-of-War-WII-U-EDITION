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

// Function: func_00250E08
// Address: 0x250e08 - 0x250ea0
void func_00250E08_0x250e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250E08_0x250e08");
#endif

    switch (ctx->pc) {
        case 0x250e28u: goto label_250e28;
        case 0x250e74u: goto label_250e74;
        case 0x250e80u: goto label_250e80;
        default: break;
    }

    ctx->pc = 0x250e08u;

    // 0x250e08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x250e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x250e0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x250e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x250e10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250e10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x250e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x250e18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x250e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x250e1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x250e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x250e20: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x250E20u;
    SET_GPR_U32(ctx, 31, 0x250E28u);
    ctx->pc = 0x250E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E20u;
    // 0x250e24: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x250E20u, 0x250E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E28u;
label_250e28:
    // 0x250e28: 0x96240002  lhu         $a0, 0x2($s1)
    ctx->pc = 0x250e28u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x250e2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x250e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e30: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x250e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x250e34: 0x3c12002c  lui         $s2, 0x2C
    ctx->pc = 0x250e34u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)44 << 16));
    // 0x250e38: 0x34828000  ori         $v0, $a0, 0x8000
    ctx->pc = 0x250e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x250e3c: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x250e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x250e40: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x250e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x250e44: 0x2652afe0  addiu       $s2, $s2, -0x5020
    ctx->pc = 0x250e44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294946784));
    // 0x250e48: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x250e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x250e4c: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x250e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x250e50: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x250e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x250e54: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x250e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x250e58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x250e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e5c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x250e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x250e60: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x250e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x250e64: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x250e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x250e68: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x250e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x250e6c: 0xc0a2644  jal         func_289910
    ctx->pc = 0x250E6Cu;
    SET_GPR_U32(ctx, 31, 0x250E74u);
    ctx->pc = 0x250E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E6Cu;
    // 0x250e70: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x250E6Cu, 0x250E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E74u;
label_250e74:
    // 0x250e74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x250e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e78: 0xc0a2644  jal         func_289910
    ctx->pc = 0x250E78u;
    SET_GPR_U32(ctx, 31, 0x250E80u);
    ctx->pc = 0x250E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E78u;
    // 0x250e7c: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x250E78u, 0x250E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E80u;
label_250e80:
    // 0x250e80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x250e80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x250e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250e88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x250e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250e8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x250e8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x250e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250e94: 0x3e00008  jr          $ra
    ctx->pc = 0x250E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250E94u;
        // 0x250e98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250E9Cu;
    // 0x250e9c: 0x0  nop
    ctx->pc = 0x250e9cu;
    // NOP
    ctx->pc = 0x250ea0u;
}
