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

// Function: func_00178C70
// Address: 0x178c70 - 0x178cf8
void func_00178C70_0x178c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00178C70_0x178c70");
#endif

    switch (ctx->pc) {
        case 0x178c70u: goto label_178c70;
        case 0x178c74u: goto label_178c74;
        case 0x178c78u: goto label_178c78;
        case 0x178c7cu: goto label_178c7c;
        case 0x178c80u: goto label_178c80;
        case 0x178c84u: goto label_178c84;
        case 0x178c88u: goto label_178c88;
        case 0x178c8cu: goto label_178c8c;
        case 0x178c90u: goto label_178c90;
        case 0x178c94u: goto label_178c94;
        case 0x178c98u: goto label_178c98;
        case 0x178c9cu: goto label_178c9c;
        case 0x178ca0u: goto label_178ca0;
        case 0x178ca4u: goto label_178ca4;
        case 0x178ca8u: goto label_178ca8;
        case 0x178cacu: goto label_178cac;
        case 0x178cb0u: goto label_178cb0;
        case 0x178cb4u: goto label_178cb4;
        case 0x178cb8u: goto label_178cb8;
        case 0x178cbcu: goto label_178cbc;
        case 0x178cc0u: goto label_178cc0;
        case 0x178cc4u: goto label_178cc4;
        case 0x178cc8u: goto label_178cc8;
        case 0x178cccu: goto label_178ccc;
        case 0x178cd0u: goto label_178cd0;
        case 0x178cd4u: goto label_178cd4;
        case 0x178cd8u: goto label_178cd8;
        case 0x178cdcu: goto label_178cdc;
        case 0x178ce0u: goto label_178ce0;
        case 0x178ce4u: goto label_178ce4;
        case 0x178ce8u: goto label_178ce8;
        case 0x178cecu: goto label_178cec;
        case 0x178cf0u: goto label_178cf0;
        case 0x178cf4u: goto label_178cf4;
        default: break;
    }

    ctx->pc = 0x178c70u;

label_178c70:
    // 0x178c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x178c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_178c74:
    // 0x178c74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x178c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_178c78:
    // 0x178c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x178c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_178c7c:
    // 0x178c7c: 0xc05d656  jal         func_175958
label_178c80:
    if (ctx->pc == 0x178C80u) {
        ctx->pc = 0x178C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178C7Cu;
        // 0x178c80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178C84u;
        goto label_178c84;
    }
    ctx->pc = 0x178C7Cu;
    SET_GPR_U32(ctx, 31, 0x178C84u);
    ctx->pc = 0x178C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178C7Cu;
    // 0x178c80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x178C7Cu, 0x178C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178C84u;
label_178c84:
    // 0x178c84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x178c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178c88:
    // 0x178c88: 0xc05d6a4  jal         func_175A90
label_178c8c:
    if (ctx->pc == 0x178C8Cu) {
        ctx->pc = 0x178C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178C88u;
        // 0x178c8c: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178C90u;
        goto label_178c90;
    }
    ctx->pc = 0x178C88u;
    SET_GPR_U32(ctx, 31, 0x178C90u);
    ctx->pc = 0x178C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178C88u;
    // 0x178c8c: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A90u, 0x178C88u, 0x178C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178C90u;
label_178c90:
    // 0x178c90: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x178c90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_178c94:
    // 0x178c94: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x178c94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_178c98:
    // 0x178c98: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x178c98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_178c9c:
    // 0x178c9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x178c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_178ca0:
    // 0x178ca0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x178ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_178ca4:
    // 0x178ca4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x178ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178ca8:
    // 0x178ca8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x178ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_178cac:
    // 0x178cac: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x178cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_178cb0:
    // 0x178cb0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x178cb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_178cb4:
    // 0x178cb4: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x178cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_178cb8:
    // 0x178cb8: 0x40f809  jalr        $v0
label_178cbc:
    if (ctx->pc == 0x178CBCu) {
        ctx->pc = 0x178CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178CB8u;
        // 0x178cbc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178CC0u;
        goto label_178cc0;
    }
    ctx->pc = 0x178CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x178CC0u);
        ctx->pc = 0x178CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178CB8u;
        // 0x178cbc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178CB8u, 0x178CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x178CC0u;
label_178cc0:
    // 0x178cc0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x178cc0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_178cc4:
    // 0x178cc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x178cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_178cc8:
    // 0x178cc8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x178cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_178ccc:
    // 0x178ccc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x178cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178cd0:
    // 0x178cd0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x178cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_178cd4:
    // 0x178cd4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x178cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_178cd8:
    // 0x178cd8: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x178cd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_178cdc:
    // 0x178cdc: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x178cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_178ce0:
    // 0x178ce0: 0x40f809  jalr        $v0
label_178ce4:
    if (ctx->pc == 0x178CE4u) {
        ctx->pc = 0x178CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178CE0u;
        // 0x178ce4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178CE8u;
        goto label_178ce8;
    }
    ctx->pc = 0x178CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x178CE8u);
        ctx->pc = 0x178CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178CE0u;
        // 0x178ce4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178CE0u, 0x178CE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x178CE8u;
label_178ce8:
    // 0x178ce8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x178ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_178cec:
    // 0x178cec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x178cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_178cf0:
    // 0x178cf0: 0x3e00008  jr          $ra
label_178cf4:
    if (ctx->pc == 0x178CF4u) {
        ctx->pc = 0x178CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178CF0u;
        // 0x178cf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178CF8u;
        goto label_fallthrough_0x178cf0;
    }
    ctx->pc = 0x178CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178CF0u;
        // 0x178cf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x178cf0:
    ctx->pc = 0x178CF8u;
}
