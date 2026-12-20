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

// Function: func_00263F80
// Address: 0x263f80 - 0x264000
void func_00263F80_0x263f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263F80_0x263f80");
#endif

    switch (ctx->pc) {
        case 0x263f80u: goto label_263f80;
        case 0x263f84u: goto label_263f84;
        case 0x263f88u: goto label_263f88;
        case 0x263f8cu: goto label_263f8c;
        case 0x263f90u: goto label_263f90;
        case 0x263f94u: goto label_263f94;
        case 0x263f98u: goto label_263f98;
        case 0x263f9cu: goto label_263f9c;
        case 0x263fa0u: goto label_263fa0;
        case 0x263fa4u: goto label_263fa4;
        case 0x263fa8u: goto label_263fa8;
        case 0x263facu: goto label_263fac;
        case 0x263fb0u: goto label_263fb0;
        case 0x263fb4u: goto label_263fb4;
        case 0x263fb8u: goto label_263fb8;
        case 0x263fbcu: goto label_263fbc;
        case 0x263fc0u: goto label_263fc0;
        case 0x263fc4u: goto label_263fc4;
        case 0x263fc8u: goto label_263fc8;
        case 0x263fccu: goto label_263fcc;
        case 0x263fd0u: goto label_263fd0;
        case 0x263fd4u: goto label_263fd4;
        case 0x263fd8u: goto label_263fd8;
        case 0x263fdcu: goto label_263fdc;
        case 0x263fe0u: goto label_263fe0;
        case 0x263fe4u: goto label_263fe4;
        case 0x263fe8u: goto label_263fe8;
        case 0x263fecu: goto label_263fec;
        case 0x263ff0u: goto label_263ff0;
        case 0x263ff4u: goto label_263ff4;
        case 0x263ff8u: goto label_263ff8;
        case 0x263ffcu: goto label_263ffc;
        default: break;
    }

    ctx->pc = 0x263f80u;

label_263f80:
    // 0x263f80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x263f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_263f84:
    // 0x263f84: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x263f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_263f88:
    // 0x263f88: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x263f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_263f8c:
    // 0x263f8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x263f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_263f90:
    // 0x263f90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x263f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_263f94:
    // 0x263f94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x263f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_263f98:
    // 0x263f98: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x263f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_263f9c:
    // 0x263f9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x263f9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_263fa0:
    // 0x263fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_263fa4:
    // 0x263fa4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x263fa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_263fa8:
    // 0x263fa8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x263fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_263fac:
    // 0x263fac: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x263facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_263fb0:
    // 0x263fb0: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x263fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_263fb4:
    // 0x263fb4: 0xc04c4ec  jal         func_1313B0
label_263fb8:
    if (ctx->pc == 0x263FB8u) {
        ctx->pc = 0x263FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FB4u;
        // 0x263fb8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263FBCu;
        goto label_263fbc;
    }
    ctx->pc = 0x263FB4u;
    SET_GPR_U32(ctx, 31, 0x263FBCu);
    ctx->pc = 0x263FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263FB4u;
    // 0x263fb8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1313B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1313B0u, 0x263FB4u, 0x263FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263FBCu;
label_263fbc:
    // 0x263fbc: 0x12300009  beq         $s1, $s0, . + 4 + (0x9 << 2)
label_263fc0:
    if (ctx->pc == 0x263FC0u) {
        ctx->pc = 0x263FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FBCu;
        // 0x263fc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263FC4u;
        goto label_263fc4;
    }
    ctx->pc = 0x263FBCu;
    {
        const bool branch_taken_0x263fbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x263FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FBCu;
        // 0x263fc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263fbc) {
            ctx->pc = 0x263FE4u;
            goto label_263fe4;
        }
    }
    ctx->pc = 0x263FC4u;
label_263fc4:
    // 0x263fc4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x263fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_263fc8:
    // 0x263fc8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x263fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_263fcc:
    // 0x263fcc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x263fccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_263fd0:
    // 0x263fd0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_263fd4:
    // 0x263fd4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x263fd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_263fd8:
    // 0x263fd8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x263fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_263fdc:
    // 0x263fdc: 0x40f809  jalr        $v0
label_263fe0:
    if (ctx->pc == 0x263FE0u) {
        ctx->pc = 0x263FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FDCu;
        // 0x263fe0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263FE4u;
        goto label_263fe4;
    }
    ctx->pc = 0x263FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263FE4u);
        ctx->pc = 0x263FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FDCu;
        // 0x263fe0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263FDCu, 0x263FE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263FE4u;
label_263fe4:
    // 0x263fe4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x263fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_263fe8:
    // 0x263fe8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x263fe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_263fec:
    // 0x263fec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x263fecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_263ff0:
    // 0x263ff0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x263ff0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_263ff4:
    // 0x263ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_263ff8:
    // 0x263ff8: 0x3e00008  jr          $ra
label_263ffc:
    if (ctx->pc == 0x263FFCu) {
        ctx->pc = 0x263FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FF8u;
        // 0x263ffc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264000u;
        goto label_fallthrough_0x263ff8;
    }
    ctx->pc = 0x263FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FF8u;
        // 0x263ffc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x263ff8:
    ctx->pc = 0x264000u;
}
