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

// Function: func_002389F0
// Address: 0x2389f0 - 0x238a50
void func_002389F0_0x2389f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002389F0_0x2389f0");
#endif

    switch (ctx->pc) {
        case 0x2389f0u: goto label_2389f0;
        case 0x2389f4u: goto label_2389f4;
        case 0x2389f8u: goto label_2389f8;
        case 0x2389fcu: goto label_2389fc;
        case 0x238a00u: goto label_238a00;
        case 0x238a04u: goto label_238a04;
        case 0x238a08u: goto label_238a08;
        case 0x238a0cu: goto label_238a0c;
        case 0x238a10u: goto label_238a10;
        case 0x238a14u: goto label_238a14;
        case 0x238a18u: goto label_238a18;
        case 0x238a1cu: goto label_238a1c;
        case 0x238a20u: goto label_238a20;
        case 0x238a24u: goto label_238a24;
        case 0x238a28u: goto label_238a28;
        case 0x238a2cu: goto label_238a2c;
        case 0x238a30u: goto label_238a30;
        case 0x238a34u: goto label_238a34;
        case 0x238a38u: goto label_238a38;
        case 0x238a3cu: goto label_238a3c;
        case 0x238a40u: goto label_238a40;
        case 0x238a44u: goto label_238a44;
        case 0x238a48u: goto label_238a48;
        case 0x238a4cu: goto label_238a4c;
        default: break;
    }

    ctx->pc = 0x2389f0u;

label_2389f0:
    // 0x2389f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2389f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2389f4:
    // 0x2389f4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2389f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2389f8:
    // 0x2389f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2389f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2389fc:
    // 0x2389fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2389fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_238a00:
    // 0x238a00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x238a00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_238a04:
    // 0x238a04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_238a08:
    // 0x238a08: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x238a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_238a0c:
    // 0x238a0c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x238a0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_238a10:
    // 0x238a10: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x238a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_238a14:
    // 0x238a14: 0x40f809  jalr        $v0
label_238a18:
    if (ctx->pc == 0x238A18u) {
        ctx->pc = 0x238A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A14u;
        // 0x238a18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238A1Cu;
        goto label_238a1c;
    }
    ctx->pc = 0x238A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238A1Cu);
        ctx->pc = 0x238A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A14u;
        // 0x238a18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238A14u, 0x238A1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238A1Cu;
label_238a1c:
    // 0x238a1c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x238a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_238a20:
    // 0x238a20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x238a20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_238a24:
    // 0x238a24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_238a28:
    // 0x238a28: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x238a28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_238a2c:
    // 0x238a2c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x238a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_238a30:
    // 0x238a30: 0x40f809  jalr        $v0
label_238a34:
    if (ctx->pc == 0x238A34u) {
        ctx->pc = 0x238A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A30u;
        // 0x238a34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238A38u;
        goto label_238a38;
    }
    ctx->pc = 0x238A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238A38u);
        ctx->pc = 0x238A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A30u;
        // 0x238a34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238A30u, 0x238A38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238A38u;
label_238a38:
    // 0x238a38: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x238a38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_238a3c:
    // 0x238a3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_238a40:
    // 0x238a40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238a40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_238a44:
    // 0x238a44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_238a48:
    // 0x238a48: 0x3e00008  jr          $ra
label_238a4c:
    if (ctx->pc == 0x238A4Cu) {
        ctx->pc = 0x238A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A48u;
        // 0x238a4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238A50u;
        goto label_fallthrough_0x238a48;
    }
    ctx->pc = 0x238A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A48u;
        // 0x238a4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x238a48:
    ctx->pc = 0x238A50u;
}
