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

// Function: func_0024EF70
// Address: 0x24ef70 - 0x24efd0
void func_0024EF70_0x24ef70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024EF70_0x24ef70");
#endif

    switch (ctx->pc) {
        case 0x24efb0u: goto label_24efb0;
        default: break;
    }

    ctx->pc = 0x24ef70u;

    // 0x24ef70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ef70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ef74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24ef74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24ef78: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x24ef78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x24ef7c: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x24ef7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24ef80: 0x614c2  srl         $v0, $a2, 19
    ctx->pc = 0x24ef80u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 19));
    // 0x24ef84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24ef84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ef88: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24ef88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24ef8c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24EF8Cu;
    {
        const bool branch_taken_0x24ef8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF8Cu;
        // 0x24ef90: 0x645c2  srl         $t0, $a2, 23 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ef8c) {
            ctx->pc = 0x24EFB8u;
            goto label_24efb8;
        }
    }
    ctx->pc = 0x24EF94u;
    // 0x24ef94: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x24ef94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24ef98: 0x63382  srl         $a2, $a2, 14
    ctx->pc = 0x24ef98u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 14));
    // 0x24ef9c: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x24ef9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x24efa0: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x24efa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x24efa4: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x24efa4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x24efa8: 0xc05f65c  jal         func_17D970
    ctx->pc = 0x24EFA8u;
    SET_GPR_U32(ctx, 31, 0x24EFB0u);
    ctx->pc = 0x24EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EFA8u;
    // 0x24efac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D970u, 0x24EFA8u, 0x24EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EFB0u;
label_24efb0:
    // 0x24efb0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24EFB0u;
    {
        const bool branch_taken_0x24efb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EFB0u;
        // 0x24efb4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24efb0) {
            ctx->pc = 0x24EFC4u;
            goto label_24efc4;
        }
    }
    ctx->pc = 0x24EFB8u;
label_24efb8:
    // 0x24efb8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x24efb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24efbc: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x24efbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x24efc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24efc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24efc4:
    // 0x24efc4: 0x3e00008  jr          $ra
    ctx->pc = 0x24EFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EFC4u;
        // 0x24efc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EFCCu;
    // 0x24efcc: 0x0  nop
    ctx->pc = 0x24efccu;
    // NOP
    ctx->pc = 0x24efd0u;
}
