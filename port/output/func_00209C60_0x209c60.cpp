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

// Function: func_00209C60
// Address: 0x209c60 - 0x209d18
void func_00209C60_0x209c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00209C60_0x209c60");
#endif

    switch (ctx->pc) {
        case 0x209c60u: goto label_209c60;
        case 0x209c64u: goto label_209c64;
        case 0x209c68u: goto label_209c68;
        case 0x209c6cu: goto label_209c6c;
        case 0x209c70u: goto label_209c70;
        case 0x209c74u: goto label_209c74;
        case 0x209c78u: goto label_209c78;
        case 0x209c7cu: goto label_209c7c;
        case 0x209c80u: goto label_209c80;
        case 0x209c84u: goto label_209c84;
        case 0x209c88u: goto label_209c88;
        case 0x209c8cu: goto label_209c8c;
        case 0x209c90u: goto label_209c90;
        case 0x209c94u: goto label_209c94;
        case 0x209c98u: goto label_209c98;
        case 0x209c9cu: goto label_209c9c;
        case 0x209ca0u: goto label_209ca0;
        case 0x209ca4u: goto label_209ca4;
        case 0x209ca8u: goto label_209ca8;
        case 0x209cacu: goto label_209cac;
        case 0x209cb0u: goto label_209cb0;
        case 0x209cb4u: goto label_209cb4;
        case 0x209cb8u: goto label_209cb8;
        case 0x209cbcu: goto label_209cbc;
        case 0x209cc0u: goto label_209cc0;
        case 0x209cc4u: goto label_209cc4;
        case 0x209cc8u: goto label_209cc8;
        case 0x209cccu: goto label_209ccc;
        case 0x209cd0u: goto label_209cd0;
        case 0x209cd4u: goto label_209cd4;
        case 0x209cd8u: goto label_209cd8;
        case 0x209cdcu: goto label_209cdc;
        case 0x209ce0u: goto label_209ce0;
        case 0x209ce4u: goto label_209ce4;
        case 0x209ce8u: goto label_209ce8;
        case 0x209cecu: goto label_209cec;
        case 0x209cf0u: goto label_209cf0;
        case 0x209cf4u: goto label_209cf4;
        case 0x209cf8u: goto label_209cf8;
        case 0x209cfcu: goto label_209cfc;
        case 0x209d00u: goto label_209d00;
        case 0x209d04u: goto label_209d04;
        case 0x209d08u: goto label_209d08;
        case 0x209d0cu: goto label_209d0c;
        case 0x209d10u: goto label_209d10;
        case 0x209d14u: goto label_209d14;
        default: break;
    }

    ctx->pc = 0x209c60u;

label_209c60:
    // 0x209c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x209c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_209c64:
    // 0x209c64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x209c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_209c68:
    // 0x209c68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x209c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_209c6c:
    // 0x209c6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x209c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_209c70:
    // 0x209c70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_209c74:
    // 0x209c74: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x209c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_209c78:
    // 0x209c78: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x209c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_209c7c:
    // 0x209c7c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_209c80:
    if (ctx->pc == 0x209C80u) {
        ctx->pc = 0x209C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C7Cu;
        // 0x209c80: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209C84u;
        goto label_209c84;
    }
    ctx->pc = 0x209C7Cu;
    {
        const bool branch_taken_0x209c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C7Cu;
        // 0x209c80: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c7c) {
            ctx->pc = 0x209CB4u;
            goto label_209cb4;
        }
    }
    ctx->pc = 0x209C84u;
label_209c84:
    // 0x209c84: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x209c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_209c88:
    // 0x209c88: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x209c88u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_209c8c:
    // 0x209c8c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x209c8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_209c90:
    // 0x209c90: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x209c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_209c94:
    // 0x209c94: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x209c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_209c98:
    // 0x209c98: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x209c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_209c9c:
    // 0x209c9c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x209c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_209ca0:
    // 0x209ca0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x209ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_209ca4:
    // 0x209ca4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_209ca8:
    if (ctx->pc == 0x209CA8u) {
        ctx->pc = 0x209CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CA4u;
        // 0x209ca8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209CACu;
        goto label_209cac;
    }
    ctx->pc = 0x209CA4u;
    {
        const bool branch_taken_0x209ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x209CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CA4u;
        // 0x209ca8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209ca4) {
            ctx->pc = 0x209CB0u;
            goto label_209cb0;
        }
    }
    ctx->pc = 0x209CACu;
label_209cac:
    // 0x209cac: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x209cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_209cb0:
    // 0x209cb0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x209cb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_209cb4:
    // 0x209cb4: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
label_209cb8:
    if (ctx->pc == 0x209CB8u) {
        ctx->pc = 0x209CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CB4u;
        // 0x209cb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209CBCu;
        goto label_209cbc;
    }
    ctx->pc = 0x209CB4u;
    {
        const bool branch_taken_0x209cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x209CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CB4u;
        // 0x209cb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209cb4) {
            ctx->pc = 0x209D08u;
            goto label_209d08;
        }
    }
    ctx->pc = 0x209CBCu;
label_209cbc:
    // 0x209cbc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x209cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_209cc0:
    // 0x209cc0: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x209cc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_209cc4:
    // 0x209cc4: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x209cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_209cc8:
    // 0x209cc8: 0x40f809  jalr        $v0
label_209ccc:
    if (ctx->pc == 0x209CCCu) {
        ctx->pc = 0x209CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CC8u;
        // 0x209ccc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209CD0u;
        goto label_209cd0;
    }
    ctx->pc = 0x209CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x209CD0u);
        ctx->pc = 0x209CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CC8u;
        // 0x209ccc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209CC8u, 0x209CD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x209CD0u;
label_209cd0:
    // 0x209cd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x209cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_209cd4:
    // 0x209cd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x209cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_209cd8:
    // 0x209cd8: 0xc081a5a  jal         func_206968
label_209cdc:
    if (ctx->pc == 0x209CDCu) {
        ctx->pc = 0x209CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CD8u;
        // 0x209cdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209CE0u;
        goto label_209ce0;
    }
    ctx->pc = 0x209CD8u;
    SET_GPR_U32(ctx, 31, 0x209CE0u);
    ctx->pc = 0x209CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209CD8u;
    // 0x209cdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206968u, 0x209CD8u, 0x209CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209CE0u;
label_209ce0:
    // 0x209ce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x209ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_209ce4:
    // 0x209ce4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x209ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_209ce8:
    // 0x209ce8: 0xc081a18  jal         func_206860
label_209cec:
    if (ctx->pc == 0x209CECu) {
        ctx->pc = 0x209CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CE8u;
        // 0x209cec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209CF0u;
        goto label_209cf0;
    }
    ctx->pc = 0x209CE8u;
    SET_GPR_U32(ctx, 31, 0x209CF0u);
    ctx->pc = 0x209CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209CE8u;
    // 0x209cec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x209CE8u, 0x209CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209CF0u;
label_209cf0:
    // 0x209cf0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_209cf4:
    if (ctx->pc == 0x209CF4u) {
        ctx->pc = 0x209CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CF0u;
        // 0x209cf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209CF8u;
        goto label_209cf8;
    }
    ctx->pc = 0x209CF0u;
    {
        const bool branch_taken_0x209cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CF0u;
        // 0x209cf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209cf0) {
            ctx->pc = 0x209D08u;
            goto label_209d08;
        }
    }
    ctx->pc = 0x209CF8u;
label_209cf8:
    // 0x209cf8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x209cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_209cfc:
    // 0x209cfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x209cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_209d00:
    // 0x209d00: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x209d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_209d04:
    // 0x209d04: 0xac4301c8  sw          $v1, 0x1C8($v0)
    ctx->pc = 0x209d04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 456), GPR_U32(ctx, 3));
label_209d08:
    // 0x209d08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x209d08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_209d0c:
    // 0x209d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_209d10:
    // 0x209d10: 0x3e00008  jr          $ra
label_209d14:
    if (ctx->pc == 0x209D14u) {
        ctx->pc = 0x209D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D10u;
        // 0x209d14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209D18u;
        goto label_fallthrough_0x209d10;
    }
    ctx->pc = 0x209D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D10u;
        // 0x209d14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x209d10:
    ctx->pc = 0x209D18u;
}
