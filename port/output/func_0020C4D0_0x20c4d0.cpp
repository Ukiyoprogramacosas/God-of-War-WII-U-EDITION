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

// Function: func_0020C4D0
// Address: 0x20c4d0 - 0x20c538
void func_0020C4D0_0x20c4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020C4D0_0x20c4d0");
#endif

    switch (ctx->pc) {
        case 0x20c528u: goto label_20c528;
        default: break;
    }

    ctx->pc = 0x20c4d0u;

    // 0x20c4d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x20c4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x20c4d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20c4d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20c4d8: 0x8c42bde0  lw          $v0, -0x4220($v0)
    ctx->pc = 0x20c4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29BDE0u));
    // 0x20c4dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20c4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20c4e0: 0x24430080  addiu       $v1, $v0, 0x80
    ctx->pc = 0x20c4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x20c4e4: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x20c4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x20c4e8: 0x14a40010  bne         $a1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20C4E8u;
    {
        const bool branch_taken_0x20c4e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x20C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4E8u;
        // 0x20c4ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c4e8) {
            ctx->pc = 0x20C52Cu;
            goto label_20c52c;
        }
    }
    ctx->pc = 0x20C4F0u;
    // 0x20c4f0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x20c4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x20c4f4: 0xac60008c  sw          $zero, 0x8C($v1)
    ctx->pc = 0x20c4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 0));
    // 0x20c4f8: 0xac40e45c  sw          $zero, -0x1BA4($v0)
    ctx->pc = 0x20c4f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29E45Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29E45Cu, _value); } while (0);
    // 0x20c4fc: 0x8ca2004c  lw          $v0, 0x4C($a1)
    ctx->pc = 0x20c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x20c500: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20C500u;
    {
        const bool branch_taken_0x20c500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c500) {
            ctx->pc = 0x20C52Cu;
            goto label_20c52c;
        }
    }
    ctx->pc = 0x20C508u;
    // 0x20c508: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x20c508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x20c50c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20C50Cu;
    {
        const bool branch_taken_0x20c50c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c50c) {
            ctx->pc = 0x20C52Cu;
            goto label_20c52c;
        }
    }
    ctx->pc = 0x20C514u;
    // 0x20c514: 0x8c620080  lw          $v0, 0x80($v1)
    ctx->pc = 0x20c514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x20c518: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20C518u;
    {
        const bool branch_taken_0x20c518 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C518u;
        // 0x20c51c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c518) {
            ctx->pc = 0x20C52Cu;
            goto label_20c52c;
        }
    }
    ctx->pc = 0x20C520u;
    // 0x20c520: 0xc08fc00  jal         func_23F000
    ctx->pc = 0x20C520u;
    SET_GPR_U32(ctx, 31, 0x20C528u);
    ctx->pc = 0x20C524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C520u;
    // 0x20c524: 0xac600080  sw          $zero, 0x80($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 128), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F000u, 0x20C520u, 0x20C528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C528u;
label_20c528:
    // 0x20c528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20c528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20c52c:
    // 0x20c52c: 0x3e00008  jr          $ra
    ctx->pc = 0x20C52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C52Cu;
        // 0x20c530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C534u;
    // 0x20c534: 0x0  nop
    ctx->pc = 0x20c534u;
    // NOP
    ctx->pc = 0x20c538u;
}
