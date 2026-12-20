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

// Function: func_00230988
// Address: 0x230988 - 0x2309d8
void func_00230988_0x230988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00230988_0x230988");
#endif

    switch (ctx->pc) {
        case 0x2309acu: goto label_2309ac;
        case 0x2309b4u: goto label_2309b4;
        case 0x2309bcu: goto label_2309bc;
        default: break;
    }

    ctx->pc = 0x230988u;

    // 0x230988: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x230988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23098c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23098cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x230990: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x230990u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x230994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x230998: 0x8e02be10  lw          $v0, -0x41F0($s0)
    ctx->pc = 0x230998u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29BE10u));
    // 0x23099c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23099Cu;
    {
        const bool branch_taken_0x23099c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23099c) {
            ctx->pc = 0x2309ACu;
            goto label_2309ac;
        }
    }
    ctx->pc = 0x2309A4u;
    // 0x2309a4: 0xc04e24c  jal         func_138930
    ctx->pc = 0x2309A4u;
    SET_GPR_U32(ctx, 31, 0x2309ACu);
    ctx->pc = 0x138930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138930u, 0x2309A4u, 0x2309ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2309ACu;
label_2309ac:
    // 0x2309ac: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2309ACu;
    SET_GPR_U32(ctx, 31, 0x2309B4u);
    ctx->pc = 0x2309B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2309ACu;
    // 0x2309b0: 0x8e04be10  lw          $a0, -0x41F0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2309ACu, 0x2309B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2309B4u;
label_2309b4:
    // 0x2309b4: 0xc0915da  jal         func_245768
    ctx->pc = 0x2309B4u;
    SET_GPR_U32(ctx, 31, 0x2309BCu);
    ctx->pc = 0x2309B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2309B4u;
    // 0x2309b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245768u, 0x2309B4u, 0x2309BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2309BCu;
label_2309bc:
    // 0x2309bc: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x2309bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x2309c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2309c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2309c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2309c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2309c8: 0xac6253a4  sw          $v0, 0x53A4($v1)
    ctx->pc = 0x2309c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3053A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3053A4u, _value); } while (0);
    // 0x2309cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2309CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2309D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2309CCu;
        // 0x2309d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2309CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2309D4u;
    // 0x2309d4: 0x0  nop
    ctx->pc = 0x2309d4u;
    // NOP
    ctx->pc = 0x2309d8u;
}
