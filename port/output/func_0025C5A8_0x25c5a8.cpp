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

// Function: func_0025C5A8
// Address: 0x25c5a8 - 0x25c5f8
void func_0025C5A8_0x25c5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C5A8_0x25c5a8");
#endif

    switch (ctx->pc) {
        case 0x25c5a8u: goto label_25c5a8;
        case 0x25c5acu: goto label_25c5ac;
        case 0x25c5b0u: goto label_25c5b0;
        case 0x25c5b4u: goto label_25c5b4;
        case 0x25c5b8u: goto label_25c5b8;
        case 0x25c5bcu: goto label_25c5bc;
        case 0x25c5c0u: goto label_25c5c0;
        case 0x25c5c4u: goto label_25c5c4;
        case 0x25c5c8u: goto label_25c5c8;
        case 0x25c5ccu: goto label_25c5cc;
        case 0x25c5d0u: goto label_25c5d0;
        case 0x25c5d4u: goto label_25c5d4;
        case 0x25c5d8u: goto label_25c5d8;
        case 0x25c5dcu: goto label_25c5dc;
        case 0x25c5e0u: goto label_25c5e0;
        case 0x25c5e4u: goto label_25c5e4;
        case 0x25c5e8u: goto label_25c5e8;
        case 0x25c5ecu: goto label_25c5ec;
        case 0x25c5f0u: goto label_25c5f0;
        case 0x25c5f4u: goto label_25c5f4;
        default: break;
    }

    ctx->pc = 0x25c5a8u;

label_25c5a8:
    // 0x25c5a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25c5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_25c5ac:
    // 0x25c5ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25c5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_25c5b0:
    // 0x25c5b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25c5b4:
    // 0x25c5b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c5b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25c5b8:
    // 0x25c5b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25c5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_25c5bc:
    // 0x25c5bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25c5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25c5c0:
    // 0x25c5c0: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x25c5c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_25c5c4:
    // 0x25c5c4: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x25c5c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_25c5c8:
    // 0x25c5c8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x25c5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_25c5cc:
    // 0x25c5cc: 0xc08f1d0  jal         func_23C740
label_25c5d0:
    if (ctx->pc == 0x25C5D0u) {
        ctx->pc = 0x25C5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C5CCu;
        // 0x25c5d0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C5D4u;
        goto label_25c5d4;
    }
    ctx->pc = 0x25C5CCu;
    SET_GPR_U32(ctx, 31, 0x25C5D4u);
    ctx->pc = 0x25C5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5CCu;
    // 0x25c5d0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C740u, 0x25C5CCu, 0x25C5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C5D4u;
label_25c5d4:
    // 0x25c5d4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x25c5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_25c5d8:
    // 0x25c5d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25c5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25c5dc:
    // 0x25c5dc: 0x60f809  jalr        $v1
label_25c5e0:
    if (ctx->pc == 0x25C5E0u) {
        ctx->pc = 0x25C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C5DCu;
        // 0x25c5e0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C5E4u;
        goto label_25c5e4;
    }
    ctx->pc = 0x25C5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x25C5E4u);
        ctx->pc = 0x25C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C5DCu;
        // 0x25c5e0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C5DCu, 0x25C5E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25C5E4u;
label_25c5e4:
    // 0x25c5e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25c5e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25c5e8:
    // 0x25c5e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25c5e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25c5ec:
    // 0x25c5ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25c5f0:
    // 0x25c5f0: 0x3e00008  jr          $ra
label_25c5f4:
    if (ctx->pc == 0x25C5F4u) {
        ctx->pc = 0x25C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C5F0u;
        // 0x25c5f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C5F8u;
        goto label_fallthrough_0x25c5f0;
    }
    ctx->pc = 0x25C5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C5F0u;
        // 0x25c5f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25c5f0:
    ctx->pc = 0x25C5F8u;
}
