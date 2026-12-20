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

// Function: func_0011E018
// Address: 0x11e018 - 0x11e090
void func_0011E018_0x11e018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011E018_0x11e018");
#endif

    switch (ctx->pc) {
        case 0x11e06cu: goto label_11e06c;
        case 0x11e078u: goto label_11e078;
        default: break;
    }

    ctx->pc = 0x11e018u;

    // 0x11e018: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11e018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11e01c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x11e01cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e020: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x11e020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x11e024: 0x24041074  addiu       $a0, $zero, 0x1074
    ctx->pc = 0x11e024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4212));
    // 0x11e028: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11e028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11e02c: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x11e02cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x11e030: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x11e030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x11e034: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x11e034u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x11e038: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x11e038u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x11e03c: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x11e03cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x11e040: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x11e040u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x11e044: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x11e044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x11e048: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x11e048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x11e04c: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x11e04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x11e050: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x11e050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x11e054: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x11e054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x11e058: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x11e058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x11e05c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x11e05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x11e060: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x11e060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x11e064: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x11E064u;
    SET_GPR_U32(ctx, 31, 0x11E06Cu);
    ctx->pc = 0x11E068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E064u;
    // 0x11e068: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x11E064u, 0x11E06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E06Cu;
label_11e06c:
    // 0x11e06c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11e06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e070: 0xc047592  jal         func_11D648
    ctx->pc = 0x11E070u;
    SET_GPR_U32(ctx, 31, 0x11E078u);
    ctx->pc = 0x11E074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E070u;
    // 0x11e074: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D648u, 0x11E070u, 0x11E078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E078u;
label_11e078:
    // 0x11e078: 0xae02bcf8  sw          $v0, -0x4308($s0)
    ctx->pc = 0x11e078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294950136), GPR_U32(ctx, 2));
    // 0x11e07c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x11e07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11e080: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11e080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11e084: 0x3e00008  jr          $ra
    ctx->pc = 0x11E084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E084u;
        // 0x11e088: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E08Cu;
    // 0x11e08c: 0x0  nop
    ctx->pc = 0x11e08cu;
    // NOP
    ctx->pc = 0x11e090u;
}
