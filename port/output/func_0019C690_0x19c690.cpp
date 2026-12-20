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

// Function: func_0019C690
// Address: 0x19c690 - 0x19c6e0
void func_0019C690_0x19c690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019C690_0x19c690");
#endif

    switch (ctx->pc) {
        case 0x19c6c4u: goto label_19c6c4;
        default: break;
    }

    ctx->pc = 0x19c690u;

    // 0x19c690: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c694: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19c694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19c698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c69c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19c69cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6a0: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x19c6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x19c6a4: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19c6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19c6a8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x19c6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x19c6ac: 0x2442c660  addiu       $v0, $v0, -0x39A0
    ctx->pc = 0x19c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952544));
    // 0x19c6b0: 0x8c63cb94  lw          $v1, -0x346C($v1)
    ctx->pc = 0x19c6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29CB94u));
    // 0x19c6b4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19C6B4u;
    {
        const bool branch_taken_0x19c6b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C6B4u;
        // 0x19c6b8: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c6b4) {
            ctx->pc = 0x19C6C8u;
            goto label_19c6c8;
        }
    }
    ctx->pc = 0x19C6BCu;
    // 0x19c6bc: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x19C6BCu;
    SET_GPR_U32(ctx, 31, 0x19C6C4u);
    ctx->pc = 0x19C6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C6BCu;
    // 0x19c6c0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x19C6BCu, 0x19C6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C6C4u;
label_19c6c4:
    // 0x19c6c4: 0x0  nop
    ctx->pc = 0x19c6c4u;
    // NOP
label_19c6c8:
    // 0x19c6c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19c6cc: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x19c6ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c6d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19c6d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c6d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x19C6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C6D8u;
        // 0x19c6dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C6E0u;
}
