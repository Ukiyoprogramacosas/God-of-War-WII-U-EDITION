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

// Function: func_0024ED40
// Address: 0x24ed40 - 0x24eda0
void func_0024ED40_0x24ed40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024ED40_0x24ed40");
#endif

    switch (ctx->pc) {
        case 0x24ed80u: goto label_24ed80;
        default: break;
    }

    ctx->pc = 0x24ed40u;

    // 0x24ed40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ed40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ed44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24ed44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24ed48: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x24ed48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x24ed4c: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x24ed4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24ed50: 0x614c2  srl         $v0, $a2, 19
    ctx->pc = 0x24ed50u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 19));
    // 0x24ed54: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24ed54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ed58: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24ed58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24ed5c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24ED5Cu;
    {
        const bool branch_taken_0x24ed5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED5Cu;
        // 0x24ed60: 0x645c2  srl         $t0, $a2, 23 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ed5c) {
            ctx->pc = 0x24ED88u;
            goto label_24ed88;
        }
    }
    ctx->pc = 0x24ED64u;
    // 0x24ed64: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x24ed64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24ed68: 0x63382  srl         $a2, $a2, 14
    ctx->pc = 0x24ed68u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 14));
    // 0x24ed6c: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x24ed6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x24ed70: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x24ed70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x24ed74: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x24ed74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x24ed78: 0xc05f65c  jal         func_17D970
    ctx->pc = 0x24ED78u;
    SET_GPR_U32(ctx, 31, 0x24ED80u);
    ctx->pc = 0x24ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ED78u;
    // 0x24ed7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D970u, 0x24ED78u, 0x24ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ED80u;
label_24ed80:
    // 0x24ed80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24ED80u;
    {
        const bool branch_taken_0x24ed80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED80u;
        // 0x24ed84: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ed80) {
            ctx->pc = 0x24ED94u;
            goto label_24ed94;
        }
    }
    ctx->pc = 0x24ED88u;
label_24ed88:
    // 0x24ed88: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x24ed88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24ed8c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x24ed8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x24ed90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ed90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24ed94:
    // 0x24ed94: 0x3e00008  jr          $ra
    ctx->pc = 0x24ED94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED94u;
        // 0x24ed98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24ED94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24ED9Cu;
    // 0x24ed9c: 0x0  nop
    ctx->pc = 0x24ed9cu;
    // NOP
    ctx->pc = 0x24eda0u;
}
