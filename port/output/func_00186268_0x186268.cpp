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

// Function: func_00186268
// Address: 0x186268 - 0x186300
void func_00186268_0x186268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00186268_0x186268");
#endif

    switch (ctx->pc) {
        case 0x186294u: goto label_186294;
        case 0x1862a4u: goto label_1862a4;
        case 0x1862b4u: goto label_1862b4;
        case 0x1862c8u: goto label_1862c8;
        case 0x1862d0u: goto label_1862d0;
        case 0x1862e0u: goto label_1862e0;
        default: break;
    }

    ctx->pc = 0x186268u;

    // 0x186268: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x186268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18626c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x18626cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x186270: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x186270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186274: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x186274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x186278: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x186278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x18627c: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x18627cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x186280: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x186280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x186284: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x186284u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18628c: 0xc05e996  jal         func_17A658
    ctx->pc = 0x18628Cu;
    SET_GPR_U32(ctx, 31, 0x186294u);
    ctx->pc = 0x186290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18628Cu;
    // 0x186290: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x18628Cu, 0x186294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186294u;
label_186294:
    // 0x186294: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x186294u;
    {
        const bool branch_taken_0x186294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186294u;
        // 0x186298: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186294) {
            ctx->pc = 0x1862E4u;
            goto label_1862e4;
        }
    }
    ctx->pc = 0x18629Cu;
    // 0x18629c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x18629Cu;
    SET_GPR_U32(ctx, 31, 0x1862A4u);
    ctx->pc = 0x1862A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18629Cu;
    // 0x1862a0: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x18629Cu, 0x1862A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1862A4u;
label_1862a4:
    // 0x1862a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1862a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1862a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1862a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1862ac: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x1862ACu;
    SET_GPR_U32(ctx, 31, 0x1862B4u);
    ctx->pc = 0x1862B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1862ACu;
    // 0x1862b0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x1862ACu, 0x1862B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1862B4u;
label_1862b4:
    // 0x1862b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1862b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1862b8: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x1862b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1862bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1862bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1862c0: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x1862C0u;
    SET_GPR_U32(ctx, 31, 0x1862C8u);
    ctx->pc = 0x1862C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1862C0u;
    // 0x1862c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x1862C0u, 0x1862C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1862C8u;
label_1862c8:
    // 0x1862c8: 0xc05d656  jal         func_175958
    ctx->pc = 0x1862C8u;
    SET_GPR_U32(ctx, 31, 0x1862D0u);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x1862C8u, 0x1862D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1862D0u;
label_1862d0:
    // 0x1862d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1862d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1862d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1862d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1862d8: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1862D8u;
    SET_GPR_U32(ctx, 31, 0x1862E0u);
    ctx->pc = 0x1862DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1862D8u;
    // 0x1862dc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1862D8u, 0x1862E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1862E0u;
label_1862e0:
    // 0x1862e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1862e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1862e4:
    // 0x1862e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1862e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1862e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1862e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1862ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1862ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1862f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1862f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1862f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1862F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1862F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1862F4u;
        // 0x1862f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1862F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1862FCu;
    // 0x1862fc: 0x0  nop
    ctx->pc = 0x1862fcu;
    // NOP
    ctx->pc = 0x186300u;
}
