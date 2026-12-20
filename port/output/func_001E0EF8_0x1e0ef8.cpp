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

// Function: func_001E0EF8
// Address: 0x1e0ef8 - 0x1e0f58
void func_001E0EF8_0x1e0ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E0EF8_0x1e0ef8");
#endif

    switch (ctx->pc) {
        case 0x1e0ef8u: goto label_1e0ef8;
        case 0x1e0efcu: goto label_1e0efc;
        case 0x1e0f00u: goto label_1e0f00;
        case 0x1e0f04u: goto label_1e0f04;
        case 0x1e0f08u: goto label_1e0f08;
        case 0x1e0f0cu: goto label_1e0f0c;
        case 0x1e0f10u: goto label_1e0f10;
        case 0x1e0f14u: goto label_1e0f14;
        case 0x1e0f18u: goto label_1e0f18;
        case 0x1e0f1cu: goto label_1e0f1c;
        case 0x1e0f20u: goto label_1e0f20;
        case 0x1e0f24u: goto label_1e0f24;
        case 0x1e0f28u: goto label_1e0f28;
        case 0x1e0f2cu: goto label_1e0f2c;
        case 0x1e0f30u: goto label_1e0f30;
        case 0x1e0f34u: goto label_1e0f34;
        case 0x1e0f38u: goto label_1e0f38;
        case 0x1e0f3cu: goto label_1e0f3c;
        case 0x1e0f40u: goto label_1e0f40;
        case 0x1e0f44u: goto label_1e0f44;
        case 0x1e0f48u: goto label_1e0f48;
        case 0x1e0f4cu: goto label_1e0f4c;
        case 0x1e0f50u: goto label_1e0f50;
        case 0x1e0f54u: goto label_1e0f54;
        default: break;
    }

    ctx->pc = 0x1e0ef8u;

label_1e0ef8:
    // 0x1e0ef8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e0ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1e0efc:
    // 0x1e0efc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e0efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1e0f00:
    // 0x1e0f00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e0f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1e0f04:
    // 0x1e0f04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e0f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e0f08:
    // 0x1e0f08: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1e0f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1e0f0c:
    // 0x1e0f0c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1e0f0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1e0f10:
    // 0x1e0f10: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1e0f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1e0f14:
    // 0x1e0f14: 0x40f809  jalr        $v0
label_1e0f18:
    if (ctx->pc == 0x1E0F18u) {
        ctx->pc = 0x1E0F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F14u;
        // 0x1e0f18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F1Cu;
        goto label_1e0f1c;
    }
    ctx->pc = 0x1E0F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E0F1Cu);
        ctx->pc = 0x1E0F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F14u;
        // 0x1e0f18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0F14u, 0x1E0F1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E0F1Cu;
label_1e0f1c:
    // 0x1e0f1c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_1e0f20:
    if (ctx->pc == 0x1E0F20u) {
        ctx->pc = 0x1E0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F1Cu;
        // 0x1e0f20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F24u;
        goto label_1e0f24;
    }
    ctx->pc = 0x1E0F1Cu;
    {
        const bool branch_taken_0x1e0f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0f1c) {
            ctx->pc = 0x1E0F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0F1Cu;
            // 0x1e0f20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0F48u;
            goto label_1e0f48;
        }
    }
    ctx->pc = 0x1E0F24u;
label_1e0f24:
    // 0x1e0f24: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1e0f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1e0f28:
    // 0x1e0f28: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1e0f28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1e0f2c:
    // 0x1e0f2c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1e0f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1e0f30:
    // 0x1e0f30: 0x40f809  jalr        $v0
label_1e0f34:
    if (ctx->pc == 0x1E0F34u) {
        ctx->pc = 0x1E0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F30u;
        // 0x1e0f34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F38u;
        goto label_1e0f38;
    }
    ctx->pc = 0x1E0F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E0F38u);
        ctx->pc = 0x1E0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F30u;
        // 0x1e0f34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0F30u, 0x1E0F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E0F38u;
label_1e0f38:
    // 0x1e0f38: 0x8c4301ac  lw          $v1, 0x1AC($v0)
    ctx->pc = 0x1e0f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 428)));
label_1e0f3c:
    // 0x1e0f3c: 0x34630400  ori         $v1, $v1, 0x400
    ctx->pc = 0x1e0f3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
label_1e0f40:
    // 0x1e0f40: 0xac4301ac  sw          $v1, 0x1AC($v0)
    ctx->pc = 0x1e0f40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 428), GPR_U32(ctx, 3));
label_1e0f44:
    // 0x1e0f44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e0f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e0f48:
    // 0x1e0f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e0f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e0f4c:
    // 0x1e0f4c: 0x3e00008  jr          $ra
label_1e0f50:
    if (ctx->pc == 0x1E0F50u) {
        ctx->pc = 0x1E0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F4Cu;
        // 0x1e0f50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F54u;
        goto label_1e0f54;
    }
    ctx->pc = 0x1E0F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F4Cu;
        // 0x1e0f50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0F54u;
label_1e0f54:
    // 0x1e0f54: 0x0  nop
    ctx->pc = 0x1e0f54u;
    // NOP
    ctx->pc = 0x1e0f58u;
}
