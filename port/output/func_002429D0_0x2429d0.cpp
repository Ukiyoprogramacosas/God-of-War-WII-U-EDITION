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

// Function: func_002429D0
// Address: 0x2429d0 - 0x242a88
void func_002429D0_0x2429d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002429D0_0x2429d0");
#endif

    switch (ctx->pc) {
        case 0x242a54u: goto label_242a54;
        case 0x242a68u: goto label_242a68;
        default: break;
    }

    ctx->pc = 0x2429d0u;

    // 0x2429d0: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x2429d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x2429d4: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x2429d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x2429d8: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x2429d8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2429dc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2429dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2429e0: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x2429e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x2429e4: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x2429e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x2429e8: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x2429e8u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2429ec: 0x70621cc8  ppacw       $v1, $v1, $v0
    ctx->pc = 0x2429ecu;
    SET_GPR_VEC(ctx, 3, PS2_PPACW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x2429f0: 0x700314a9  por         $v0, $zero, $v1
    ctx->pc = 0x2429f0u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x2429f4: 0x7fa30000  sq          $v1, 0x0($sp)
    ctx->pc = 0x2429f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 3));
    // 0x2429f8: 0x7fa30010  sq          $v1, 0x10($sp)
    ctx->pc = 0x2429f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 3));
    // 0x2429fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2429FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2429FCu;
        // 0x242a00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2429FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242A04u;
    // 0x242a04: 0x0  nop
    ctx->pc = 0x242a04u;
    // NOP
    // 0x242a08: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x242a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x242a0c: 0x0  nop
    ctx->pc = 0x242a0cu;
    // NOP
    // 0x242a10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x242a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x242a14: 0x0  nop
    ctx->pc = 0x242a14u;
    // NOP
    // 0x242a18: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x242a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x242a1c: 0x0  nop
    ctx->pc = 0x242a1cu;
    // NOP
    // 0x242a20: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x242a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x242a24: 0x0  nop
    ctx->pc = 0x242a24u;
    // NOP
    // 0x242a28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x242a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x242a2c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x242a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x242a30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x242a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x242a34: 0x2442a670  addiu       $v0, $v0, -0x5990
    ctx->pc = 0x242a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944368));
    // 0x242a38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x242a3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x242a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x242a44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x242a44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242a48: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x242a48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x242a4c: 0xc077a14  jal         func_1DE850
    ctx->pc = 0x242A4Cu;
    SET_GPR_U32(ctx, 31, 0x242A54u);
    ctx->pc = 0x242A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242A4Cu;
    // 0x242a50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE850u, 0x242A4Cu, 0x242A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242A54u;
label_242a54:
    // 0x242a54: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x242a54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x242a58: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x242A58u;
    {
        const bool branch_taken_0x242a58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x242A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A58u;
        // 0x242a5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242a58) {
            ctx->pc = 0x242A6Cu;
            goto label_242a6c;
        }
    }
    ctx->pc = 0x242A60u;
    // 0x242a60: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x242A60u;
    SET_GPR_U32(ctx, 31, 0x242A68u);
    ctx->pc = 0x242A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242A60u;
    // 0x242a64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x242A60u, 0x242A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242A68u;
label_242a68:
    // 0x242a68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x242a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_242a6c:
    // 0x242a6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x242a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242a74: 0x3e00008  jr          $ra
    ctx->pc = 0x242A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A74u;
        // 0x242a78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242A7Cu;
    // 0x242a7c: 0x0  nop
    ctx->pc = 0x242a7cu;
    // NOP
    // 0x242a80: 0x0  nop
    ctx->pc = 0x242a80u;
    // NOP
    // 0x242a84: 0x0  nop
    ctx->pc = 0x242a84u;
    // NOP
    ctx->pc = 0x242a88u;
}
