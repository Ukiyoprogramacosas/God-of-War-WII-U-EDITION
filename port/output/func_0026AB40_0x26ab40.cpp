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

// Function: func_0026AB40
// Address: 0x26ab40 - 0x26abd8
void func_0026AB40_0x26ab40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026AB40_0x26ab40");
#endif

    switch (ctx->pc) {
        case 0x26ab40u: goto label_26ab40;
        case 0x26ab44u: goto label_26ab44;
        case 0x26ab48u: goto label_26ab48;
        case 0x26ab4cu: goto label_26ab4c;
        case 0x26ab50u: goto label_26ab50;
        case 0x26ab54u: goto label_26ab54;
        case 0x26ab58u: goto label_26ab58;
        case 0x26ab5cu: goto label_26ab5c;
        case 0x26ab60u: goto label_26ab60;
        case 0x26ab64u: goto label_26ab64;
        case 0x26ab68u: goto label_26ab68;
        case 0x26ab6cu: goto label_26ab6c;
        case 0x26ab70u: goto label_26ab70;
        case 0x26ab74u: goto label_26ab74;
        case 0x26ab78u: goto label_26ab78;
        case 0x26ab7cu: goto label_26ab7c;
        case 0x26ab80u: goto label_26ab80;
        case 0x26ab84u: goto label_26ab84;
        case 0x26ab88u: goto label_26ab88;
        case 0x26ab8cu: goto label_26ab8c;
        case 0x26ab90u: goto label_26ab90;
        case 0x26ab94u: goto label_26ab94;
        case 0x26ab98u: goto label_26ab98;
        case 0x26ab9cu: goto label_26ab9c;
        case 0x26aba0u: goto label_26aba0;
        case 0x26aba4u: goto label_26aba4;
        case 0x26aba8u: goto label_26aba8;
        case 0x26abacu: goto label_26abac;
        case 0x26abb0u: goto label_26abb0;
        case 0x26abb4u: goto label_26abb4;
        case 0x26abb8u: goto label_26abb8;
        case 0x26abbcu: goto label_26abbc;
        case 0x26abc0u: goto label_26abc0;
        case 0x26abc4u: goto label_26abc4;
        case 0x26abc8u: goto label_26abc8;
        case 0x26abccu: goto label_26abcc;
        case 0x26abd0u: goto label_26abd0;
        case 0x26abd4u: goto label_26abd4;
        default: break;
    }

    ctx->pc = 0x26ab40u;

label_26ab40:
    // 0x26ab40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26ab40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_26ab44:
    // 0x26ab44: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x26ab44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26ab48:
    // 0x26ab48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x26ab48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_26ab4c:
    // 0x26ab4c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x26ab4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26ab50:
    // 0x26ab50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26ab50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_26ab54:
    // 0x26ab54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26ab54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26ab58:
    // 0x26ab58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26ab58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26ab5c:
    // 0x26ab5c: 0x24020409  addiu       $v0, $zero, 0x409
    ctx->pc = 0x26ab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1033));
label_26ab60:
    // 0x26ab60: 0x8d050030  lw          $a1, 0x30($t0)
    ctx->pc = 0x26ab60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
label_26ab64:
    // 0x26ab64: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x26ab64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_26ab68:
    // 0x26ab68: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_26ab6c:
    if (ctx->pc == 0x26AB6Cu) {
        ctx->pc = 0x26AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB68u;
        // 0x26ab6c: 0x24b10010  addiu       $s1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AB70u;
        goto label_26ab70;
    }
    ctx->pc = 0x26AB68u;
    {
        const bool branch_taken_0x26ab68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB68u;
        // 0x26ab6c: 0x24b10010  addiu       $s1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ab68) {
            ctx->pc = 0x26AB94u;
            goto label_26ab94;
        }
    }
    ctx->pc = 0x26AB70u;
label_26ab70:
    // 0x26ab70: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x26ab70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_26ab74:
    // 0x26ab74: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x26ab74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_26ab78:
    // 0x26ab78: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26ab78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26ab7c:
    // 0x26ab7c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26ab7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_26ab80:
    // 0x26ab80: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26ab80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26ab84:
    // 0x26ab84: 0x40f809  jalr        $v0
label_26ab88:
    if (ctx->pc == 0x26AB88u) {
        ctx->pc = 0x26AB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB84u;
        // 0x26ab88: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AB8Cu;
        goto label_26ab8c;
    }
    ctx->pc = 0x26AB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26AB8Cu);
        ctx->pc = 0x26AB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB84u;
        // 0x26ab88: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AB84u, 0x26AB8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26AB8Cu;
label_26ab8c:
    // 0x26ab8c: 0x1000000e  b           . + 4 + (0xE << 2)
label_26ab90:
    if (ctx->pc == 0x26AB90u) {
        ctx->pc = 0x26AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB8Cu;
        // 0x26ab90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AB94u;
        goto label_26ab94;
    }
    ctx->pc = 0x26AB8Cu;
    {
        const bool branch_taken_0x26ab8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB8Cu;
        // 0x26ab90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ab8c) {
            ctx->pc = 0x26ABC8u;
            goto label_26abc8;
        }
    }
    ctx->pc = 0x26AB94u;
label_26ab94:
    // 0x26ab94: 0x8d030034  lw          $v1, 0x34($t0)
    ctx->pc = 0x26ab94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_26ab98:
    // 0x26ab98: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x26ab98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_26ab9c:
    // 0x26ab9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26ab9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26aba0:
    // 0x26aba0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26aba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26aba4:
    // 0x26aba4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26aba4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26aba8:
    // 0x26aba8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26aba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26abac:
    // 0x26abac: 0x40f809  jalr        $v0
label_26abb0:
    if (ctx->pc == 0x26ABB0u) {
        ctx->pc = 0x26ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ABACu;
        // 0x26abb0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26ABB4u;
        goto label_26abb4;
    }
    ctx->pc = 0x26ABACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26ABB4u);
        ctx->pc = 0x26ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ABACu;
        // 0x26abb0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26ABACu, 0x26ABB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26ABB4u;
label_26abb4:
    // 0x26abb4: 0xc0742ec  jal         func_1D0BB0
label_26abb8:
    if (ctx->pc == 0x26ABB8u) {
        ctx->pc = 0x26ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ABB4u;
        // 0x26abb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26ABBCu;
        goto label_26abbc;
    }
    ctx->pc = 0x26ABB4u;
    SET_GPR_U32(ctx, 31, 0x26ABBCu);
    ctx->pc = 0x26ABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ABB4u;
    // 0x26abb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0BB0u, 0x26ABB4u, 0x26ABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ABBCu;
label_26abbc:
    // 0x26abbc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x26abbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_26abc0:
    // 0x26abc0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x26abc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_26abc4:
    // 0x26abc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x26abc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26abc8:
    // 0x26abc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26abc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26abcc:
    // 0x26abcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26abccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26abd0:
    // 0x26abd0: 0x3e00008  jr          $ra
label_26abd4:
    if (ctx->pc == 0x26ABD4u) {
        ctx->pc = 0x26ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ABD0u;
        // 0x26abd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26ABD8u;
        goto label_fallthrough_0x26abd0;
    }
    ctx->pc = 0x26ABD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ABD0u;
        // 0x26abd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26ABD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26abd0:
    ctx->pc = 0x26ABD8u;
}
