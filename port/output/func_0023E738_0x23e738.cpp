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

// Function: func_0023E738
// Address: 0x23e738 - 0x23e7a8
void func_0023E738_0x23e738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E738_0x23e738");
#endif

    switch (ctx->pc) {
        case 0x23e740u: goto label_23e740;
        case 0x23e748u: goto label_23e748;
        case 0x23e74cu: goto label_23e74c;
        default: break;
    }

    ctx->pc = 0x23e738u;

    // 0x23e738: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23e738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e73c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x23e73cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23e740:
    // 0x23e740: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e744: 0x0  nop
    ctx->pc = 0x23e744u;
    // NOP
label_23e748:
    // 0x23e748: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23e748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_23e74c:
    // 0x23e74c: 0x0  nop
    ctx->pc = 0x23e74cu;
    // NOP
    // 0x23e750: 0x0  nop
    ctx->pc = 0x23e750u;
    // NOP
    // 0x23e754: 0x0  nop
    ctx->pc = 0x23e754u;
    // NOP
    // 0x23e758: 0x0  nop
    ctx->pc = 0x23e758u;
    // NOP
    // 0x23e75c: 0x0  nop
    ctx->pc = 0x23e75cu;
    // NOP
    // 0x23e760: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23E760u;
    {
        const bool branch_taken_0x23e760 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x23E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E760u;
        // 0x23e764: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e760) {
            ctx->pc = 0x23E74Cu;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_23e74c;
        }
    }
    ctx->pc = 0x23E768u;
    // 0x23e768: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23e768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23e76c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x23e76cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x23e770: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x23E770u;
    {
        const bool branch_taken_0x23e770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E770u;
        // 0x23e774: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e770) {
            ctx->pc = 0x23E748u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_23e748;
        }
    }
    ctx->pc = 0x23E778u;
    // 0x23e778: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x23e778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x23e77c: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x23e77cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x23e780: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x23E780u;
    {
        const bool branch_taken_0x23e780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E780u;
        // 0x23e784: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e780) {
            ctx->pc = 0x23E740u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_23e740;
        }
    }
    ctx->pc = 0x23E788u;
    // 0x23e788: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x23e788u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x23e78c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23e78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x23e790: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23e790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
    // 0x23e794: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e798: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23e798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23e79c: 0x3e00008  jr          $ra
    ctx->pc = 0x23E79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E79Cu;
        // 0x23e7a0: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E7A4u;
    // 0x23e7a4: 0x0  nop
    ctx->pc = 0x23e7a4u;
    // NOP
    ctx->pc = 0x23e7a8u;
}
