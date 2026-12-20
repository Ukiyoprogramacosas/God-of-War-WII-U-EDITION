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

// Function: func_0013EF68
// Address: 0x13ef68 - 0x13eff0
void func_0013EF68_0x13ef68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013EF68_0x13ef68");
#endif

    switch (ctx->pc) {
        case 0x13ef68u: goto label_13ef68;
        case 0x13ef6cu: goto label_13ef6c;
        case 0x13ef70u: goto label_13ef70;
        case 0x13ef74u: goto label_13ef74;
        case 0x13ef78u: goto label_13ef78;
        case 0x13ef7cu: goto label_13ef7c;
        case 0x13ef80u: goto label_13ef80;
        case 0x13ef84u: goto label_13ef84;
        case 0x13ef88u: goto label_13ef88;
        case 0x13ef8cu: goto label_13ef8c;
        case 0x13ef90u: goto label_13ef90;
        case 0x13ef94u: goto label_13ef94;
        case 0x13ef98u: goto label_13ef98;
        case 0x13ef9cu: goto label_13ef9c;
        case 0x13efa0u: goto label_13efa0;
        case 0x13efa4u: goto label_13efa4;
        case 0x13efa8u: goto label_13efa8;
        case 0x13efacu: goto label_13efac;
        case 0x13efb0u: goto label_13efb0;
        case 0x13efb4u: goto label_13efb4;
        case 0x13efb8u: goto label_13efb8;
        case 0x13efbcu: goto label_13efbc;
        case 0x13efc0u: goto label_13efc0;
        case 0x13efc4u: goto label_13efc4;
        case 0x13efc8u: goto label_13efc8;
        case 0x13efccu: goto label_13efcc;
        case 0x13efd0u: goto label_13efd0;
        case 0x13efd4u: goto label_13efd4;
        case 0x13efd8u: goto label_13efd8;
        case 0x13efdcu: goto label_13efdc;
        case 0x13efe0u: goto label_13efe0;
        case 0x13efe4u: goto label_13efe4;
        case 0x13efe8u: goto label_13efe8;
        case 0x13efecu: goto label_13efec;
        default: break;
    }

    ctx->pc = 0x13ef68u;

label_13ef68:
    // 0x13ef68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13ef68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_13ef6c:
    // 0x13ef6c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x13ef6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_13ef70:
    // 0x13ef70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x13ef70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_13ef74:
    // 0x13ef74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13ef74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13ef78:
    // 0x13ef78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13ef78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13ef7c:
    // 0x13ef7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x13ef7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_13ef80:
    // 0x13ef80: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x13ef80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_13ef84:
    // 0x13ef84: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
label_13ef88:
    if (ctx->pc == 0x13EF88u) {
        ctx->pc = 0x13EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF84u;
        // 0x13ef88: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13EF8Cu;
        goto label_13ef8c;
    }
    ctx->pc = 0x13EF84u;
    {
        const bool branch_taken_0x13ef84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ef84) {
            ctx->pc = 0x13EF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13EF84u;
            // 0x13ef88: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EFDCu;
            goto label_13efdc;
        }
    }
    ctx->pc = 0x13EF8Cu;
label_13ef8c:
    // 0x13ef8c: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x13ef8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_13ef90:
    // 0x13ef90: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x13ef90u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13ef94:
    // 0x13ef94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13ef94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13ef98:
    // 0x13ef98: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x13ef98u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_13ef9c:
    // 0x13ef9c: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x13ef9cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_13efa0:
    // 0x13efa0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x13efa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_13efa4:
    // 0x13efa4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_13efa8:
    if (ctx->pc == 0x13EFA8u) {
        ctx->pc = 0x13EFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFA4u;
        // 0x13efa8: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13EFACu;
        goto label_13efac;
    }
    ctx->pc = 0x13EFA4u;
    {
        const bool branch_taken_0x13efa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFA4u;
        // 0x13efa8: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13efa4) {
            ctx->pc = 0x13EFD0u;
            goto label_13efd0;
        }
    }
    ctx->pc = 0x13EFACu;
label_13efac:
    // 0x13efac: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x13efacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_13efb0:
    // 0x13efb0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_13efb4:
    if (ctx->pc == 0x13EFB4u) {
        ctx->pc = 0x13EFB8u;
        goto label_13efb8;
    }
    ctx->pc = 0x13EFB0u;
    {
        const bool branch_taken_0x13efb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13efb0) {
            ctx->pc = 0x13EFD0u;
            goto label_13efd0;
        }
    }
    ctx->pc = 0x13EFB8u;
label_13efb8:
    // 0x13efb8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x13efb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_13efbc:
    // 0x13efbc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x13efbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_13efc0:
    // 0x13efc0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x13efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_13efc4:
    // 0x13efc4: 0x40f809  jalr        $v0
label_13efc8:
    if (ctx->pc == 0x13EFC8u) {
        ctx->pc = 0x13EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFC4u;
        // 0x13efc8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13EFCCu;
        goto label_13efcc;
    }
    ctx->pc = 0x13EFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13EFCCu);
        ctx->pc = 0x13EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFC4u;
        // 0x13efc8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EFC4u, 0x13EFCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13EFCCu;
label_13efcc:
    // 0x13efcc: 0x0  nop
    ctx->pc = 0x13efccu;
    // NOP
label_13efd0:
    // 0x13efd0: 0x1640ffef  bnez        $s2, . + 4 + (-0x11 << 2)
label_13efd4:
    if (ctx->pc == 0x13EFD4u) {
        ctx->pc = 0x13EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFD0u;
        // 0x13efd4: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13EFD8u;
        goto label_13efd8;
    }
    ctx->pc = 0x13EFD0u;
    {
        const bool branch_taken_0x13efd0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFD0u;
        // 0x13efd4: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13efd0) {
            ctx->pc = 0x13EF90u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_13ef90;
        }
    }
    ctx->pc = 0x13EFD8u;
label_13efd8:
    // 0x13efd8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x13efd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_13efdc:
    // 0x13efdc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x13efdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_13efe0:
    // 0x13efe0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x13efe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_13efe4:
    // 0x13efe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13efe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13efe8:
    // 0x13efe8: 0x3e00008  jr          $ra
label_13efec:
    if (ctx->pc == 0x13EFECu) {
        ctx->pc = 0x13EFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFE8u;
        // 0x13efec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13EFF0u;
        goto label_fallthrough_0x13efe8;
    }
    ctx->pc = 0x13EFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFE8u;
        // 0x13efec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13efe8:
    ctx->pc = 0x13EFF0u;
}
