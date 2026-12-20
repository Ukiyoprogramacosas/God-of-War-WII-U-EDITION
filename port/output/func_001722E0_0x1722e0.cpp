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

// Function: func_001722E0
// Address: 0x1722e0 - 0x172338
void func_001722E0_0x1722e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001722E0_0x1722e0");
#endif

    switch (ctx->pc) {
        case 0x172300u: goto label_172300;
        case 0x17230cu: goto label_17230c;
        case 0x172314u: goto label_172314;
        default: break;
    }

    ctx->pc = 0x1722e0u;

    // 0x1722e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1722e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1722e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1722e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1722e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1722e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1722ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1722ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1722f0: 0x8c910024  lw          $s1, 0x24($a0)
    ctx->pc = 0x1722f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1722f4: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1722F4u;
    {
        const bool branch_taken_0x1722f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1722F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1722F4u;
        // 0x1722f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1722f4) {
            ctx->pc = 0x172324u;
            goto label_172324;
        }
    }
    ctx->pc = 0x1722FCu;
    // 0x1722fc: 0x2630fff8  addiu       $s0, $s1, -0x8
    ctx->pc = 0x1722fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
label_172300:
    // 0x172300: 0x11800a  movz        $s0, $zero, $s1
    ctx->pc = 0x172300u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x172304: 0xc05c332  jal         func_170CC8
    ctx->pc = 0x172304u;
    SET_GPR_U32(ctx, 31, 0x17230Cu);
    ctx->pc = 0x172308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172304u;
    // 0x172308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170CC8u, 0x172304u, 0x17230Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17230Cu;
label_17230c:
    // 0x17230c: 0xc05c22c  jal         func_1708B0
    ctx->pc = 0x17230Cu;
    SET_GPR_U32(ctx, 31, 0x172314u);
    ctx->pc = 0x172310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17230Cu;
    // 0x172310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1708B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1708B0u, 0x17230Cu, 0x172314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172314u;
label_172314:
    // 0x172314: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x172314u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x172318: 0x1620fff9  bnez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x172318u;
    {
        const bool branch_taken_0x172318 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x17231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172318u;
        // 0x17231c: 0x2630fff8  addiu       $s0, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172318) {
            ctx->pc = 0x172300u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_172300;
        }
    }
    ctx->pc = 0x172320u;
    // 0x172320: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x172320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_172324:
    // 0x172324: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x172324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x172328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17232c: 0x3e00008  jr          $ra
    ctx->pc = 0x17232Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17232Cu;
        // 0x172330: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17232Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172334u;
    // 0x172334: 0x0  nop
    ctx->pc = 0x172334u;
    // NOP
    ctx->pc = 0x172338u;
}
