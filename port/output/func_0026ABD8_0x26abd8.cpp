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

// Function: func_0026ABD8
// Address: 0x26abd8 - 0x26ac58
void func_0026ABD8_0x26abd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026ABD8_0x26abd8");
#endif

    switch (ctx->pc) {
        case 0x26abd8u: goto label_26abd8;
        case 0x26abdcu: goto label_26abdc;
        case 0x26abe0u: goto label_26abe0;
        case 0x26abe4u: goto label_26abe4;
        case 0x26abe8u: goto label_26abe8;
        case 0x26abecu: goto label_26abec;
        case 0x26abf0u: goto label_26abf0;
        case 0x26abf4u: goto label_26abf4;
        case 0x26abf8u: goto label_26abf8;
        case 0x26abfcu: goto label_26abfc;
        case 0x26ac00u: goto label_26ac00;
        case 0x26ac04u: goto label_26ac04;
        case 0x26ac08u: goto label_26ac08;
        case 0x26ac0cu: goto label_26ac0c;
        case 0x26ac10u: goto label_26ac10;
        case 0x26ac14u: goto label_26ac14;
        case 0x26ac18u: goto label_26ac18;
        case 0x26ac1cu: goto label_26ac1c;
        case 0x26ac20u: goto label_26ac20;
        case 0x26ac24u: goto label_26ac24;
        case 0x26ac28u: goto label_26ac28;
        case 0x26ac2cu: goto label_26ac2c;
        case 0x26ac30u: goto label_26ac30;
        case 0x26ac34u: goto label_26ac34;
        case 0x26ac38u: goto label_26ac38;
        case 0x26ac3cu: goto label_26ac3c;
        case 0x26ac40u: goto label_26ac40;
        case 0x26ac44u: goto label_26ac44;
        case 0x26ac48u: goto label_26ac48;
        case 0x26ac4cu: goto label_26ac4c;
        case 0x26ac50u: goto label_26ac50;
        case 0x26ac54u: goto label_26ac54;
        default: break;
    }

    ctx->pc = 0x26abd8u;

label_26abd8:
    // 0x26abd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26abd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26abdc:
    // 0x26abdc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x26abdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_26abe0:
    // 0x26abe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26abe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26abe4:
    // 0x26abe4: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x26abe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
label_26abe8:
    // 0x26abe8: 0x24480010  addiu       $t0, $v0, 0x10
    ctx->pc = 0x26abe8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_26abec:
    // 0x26abec: 0x9502007c  lhu         $v0, 0x7C($t0)
    ctx->pc = 0x26abecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 124)));
label_26abf0:
    // 0x26abf0: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
label_26abf4:
    if (ctx->pc == 0x26ABF4u) {
        ctx->pc = 0x26ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ABF0u;
        // 0x26abf4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26ABF8u;
        goto label_26abf8;
    }
    ctx->pc = 0x26ABF0u;
    {
        const bool branch_taken_0x26abf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x26ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ABF0u;
        // 0x26abf4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26abf0) {
            ctx->pc = 0x26AC28u;
            goto label_26ac28;
        }
    }
    ctx->pc = 0x26ABF8u;
label_26abf8:
    // 0x26abf8: 0x8d020024  lw          $v0, 0x24($t0)
    ctx->pc = 0x26abf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_26abfc:
    // 0x26abfc: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x26abfcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_26ac00:
    // 0x26ac00: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_26ac04:
    if (ctx->pc == 0x26AC04u) {
        ctx->pc = 0x26AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC00u;
        // 0x26ac04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AC08u;
        goto label_26ac08;
    }
    ctx->pc = 0x26AC00u;
    {
        const bool branch_taken_0x26ac00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x26AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC00u;
        // 0x26ac04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ac00) {
            ctx->pc = 0x26AC10u;
            goto label_26ac10;
        }
    }
    ctx->pc = 0x26AC08u;
label_26ac08:
    // 0x26ac08: 0x10000002  b           . + 4 + (0x2 << 2)
label_26ac0c:
    if (ctx->pc == 0x26AC0Cu) {
        ctx->pc = 0x26AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC08u;
        // 0x26ac0c: 0xa500007c  sh          $zero, 0x7C($t0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 8), 124), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AC10u;
        goto label_26ac10;
    }
    ctx->pc = 0x26AC08u;
    {
        const bool branch_taken_0x26ac08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC08u;
        // 0x26ac0c: 0xa500007c  sh          $zero, 0x7C($t0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 8), 124), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ac08) {
            ctx->pc = 0x26AC14u;
            goto label_26ac14;
        }
    }
    ctx->pc = 0x26AC10u;
label_26ac10:
    // 0x26ac10: 0xa502007c  sh          $v0, 0x7C($t0)
    ctx->pc = 0x26ac10u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 124), (uint16_t)GPR_U32(ctx, 2));
label_26ac14:
    // 0x26ac14: 0x8d030048  lw          $v1, 0x48($t0)
    ctx->pc = 0x26ac14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 72)));
label_26ac18:
    // 0x26ac18: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26ac18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_26ac1c:
    // 0x26ac1c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x26ac1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_26ac20:
    // 0x26ac20: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x26ac20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_26ac24:
    // 0x26ac24: 0xad030048  sw          $v1, 0x48($t0)
    ctx->pc = 0x26ac24u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 72), GPR_U32(ctx, 3));
label_26ac28:
    // 0x26ac28: 0x10850008  beq         $a0, $a1, . + 4 + (0x8 << 2)
label_26ac2c:
    if (ctx->pc == 0x26AC2Cu) {
        ctx->pc = 0x26AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC28u;
        // 0x26ac2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AC30u;
        goto label_26ac30;
    }
    ctx->pc = 0x26AC28u;
    {
        const bool branch_taken_0x26ac28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x26AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC28u;
        // 0x26ac2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ac28) {
            ctx->pc = 0x26AC4Cu;
            goto label_26ac4c;
        }
    }
    ctx->pc = 0x26AC30u;
label_26ac30:
    // 0x26ac30: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x26ac30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_26ac34:
    // 0x26ac34: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26ac34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26ac38:
    // 0x26ac38: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26ac38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26ac3c:
    // 0x26ac3c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26ac3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26ac40:
    // 0x26ac40: 0x40f809  jalr        $v0
label_26ac44:
    if (ctx->pc == 0x26AC44u) {
        ctx->pc = 0x26AC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC40u;
        // 0x26ac44: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AC48u;
        goto label_26ac48;
    }
    ctx->pc = 0x26AC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26AC48u);
        ctx->pc = 0x26AC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC40u;
        // 0x26ac44: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AC40u, 0x26AC48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26AC48u;
label_26ac48:
    // 0x26ac48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26ac48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26ac4c:
    // 0x26ac4c: 0x3e00008  jr          $ra
label_26ac50:
    if (ctx->pc == 0x26AC50u) {
        ctx->pc = 0x26AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC4Cu;
        // 0x26ac50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AC54u;
        goto label_26ac54;
    }
    ctx->pc = 0x26AC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC4Cu;
        // 0x26ac50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26AC54u;
label_26ac54:
    // 0x26ac54: 0x0  nop
    ctx->pc = 0x26ac54u;
    // NOP
    ctx->pc = 0x26ac58u;
}
