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

// Function: func_00222928
// Address: 0x222928 - 0x2229a0
void func_00222928_0x222928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00222928_0x222928");
#endif

    switch (ctx->pc) {
        case 0x22295cu: goto label_22295c;
        case 0x222978u: goto label_222978;
        case 0x22298cu: goto label_22298c;
        default: break;
    }

    ctx->pc = 0x222928u;

    // 0x222928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x222928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22292c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x22292cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x222930: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x222930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x222934: 0x24429a00  addiu       $v0, $v0, -0x6600
    ctx->pc = 0x222934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941184));
    // 0x222938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x222938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22293c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22293cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x222940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x222944: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x222944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x222948: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x222948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x22294c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22294Cu;
    {
        const bool branch_taken_0x22294c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x222950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22294Cu;
        // 0x222950: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22294c) {
            ctx->pc = 0x22295Cu;
            goto label_22295c;
        }
    }
    ctx->pc = 0x222954u;
    // 0x222954: 0xc04c9da  jal         func_132768
    ctx->pc = 0x222954u;
    SET_GPR_U32(ctx, 31, 0x22295Cu);
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x222954u, 0x22295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22295Cu;
label_22295c:
    // 0x22295c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x22295cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x222960: 0x2442a380  addiu       $v0, $v0, -0x5C80
    ctx->pc = 0x222960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x222964: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x222964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x222968: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x222968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x22296c: 0x8c44d2ac  lw          $a0, -0x2D54($v0)
    ctx->pc = 0x22296cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x222970: 0xc0797a2  jal         func_1E5E88
    ctx->pc = 0x222970u;
    SET_GPR_U32(ctx, 31, 0x222978u);
    ctx->pc = 0x222974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222970u;
    // 0x222974: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E88u, 0x222970u, 0x222978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222978u;
label_222978:
    // 0x222978: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x222978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x22297c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x22297Cu;
    {
        const bool branch_taken_0x22297c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22297c) {
            ctx->pc = 0x222980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22297Cu;
            // 0x222980: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222990u;
            goto label_222990;
        }
    }
    ctx->pc = 0x222984u;
    // 0x222984: 0xc0885a8  jal         func_2216A0
    ctx->pc = 0x222984u;
    SET_GPR_U32(ctx, 31, 0x22298Cu);
    ctx->pc = 0x222988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222984u;
    // 0x222988: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2216A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2216A0u, 0x222984u, 0x22298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22298Cu;
label_22298c:
    // 0x22298c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22298cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_222990:
    // 0x222990: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x222990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x222994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x222994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222998: 0x3e00008  jr          $ra
    ctx->pc = 0x222998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222998u;
        // 0x22299c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2229A0u;
}
