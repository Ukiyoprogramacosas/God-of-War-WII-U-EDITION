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

// Function: func_0025A500
// Address: 0x25a500 - 0x25a568
void func_0025A500_0x25a500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025A500_0x25a500");
#endif

    switch (ctx->pc) {
        case 0x25a534u: goto label_25a534;
        case 0x25a550u: goto label_25a550;
        default: break;
    }

    ctx->pc = 0x25a500u;

    // 0x25a500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25a500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25a504: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25a504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25a508: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25a508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25a50c: 0x24421f80  addiu       $v0, $v0, 0x1F80
    ctx->pc = 0x25a50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8064));
    // 0x25a510: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25a510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25a514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25a514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a51c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x25a51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x25a520: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x25a520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25a524: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25A524u;
    {
        const bool branch_taken_0x25a524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A524u;
        // 0x25a528: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a524) {
            ctx->pc = 0x25A534u;
            goto label_25a534;
        }
    }
    ctx->pc = 0x25A52Cu;
    // 0x25a52c: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x25A52Cu;
    SET_GPR_U32(ctx, 31, 0x25A534u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x25A52Cu, 0x25A534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A534u;
label_25a534:
    // 0x25a534: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25a534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25a538: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x25a538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x25a53c: 0x24421f98  addiu       $v0, $v0, 0x1F98
    ctx->pc = 0x25a53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8088));
    // 0x25a540: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25A540u;
    {
        const bool branch_taken_0x25a540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A540u;
        // 0x25a544: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a540) {
            ctx->pc = 0x25A550u;
            goto label_25a550;
        }
    }
    ctx->pc = 0x25A548u;
    // 0x25a548: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x25A548u;
    SET_GPR_U32(ctx, 31, 0x25A550u);
    ctx->pc = 0x25A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A548u;
    // 0x25a54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x25A548u, 0x25A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A550u;
label_25a550:
    // 0x25a550: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25a550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a554: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25a554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a55c: 0x3e00008  jr          $ra
    ctx->pc = 0x25A55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A55Cu;
        // 0x25a560: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A564u;
    // 0x25a564: 0x0  nop
    ctx->pc = 0x25a564u;
    // NOP
    ctx->pc = 0x25a568u;
}
