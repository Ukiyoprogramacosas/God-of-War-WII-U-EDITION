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

// Function: func_00263D50
// Address: 0x263d50 - 0x263de8
void func_00263D50_0x263d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263D50_0x263d50");
#endif

    switch (ctx->pc) {
        case 0x263d50u: goto label_263d50;
        case 0x263d54u: goto label_263d54;
        case 0x263d58u: goto label_263d58;
        case 0x263d5cu: goto label_263d5c;
        case 0x263d60u: goto label_263d60;
        case 0x263d64u: goto label_263d64;
        case 0x263d68u: goto label_263d68;
        case 0x263d6cu: goto label_263d6c;
        case 0x263d70u: goto label_263d70;
        case 0x263d74u: goto label_263d74;
        case 0x263d78u: goto label_263d78;
        case 0x263d7cu: goto label_263d7c;
        case 0x263d80u: goto label_263d80;
        case 0x263d84u: goto label_263d84;
        case 0x263d88u: goto label_263d88;
        case 0x263d8cu: goto label_263d8c;
        case 0x263d90u: goto label_263d90;
        case 0x263d94u: goto label_263d94;
        case 0x263d98u: goto label_263d98;
        case 0x263d9cu: goto label_263d9c;
        case 0x263da0u: goto label_263da0;
        case 0x263da4u: goto label_263da4;
        case 0x263da8u: goto label_263da8;
        case 0x263dacu: goto label_263dac;
        case 0x263db0u: goto label_263db0;
        case 0x263db4u: goto label_263db4;
        case 0x263db8u: goto label_263db8;
        case 0x263dbcu: goto label_263dbc;
        case 0x263dc0u: goto label_263dc0;
        case 0x263dc4u: goto label_263dc4;
        case 0x263dc8u: goto label_263dc8;
        case 0x263dccu: goto label_263dcc;
        case 0x263dd0u: goto label_263dd0;
        case 0x263dd4u: goto label_263dd4;
        case 0x263dd8u: goto label_263dd8;
        case 0x263ddcu: goto label_263ddc;
        case 0x263de0u: goto label_263de0;
        case 0x263de4u: goto label_263de4;
        default: break;
    }

    ctx->pc = 0x263d50u;

label_263d50:
    // 0x263d50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x263d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_263d54:
    // 0x263d54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x263d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_263d58:
    // 0x263d58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x263d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_263d5c:
    // 0x263d5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x263d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_263d60:
    // 0x263d60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x263d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_263d64:
    // 0x263d64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x263d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_263d68:
    // 0x263d68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x263d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_263d6c:
    // 0x263d6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x263d6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_263d70:
    // 0x263d70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_263d74:
    // 0x263d74: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x263d74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_263d78:
    // 0x263d78: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x263d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_263d7c:
    // 0x263d7c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x263d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_263d80:
    // 0x263d80: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x263d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_263d84:
    // 0x263d84: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x263d84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_263d88:
    // 0x263d88: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x263d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_263d8c:
    // 0x263d8c: 0x40f809  jalr        $v0
label_263d90:
    if (ctx->pc == 0x263D90u) {
        ctx->pc = 0x263D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D8Cu;
        // 0x263d90: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263D94u;
        goto label_263d94;
    }
    ctx->pc = 0x263D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263D94u);
        ctx->pc = 0x263D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D8Cu;
        // 0x263d90: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263D8Cu, 0x263D94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263D94u;
label_263d94:
    // 0x263d94: 0x90430016  lbu         $v1, 0x16($v0)
    ctx->pc = 0x263d94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
label_263d98:
    // 0x263d98: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x263d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
label_263d9c:
    // 0x263d9c: 0x1230000a  beq         $s1, $s0, . + 4 + (0xA << 2)
label_263da0:
    if (ctx->pc == 0x263DA0u) {
        ctx->pc = 0x263DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D9Cu;
        // 0x263da0: 0xa0430016  sb          $v1, 0x16($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263DA4u;
        goto label_263da4;
    }
    ctx->pc = 0x263D9Cu;
    {
        const bool branch_taken_0x263d9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x263DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D9Cu;
        // 0x263da0: 0xa0430016  sb          $v1, 0x16($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263d9c) {
            ctx->pc = 0x263DC8u;
            goto label_263dc8;
        }
    }
    ctx->pc = 0x263DA4u;
label_263da4:
    // 0x263da4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x263da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_263da8:
    // 0x263da8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263dac:
    // 0x263dac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x263dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_263db0:
    // 0x263db0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x263db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_263db4:
    // 0x263db4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_263db8:
    // 0x263db8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x263db8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_263dbc:
    // 0x263dbc: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x263dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_263dc0:
    // 0x263dc0: 0x40f809  jalr        $v0
label_263dc4:
    if (ctx->pc == 0x263DC4u) {
        ctx->pc = 0x263DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263DC0u;
        // 0x263dc4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263DC8u;
        goto label_263dc8;
    }
    ctx->pc = 0x263DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263DC8u);
        ctx->pc = 0x263DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263DC0u;
        // 0x263dc4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263DC0u, 0x263DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263DC8u;
label_263dc8:
    // 0x263dc8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x263dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_263dcc:
    // 0x263dcc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x263dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_263dd0:
    // 0x263dd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x263dd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_263dd4:
    // 0x263dd4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x263dd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_263dd8:
    // 0x263dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_263ddc:
    // 0x263ddc: 0x3e00008  jr          $ra
label_263de0:
    if (ctx->pc == 0x263DE0u) {
        ctx->pc = 0x263DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263DDCu;
        // 0x263de0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263DE4u;
        goto label_263de4;
    }
    ctx->pc = 0x263DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263DDCu;
        // 0x263de0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263DE4u;
label_263de4:
    // 0x263de4: 0x0  nop
    ctx->pc = 0x263de4u;
    // NOP
    ctx->pc = 0x263de8u;
}
