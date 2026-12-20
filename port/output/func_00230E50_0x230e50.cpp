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

// Function: func_00230E50
// Address: 0x230e50 - 0x230ee8
void func_00230E50_0x230e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00230E50_0x230e50");
#endif

    switch (ctx->pc) {
        case 0x230e50u: goto label_230e50;
        case 0x230e54u: goto label_230e54;
        case 0x230e58u: goto label_230e58;
        case 0x230e5cu: goto label_230e5c;
        case 0x230e60u: goto label_230e60;
        case 0x230e64u: goto label_230e64;
        case 0x230e68u: goto label_230e68;
        case 0x230e6cu: goto label_230e6c;
        case 0x230e70u: goto label_230e70;
        case 0x230e74u: goto label_230e74;
        case 0x230e78u: goto label_230e78;
        case 0x230e7cu: goto label_230e7c;
        case 0x230e80u: goto label_230e80;
        case 0x230e84u: goto label_230e84;
        case 0x230e88u: goto label_230e88;
        case 0x230e8cu: goto label_230e8c;
        case 0x230e90u: goto label_230e90;
        case 0x230e94u: goto label_230e94;
        case 0x230e98u: goto label_230e98;
        case 0x230e9cu: goto label_230e9c;
        case 0x230ea0u: goto label_230ea0;
        case 0x230ea4u: goto label_230ea4;
        case 0x230ea8u: goto label_230ea8;
        case 0x230eacu: goto label_230eac;
        case 0x230eb0u: goto label_230eb0;
        case 0x230eb4u: goto label_230eb4;
        case 0x230eb8u: goto label_230eb8;
        case 0x230ebcu: goto label_230ebc;
        case 0x230ec0u: goto label_230ec0;
        case 0x230ec4u: goto label_230ec4;
        case 0x230ec8u: goto label_230ec8;
        case 0x230eccu: goto label_230ecc;
        case 0x230ed0u: goto label_230ed0;
        case 0x230ed4u: goto label_230ed4;
        case 0x230ed8u: goto label_230ed8;
        case 0x230edcu: goto label_230edc;
        case 0x230ee0u: goto label_230ee0;
        case 0x230ee4u: goto label_230ee4;
        default: break;
    }

    ctx->pc = 0x230e50u;

label_230e50:
    // 0x230e50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x230e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_230e54:
    // 0x230e54: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x230e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_230e58:
    // 0x230e58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x230e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_230e5c:
    // 0x230e5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x230e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_230e60:
    // 0x230e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_230e64:
    // 0x230e64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x230e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_230e68:
    // 0x230e68: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x230e68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_230e6c:
    // 0x230e6c: 0x52000019  beql        $s0, $zero, . + 4 + (0x19 << 2)
label_230e70:
    if (ctx->pc == 0x230E70u) {
        ctx->pc = 0x230E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E6Cu;
        // 0x230e70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230E74u;
        goto label_230e74;
    }
    ctx->pc = 0x230E6Cu;
    {
        const bool branch_taken_0x230e6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x230e6c) {
            ctx->pc = 0x230E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230E6Cu;
            // 0x230e70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230ED4u;
            goto label_230ed4;
        }
    }
    ctx->pc = 0x230E74u;
label_230e74:
    // 0x230e74: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x230e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_230e78:
    // 0x230e78: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x230e78u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_230e7c:
    // 0x230e7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x230e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_230e80:
    // 0x230e80: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x230e80u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_230e84:
    // 0x230e84: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x230e84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_230e88:
    // 0x230e88: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x230e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_230e8c:
    // 0x230e8c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_230e90:
    if (ctx->pc == 0x230E90u) {
        ctx->pc = 0x230E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E8Cu;
        // 0x230e90: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230E94u;
        goto label_230e94;
    }
    ctx->pc = 0x230E8Cu;
    {
        const bool branch_taken_0x230e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x230E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E8Cu;
        // 0x230e90: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230e8c) {
            ctx->pc = 0x230EC8u;
            goto label_230ec8;
        }
    }
    ctx->pc = 0x230E94u;
label_230e94:
    // 0x230e94: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x230e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_230e98:
    // 0x230e98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_230e9c:
    if (ctx->pc == 0x230E9Cu) {
        ctx->pc = 0x230E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E98u;
        // 0x230e9c: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230EA0u;
        goto label_230ea0;
    }
    ctx->pc = 0x230E98u;
    {
        const bool branch_taken_0x230e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x230E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E98u;
        // 0x230e9c: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230e98) {
            ctx->pc = 0x230EB8u;
            goto label_230eb8;
        }
    }
    ctx->pc = 0x230EA0u;
label_230ea0:
    // 0x230ea0: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x230ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_230ea4:
    // 0x230ea4: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x230ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_230ea8:
    // 0x230ea8: 0x40f809  jalr        $v0
label_230eac:
    if (ctx->pc == 0x230EACu) {
        ctx->pc = 0x230EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EA8u;
        // 0x230eac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230EB0u;
        goto label_230eb0;
    }
    ctx->pc = 0x230EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230EB0u);
        ctx->pc = 0x230EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EA8u;
        // 0x230eac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230EA8u, 0x230EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230EB0u;
label_230eb0:
    // 0x230eb0: 0x10000005  b           . + 4 + (0x5 << 2)
label_230eb4:
    if (ctx->pc == 0x230EB4u) {
        ctx->pc = 0x230EB8u;
        goto label_230eb8;
    }
    ctx->pc = 0x230EB0u;
    {
        const bool branch_taken_0x230eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230eb0) {
            ctx->pc = 0x230EC8u;
            goto label_230ec8;
        }
    }
    ctx->pc = 0x230EB8u;
label_230eb8:
    // 0x230eb8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x230eb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_230ebc:
    // 0x230ebc: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x230ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_230ec0:
    // 0x230ec0: 0x40f809  jalr        $v0
label_230ec4:
    if (ctx->pc == 0x230EC4u) {
        ctx->pc = 0x230EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EC0u;
        // 0x230ec4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230EC8u;
        goto label_230ec8;
    }
    ctx->pc = 0x230EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230EC8u);
        ctx->pc = 0x230EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EC0u;
        // 0x230ec4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230EC0u, 0x230EC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230EC8u;
label_230ec8:
    // 0x230ec8: 0x1640ffeb  bnez        $s2, . + 4 + (-0x15 << 2)
label_230ecc:
    if (ctx->pc == 0x230ECCu) {
        ctx->pc = 0x230ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EC8u;
        // 0x230ecc: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230ED0u;
        goto label_230ed0;
    }
    ctx->pc = 0x230EC8u;
    {
        const bool branch_taken_0x230ec8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x230ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EC8u;
        // 0x230ecc: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230ec8) {
            ctx->pc = 0x230E78u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_230e78;
        }
    }
    ctx->pc = 0x230ED0u;
label_230ed0:
    // 0x230ed0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x230ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_230ed4:
    // 0x230ed4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x230ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_230ed8:
    // 0x230ed8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x230ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_230edc:
    // 0x230edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_230ee0:
    // 0x230ee0: 0x3e00008  jr          $ra
label_230ee4:
    if (ctx->pc == 0x230EE4u) {
        ctx->pc = 0x230EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EE0u;
        // 0x230ee4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230EE8u;
        goto label_fallthrough_0x230ee0;
    }
    ctx->pc = 0x230EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EE0u;
        // 0x230ee4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x230ee0:
    ctx->pc = 0x230EE8u;
}
