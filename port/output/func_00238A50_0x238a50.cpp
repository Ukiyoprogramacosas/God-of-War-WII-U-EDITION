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

// Function: func_00238A50
// Address: 0x238a50 - 0x238ac0
void func_00238A50_0x238a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238A50_0x238a50");
#endif

    switch (ctx->pc) {
        case 0x238a50u: goto label_238a50;
        case 0x238a54u: goto label_238a54;
        case 0x238a58u: goto label_238a58;
        case 0x238a5cu: goto label_238a5c;
        case 0x238a60u: goto label_238a60;
        case 0x238a64u: goto label_238a64;
        case 0x238a68u: goto label_238a68;
        case 0x238a6cu: goto label_238a6c;
        case 0x238a70u: goto label_238a70;
        case 0x238a74u: goto label_238a74;
        case 0x238a78u: goto label_238a78;
        case 0x238a7cu: goto label_238a7c;
        case 0x238a80u: goto label_238a80;
        case 0x238a84u: goto label_238a84;
        case 0x238a88u: goto label_238a88;
        case 0x238a8cu: goto label_238a8c;
        case 0x238a90u: goto label_238a90;
        case 0x238a94u: goto label_238a94;
        case 0x238a98u: goto label_238a98;
        case 0x238a9cu: goto label_238a9c;
        case 0x238aa0u: goto label_238aa0;
        case 0x238aa4u: goto label_238aa4;
        case 0x238aa8u: goto label_238aa8;
        case 0x238aacu: goto label_238aac;
        case 0x238ab0u: goto label_238ab0;
        case 0x238ab4u: goto label_238ab4;
        case 0x238ab8u: goto label_238ab8;
        case 0x238abcu: goto label_238abc;
        default: break;
    }

    ctx->pc = 0x238a50u;

label_238a50:
    // 0x238a50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_238a54:
    // 0x238a54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_238a58:
    // 0x238a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_238a5c:
    // 0x238a5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_238a60:
    // 0x238a60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_238a64:
    // 0x238a64: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x238a64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_238a68:
    // 0x238a68: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
label_238a6c:
    if (ctx->pc == 0x238A6Cu) {
        ctx->pc = 0x238A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A68u;
        // 0x238a6c: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238A70u;
        goto label_238a70;
    }
    ctx->pc = 0x238A68u;
    {
        const bool branch_taken_0x238a68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x238a68) {
            ctx->pc = 0x238A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238A68u;
            // 0x238a6c: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238AA0u;
            goto label_238aa0;
        }
    }
    ctx->pc = 0x238A70u;
label_238a70:
    // 0x238a70: 0x2604fff8  addiu       $a0, $s0, -0x8
    ctx->pc = 0x238a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_238a74:
    // 0x238a74: 0x0  nop
    ctx->pc = 0x238a74u;
    // NOP
label_238a78:
    // 0x238a78: 0x10200a  movz        $a0, $zero, $s0
    ctx->pc = 0x238a78u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_238a7c:
    // 0x238a7c: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x238a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_238a80:
    // 0x238a80: 0x84430060  lh          $v1, 0x60($v0)
    ctx->pc = 0x238a80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_238a84:
    // 0x238a84: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x238a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_238a88:
    // 0x238a88: 0x40f809  jalr        $v0
label_238a8c:
    if (ctx->pc == 0x238A8Cu) {
        ctx->pc = 0x238A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A88u;
        // 0x238a8c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238A90u;
        goto label_238a90;
    }
    ctx->pc = 0x238A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238A90u);
        ctx->pc = 0x238A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A88u;
        // 0x238a8c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238A88u, 0x238A90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238A90u;
label_238a90:
    // 0x238a90: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x238a90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_238a94:
    // 0x238a94: 0x5600fff8  bnel        $s0, $zero, . + 4 + (-0x8 << 2)
label_238a98:
    if (ctx->pc == 0x238A98u) {
        ctx->pc = 0x238A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A94u;
        // 0x238a98: 0x2604fff8  addiu       $a0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238A9Cu;
        goto label_238a9c;
    }
    ctx->pc = 0x238A94u;
    {
        const bool branch_taken_0x238a94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x238a94) {
            ctx->pc = 0x238A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238A94u;
            // 0x238a98: 0x2604fff8  addiu       $a0, $s0, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238A78u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_238a78;
        }
    }
    ctx->pc = 0x238A9Cu;
label_238a9c:
    // 0x238a9c: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x238a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_238aa0:
    // 0x238aa0: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x238aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_238aa4:
    // 0x238aa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x238aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_238aa8:
    // 0x238aa8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_238aac:
    // 0x238aac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238aacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_238ab0:
    // 0x238ab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_238ab4:
    // 0x238ab4: 0xac62ec50  sw          $v0, -0x13B0($v1)
    ctx->pc = 0x238ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294962256), GPR_U32(ctx, 2));
label_238ab8:
    // 0x238ab8: 0x3e00008  jr          $ra
label_238abc:
    if (ctx->pc == 0x238ABCu) {
        ctx->pc = 0x238ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238AB8u;
        // 0x238abc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238AC0u;
        goto label_fallthrough_0x238ab8;
    }
    ctx->pc = 0x238AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238AB8u;
        // 0x238abc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x238ab8:
    ctx->pc = 0x238AC0u;
}
