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

// Function: func_00230BE8
// Address: 0x230be8 - 0x230c48
void func_00230BE8_0x230be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00230BE8_0x230be8");
#endif

    switch (ctx->pc) {
        case 0x230be8u: goto label_230be8;
        case 0x230becu: goto label_230bec;
        case 0x230bf0u: goto label_230bf0;
        case 0x230bf4u: goto label_230bf4;
        case 0x230bf8u: goto label_230bf8;
        case 0x230bfcu: goto label_230bfc;
        case 0x230c00u: goto label_230c00;
        case 0x230c04u: goto label_230c04;
        case 0x230c08u: goto label_230c08;
        case 0x230c0cu: goto label_230c0c;
        case 0x230c10u: goto label_230c10;
        case 0x230c14u: goto label_230c14;
        case 0x230c18u: goto label_230c18;
        case 0x230c1cu: goto label_230c1c;
        case 0x230c20u: goto label_230c20;
        case 0x230c24u: goto label_230c24;
        case 0x230c28u: goto label_230c28;
        case 0x230c2cu: goto label_230c2c;
        case 0x230c30u: goto label_230c30;
        case 0x230c34u: goto label_230c34;
        case 0x230c38u: goto label_230c38;
        case 0x230c3cu: goto label_230c3c;
        case 0x230c40u: goto label_230c40;
        case 0x230c44u: goto label_230c44;
        default: break;
    }

    ctx->pc = 0x230be8u;

label_230be8:
    // 0x230be8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x230be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_230bec:
    // 0x230bec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x230becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_230bf0:
    // 0x230bf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_230bf4:
    // 0x230bf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x230bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_230bf8:
    // 0x230bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_230bfc:
    // 0x230bfc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x230bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_230c00:
    // 0x230c00: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x230c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_230c04:
    // 0x230c04: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x230c04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_230c08:
    // 0x230c08: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x230c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_230c0c:
    // 0x230c0c: 0x40f809  jalr        $v0
label_230c10:
    if (ctx->pc == 0x230C10u) {
        ctx->pc = 0x230C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C0Cu;
        // 0x230c10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C14u;
        goto label_230c14;
    }
    ctx->pc = 0x230C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230C14u);
        ctx->pc = 0x230C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C0Cu;
        // 0x230c10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230C0Cu, 0x230C14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230C14u;
label_230c14:
    // 0x230c14: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_230c18:
    if (ctx->pc == 0x230C18u) {
        ctx->pc = 0x230C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C14u;
        // 0x230c18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C1Cu;
        goto label_230c1c;
    }
    ctx->pc = 0x230C14u;
    {
        const bool branch_taken_0x230c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x230C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C14u;
        // 0x230c18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230c14) {
            ctx->pc = 0x230C30u;
            goto label_230c30;
        }
    }
    ctx->pc = 0x230C1Cu;
label_230c1c:
    // 0x230c1c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x230c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_230c20:
    // 0x230c20: 0x844400a8  lh          $a0, 0xA8($v0)
    ctx->pc = 0x230c20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 168)));
label_230c24:
    // 0x230c24: 0x8c4200ac  lw          $v0, 0xAC($v0)
    ctx->pc = 0x230c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
label_230c28:
    // 0x230c28: 0x40f809  jalr        $v0
label_230c2c:
    if (ctx->pc == 0x230C2Cu) {
        ctx->pc = 0x230C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C28u;
        // 0x230c2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C30u;
        goto label_230c30;
    }
    ctx->pc = 0x230C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230C30u);
        ctx->pc = 0x230C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C28u;
        // 0x230c2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230C28u, 0x230C30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230C30u;
label_230c30:
    // 0x230c30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x230c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_230c34:
    // 0x230c34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_230c38:
    // 0x230c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_230c3c:
    // 0x230c3c: 0x3e00008  jr          $ra
label_230c40:
    if (ctx->pc == 0x230C40u) {
        ctx->pc = 0x230C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C3Cu;
        // 0x230c40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C44u;
        goto label_230c44;
    }
    ctx->pc = 0x230C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C3Cu;
        // 0x230c40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230C44u;
label_230c44:
    // 0x230c44: 0x0  nop
    ctx->pc = 0x230c44u;
    // NOP
    ctx->pc = 0x230c48u;
}
