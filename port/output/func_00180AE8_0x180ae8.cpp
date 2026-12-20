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

// Function: func_00180AE8
// Address: 0x180ae8 - 0x180b40
void func_00180AE8_0x180ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00180AE8_0x180ae8");
#endif

    switch (ctx->pc) {
        case 0x180ae8u: goto label_180ae8;
        case 0x180aecu: goto label_180aec;
        case 0x180af0u: goto label_180af0;
        case 0x180af4u: goto label_180af4;
        case 0x180af8u: goto label_180af8;
        case 0x180afcu: goto label_180afc;
        case 0x180b00u: goto label_180b00;
        case 0x180b04u: goto label_180b04;
        case 0x180b08u: goto label_180b08;
        case 0x180b0cu: goto label_180b0c;
        case 0x180b10u: goto label_180b10;
        case 0x180b14u: goto label_180b14;
        case 0x180b18u: goto label_180b18;
        case 0x180b1cu: goto label_180b1c;
        case 0x180b20u: goto label_180b20;
        case 0x180b24u: goto label_180b24;
        case 0x180b28u: goto label_180b28;
        case 0x180b2cu: goto label_180b2c;
        case 0x180b30u: goto label_180b30;
        case 0x180b34u: goto label_180b34;
        case 0x180b38u: goto label_180b38;
        case 0x180b3cu: goto label_180b3c;
        default: break;
    }

    ctx->pc = 0x180ae8u;

label_180ae8:
    // 0x180ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_180aec:
    // 0x180aec: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x180aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_180af0:
    // 0x180af0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_180af4:
    // 0x180af4: 0x2407ffe1  addiu       $a3, $zero, -0x1F
    ctx->pc = 0x180af4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
label_180af8:
    // 0x180af8: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x180af8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
label_180afc:
    // 0x180afc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x180afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_180b00:
    // 0x180b00: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x180b00u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_180b04:
    // 0x180b04: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x180b04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_180b08:
    // 0x180b08: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x180b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_180b0c:
    // 0x180b0c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x180b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_180b10:
    // 0x180b10: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x180b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_180b14:
    // 0x180b14: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x180b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_180b18:
    // 0x180b18: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x180b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_180b1c:
    // 0x180b1c: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x180b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_180b20:
    // 0x180b20: 0x85020018  lh          $v0, 0x18($t0)
    ctx->pc = 0x180b20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 24)));
label_180b24:
    // 0x180b24: 0x8d03001c  lw          $v1, 0x1C($t0)
    ctx->pc = 0x180b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_180b28:
    // 0x180b28: 0x60f809  jalr        $v1
label_180b2c:
    if (ctx->pc == 0x180B2Cu) {
        ctx->pc = 0x180B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180B28u;
        // 0x180b2c: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x180B30u;
        goto label_180b30;
    }
    ctx->pc = 0x180B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x180B30u);
        ctx->pc = 0x180B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180B28u;
        // 0x180b2c: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180B28u, 0x180B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x180B30u;
label_180b30:
    // 0x180b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_180b34:
    // 0x180b34: 0x3e00008  jr          $ra
label_180b38:
    if (ctx->pc == 0x180B38u) {
        ctx->pc = 0x180B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180B34u;
        // 0x180b38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x180B3Cu;
        goto label_180b3c;
    }
    ctx->pc = 0x180B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180B34u;
        // 0x180b38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180B3Cu;
label_180b3c:
    // 0x180b3c: 0x0  nop
    ctx->pc = 0x180b3cu;
    // NOP
    ctx->pc = 0x180b40u;
}
