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

// Function: func_00264AB0
// Address: 0x264ab0 - 0x264b18
void func_00264AB0_0x264ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00264AB0_0x264ab0");
#endif

    switch (ctx->pc) {
        case 0x264accu: goto label_264acc;
        case 0x264ae8u: goto label_264ae8;
        case 0x264af4u: goto label_264af4;
        case 0x264b00u: goto label_264b00;
        default: break;
    }

    ctx->pc = 0x264ab0u;

    // 0x264ab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x264ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x264ab4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x264ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x264ab8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264abc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x264abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x264ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x264ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x264ac4: 0xc096402  jal         func_259008
    ctx->pc = 0x264AC4u;
    SET_GPR_U32(ctx, 31, 0x264ACCu);
    ctx->pc = 0x264AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264AC4u;
    // 0x264ac8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259008u, 0x264AC4u, 0x264ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264ACCu;
label_264acc:
    // 0x264acc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x264accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x264ad0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x264ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x264ad4: 0x24423be8  addiu       $v0, $v0, 0x3BE8
    ctx->pc = 0x264ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15336));
    // 0x264ad8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x264ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x264adc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x264adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264ae0: 0xc09a9ec  jal         func_26A7B0
    ctx->pc = 0x264AE0u;
    SET_GPR_U32(ctx, 31, 0x264AE8u);
    ctx->pc = 0x264AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264AE0u;
    // 0x264ae4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A7B0u, 0x264AE0u, 0x264AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264AE8u;
label_264ae8:
    // 0x264ae8: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x264ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x264aec: 0xc09a9fe  jal         func_26A7F8
    ctx->pc = 0x264AECu;
    SET_GPR_U32(ctx, 31, 0x264AF4u);
    ctx->pc = 0x264AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264AECu;
    // 0x264af0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A7F8u, 0x264AECu, 0x264AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264AF4u;
label_264af4:
    // 0x264af4: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x264af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x264af8: 0xc09aa10  jal         func_26A840
    ctx->pc = 0x264AF8u;
    SET_GPR_U32(ctx, 31, 0x264B00u);
    ctx->pc = 0x264AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264AF8u;
    // 0x264afc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A840u, 0x264AF8u, 0x264B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B00u;
label_264b00:
    // 0x264b00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x264b00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264b04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x264b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x264b08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x264b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x264b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x264b10: 0x3e00008  jr          $ra
    ctx->pc = 0x264B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B10u;
        // 0x264b14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264B18u;
}
