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

// Function: func_002419C8
// Address: 0x2419c8 - 0x241a08
void func_002419C8_0x2419c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002419C8_0x2419c8");
#endif

    switch (ctx->pc) {
        case 0x2419d8u: goto label_2419d8;
        default: break;
    }

    ctx->pc = 0x2419c8u;

    // 0x2419c8: 0x8c850024  lw          $a1, 0x24($a0)
    ctx->pc = 0x2419c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2419cc: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2419CCu;
    {
        const bool branch_taken_0x2419cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2419cc) {
            ctx->pc = 0x2419FCu;
            goto label_2419fc;
        }
    }
    ctx->pc = 0x2419D4u;
    // 0x2419d4: 0x0  nop
    ctx->pc = 0x2419d4u;
    // NOP
label_2419d8:
    // 0x2419d8: 0x24a4fff8  addiu       $a0, $a1, -0x8
    ctx->pc = 0x2419d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
    // 0x2419dc: 0x5200a  movz        $a0, $zero, $a1
    ctx->pc = 0x2419dcu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x2419e0: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x2419e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2419e4: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2419e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2419e8: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x2419e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x2419ec: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x2419ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2419f0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2419f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2419f4: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2419F4u;
    {
        const bool branch_taken_0x2419f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2419F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2419F4u;
        // 0x2419f8: 0xa4830004  sh          $v1, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2419f4) {
            ctx->pc = 0x2419D8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_2419d8;
        }
    }
    ctx->pc = 0x2419FCu;
label_2419fc:
    // 0x2419fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2419FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2419FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241A04u;
    // 0x241a04: 0x0  nop
    ctx->pc = 0x241a04u;
    // NOP
    ctx->pc = 0x241a08u;
}
