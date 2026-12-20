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

// Function: func_001838D0
// Address: 0x1838d0 - 0x183948
void func_001838D0_0x1838d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001838D0_0x1838d0");
#endif

    switch (ctx->pc) {
        case 0x18391cu: goto label_18391c;
        default: break;
    }

    ctx->pc = 0x1838d0u;

    // 0x1838d0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1838d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1838d4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1838d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1838d8: 0x34428020  ori         $v0, $v0, 0x8020
    ctx->pc = 0x1838d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32800);
    // 0x1838dc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1838dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1838e0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1838e0u;
    (void)runtime->memory().eeDmaStore(0x10008020u, GPR_U32(ctx, 0));
    // 0x1838e4: 0x24a50f00  addiu       $a1, $a1, 0xF00
    ctx->pc = 0x1838e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3840));
    // 0x1838e8: 0x34638030  ori         $v1, $v1, 0x8030
    ctx->pc = 0x1838e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32816);
    // 0x1838ec: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1838ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1838f0: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1838f0u;
    (void)runtime->memory().eeDmaStore(0x10008030u, GPR_U32(ctx, 5));
    // 0x1838f4: 0x3484e020  ori         $a0, $a0, 0xE020
    ctx->pc = 0x1838f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57376);
    // 0x1838f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1838f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1838fc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1838fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x183900: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x183900u;
    (void)runtime->memory().eeDmaStore(0x1000E020u, GPR_U32(ctx, 5));
    // 0x183904: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x183904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x183908: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x183908u;
    (void)runtime->memory().eeDmaStore(0x1000E010u, GPR_U32(ctx, 5));
    // 0x18390c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x18390cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x183910: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x183910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x183914: 0x24020145  addiu       $v0, $zero, 0x145
    ctx->pc = 0x183914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 325));
    // 0x183918: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x183918u;
    (void)runtime->memory().eeDmaStore(0x10008000u, GPR_U32(ctx, 2));
label_18391c:
    // 0x18391c: 0x0  nop
    ctx->pc = 0x18391cu;
    // NOP
    // 0x183920: 0x0  nop
    ctx->pc = 0x183920u;
    // NOP
    // 0x183924: 0x0  nop
    ctx->pc = 0x183924u;
    // NOP
    // 0x183928: 0x0  nop
    ctx->pc = 0x183928u;
    // NOP
    // 0x18392c: 0x0  nop
    ctx->pc = 0x18392cu;
    // NOP
    // 0x183930: 0x4100fffa  bc0f        . + 4 + (-0x6 << 2)
    ctx->pc = 0x183930u;
    {
        const bool branch_taken_0x183930 = (false);
        if (branch_taken_0x183930) {
            ctx->pc = 0x18391Cu;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_18391c;
        }
    }
    ctx->pc = 0x183938u;
    // 0x183938: 0x0  nop
    ctx->pc = 0x183938u;
    // NOP
    // 0x18393c: 0x0  nop
    ctx->pc = 0x18393cu;
    // NOP
    // 0x183940: 0x3e00008  jr          $ra
    ctx->pc = 0x183940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183948u;
}
