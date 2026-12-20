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

// Function: func_00182430
// Address: 0x182430 - 0x1824a8
void func_00182430_0x182430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00182430_0x182430");
#endif

    switch (ctx->pc) {
        case 0x182460u: goto label_182460;
        case 0x18249cu: goto label_18249c;
        default: break;
    }

    ctx->pc = 0x182430u;

    // 0x182430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x182434: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x182434u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182438: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x182438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18243c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x18243cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182440: 0x8d230024  lw          $v1, 0x24($t1)
    ctx->pc = 0x182440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
    // 0x182444: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x182444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x182448: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x182448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18244c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x18244Cu;
    {
        const bool branch_taken_0x18244c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x182450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18244Cu;
        // 0x182450: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18244c) {
            ctx->pc = 0x182480u;
            goto label_182480;
        }
    }
    ctx->pc = 0x182454u;
    // 0x182454: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x182454u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182458: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x182458u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x18245c: 0x0  nop
    ctx->pc = 0x18245cu;
    // NOP
label_182460:
    // 0x182460: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x182460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182464: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x182464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x182468: 0x24403  sra         $t0, $v0, 16
    ctx->pc = 0x182468u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
    // 0x18246c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x18246cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x182470: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x182470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x182474: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x182474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x182478: 0x1447fff9  bne         $v0, $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x182478u;
    {
        const bool branch_taken_0x182478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x18247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182478u;
        // 0x18247c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182478) {
            ctx->pc = 0x182460u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_182460;
        }
    }
    ctx->pc = 0x182480u;
label_182480:
    // 0x182480: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x182480u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182484: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x182484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x182488: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x182488u;
    {
        const bool branch_taken_0x182488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182488u;
        // 0x18248c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182488) {
            ctx->pc = 0x1824A0u;
            goto label_1824a0;
        }
    }
    ctx->pc = 0x182490u;
    // 0x182490: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x182490u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x182494: 0xc05fcde  jal         func_17F378
    ctx->pc = 0x182494u;
    SET_GPR_U32(ctx, 31, 0x18249Cu);
    ctx->pc = 0x182498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182494u;
    // 0x182498: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F378u, 0x182494u, 0x18249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18249Cu;
label_18249c:
    // 0x18249c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18249cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1824a0:
    // 0x1824a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1824A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1824A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1824A0u;
        // 0x1824a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1824A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1824A8u;
}
