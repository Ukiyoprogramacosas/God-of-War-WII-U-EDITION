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

// Function: func_0024E828
// Address: 0x24e828 - 0x24e888
void func_0024E828_0x24e828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E828_0x24e828");
#endif

    switch (ctx->pc) {
        case 0x24e860u: goto label_24e860;
        default: break;
    }

    ctx->pc = 0x24e828u;

    // 0x24e828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24e82c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24e82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24e830: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x24e830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24e834: 0x514c2  srl         $v0, $a1, 19
    ctx->pc = 0x24e834u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 19));
    // 0x24e838: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24e838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e83c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24e83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24e840: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24E840u;
    {
        const bool branch_taken_0x24e840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E840u;
        // 0x24e844: 0x53dc2  srl         $a3, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e840) {
            ctx->pc = 0x24E868u;
            goto label_24e868;
        }
    }
    ctx->pc = 0x24E848u;
    // 0x24e848: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x24e848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24e84c: 0x52b82  srl         $a1, $a1, 14
    ctx->pc = 0x24e84cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 14));
    // 0x24e850: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x24e850u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x24e854: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x24e854u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x24e858: 0xc05f69e  jal         func_17DA78
    ctx->pc = 0x24E858u;
    SET_GPR_U32(ctx, 31, 0x24E860u);
    ctx->pc = 0x24E85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E858u;
    // 0x24e85c: 0x30e7000f  andi        $a3, $a3, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA78u, 0x24E858u, 0x24E860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E860u;
label_24e860:
    // 0x24e860: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24E860u;
    {
        const bool branch_taken_0x24e860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E860u;
        // 0x24e864: 0x21400  sll         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e860) {
            ctx->pc = 0x24E874u;
            goto label_24e874;
        }
    }
    ctx->pc = 0x24E868u;
label_24e868:
    // 0x24e868: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x24e868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24e86c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x24e86cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e870: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x24e870u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_24e874:
    // 0x24e874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24e874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e878: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x24e878u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x24e87c: 0x3e00008  jr          $ra
    ctx->pc = 0x24E87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E87Cu;
        // 0x24e880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E884u;
    // 0x24e884: 0x0  nop
    ctx->pc = 0x24e884u;
    // NOP
    ctx->pc = 0x24e888u;
}
