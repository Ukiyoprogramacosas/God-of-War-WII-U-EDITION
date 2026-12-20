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

// Function: func_0024C058
// Address: 0x24c058 - 0x24c090
void func_0024C058_0x24c058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024C058_0x24c058");
#endif

    switch (ctx->pc) {
        case 0x24c080u: goto label_24c080;
        default: break;
    }

    ctx->pc = 0x24c058u;

    // 0x24c058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c05c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24c05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24c060: 0x94a20010  lhu         $v0, 0x10($a1)
    ctx->pc = 0x24c060u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x24c064: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24c064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24c068: 0xa4a20010  sh          $v0, 0x10($a1)
    ctx->pc = 0x24c068u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x24c06c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x24c06cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x24c070: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24C070u;
    {
        const bool branch_taken_0x24c070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C070u;
        // 0x24c074: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c070) {
            ctx->pc = 0x24C088u;
            goto label_24c088;
        }
    }
    ctx->pc = 0x24C078u;
    // 0x24c078: 0xc060b1a  jal         func_182C68
    ctx->pc = 0x24C078u;
    SET_GPR_U32(ctx, 31, 0x24C080u);
    ctx->pc = 0x24C07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C078u;
    // 0x24c07c: 0x94a50012  lhu         $a1, 0x12($a1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182C68u, 0x24C078u, 0x24C080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C080u;
label_24c080:
    // 0x24c080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c084: 0x0  nop
    ctx->pc = 0x24c084u;
    // NOP
label_24c088:
    // 0x24c088: 0x3e00008  jr          $ra
    ctx->pc = 0x24C088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C088u;
        // 0x24c08c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C090u;
}
