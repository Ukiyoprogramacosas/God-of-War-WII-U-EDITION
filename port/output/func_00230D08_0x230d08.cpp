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

// Function: func_00230D08
// Address: 0x230d08 - 0x230d68
void func_00230D08_0x230d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00230D08_0x230d08");
#endif

    switch (ctx->pc) {
        case 0x230d08u: goto label_230d08;
        case 0x230d0cu: goto label_230d0c;
        case 0x230d10u: goto label_230d10;
        case 0x230d14u: goto label_230d14;
        case 0x230d18u: goto label_230d18;
        case 0x230d1cu: goto label_230d1c;
        case 0x230d20u: goto label_230d20;
        case 0x230d24u: goto label_230d24;
        case 0x230d28u: goto label_230d28;
        case 0x230d2cu: goto label_230d2c;
        case 0x230d30u: goto label_230d30;
        case 0x230d34u: goto label_230d34;
        case 0x230d38u: goto label_230d38;
        case 0x230d3cu: goto label_230d3c;
        case 0x230d40u: goto label_230d40;
        case 0x230d44u: goto label_230d44;
        case 0x230d48u: goto label_230d48;
        case 0x230d4cu: goto label_230d4c;
        case 0x230d50u: goto label_230d50;
        case 0x230d54u: goto label_230d54;
        case 0x230d58u: goto label_230d58;
        case 0x230d5cu: goto label_230d5c;
        case 0x230d60u: goto label_230d60;
        case 0x230d64u: goto label_230d64;
        default: break;
    }

    ctx->pc = 0x230d08u;

label_230d08:
    // 0x230d08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x230d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_230d0c:
    // 0x230d0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x230d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_230d10:
    // 0x230d10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_230d14:
    // 0x230d14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x230d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_230d18:
    // 0x230d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_230d1c:
    // 0x230d1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x230d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_230d20:
    // 0x230d20: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x230d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_230d24:
    // 0x230d24: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x230d24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_230d28:
    // 0x230d28: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x230d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_230d2c:
    // 0x230d2c: 0x40f809  jalr        $v0
label_230d30:
    if (ctx->pc == 0x230D30u) {
        ctx->pc = 0x230D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D2Cu;
        // 0x230d30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230D34u;
        goto label_230d34;
    }
    ctx->pc = 0x230D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230D34u);
        ctx->pc = 0x230D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D2Cu;
        // 0x230d30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230D2Cu, 0x230D34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230D34u;
label_230d34:
    // 0x230d34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_230d38:
    if (ctx->pc == 0x230D38u) {
        ctx->pc = 0x230D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D34u;
        // 0x230d38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230D3Cu;
        goto label_230d3c;
    }
    ctx->pc = 0x230D34u;
    {
        const bool branch_taken_0x230d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x230D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D34u;
        // 0x230d38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230d34) {
            ctx->pc = 0x230D50u;
            goto label_230d50;
        }
    }
    ctx->pc = 0x230D3Cu;
label_230d3c:
    // 0x230d3c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x230d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_230d40:
    // 0x230d40: 0x844400a8  lh          $a0, 0xA8($v0)
    ctx->pc = 0x230d40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 168)));
label_230d44:
    // 0x230d44: 0x8c4200ac  lw          $v0, 0xAC($v0)
    ctx->pc = 0x230d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
label_230d48:
    // 0x230d48: 0x40f809  jalr        $v0
label_230d4c:
    if (ctx->pc == 0x230D4Cu) {
        ctx->pc = 0x230D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D48u;
        // 0x230d4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230D50u;
        goto label_230d50;
    }
    ctx->pc = 0x230D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230D50u);
        ctx->pc = 0x230D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D48u;
        // 0x230d4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230D48u, 0x230D50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230D50u;
label_230d50:
    // 0x230d50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x230d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_230d54:
    // 0x230d54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_230d58:
    // 0x230d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_230d5c:
    // 0x230d5c: 0x3e00008  jr          $ra
label_230d60:
    if (ctx->pc == 0x230D60u) {
        ctx->pc = 0x230D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D5Cu;
        // 0x230d60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230D64u;
        goto label_230d64;
    }
    ctx->pc = 0x230D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D5Cu;
        // 0x230d60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230D64u;
label_230d64:
    // 0x230d64: 0x0  nop
    ctx->pc = 0x230d64u;
    // NOP
    ctx->pc = 0x230d68u;
}
