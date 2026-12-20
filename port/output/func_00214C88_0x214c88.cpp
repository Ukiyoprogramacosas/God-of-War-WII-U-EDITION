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

// Function: func_00214C88
// Address: 0x214c88 - 0x214d10
void func_00214C88_0x214c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00214C88_0x214c88");
#endif

    switch (ctx->pc) {
        case 0x214cacu: goto label_214cac;
        case 0x214cf4u: goto label_214cf4;
        default: break;
    }

    ctx->pc = 0x214c88u;

    // 0x214c88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x214c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x214c8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x214c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x214c90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x214c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x214c94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x214c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214c98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x214c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x214c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x214c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x214ca0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x214ca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214ca4: 0xc077952  jal         func_1DE548
    ctx->pc = 0x214CA4u;
    SET_GPR_U32(ctx, 31, 0x214CACu);
    ctx->pc = 0x214CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214CA4u;
    // 0x214ca8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE548u, 0x214CA4u, 0x214CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214CACu;
label_214cac:
    // 0x214cac: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x214cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x214cb0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x214cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x214cb4: 0x24429350  addiu       $v0, $v0, -0x6CB0
    ctx->pc = 0x214cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939472));
    // 0x214cb8: 0x8c63cb08  lw          $v1, -0x34F8($v1)
    ctx->pc = 0x214cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29CB08u));
    // 0x214cbc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x214cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x214cc0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x214CC0u;
    {
        const bool branch_taken_0x214cc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x214CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214CC0u;
        // 0x214cc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214cc0) {
            ctx->pc = 0x214CD8u;
            goto label_214cd8;
        }
    }
    ctx->pc = 0x214CC8u;
    // 0x214cc8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x214cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x214ccc: 0x8c421200  lw          $v0, 0x1200($v0)
    ctx->pc = 0x214cccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A1200u));
    // 0x214cd0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x214CD0u;
    {
        const bool branch_taken_0x214cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214cd0) {
            ctx->pc = 0x214CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214CD0u;
            // 0x214cd4: 0xa20401f4  sb          $a0, 0x1F4($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 500), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214CE0u;
            goto label_214ce0;
        }
    }
    ctx->pc = 0x214CD8u;
label_214cd8:
    // 0x214cd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x214cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214cdc: 0xa20401f4  sb          $a0, 0x1F4($s0)
    ctx->pc = 0x214cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 500), (uint8_t)GPR_U32(ctx, 4));
label_214ce0:
    // 0x214ce0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x214ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214ce4: 0xae0001dc  sw          $zero, 0x1DC($s0)
    ctx->pc = 0x214ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 0));
    // 0x214ce8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x214ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214cec: 0xc085256  jal         func_214958
    ctx->pc = 0x214CECu;
    SET_GPR_U32(ctx, 31, 0x214CF4u);
    ctx->pc = 0x214CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214CECu;
    // 0x214cf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214958u, 0x214CECu, 0x214CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214CF4u;
label_214cf4:
    // 0x214cf4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x214cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214cf8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x214cf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214cfc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x214cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214d00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x214d00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214d04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x214d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214d08: 0x3e00008  jr          $ra
    ctx->pc = 0x214D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D08u;
        // 0x214d0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214D10u;
}
