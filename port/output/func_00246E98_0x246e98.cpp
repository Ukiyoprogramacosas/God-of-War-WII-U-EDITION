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

// Function: func_00246E98
// Address: 0x246e98 - 0x246ed0
void func_00246E98_0x246e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246E98_0x246e98");
#endif

    switch (ctx->pc) {
        case 0x246ec0u: goto label_246ec0;
        default: break;
    }

    ctx->pc = 0x246e98u;

    // 0x246e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x246e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x246e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x246ea0: 0x94a20010  lhu         $v0, 0x10($a1)
    ctx->pc = 0x246ea0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x246ea4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x246ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x246ea8: 0xa4a20010  sh          $v0, 0x10($a1)
    ctx->pc = 0x246ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x246eac: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x246eacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x246eb0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x246EB0u;
    {
        const bool branch_taken_0x246eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x246EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246EB0u;
        // 0x246eb4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246eb0) {
            ctx->pc = 0x246EC8u;
            goto label_246ec8;
        }
    }
    ctx->pc = 0x246EB8u;
    // 0x246eb8: 0xc060b1a  jal         func_182C68
    ctx->pc = 0x246EB8u;
    SET_GPR_U32(ctx, 31, 0x246EC0u);
    ctx->pc = 0x246EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246EB8u;
    // 0x246ebc: 0x94a50012  lhu         $a1, 0x12($a1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182C68u, 0x246EB8u, 0x246EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246EC0u;
label_246ec0:
    // 0x246ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246ec4: 0x0  nop
    ctx->pc = 0x246ec4u;
    // NOP
label_246ec8:
    // 0x246ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x246EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246EC8u;
        // 0x246ecc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246ED0u;
}
