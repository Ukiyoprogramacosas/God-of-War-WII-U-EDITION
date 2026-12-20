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

// Function: func_00202EE0
// Address: 0x202ee0 - 0x202f48
void func_00202EE0_0x202ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00202EE0_0x202ee0");
#endif

    switch (ctx->pc) {
        case 0x202ee0u: goto label_202ee0;
        case 0x202ee4u: goto label_202ee4;
        case 0x202ee8u: goto label_202ee8;
        case 0x202eecu: goto label_202eec;
        case 0x202ef0u: goto label_202ef0;
        case 0x202ef4u: goto label_202ef4;
        case 0x202ef8u: goto label_202ef8;
        case 0x202efcu: goto label_202efc;
        case 0x202f00u: goto label_202f00;
        case 0x202f04u: goto label_202f04;
        case 0x202f08u: goto label_202f08;
        case 0x202f0cu: goto label_202f0c;
        case 0x202f10u: goto label_202f10;
        case 0x202f14u: goto label_202f14;
        case 0x202f18u: goto label_202f18;
        case 0x202f1cu: goto label_202f1c;
        case 0x202f20u: goto label_202f20;
        case 0x202f24u: goto label_202f24;
        case 0x202f28u: goto label_202f28;
        case 0x202f2cu: goto label_202f2c;
        case 0x202f30u: goto label_202f30;
        case 0x202f34u: goto label_202f34;
        case 0x202f38u: goto label_202f38;
        case 0x202f3cu: goto label_202f3c;
        case 0x202f40u: goto label_202f40;
        case 0x202f44u: goto label_202f44;
        default: break;
    }

    ctx->pc = 0x202ee0u;

label_202ee0:
    // 0x202ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x202ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_202ee4:
    // 0x202ee4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x202ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_202ee8:
    // 0x202ee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x202ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_202eec:
    // 0x202eec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x202eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_202ef0:
    // 0x202ef0: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x202ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_202ef4:
    // 0x202ef4: 0x50600011  beql        $v1, $zero, . + 4 + (0x11 << 2)
label_202ef8:
    if (ctx->pc == 0x202EF8u) {
        ctx->pc = 0x202EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202EF4u;
        // 0x202ef8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202EFCu;
        goto label_202efc;
    }
    ctx->pc = 0x202EF4u;
    {
        const bool branch_taken_0x202ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x202ef4) {
            ctx->pc = 0x202EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202EF4u;
            // 0x202ef8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202F3Cu;
            goto label_202f3c;
        }
    }
    ctx->pc = 0x202EFCu;
label_202efc:
    // 0x202efc: 0x8e0201ac  lw          $v0, 0x1AC($s0)
    ctx->pc = 0x202efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
label_202f00:
    // 0x202f00: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x202f00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_202f04:
    // 0x202f04: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x202f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_202f08:
    // 0x202f08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x202f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_202f0c:
    // 0x202f0c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_202f10:
    if (ctx->pc == 0x202F10u) {
        ctx->pc = 0x202F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F0Cu;
        // 0x202f10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202F14u;
        goto label_202f14;
    }
    ctx->pc = 0x202F0Cu;
    {
        const bool branch_taken_0x202f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x202f0c) {
            ctx->pc = 0x202F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202F0Cu;
            // 0x202f10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202F3Cu;
            goto label_202f3c;
        }
    }
    ctx->pc = 0x202F14u;
label_202f14:
    // 0x202f14: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x202f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_202f18:
    // 0x202f18: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x202f18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_202f1c:
    // 0x202f1c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x202f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_202f20:
    // 0x202f20: 0x40f809  jalr        $v0
label_202f24:
    if (ctx->pc == 0x202F24u) {
        ctx->pc = 0x202F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F20u;
        // 0x202f24: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202F28u;
        goto label_202f28;
    }
    ctx->pc = 0x202F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x202F28u);
        ctx->pc = 0x202F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F20u;
        // 0x202f24: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202F20u, 0x202F28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x202F28u;
label_202f28:
    // 0x202f28: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_202f2c:
    if (ctx->pc == 0x202F2Cu) {
        ctx->pc = 0x202F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F28u;
        // 0x202f2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202F30u;
        goto label_202f30;
    }
    ctx->pc = 0x202F28u;
    {
        const bool branch_taken_0x202f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x202f28) {
            ctx->pc = 0x202F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202F28u;
            // 0x202f2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202F3Cu;
            goto label_202f3c;
        }
    }
    ctx->pc = 0x202F30u;
label_202f30:
    // 0x202f30: 0xc08117a  jal         func_2045E8
label_202f34:
    if (ctx->pc == 0x202F34u) {
        ctx->pc = 0x202F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F30u;
        // 0x202f34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202F38u;
        goto label_202f38;
    }
    ctx->pc = 0x202F30u;
    SET_GPR_U32(ctx, 31, 0x202F38u);
    ctx->pc = 0x202F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202F30u;
    // 0x202f34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2045E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2045E8u, 0x202F30u, 0x202F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202F38u;
label_202f38:
    // 0x202f38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x202f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_202f3c:
    // 0x202f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x202f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_202f40:
    // 0x202f40: 0x3e00008  jr          $ra
label_202f44:
    if (ctx->pc == 0x202F44u) {
        ctx->pc = 0x202F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F40u;
        // 0x202f44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202F48u;
        goto label_fallthrough_0x202f40;
    }
    ctx->pc = 0x202F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F40u;
        // 0x202f44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x202f40:
    ctx->pc = 0x202F48u;
}
