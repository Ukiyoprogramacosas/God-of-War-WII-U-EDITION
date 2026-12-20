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

// Function: func_00187588
// Address: 0x187588 - 0x1875f8
void func_00187588_0x187588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00187588_0x187588");
#endif

    switch (ctx->pc) {
        case 0x1875b8u: goto label_1875b8;
        case 0x1875c0u: goto label_1875c0;
        case 0x1875e8u: goto label_1875e8;
        default: break;
    }

    ctx->pc = 0x187588u;

    // 0x187588: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x187588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18758c: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x18758cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x187590: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x187590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x187594: 0x2484dd80  addiu       $a0, $a0, -0x2280
    ctx->pc = 0x187594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958464));
    // 0x187598: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x187598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18759c: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x18759cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2FDDC0u));
    // 0x1875a0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1875a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1875a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1875a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1875a8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1875a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1875ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1875acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1875b0: 0xc04f860  jal         func_13E180
    ctx->pc = 0x1875B0u;
    SET_GPR_U32(ctx, 31, 0x1875B8u);
    ctx->pc = 0x1875B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1875B0u;
    // 0x1875b4: 0xac830040  sw          $v1, 0x40($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x1875B0u, 0x1875B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1875B8u;
label_1875b8:
    // 0x1875b8: 0xc05d67e  jal         func_1759F8
    ctx->pc = 0x1875B8u;
    SET_GPR_U32(ctx, 31, 0x1875C0u);
    ctx->pc = 0x1759F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1759F8u, 0x1875B8u, 0x1875C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1875C0u;
label_1875c0:
    // 0x1875c0: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1875c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1875c4: 0x2463ddc8  addiu       $v1, $v1, -0x2238
    ctx->pc = 0x1875c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958536));
    // 0x1875c8: 0x8c620040  lw          $v0, 0x40($v1)
    ctx->pc = 0x1875c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2FDE08u));
    // 0x1875cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1875ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1875d0: 0xac620040  sw          $v0, 0x40($v1)
    ctx->pc = 0x1875d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2FDE08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FDE08u, _value); } while (0);
    // 0x1875d4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1875d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1875d8: 0x8c42e8b4  lw          $v0, -0x174C($v0)
    ctx->pc = 0x1875d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32E8B4u));
    // 0x1875dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1875dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1875e0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x1875E0u;
    SET_GPR_U32(ctx, 31, 0x1875E8u);
    ctx->pc = 0x1875E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1875E0u;
    // 0x1875e4: 0x8c4400d8  lw          $a0, 0xD8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x1875E0u, 0x1875E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1875E8u;
label_1875e8:
    // 0x1875e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1875e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1875ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1875ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1875f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1875F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1875F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1875F0u;
        // 0x1875f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1875F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1875F8u;
}
