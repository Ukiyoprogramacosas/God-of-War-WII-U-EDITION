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

// Function: func_00252A98
// Address: 0x252a98 - 0x252b30
void func_00252A98_0x252a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00252A98_0x252a98");
#endif

    switch (ctx->pc) {
        case 0x252ab8u: goto label_252ab8;
        case 0x252b04u: goto label_252b04;
        case 0x252b10u: goto label_252b10;
        default: break;
    }

    ctx->pc = 0x252a98u;

    // 0x252a98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x252a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x252a9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x252a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x252aa0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252aa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252aa4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x252aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x252aa8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x252aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x252aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x252ab0: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x252AB0u;
    SET_GPR_U32(ctx, 31, 0x252AB8u);
    ctx->pc = 0x252AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252AB0u;
    // 0x252ab4: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x252AB0u, 0x252AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252AB8u;
label_252ab8:
    // 0x252ab8: 0x96240002  lhu         $a0, 0x2($s1)
    ctx->pc = 0x252ab8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x252abc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x252abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ac0: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x252ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x252ac4: 0x3c12002c  lui         $s2, 0x2C
    ctx->pc = 0x252ac4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)44 << 16));
    // 0x252ac8: 0x34828000  ori         $v0, $a0, 0x8000
    ctx->pc = 0x252ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x252acc: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x252accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x252ad0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x252ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x252ad4: 0x2652afe0  addiu       $s2, $s2, -0x5020
    ctx->pc = 0x252ad4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294946784));
    // 0x252ad8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x252ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x252adc: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x252adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x252ae0: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x252ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x252ae4: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x252ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x252ae8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x252ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252aec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x252aecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x252af0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x252af0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x252af4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x252af4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x252af8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x252af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x252afc: 0xc0a2644  jal         func_289910
    ctx->pc = 0x252AFCu;
    SET_GPR_U32(ctx, 31, 0x252B04u);
    ctx->pc = 0x252B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252AFCu;
    // 0x252b00: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x252AFCu, 0x252B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252B04u;
label_252b04:
    // 0x252b04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x252b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b08: 0xc0a2644  jal         func_289910
    ctx->pc = 0x252B08u;
    SET_GPR_U32(ctx, 31, 0x252B10u);
    ctx->pc = 0x252B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252B08u;
    // 0x252b0c: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x252B08u, 0x252B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252B10u;
label_252b10:
    // 0x252b10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x252b10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x252b14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252b18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x252b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x252b1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x252b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252b24: 0x3e00008  jr          $ra
    ctx->pc = 0x252B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252B24u;
        // 0x252b28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252B2Cu;
    // 0x252b2c: 0x0  nop
    ctx->pc = 0x252b2cu;
    // NOP
    ctx->pc = 0x252b30u;
}
