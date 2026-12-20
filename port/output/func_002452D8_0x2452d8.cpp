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

// Function: func_002452D8
// Address: 0x2452d8 - 0x245310
void func_002452D8_0x2452d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002452D8_0x2452d8");
#endif

    switch (ctx->pc) {
        case 0x2452ecu: goto label_2452ec;
        default: break;
    }

    ctx->pc = 0x2452d8u;

    // 0x2452d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2452d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2452dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2452dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2452e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2452e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2452e4: 0xc04e1c2  jal         func_138708
    ctx->pc = 0x2452E4u;
    SET_GPR_U32(ctx, 31, 0x2452ECu);
    ctx->pc = 0x2452E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2452E4u;
    // 0x2452e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138708u, 0x2452E4u, 0x2452ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2452ECu;
label_2452ec:
    // 0x2452ec: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2452ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2452f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2452f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2452f4: 0x24638798  addiu       $v1, $v1, -0x7868
    ctx->pc = 0x2452f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936472));
    // 0x2452f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2452f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2452fc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2452fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x245300: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x245300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245304: 0x3e00008  jr          $ra
    ctx->pc = 0x245304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245304u;
        // 0x245308: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24530Cu;
    // 0x24530c: 0x0  nop
    ctx->pc = 0x24530cu;
    // NOP
    ctx->pc = 0x245310u;
}
