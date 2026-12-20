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

// Function: func_0024F1A0
// Address: 0x24f1a0 - 0x24f200
void func_0024F1A0_0x24f1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F1A0_0x24f1a0");
#endif

    switch (ctx->pc) {
        case 0x24f1e0u: goto label_24f1e0;
        default: break;
    }

    ctx->pc = 0x24f1a0u;

    // 0x24f1a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f1a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f1a8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x24f1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x24f1ac: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x24f1acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24f1b0: 0x614c2  srl         $v0, $a2, 19
    ctx->pc = 0x24f1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 19));
    // 0x24f1b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24f1b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f1b8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24f1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24f1bc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24F1BCu;
    {
        const bool branch_taken_0x24f1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F1BCu;
        // 0x24f1c0: 0x645c2  srl         $t0, $a2, 23 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f1bc) {
            ctx->pc = 0x24F1E8u;
            goto label_24f1e8;
        }
    }
    ctx->pc = 0x24F1C4u;
    // 0x24f1c4: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x24f1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24f1c8: 0x63382  srl         $a2, $a2, 14
    ctx->pc = 0x24f1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 14));
    // 0x24f1cc: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x24f1ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x24f1d0: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x24f1d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x24f1d4: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x24f1d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x24f1d8: 0xc05f65c  jal         func_17D970
    ctx->pc = 0x24F1D8u;
    SET_GPR_U32(ctx, 31, 0x24F1E0u);
    ctx->pc = 0x24F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F1D8u;
    // 0x24f1dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D970u, 0x24F1D8u, 0x24F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F1E0u;
label_24f1e0:
    // 0x24f1e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24F1E0u;
    {
        const bool branch_taken_0x24f1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F1E0u;
        // 0x24f1e4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f1e0) {
            ctx->pc = 0x24F1F8u;
            goto label_24f1f8;
        }
    }
    ctx->pc = 0x24F1E8u;
label_24f1e8:
    // 0x24f1e8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x24f1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24f1ec: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x24f1ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f1f0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x24f1f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x24f1f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24f1f8:
    // 0x24f1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x24F1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F1F8u;
        // 0x24f1fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F200u;
}
