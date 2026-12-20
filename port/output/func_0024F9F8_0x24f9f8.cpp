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

// Function: func_0024F9F8
// Address: 0x24f9f8 - 0x24faa0
void func_0024F9F8_0x24f9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F9F8_0x24f9f8");
#endif

    switch (ctx->pc) {
        case 0x24fa1cu: goto label_24fa1c;
        case 0x24fa78u: goto label_24fa78;
        case 0x24fa84u: goto label_24fa84;
        default: break;
    }

    ctx->pc = 0x24f9f8u;

    // 0x24f9f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24f9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24f9fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24f9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x24fa00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x24fa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x24fa04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24fa04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa08: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x24fa08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24fa0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x24fa10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fa10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fa14: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x24FA14u;
    SET_GPR_U32(ctx, 31, 0x24FA1Cu);
    ctx->pc = 0x24FA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA14u;
    // 0x24fa18: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x24FA14u, 0x24FA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA1Cu;
label_24fa1c:
    // 0x24fa1c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x24fa1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x24fa20: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24fa20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24fa24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24fa24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa28: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x24fa28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x24fa2c: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x24fa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x24fa30: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x24fa30u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x24fa34: 0x8e28000c  lw          $t0, 0xC($s1)
    ctx->pc = 0x24fa34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24fa38: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x24fa38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x24fa3c: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x24fa3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24fa40: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x24fa40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x24fa44: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x24fa44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x24fa48: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x24fa48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24fa4c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x24fa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x24fa50: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x24fa50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x24fa54: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x24fa54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x24fa58: 0xae08000c  sw          $t0, 0xC($s0)
    ctx->pc = 0x24fa58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 8));
    // 0x24fa5c: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x24fa5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x24fa60: 0xae070010  sw          $a3, 0x10($s0)
    ctx->pc = 0x24fa60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 7));
    // 0x24fa64: 0xae060014  sw          $a2, 0x14($s0)
    ctx->pc = 0x24fa64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
    // 0x24fa68: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x24fa68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x24fa6c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x24fa6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x24fa70: 0xc0a2644  jal         func_289910
    ctx->pc = 0x24FA70u;
    SET_GPR_U32(ctx, 31, 0x24FA78u);
    ctx->pc = 0x24FA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA70u;
    // 0x24fa74: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x24FA70u, 0x24FA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA78u;
label_24fa78:
    // 0x24fa78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24fa78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa7c: 0xc0a2644  jal         func_289910
    ctx->pc = 0x24FA7Cu;
    SET_GPR_U32(ctx, 31, 0x24FA84u);
    ctx->pc = 0x24FA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA7Cu;
    // 0x24fa80: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x24FA7Cu, 0x24FA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA84u;
label_24fa84:
    // 0x24fa84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24fa84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24fa88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fa8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24fa8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24fa90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x24fa90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fa94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fa94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fa98: 0x3e00008  jr          $ra
    ctx->pc = 0x24FA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FA98u;
        // 0x24fa9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FAA0u;
}
