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

// Function: func_002381E8
// Address: 0x2381e8 - 0x238238
void func_002381E8_0x2381e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002381E8_0x2381e8");
#endif

    switch (ctx->pc) {
        case 0x238208u: goto label_238208;
        case 0x238220u: goto label_238220;
        default: break;
    }

    ctx->pc = 0x2381e8u;

    // 0x2381e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2381e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2381ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2381ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2381f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2381f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2381f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2381f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2381f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2381f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2381fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2381fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238200: 0xc04e1d0  jal         func_138740
    ctx->pc = 0x238200u;
    SET_GPR_U32(ctx, 31, 0x238208u);
    ctx->pc = 0x238204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238200u;
    // 0x238204: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138740u, 0x238200u, 0x238208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238208u;
label_238208:
    // 0x238208: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x238208u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x23820c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23820Cu;
    {
        const bool branch_taken_0x23820c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x238210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23820Cu;
        // 0x238210: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23820c) {
            ctx->pc = 0x238220u;
            goto label_238220;
        }
    }
    ctx->pc = 0x238214u;
    // 0x238214: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238218: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x238218u;
    SET_GPR_U32(ctx, 31, 0x238220u);
    ctx->pc = 0x23821Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238218u;
    // 0x23821c: 0x8c44be10  lw          $a0, -0x41F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x238218u, 0x238220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238220u;
label_238220:
    // 0x238220: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238224: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23822c: 0x3e00008  jr          $ra
    ctx->pc = 0x23822Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23822Cu;
        // 0x238230: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23822Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238234u;
    // 0x238234: 0x0  nop
    ctx->pc = 0x238234u;
    // NOP
    ctx->pc = 0x238238u;
}
