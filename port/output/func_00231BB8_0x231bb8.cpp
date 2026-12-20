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

// Function: func_00231BB8
// Address: 0x231bb8 - 0x231c18
void func_00231BB8_0x231bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00231BB8_0x231bb8");
#endif

    switch (ctx->pc) {
        case 0x231bb8u: goto label_231bb8;
        case 0x231bbcu: goto label_231bbc;
        case 0x231bc0u: goto label_231bc0;
        case 0x231bc4u: goto label_231bc4;
        case 0x231bc8u: goto label_231bc8;
        case 0x231bccu: goto label_231bcc;
        case 0x231bd0u: goto label_231bd0;
        case 0x231bd4u: goto label_231bd4;
        case 0x231bd8u: goto label_231bd8;
        case 0x231bdcu: goto label_231bdc;
        case 0x231be0u: goto label_231be0;
        case 0x231be4u: goto label_231be4;
        case 0x231be8u: goto label_231be8;
        case 0x231becu: goto label_231bec;
        case 0x231bf0u: goto label_231bf0;
        case 0x231bf4u: goto label_231bf4;
        case 0x231bf8u: goto label_231bf8;
        case 0x231bfcu: goto label_231bfc;
        case 0x231c00u: goto label_231c00;
        case 0x231c04u: goto label_231c04;
        case 0x231c08u: goto label_231c08;
        case 0x231c0cu: goto label_231c0c;
        case 0x231c10u: goto label_231c10;
        case 0x231c14u: goto label_231c14;
        default: break;
    }

    ctx->pc = 0x231bb8u;

label_231bb8:
    // 0x231bb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x231bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_231bbc:
    // 0x231bbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x231bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_231bc0:
    // 0x231bc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x231bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_231bc4:
    // 0x231bc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x231bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_231bc8:
    // 0x231bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_231bcc:
    // 0x231bcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x231bccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_231bd0:
    // 0x231bd0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x231bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_231bd4:
    // 0x231bd4: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x231bd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_231bd8:
    // 0x231bd8: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x231bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_231bdc:
    // 0x231bdc: 0x40f809  jalr        $v0
label_231be0:
    if (ctx->pc == 0x231BE0u) {
        ctx->pc = 0x231BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BDCu;
        // 0x231be0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231BE4u;
        goto label_231be4;
    }
    ctx->pc = 0x231BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231BE4u);
        ctx->pc = 0x231BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BDCu;
        // 0x231be0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231BDCu, 0x231BE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231BE4u;
label_231be4:
    // 0x231be4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_231be8:
    if (ctx->pc == 0x231BE8u) {
        ctx->pc = 0x231BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BE4u;
        // 0x231be8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231BECu;
        goto label_231bec;
    }
    ctx->pc = 0x231BE4u;
    {
        const bool branch_taken_0x231be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BE4u;
        // 0x231be8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231be4) {
            ctx->pc = 0x231C00u;
            goto label_231c00;
        }
    }
    ctx->pc = 0x231BECu;
label_231bec:
    // 0x231bec: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x231becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_231bf0:
    // 0x231bf0: 0x844400a8  lh          $a0, 0xA8($v0)
    ctx->pc = 0x231bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 168)));
label_231bf4:
    // 0x231bf4: 0x8c4200ac  lw          $v0, 0xAC($v0)
    ctx->pc = 0x231bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
label_231bf8:
    // 0x231bf8: 0x40f809  jalr        $v0
label_231bfc:
    if (ctx->pc == 0x231BFCu) {
        ctx->pc = 0x231BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BF8u;
        // 0x231bfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C00u;
        goto label_231c00;
    }
    ctx->pc = 0x231BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231C00u);
        ctx->pc = 0x231BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BF8u;
        // 0x231bfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231BF8u, 0x231C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231C00u;
label_231c00:
    // 0x231c00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x231c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_231c04:
    // 0x231c04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x231c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_231c08:
    // 0x231c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_231c0c:
    // 0x231c0c: 0x3e00008  jr          $ra
label_231c10:
    if (ctx->pc == 0x231C10u) {
        ctx->pc = 0x231C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C0Cu;
        // 0x231c10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C14u;
        goto label_231c14;
    }
    ctx->pc = 0x231C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C0Cu;
        // 0x231c10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231C14u;
label_231c14:
    // 0x231c14: 0x0  nop
    ctx->pc = 0x231c14u;
    // NOP
    ctx->pc = 0x231c18u;
}
