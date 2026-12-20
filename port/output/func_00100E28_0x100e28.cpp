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

// Function: func_00100E28
// Address: 0x100e28 - 0x100ea8
void func_00100E28_0x100e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00100E28_0x100e28");
#endif

    switch (ctx->pc) {
        case 0x100e28u: goto label_100e28;
        case 0x100e2cu: goto label_100e2c;
        case 0x100e30u: goto label_100e30;
        case 0x100e34u: goto label_100e34;
        case 0x100e38u: goto label_100e38;
        case 0x100e3cu: goto label_100e3c;
        case 0x100e40u: goto label_100e40;
        case 0x100e44u: goto label_100e44;
        case 0x100e48u: goto label_100e48;
        case 0x100e4cu: goto label_100e4c;
        case 0x100e50u: goto label_100e50;
        case 0x100e54u: goto label_100e54;
        case 0x100e58u: goto label_100e58;
        case 0x100e5cu: goto label_100e5c;
        case 0x100e60u: goto label_100e60;
        case 0x100e64u: goto label_100e64;
        case 0x100e68u: goto label_100e68;
        case 0x100e6cu: goto label_100e6c;
        case 0x100e70u: goto label_100e70;
        case 0x100e74u: goto label_100e74;
        case 0x100e78u: goto label_100e78;
        case 0x100e7cu: goto label_100e7c;
        case 0x100e80u: goto label_100e80;
        case 0x100e84u: goto label_100e84;
        case 0x100e88u: goto label_100e88;
        case 0x100e8cu: goto label_100e8c;
        case 0x100e90u: goto label_100e90;
        case 0x100e94u: goto label_100e94;
        case 0x100e98u: goto label_100e98;
        case 0x100e9cu: goto label_100e9c;
        case 0x100ea0u: goto label_100ea0;
        case 0x100ea4u: goto label_100ea4;
        default: break;
    }

    ctx->pc = 0x100e28u;

label_100e28:
    // 0x100e28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x100e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_100e2c:
    // 0x100e2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x100e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_100e30:
    // 0x100e30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x100e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_100e34:
    // 0x100e34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x100e34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_100e38:
    // 0x100e38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x100e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_100e3c:
    // 0x100e3c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x100e3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_100e40:
    // 0x100e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x100e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_100e44:
    // 0x100e44: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x100e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_100e48:
    // 0x100e48: 0x8c43e854  lw          $v1, -0x17AC($v0)
    ctx->pc = 0x100e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961236)));
label_100e4c:
    // 0x100e4c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x100e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_100e50:
    // 0x100e50: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x100e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_100e54:
    // 0x100e54: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x100e54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_100e58:
    // 0x100e58: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x100e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_100e5c:
    // 0x100e5c: 0x40f809  jalr        $v0
label_100e60:
    if (ctx->pc == 0x100E60u) {
        ctx->pc = 0x100E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100E5Cu;
        // 0x100e60: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x100E64u;
        goto label_100e64;
    }
    ctx->pc = 0x100E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x100E64u);
        ctx->pc = 0x100E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100E5Cu;
        // 0x100e60: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100E5Cu, 0x100E64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x100E64u;
label_100e64:
    // 0x100e64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x100e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_100e68:
    // 0x100e68: 0x8e020114  lw          $v0, 0x114($s0)
    ctx->pc = 0x100e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 276)));
label_100e6c:
    // 0x100e6c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_100e70:
    if (ctx->pc == 0x100E70u) {
        ctx->pc = 0x100E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100E6Cu;
        // 0x100e70: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x100E74u;
        goto label_100e74;
    }
    ctx->pc = 0x100E6Cu;
    {
        const bool branch_taken_0x100e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x100E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100E6Cu;
        // 0x100e70: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100e6c) {
            ctx->pc = 0x100E80u;
            goto label_100e80;
        }
    }
    ctx->pc = 0x100E74u;
label_100e74:
    // 0x100e74: 0xc046044  jal         func_118110
label_100e78:
    if (ctx->pc == 0x100E78u) {
        ctx->pc = 0x100E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100E74u;
        // 0x100e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x100E7Cu;
        goto label_100e7c;
    }
    ctx->pc = 0x100E74u;
    SET_GPR_U32(ctx, 31, 0x100E7Cu);
    ctx->pc = 0x100E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100E74u;
    // 0x100e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x100E74u, 0x100E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E7Cu;
label_100e7c:
    // 0x100e7c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x100e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_100e80:
    // 0x100e80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x100e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_100e84:
    // 0x100e84: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x100e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_100e88:
    // 0x100e88: 0xc04f6c6  jal         func_13DB18
label_100e8c:
    if (ctx->pc == 0x100E8Cu) {
        ctx->pc = 0x100E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100E88u;
        // 0x100e8c: 0x8c440048  lw          $a0, 0x48($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x100E90u;
        goto label_100e90;
    }
    ctx->pc = 0x100E88u;
    SET_GPR_U32(ctx, 31, 0x100E90u);
    ctx->pc = 0x100E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100E88u;
    // 0x100e8c: 0x8c440048  lw          $a0, 0x48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x100E88u, 0x100E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E90u;
label_100e90:
    // 0x100e90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x100e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_100e94:
    // 0x100e94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x100e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_100e98:
    // 0x100e98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x100e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_100e9c:
    // 0x100e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x100e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_100ea0:
    // 0x100ea0: 0x3e00008  jr          $ra
label_100ea4:
    if (ctx->pc == 0x100EA4u) {
        ctx->pc = 0x100EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100EA0u;
        // 0x100ea4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x100EA8u;
        goto label_fallthrough_0x100ea0;
    }
    ctx->pc = 0x100EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100EA0u;
        // 0x100ea4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x100ea0:
    ctx->pc = 0x100EA8u;
}
