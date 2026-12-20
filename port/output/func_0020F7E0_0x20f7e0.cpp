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

// Function: func_0020F7E0
// Address: 0x20f7e0 - 0x20f878
void func_0020F7E0_0x20f7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020F7E0_0x20f7e0");
#endif

    switch (ctx->pc) {
        case 0x20f804u: goto label_20f804;
        case 0x20f85cu: goto label_20f85c;
        default: break;
    }

    ctx->pc = 0x20f7e0u;

    // 0x20f7e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20f7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20f7e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x20f7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x20f7e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20f7e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f7ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x20f7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20f7f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x20f7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x20f7f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x20f7f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f7f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20f7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20f7fc: 0xc07841e  jal         func_1E1078
    ctx->pc = 0x20F7FCu;
    SET_GPR_U32(ctx, 31, 0x20F804u);
    ctx->pc = 0x20F800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F7FCu;
    // 0x20f800: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1078u, 0x20F7FCu, 0x20F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F804u;
label_20f804:
    // 0x20f804: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x20f804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x20f808: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x20f808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x20f80c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x20f80cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x20f810: 0x24429490  addiu       $v0, $v0, -0x6B70
    ctx->pc = 0x20f810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939792));
    // 0x20f814: 0x8c84cb08  lw          $a0, -0x34F8($a0)
    ctx->pc = 0x20f814u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CB08u));
    // 0x20f818: 0x24639590  addiu       $v1, $v1, -0x6A70
    ctx->pc = 0x20f818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940048));
    // 0x20f81c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x20f81cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x20f820: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f824: 0xae030294  sw          $v1, 0x294($s0)
    ctx->pc = 0x20f824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 660), GPR_U32(ctx, 3));
    // 0x20f828: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20F828u;
    {
        const bool branch_taken_0x20f828 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x20F82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F828u;
        // 0x20f82c: 0xae000290  sw          $zero, 0x290($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 656), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f828) {
            ctx->pc = 0x20F840u;
            goto label_20f840;
        }
    }
    ctx->pc = 0x20F830u;
    // 0x20f830: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x20f830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x20f834: 0x8c421200  lw          $v0, 0x1200($v0)
    ctx->pc = 0x20f834u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A1200u));
    // 0x20f838: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F838u;
    {
        const bool branch_taken_0x20f838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f838) {
            ctx->pc = 0x20F83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F838u;
            // 0x20f83c: 0xa206029b  sb          $a2, 0x29B($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 667), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F848u;
            goto label_20f848;
        }
    }
    ctx->pc = 0x20F840u;
label_20f840:
    // 0x20f840: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f844: 0xa206029b  sb          $a2, 0x29B($s0)
    ctx->pc = 0x20f844u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 667), (uint8_t)GPR_U32(ctx, 6));
label_20f848:
    // 0x20f848: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20f848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f84c: 0xae00028c  sw          $zero, 0x28C($s0)
    ctx->pc = 0x20f84cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 0));
    // 0x20f850: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x20f850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f854: 0xc083bfe  jal         func_20EFF8
    ctx->pc = 0x20F854u;
    SET_GPR_U32(ctx, 31, 0x20F85Cu);
    ctx->pc = 0x20F858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F854u;
    // 0x20f858: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EFF8u, 0x20F854u, 0x20F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F85Cu;
label_20f85c:
    // 0x20f85c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20f85cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f860: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20f860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f864: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x20f864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f868: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x20f868u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f86c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20f86cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f870: 0x3e00008  jr          $ra
    ctx->pc = 0x20F870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F870u;
        // 0x20f874: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F878u;
}
