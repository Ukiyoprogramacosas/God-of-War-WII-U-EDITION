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

// Function: func_0024E888
// Address: 0x24e888 - 0x24e8e8
void func_0024E888_0x24e888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E888_0x24e888");
#endif

    switch (ctx->pc) {
        case 0x24e8c8u: goto label_24e8c8;
        default: break;
    }

    ctx->pc = 0x24e888u;

    // 0x24e888: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24e888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24e88c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24e88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24e890: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x24e890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x24e894: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x24e894u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24e898: 0x614c2  srl         $v0, $a2, 19
    ctx->pc = 0x24e898u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 19));
    // 0x24e89c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24e89cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8a0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24e8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24e8a4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24E8A4u;
    {
        const bool branch_taken_0x24e8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E8A4u;
        // 0x24e8a8: 0x645c2  srl         $t0, $a2, 23 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e8a4) {
            ctx->pc = 0x24E8D0u;
            goto label_24e8d0;
        }
    }
    ctx->pc = 0x24E8ACu;
    // 0x24e8ac: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x24e8acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24e8b0: 0x63382  srl         $a2, $a2, 14
    ctx->pc = 0x24e8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 14));
    // 0x24e8b4: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x24e8b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x24e8b8: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x24e8b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x24e8bc: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x24e8bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x24e8c0: 0xc05f65c  jal         func_17D970
    ctx->pc = 0x24E8C0u;
    SET_GPR_U32(ctx, 31, 0x24E8C8u);
    ctx->pc = 0x24E8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E8C0u;
    // 0x24e8c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D970u, 0x24E8C0u, 0x24E8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E8C8u;
label_24e8c8:
    // 0x24e8c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24E8C8u;
    {
        const bool branch_taken_0x24e8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E8C8u;
        // 0x24e8cc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e8c8) {
            ctx->pc = 0x24E8E0u;
            goto label_24e8e0;
        }
    }
    ctx->pc = 0x24E8D0u;
label_24e8d0:
    // 0x24e8d0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x24e8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24e8d4: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x24e8d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e8d8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x24e8d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x24e8dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24e8dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24e8e0:
    // 0x24e8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x24E8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E8E0u;
        // 0x24e8e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E8E8u;
}
