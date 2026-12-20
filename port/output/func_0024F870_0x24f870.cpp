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

// Function: func_0024F870
// Address: 0x24f870 - 0x24f908
void func_0024F870_0x24f870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F870_0x24f870");
#endif

    switch (ctx->pc) {
        case 0x24f890u: goto label_24f890;
        case 0x24f8dcu: goto label_24f8dc;
        case 0x24f8e8u: goto label_24f8e8;
        default: break;
    }

    ctx->pc = 0x24f870u;

    // 0x24f870: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24f870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24f874: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24f874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x24f878: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24f878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f87c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24f87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x24f880: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x24f880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x24f884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f888: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x24F888u;
    SET_GPR_U32(ctx, 31, 0x24F890u);
    ctx->pc = 0x24F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F888u;
    // 0x24f88c: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x24F888u, 0x24F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F890u;
label_24f890:
    // 0x24f890: 0x96240002  lhu         $a0, 0x2($s1)
    ctx->pc = 0x24f890u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x24f894: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24f894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f898: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x24f898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x24f89c: 0x3c12002c  lui         $s2, 0x2C
    ctx->pc = 0x24f89cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)44 << 16));
    // 0x24f8a0: 0x34828000  ori         $v0, $a0, 0x8000
    ctx->pc = 0x24f8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x24f8a4: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x24f8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x24f8a8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x24f8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x24f8ac: 0x2652afe0  addiu       $s2, $s2, -0x5020
    ctx->pc = 0x24f8acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294946784));
    // 0x24f8b0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x24f8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x24f8b4: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x24f8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x24f8b8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x24f8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x24f8bc: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x24f8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x24f8c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24f8c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f8c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x24f8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x24f8c8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x24f8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x24f8cc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x24f8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x24f8d0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24f8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24f8d4: 0xc0a2644  jal         func_289910
    ctx->pc = 0x24F8D4u;
    SET_GPR_U32(ctx, 31, 0x24F8DCu);
    ctx->pc = 0x24F8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F8D4u;
    // 0x24f8d8: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x24F8D4u, 0x24F8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F8DCu;
label_24f8dc:
    // 0x24f8dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24f8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f8e0: 0xc0a2644  jal         func_289910
    ctx->pc = 0x24F8E0u;
    SET_GPR_U32(ctx, 31, 0x24F8E8u);
    ctx->pc = 0x24F8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F8E0u;
    // 0x24f8e4: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x24F8E0u, 0x24F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F8E8u;
label_24f8e8:
    // 0x24f8e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24f8e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f8ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24f8ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f8f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24f8f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24f8f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x24f8f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x24F8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F8FCu;
        // 0x24f900: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F904u;
    // 0x24f904: 0x0  nop
    ctx->pc = 0x24f904u;
    // NOP
    ctx->pc = 0x24f908u;
}
