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

// Function: func_00186170
// Address: 0x186170 - 0x1861e8
void func_00186170_0x186170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00186170_0x186170");
#endif

    switch (ctx->pc) {
        case 0x186198u: goto label_186198;
        case 0x1861acu: goto label_1861ac;
        case 0x1861bcu: goto label_1861bc;
        case 0x1861ccu: goto label_1861cc;
        default: break;
    }

    ctx->pc = 0x186170u;

    // 0x186170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x186170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x186174: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x186174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x186178: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x186178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18617c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x18617cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x186180: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x186180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186188: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x186188u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18618c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x18618cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x186190: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x186190u;
    SET_GPR_U32(ctx, 31, 0x186198u);
    ctx->pc = 0x186194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186190u;
    // 0x186194: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x186190u, 0x186198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186198u;
label_186198:
    // 0x186198: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x186198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18619c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x18619cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1861a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1861a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1861a4: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x1861A4u;
    SET_GPR_U32(ctx, 31, 0x1861ACu);
    ctx->pc = 0x1861A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1861A4u;
    // 0x1861a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x1861A4u, 0x1861ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1861ACu;
label_1861ac:
    // 0x1861ac: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1861acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1861b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1861b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1861b4: 0xc05d656  jal         func_175958
    ctx->pc = 0x1861B4u;
    SET_GPR_U32(ctx, 31, 0x1861BCu);
    ctx->pc = 0x1861B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1861B4u;
    // 0x1861b8: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x1861B4u, 0x1861BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1861BCu;
label_1861bc:
    // 0x1861bc: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x1861bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1861c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1861c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1861c4: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1861C4u;
    SET_GPR_U32(ctx, 31, 0x1861CCu);
    ctx->pc = 0x1861C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1861C4u;
    // 0x1861c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1861C4u, 0x1861CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1861CCu;
label_1861cc:
    // 0x1861cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1861ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1861d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1861d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1861d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1861d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1861d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1861d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1861dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1861DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1861E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1861DCu;
        // 0x1861e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1861DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1861E4u;
    // 0x1861e4: 0x0  nop
    ctx->pc = 0x1861e4u;
    // NOP
    ctx->pc = 0x1861e8u;
}
