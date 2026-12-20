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

// Function: func_00239F00
// Address: 0x239f00 - 0x239f78
void func_00239F00_0x239f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239F00_0x239f00");
#endif

    switch (ctx->pc) {
        case 0x239f00u: goto label_239f00;
        case 0x239f04u: goto label_239f04;
        case 0x239f08u: goto label_239f08;
        case 0x239f0cu: goto label_239f0c;
        case 0x239f10u: goto label_239f10;
        case 0x239f14u: goto label_239f14;
        case 0x239f18u: goto label_239f18;
        case 0x239f1cu: goto label_239f1c;
        case 0x239f20u: goto label_239f20;
        case 0x239f24u: goto label_239f24;
        case 0x239f28u: goto label_239f28;
        case 0x239f2cu: goto label_239f2c;
        case 0x239f30u: goto label_239f30;
        case 0x239f34u: goto label_239f34;
        case 0x239f38u: goto label_239f38;
        case 0x239f3cu: goto label_239f3c;
        case 0x239f40u: goto label_239f40;
        case 0x239f44u: goto label_239f44;
        case 0x239f48u: goto label_239f48;
        case 0x239f4cu: goto label_239f4c;
        case 0x239f50u: goto label_239f50;
        case 0x239f54u: goto label_239f54;
        case 0x239f58u: goto label_239f58;
        case 0x239f5cu: goto label_239f5c;
        case 0x239f60u: goto label_239f60;
        case 0x239f64u: goto label_239f64;
        case 0x239f68u: goto label_239f68;
        case 0x239f6cu: goto label_239f6c;
        case 0x239f70u: goto label_239f70;
        case 0x239f74u: goto label_239f74;
        default: break;
    }

    ctx->pc = 0x239f00u;

label_239f00:
    // 0x239f00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x239f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_239f04:
    // 0x239f04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x239f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_239f08:
    // 0x239f08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x239f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_239f0c:
    // 0x239f0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x239f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_239f10:
    // 0x239f10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x239f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_239f14:
    // 0x239f14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x239f14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_239f18:
    // 0x239f18: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x239f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_239f1c:
    // 0x239f1c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x239f1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_239f20:
    // 0x239f20: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x239f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_239f24:
    // 0x239f24: 0x40f809  jalr        $v0
label_239f28:
    if (ctx->pc == 0x239F28u) {
        ctx->pc = 0x239F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F24u;
        // 0x239f28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239F2Cu;
        goto label_239f2c;
    }
    ctx->pc = 0x239F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239F2Cu);
        ctx->pc = 0x239F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F24u;
        // 0x239f28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239F24u, 0x239F2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239F2Cu;
label_239f2c:
    // 0x239f2c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x239f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_239f30:
    // 0x239f30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x239f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_239f34:
    // 0x239f34: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x239f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_239f38:
    // 0x239f38: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x239f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_239f3c:
    // 0x239f3c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x239f3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_239f40:
    // 0x239f40: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x239f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_239f44:
    // 0x239f44: 0x40f809  jalr        $v0
label_239f48:
    if (ctx->pc == 0x239F48u) {
        ctx->pc = 0x239F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F44u;
        // 0x239f48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239F4Cu;
        goto label_239f4c;
    }
    ctx->pc = 0x239F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239F4Cu);
        ctx->pc = 0x239F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F44u;
        // 0x239f48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239F44u, 0x239F4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239F4Cu;
label_239f4c:
    // 0x239f4c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x239f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_239f50:
    // 0x239f50: 0x93a50000  lbu         $a1, 0x0($sp)
    ctx->pc = 0x239f50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_239f54:
    // 0x239f54: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x239f54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_239f58:
    // 0x239f58: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x239f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_239f5c:
    // 0x239f5c: 0x40f809  jalr        $v0
label_239f60:
    if (ctx->pc == 0x239F60u) {
        ctx->pc = 0x239F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F5Cu;
        // 0x239f60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239F64u;
        goto label_239f64;
    }
    ctx->pc = 0x239F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239F64u);
        ctx->pc = 0x239F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F5Cu;
        // 0x239f60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239F5Cu, 0x239F64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239F64u;
label_239f64:
    // 0x239f64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x239f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_239f68:
    // 0x239f68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x239f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_239f6c:
    // 0x239f6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x239f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_239f70:
    // 0x239f70: 0x3e00008  jr          $ra
label_239f74:
    if (ctx->pc == 0x239F74u) {
        ctx->pc = 0x239F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F70u;
        // 0x239f74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239F78u;
        goto label_fallthrough_0x239f70;
    }
    ctx->pc = 0x239F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F70u;
        // 0x239f74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x239f70:
    ctx->pc = 0x239F78u;
}
