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

// Function: func_00178BF8
// Address: 0x178bf8 - 0x178c70
void func_00178BF8_0x178bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00178BF8_0x178bf8");
#endif

    switch (ctx->pc) {
        case 0x178bf8u: goto label_178bf8;
        case 0x178bfcu: goto label_178bfc;
        case 0x178c00u: goto label_178c00;
        case 0x178c04u: goto label_178c04;
        case 0x178c08u: goto label_178c08;
        case 0x178c0cu: goto label_178c0c;
        case 0x178c10u: goto label_178c10;
        case 0x178c14u: goto label_178c14;
        case 0x178c18u: goto label_178c18;
        case 0x178c1cu: goto label_178c1c;
        case 0x178c20u: goto label_178c20;
        case 0x178c24u: goto label_178c24;
        case 0x178c28u: goto label_178c28;
        case 0x178c2cu: goto label_178c2c;
        case 0x178c30u: goto label_178c30;
        case 0x178c34u: goto label_178c34;
        case 0x178c38u: goto label_178c38;
        case 0x178c3cu: goto label_178c3c;
        case 0x178c40u: goto label_178c40;
        case 0x178c44u: goto label_178c44;
        case 0x178c48u: goto label_178c48;
        case 0x178c4cu: goto label_178c4c;
        case 0x178c50u: goto label_178c50;
        case 0x178c54u: goto label_178c54;
        case 0x178c58u: goto label_178c58;
        case 0x178c5cu: goto label_178c5c;
        case 0x178c60u: goto label_178c60;
        case 0x178c64u: goto label_178c64;
        case 0x178c68u: goto label_178c68;
        case 0x178c6cu: goto label_178c6c;
        default: break;
    }

    ctx->pc = 0x178bf8u;

label_178bf8:
    // 0x178bf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x178bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_178bfc:
    // 0x178bfc: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x178bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_178c00:
    // 0x178c00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x178c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_178c04:
    // 0x178c04: 0x24633838  addiu       $v1, $v1, 0x3838
    ctx->pc = 0x178c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14392));
label_178c08:
    // 0x178c08: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x178c08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_178c0c:
    // 0x178c0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x178c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_178c10:
    // 0x178c10: 0x8e023834  lw          $v0, 0x3834($s0)
    ctx->pc = 0x178c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 14388)));
label_178c14:
    // 0x178c14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x178c14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_178c18:
    // 0x178c18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_178c1c:
    // 0x178c1c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x178c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_178c20:
    // 0x178c20: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x178c20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_178c24:
    // 0x178c24: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x178c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_178c28:
    // 0x178c28: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x178c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_178c2c:
    // 0x178c2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x178c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_178c30:
    // 0x178c30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x178c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_178c34:
    // 0x178c34: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x178c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_178c38:
    // 0x178c38: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x178c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_178c3c:
    // 0x178c3c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x178c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_178c40:
    // 0x178c40: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x178c40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_178c44:
    // 0x178c44: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x178c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_178c48:
    // 0x178c48: 0x40f809  jalr        $v0
label_178c4c:
    if (ctx->pc == 0x178C4Cu) {
        ctx->pc = 0x178C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178C48u;
        // 0x178c4c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178C50u;
        goto label_178c50;
    }
    ctx->pc = 0x178C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x178C50u);
        ctx->pc = 0x178C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178C48u;
        // 0x178c4c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178C48u, 0x178C50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x178C50u;
label_178c50:
    // 0x178c50: 0x8e023834  lw          $v0, 0x3834($s0)
    ctx->pc = 0x178c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 14388)));
label_178c54:
    // 0x178c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x178c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_178c58:
    // 0x178c58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x178c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_178c5c:
    // 0x178c5c: 0xae023834  sw          $v0, 0x3834($s0)
    ctx->pc = 0x178c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 14388), GPR_U32(ctx, 2));
label_178c60:
    // 0x178c60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x178c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_178c64:
    // 0x178c64: 0x3e00008  jr          $ra
label_178c68:
    if (ctx->pc == 0x178C68u) {
        ctx->pc = 0x178C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178C64u;
        // 0x178c68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178C6Cu;
        goto label_178c6c;
    }
    ctx->pc = 0x178C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178C64u;
        // 0x178c68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178C6Cu;
label_178c6c:
    // 0x178c6c: 0x0  nop
    ctx->pc = 0x178c6cu;
    // NOP
    ctx->pc = 0x178c70u;
}
