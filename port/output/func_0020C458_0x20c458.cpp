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

// Function: func_0020C458
// Address: 0x20c458 - 0x20c4d0
void func_0020C458_0x20c458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020C458_0x20c458");
#endif

    switch (ctx->pc) {
        case 0x20c4a8u: goto label_20c4a8;
        case 0x20c4bcu: goto label_20c4bc;
        default: break;
    }

    ctx->pc = 0x20c458u;

    // 0x20c458: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20c458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20c45c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x20c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x20c460: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x20c460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x20c464: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20c464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20c468: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20c468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c46c: 0x8c43bde0  lw          $v1, -0x4220($v0)
    ctx->pc = 0x20c46cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29BDE0u));
    // 0x20c470: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x20c470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20c474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20c478: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x20c478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x20c47c: 0x244297e0  addiu       $v0, $v0, -0x6820
    ctx->pc = 0x20c47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940640));
    // 0x20c480: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x20c480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x20c484: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x20c484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20c488: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20C488u;
    {
        const bool branch_taken_0x20c488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C488u;
        // 0x20c48c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c488) {
            ctx->pc = 0x20C4A8u;
            goto label_20c4a8;
        }
    }
    ctx->pc = 0x20C490u;
    // 0x20c490: 0x8c620080  lw          $v0, 0x80($v1)
    ctx->pc = 0x20c490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x20c494: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20C494u;
    {
        const bool branch_taken_0x20c494 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20C498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C494u;
        // 0x20c498: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c494) {
            ctx->pc = 0x20C4ACu;
            goto label_20c4ac;
        }
    }
    ctx->pc = 0x20C49Cu;
    // 0x20c49c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x20c49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c4a0: 0xc08fc00  jal         func_23F000
    ctx->pc = 0x20C4A0u;
    SET_GPR_U32(ctx, 31, 0x20C4A8u);
    ctx->pc = 0x20C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C4A0u;
    // 0x20c4a4: 0xac600080  sw          $zero, 0x80($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 128), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F000u, 0x20C4A0u, 0x20C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C4A8u;
label_20c4a8:
    // 0x20c4a8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x20c4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_20c4ac:
    // 0x20c4ac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x20C4ACu;
    {
        const bool branch_taken_0x20c4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c4ac) {
            ctx->pc = 0x20C4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20C4ACu;
            // 0x20c4b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20C4C0u;
            goto label_20c4c0;
        }
    }
    ctx->pc = 0x20C4B4u;
    // 0x20c4b4: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x20C4B4u;
    SET_GPR_U32(ctx, 31, 0x20C4BCu);
    ctx->pc = 0x20C4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C4B4u;
    // 0x20c4b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x20C4B4u, 0x20C4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C4BCu;
label_20c4bc:
    // 0x20c4bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x20c4bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_20c4c0:
    // 0x20c4c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20c4c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c4c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20c4c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c4c8: 0x3e00008  jr          $ra
    ctx->pc = 0x20C4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4C8u;
        // 0x20c4cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C4C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C4D0u;
}
