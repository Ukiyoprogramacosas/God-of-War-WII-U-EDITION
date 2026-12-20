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

// Function: func_00151E68
// Address: 0x151e68 - 0x151f20
void func_00151E68_0x151e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00151E68_0x151e68");
#endif

    switch (ctx->pc) {
        case 0x151e68u: goto label_151e68;
        case 0x151e6cu: goto label_151e6c;
        case 0x151e70u: goto label_151e70;
        case 0x151e74u: goto label_151e74;
        case 0x151e78u: goto label_151e78;
        case 0x151e7cu: goto label_151e7c;
        case 0x151e80u: goto label_151e80;
        case 0x151e84u: goto label_151e84;
        case 0x151e88u: goto label_151e88;
        case 0x151e8cu: goto label_151e8c;
        case 0x151e90u: goto label_151e90;
        case 0x151e94u: goto label_151e94;
        case 0x151e98u: goto label_151e98;
        case 0x151e9cu: goto label_151e9c;
        case 0x151ea0u: goto label_151ea0;
        case 0x151ea4u: goto label_151ea4;
        case 0x151ea8u: goto label_151ea8;
        case 0x151eacu: goto label_151eac;
        case 0x151eb0u: goto label_151eb0;
        case 0x151eb4u: goto label_151eb4;
        case 0x151eb8u: goto label_151eb8;
        case 0x151ebcu: goto label_151ebc;
        case 0x151ec0u: goto label_151ec0;
        case 0x151ec4u: goto label_151ec4;
        case 0x151ec8u: goto label_151ec8;
        case 0x151eccu: goto label_151ecc;
        case 0x151ed0u: goto label_151ed0;
        case 0x151ed4u: goto label_151ed4;
        case 0x151ed8u: goto label_151ed8;
        case 0x151edcu: goto label_151edc;
        case 0x151ee0u: goto label_151ee0;
        case 0x151ee4u: goto label_151ee4;
        case 0x151ee8u: goto label_151ee8;
        case 0x151eecu: goto label_151eec;
        case 0x151ef0u: goto label_151ef0;
        case 0x151ef4u: goto label_151ef4;
        case 0x151ef8u: goto label_151ef8;
        case 0x151efcu: goto label_151efc;
        case 0x151f00u: goto label_151f00;
        case 0x151f04u: goto label_151f04;
        case 0x151f08u: goto label_151f08;
        case 0x151f0cu: goto label_151f0c;
        case 0x151f10u: goto label_151f10;
        case 0x151f14u: goto label_151f14;
        case 0x151f18u: goto label_151f18;
        case 0x151f1cu: goto label_151f1c;
        default: break;
    }

    ctx->pc = 0x151e68u;

label_151e68:
    // 0x151e68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_151e6c:
    // 0x151e6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x151e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_151e70:
    // 0x151e70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x151e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_151e74:
    // 0x151e74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x151e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151e78:
    // 0x151e78: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x151e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_151e7c:
    // 0x151e7c: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x151e7cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_151e80:
    // 0x151e80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x151e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_151e84:
    // 0x151e84: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x151e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_151e88:
    // 0x151e88: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_151e8c:
    if (ctx->pc == 0x151E8Cu) {
        ctx->pc = 0x151E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E88u;
        // 0x151e8c: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151E90u;
        goto label_151e90;
    }
    ctx->pc = 0x151E88u;
    {
        const bool branch_taken_0x151e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x151E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E88u;
        // 0x151e8c: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151e88) {
            ctx->pc = 0x151E98u;
            goto label_151e98;
        }
    }
    ctx->pc = 0x151E90u;
label_151e90:
    // 0x151e90: 0x1000001a  b           . + 4 + (0x1A << 2)
label_151e94:
    if (ctx->pc == 0x151E94u) {
        ctx->pc = 0x151E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E90u;
        // 0x151e94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151E98u;
        goto label_151e98;
    }
    ctx->pc = 0x151E90u;
    {
        const bool branch_taken_0x151e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E90u;
        // 0x151e94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151e90) {
            ctx->pc = 0x151EFCu;
            goto label_151efc;
        }
    }
    ctx->pc = 0x151E98u;
label_151e98:
    // 0x151e98: 0x8ca3003c  lw          $v1, 0x3C($a1)
    ctx->pc = 0x151e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_151e9c:
    // 0x151e9c: 0x24a2003c  addiu       $v0, $a1, 0x3C
    ctx->pc = 0x151e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
label_151ea0:
    // 0x151ea0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x151ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_151ea4:
    // 0x151ea4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_151ea8:
    if (ctx->pc == 0x151EA8u) {
        ctx->pc = 0x151EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151EA4u;
        // 0x151ea8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151EACu;
        goto label_151eac;
    }
    ctx->pc = 0x151EA4u;
    {
        const bool branch_taken_0x151ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x151EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151EA4u;
        // 0x151ea8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151ea4) {
            ctx->pc = 0x151EF8u;
            goto label_151ef8;
        }
    }
    ctx->pc = 0x151EACu;
label_151eac:
    // 0x151eac: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x151eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_151eb0:
    // 0x151eb0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x151eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_151eb4:
    // 0x151eb4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x151eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_151eb8:
    // 0x151eb8: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x151eb8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_151ebc:
    // 0x151ebc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x151ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_151ec0:
    // 0x151ec0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x151ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_151ec4:
    // 0x151ec4: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x151ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_151ec8:
    // 0x151ec8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x151ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_151ecc:
    // 0x151ecc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x151eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_151ed0:
    // 0x151ed0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x151ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_151ed4:
    // 0x151ed4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x151ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_151ed8:
    // 0x151ed8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x151ed8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_151edc:
    // 0x151edc: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x151edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_151ee0:
    // 0x151ee0: 0x40f809  jalr        $v0
label_151ee4:
    if (ctx->pc == 0x151EE4u) {
        ctx->pc = 0x151EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151EE0u;
        // 0x151ee4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151EE8u;
        goto label_151ee8;
    }
    ctx->pc = 0x151EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151EE8u);
        ctx->pc = 0x151EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151EE0u;
        // 0x151ee4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151EE0u, 0x151EE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151EE8u;
label_151ee8:
    // 0x151ee8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x151ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_151eec:
    // 0x151eec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x151eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_151ef0:
    // 0x151ef0: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_151ef4:
    if (ctx->pc == 0x151EF4u) {
        ctx->pc = 0x151EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151EF0u;
        // 0x151ef4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151EF8u;
        goto label_151ef8;
    }
    ctx->pc = 0x151EF0u;
    {
        const bool branch_taken_0x151ef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x151EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151EF0u;
        // 0x151ef4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151ef0) {
            ctx->pc = 0x151EB0u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_151eb0;
        }
    }
    ctx->pc = 0x151EF8u;
label_151ef8:
    // 0x151ef8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x151ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_151efc:
    // 0x151efc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_151f00:
    if (ctx->pc == 0x151F00u) {
        ctx->pc = 0x151F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151EFCu;
        // 0x151f00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151F04u;
        goto label_151f04;
    }
    ctx->pc = 0x151EFCu;
    {
        const bool branch_taken_0x151efc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x151F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151EFCu;
        // 0x151f00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151efc) {
            ctx->pc = 0x151F08u;
            goto label_151f08;
        }
    }
    ctx->pc = 0x151F04u;
label_151f04:
    // 0x151f04: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x151f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_151f08:
    // 0x151f08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x151f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_151f0c:
    // 0x151f0c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x151f0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_151f10:
    // 0x151f10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x151f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_151f14:
    // 0x151f14: 0x3e00008  jr          $ra
label_151f18:
    if (ctx->pc == 0x151F18u) {
        ctx->pc = 0x151F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F14u;
        // 0x151f18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151F1Cu;
        goto label_151f1c;
    }
    ctx->pc = 0x151F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F14u;
        // 0x151f18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151F1Cu;
label_151f1c:
    // 0x151f1c: 0x0  nop
    ctx->pc = 0x151f1cu;
    // NOP
    ctx->pc = 0x151f20u;
}
