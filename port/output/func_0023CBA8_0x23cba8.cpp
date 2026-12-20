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

// Function: func_0023CBA8
// Address: 0x23cba8 - 0x23cc18
void func_0023CBA8_0x23cba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023CBA8_0x23cba8");
#endif

    switch (ctx->pc) {
        case 0x23cbdcu: goto label_23cbdc;
        case 0x23cbf8u: goto label_23cbf8;
        default: break;
    }

    ctx->pc = 0x23cba8u;

    // 0x23cba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23cba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23cbac: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23cbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23cbb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23cbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23cbb4: 0x24422ca8  addiu       $v0, $v0, 0x2CA8
    ctx->pc = 0x23cbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11432));
    // 0x23cbb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23cbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23cbbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23cbbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cbc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23cbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23cbc4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x23cbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x23cbc8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x23cbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23cbcc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CBCCu;
    {
        const bool branch_taken_0x23cbcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CBCCu;
        // 0x23cbd0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cbcc) {
            ctx->pc = 0x23CBDCu;
            goto label_23cbdc;
        }
    }
    ctx->pc = 0x23CBD4u;
    // 0x23cbd4: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x23CBD4u;
    SET_GPR_U32(ctx, 31, 0x23CBDCu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x23CBD4u, 0x23CBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CBDCu;
label_23cbdc:
    // 0x23cbdc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23cbe0: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x23cbe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x23cbe4: 0x24422cc0  addiu       $v0, $v0, 0x2CC0
    ctx->pc = 0x23cbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11456));
    // 0x23cbe8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CBE8u;
    {
        const bool branch_taken_0x23cbe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CBE8u;
        // 0x23cbec: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cbe8) {
            ctx->pc = 0x23CBF8u;
            goto label_23cbf8;
        }
    }
    ctx->pc = 0x23CBF0u;
    // 0x23cbf0: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x23CBF0u;
    SET_GPR_U32(ctx, 31, 0x23CBF8u);
    ctx->pc = 0x23CBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CBF0u;
    // 0x23cbf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x23CBF0u, 0x23CBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CBF8u;
label_23cbf8:
    // 0x23cbf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23cbf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23cbfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23cbfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23cc00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23cc00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23cc04: 0x3e00008  jr          $ra
    ctx->pc = 0x23CC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC04u;
        // 0x23cc08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CC0Cu;
    // 0x23cc0c: 0x0  nop
    ctx->pc = 0x23cc0cu;
    // NOP
    // 0x23cc10: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x23cc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23cc14: 0x0  nop
    ctx->pc = 0x23cc14u;
    // NOP
    ctx->pc = 0x23cc18u;
}
