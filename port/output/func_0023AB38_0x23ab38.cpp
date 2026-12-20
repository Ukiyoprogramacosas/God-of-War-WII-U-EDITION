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

// Function: func_0023AB38
// Address: 0x23ab38 - 0x23abb0
void func_0023AB38_0x23ab38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023AB38_0x23ab38");
#endif

    switch (ctx->pc) {
        case 0x23aba4u: goto label_23aba4;
        default: break;
    }

    ctx->pc = 0x23ab38u;

    // 0x23ab38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23ab38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23ab3c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x23ab3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ab40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ab40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ab44: 0x8ca20664  lw          $v0, 0x664($a1)
    ctx->pc = 0x23ab44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1636)));
    // 0x23ab48: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23AB48u;
    {
        const bool branch_taken_0x23ab48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB48u;
        // 0x23ab4c: 0x8ca6000c  lw          $a2, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab48) {
            ctx->pc = 0x23AB5Cu;
            goto label_23ab5c;
        }
    }
    ctx->pc = 0x23AB50u;
    // 0x23ab50: 0x8ca20660  lw          $v0, 0x660($a1)
    ctx->pc = 0x23ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1632)));
    // 0x23ab54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23ab54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23ab58: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x23ab58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_23ab5c:
    // 0x23ab5c: 0x8ca20660  lw          $v0, 0x660($a1)
    ctx->pc = 0x23ab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1632)));
    // 0x23ab60: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x23ab60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x23ab64: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23ab64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23ab68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23ab68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23ab6c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x23ab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x23ab70: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x23ab70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23ab74: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x23ab74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x23ab78: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x23ab78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x23ab7c: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x23ab7cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x23ab80: 0x8ca40674  lw          $a0, 0x674($a1)
    ctx->pc = 0x23ab80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1652)));
    // 0x23ab84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23ab84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23ab88: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x23ab88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x23ab8c: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x23ab8cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x23ab90: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23AB90u;
    {
        const bool branch_taken_0x23ab90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB90u;
        // 0x23ab94: 0xaca20670  sw          $v0, 0x670($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 1648), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab90) {
            ctx->pc = 0x23AB9Cu;
            goto label_23ab9c;
        }
    }
    ctx->pc = 0x23AB98u;
    // 0x23ab98: 0xaca20674  sw          $v0, 0x674($a1)
    ctx->pc = 0x23ab98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1652), GPR_U32(ctx, 2));
label_23ab9c:
    // 0x23ab9c: 0xc04fdf2  jal         func_13F7C8
    ctx->pc = 0x23AB9Cu;
    SET_GPR_U32(ctx, 31, 0x23ABA4u);
    ctx->pc = 0x23ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AB9Cu;
    // 0x23aba0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F7C8u, 0x23AB9Cu, 0x23ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ABA4u;
label_23aba4:
    // 0x23aba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23aba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23aba8: 0x3e00008  jr          $ra
    ctx->pc = 0x23ABA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ABA8u;
        // 0x23abac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23ABA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23ABB0u;
}
