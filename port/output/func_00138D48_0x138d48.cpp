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

// Function: func_00138D48
// Address: 0x138d48 - 0x138de8
void func_00138D48_0x138d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00138D48_0x138d48");
#endif

    switch (ctx->pc) {
        case 0x138d64u: goto label_138d64;
        case 0x138d88u: goto label_138d88;
        case 0x138d90u: goto label_138d90;
        case 0x138d98u: goto label_138d98;
        case 0x138da0u: goto label_138da0;
        case 0x138da8u: goto label_138da8;
        case 0x138db0u: goto label_138db0;
        case 0x138db8u: goto label_138db8;
        case 0x138dc0u: goto label_138dc0;
        case 0x138dc8u: goto label_138dc8;
        case 0x138dd0u: goto label_138dd0;
        default: break;
    }

    ctx->pc = 0x138d48u;

    // 0x138d48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x138d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x138d4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x138d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x138d50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x138d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x138d54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x138d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138d5c: 0xc0a0ddc  jal         func_283770
    ctx->pc = 0x138D5Cu;
    SET_GPR_U32(ctx, 31, 0x138D64u);
    ctx->pc = 0x138D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138D5Cu;
    // 0x138d60: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283770u, 0x138D5Cu, 0x138D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138D64u;
label_138d64:
    // 0x138d64: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x138d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x138d68: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x138d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x138d6c: 0x8c464724  lw          $a2, 0x4724($v0)
    ctx->pc = 0x138d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x304724u));
    // 0x138d70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x138d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138d74: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x138d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x138d78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x138d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138d7c: 0xac70f3f8  sw          $s0, -0xC08($v1)
    ctx->pc = 0x138d7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x32F3F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x32F3F8u, _value); } while (0);
    // 0x138d80: 0xc05eaa2  jal         func_17AA88
    ctx->pc = 0x138D80u;
    SET_GPR_U32(ctx, 31, 0x138D88u);
    ctx->pc = 0x138D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138D80u;
    // 0x138d84: 0xac51f3fc  sw          $s1, -0xC04($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964220), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AA88u, 0x138D80u, 0x138D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138D88u;
label_138d88:
    // 0x138d88: 0xc05eb2e  jal         func_17ACB8
    ctx->pc = 0x138D88u;
    SET_GPR_U32(ctx, 31, 0x138D90u);
    ctx->pc = 0x17ACB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACB8u, 0x138D88u, 0x138D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138D90u;
label_138d90:
    // 0x138d90: 0xc04e2c4  jal         func_138B10
    ctx->pc = 0x138D90u;
    SET_GPR_U32(ctx, 31, 0x138D98u);
    ctx->pc = 0x138B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B10u, 0x138D90u, 0x138D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138D98u;
label_138d98:
    // 0x138d98: 0xc060e34  jal         func_1838D0
    ctx->pc = 0x138D98u;
    SET_GPR_U32(ctx, 31, 0x138DA0u);
    ctx->pc = 0x1838D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1838D0u, 0x138D98u, 0x138DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138DA0u;
label_138da0:
    // 0x138da0: 0xc05ea44  jal         func_17A910
    ctx->pc = 0x138DA0u;
    SET_GPR_U32(ctx, 31, 0x138DA8u);
    ctx->pc = 0x17A910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A910u, 0x138DA0u, 0x138DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138DA8u;
label_138da8:
    // 0x138da8: 0xc087fd8  jal         func_21FF60
    ctx->pc = 0x138DA8u;
    SET_GPR_U32(ctx, 31, 0x138DB0u);
    ctx->pc = 0x21FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FF60u, 0x138DA8u, 0x138DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138DB0u;
label_138db0:
    // 0x138db0: 0xc05ef20  jal         func_17BC80
    ctx->pc = 0x138DB0u;
    SET_GPR_U32(ctx, 31, 0x138DB8u);
    ctx->pc = 0x17BC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BC80u, 0x138DB0u, 0x138DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138DB8u;
label_138db8:
    // 0x138db8: 0xc05ea50  jal         func_17A940
    ctx->pc = 0x138DB8u;
    SET_GPR_U32(ctx, 31, 0x138DC0u);
    ctx->pc = 0x17A940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A940u, 0x138DB8u, 0x138DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138DC0u;
label_138dc0:
    // 0x138dc0: 0xc05ea86  jal         func_17AA18
    ctx->pc = 0x138DC0u;
    SET_GPR_U32(ctx, 31, 0x138DC8u);
    ctx->pc = 0x17AA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AA18u, 0x138DC0u, 0x138DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138DC8u;
label_138dc8:
    // 0x138dc8: 0xc05ea6c  jal         func_17A9B0
    ctx->pc = 0x138DC8u;
    SET_GPR_U32(ctx, 31, 0x138DD0u);
    ctx->pc = 0x17A9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A9B0u, 0x138DC8u, 0x138DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138DD0u;
label_138dd0:
    // 0x138dd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x138dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138dd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x138dd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138dd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x138dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138de0: 0x3e00008  jr          $ra
    ctx->pc = 0x138DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138DE0u;
        // 0x138de4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138DE8u;
}
