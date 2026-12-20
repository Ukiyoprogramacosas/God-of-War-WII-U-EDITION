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

// Function: func_001A09B0
// Address: 0x1a09b0 - 0x1a0a58
void func_001A09B0_0x1a09b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A09B0_0x1a09b0");
#endif

    switch (ctx->pc) {
        case 0x1a09c4u: goto label_1a09c4;
        case 0x1a09ccu: goto label_1a09cc;
        case 0x1a09e8u: goto label_1a09e8;
        case 0x1a0a00u: goto label_1a0a00;
        case 0x1a0a18u: goto label_1a0a18;
        case 0x1a0a30u: goto label_1a0a30;
        case 0x1a0a48u: goto label_1a0a48;
        default: break;
    }

    ctx->pc = 0x1a09b0u;

    // 0x1a09b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a09b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a09b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a09b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a09b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a09b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a09bc: 0xc067d16  jal         func_19F458
    ctx->pc = 0x1A09BCu;
    SET_GPR_U32(ctx, 31, 0x1A09C4u);
    ctx->pc = 0x19F458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F458u, 0x1A09BCu, 0x1A09C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09C4u;
label_1a09c4:
    // 0x1a09c4: 0xc05d656  jal         func_175958
    ctx->pc = 0x1A09C4u;
    SET_GPR_U32(ctx, 31, 0x1A09CCu);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x1A09C4u, 0x1A09CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09CCu;
label_1a09cc:
    // 0x1a09cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a09ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a09d0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1a09d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1a09d4: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x1a09d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x1a09d8: 0x24a53f88  addiu       $a1, $a1, 0x3F88
    ctx->pc = 0x1a09d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16264));
    // 0x1a09dc: 0x24c6f868  addiu       $a2, $a2, -0x798
    ctx->pc = 0x1a09dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965352));
    // 0x1a09e0: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1A09E0u;
    SET_GPR_U32(ctx, 31, 0x1A09E8u);
    ctx->pc = 0x1A09E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A09E0u;
    // 0x1a09e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1A09E0u, 0x1A09E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09E8u;
label_1a09e8:
    // 0x1a09e8: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1a09e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1a09ec: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x1a09ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x1a09f0: 0x24a53fa0  addiu       $a1, $a1, 0x3FA0
    ctx->pc = 0x1a09f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16288));
    // 0x1a09f4: 0x24c6fdf8  addiu       $a2, $a2, -0x208
    ctx->pc = 0x1a09f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966776));
    // 0x1a09f8: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1A09F8u;
    SET_GPR_U32(ctx, 31, 0x1A0A00u);
    ctx->pc = 0x1A09FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A09F8u;
    // 0x1a09fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1A09F8u, 0x1A0A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A00u;
label_1a0a00:
    // 0x1a0a00: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1a0a00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1a0a04: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x1a0a04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x1a0a08: 0x24a53fb8  addiu       $a1, $a1, 0x3FB8
    ctx->pc = 0x1a0a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16312));
    // 0x1a0a0c: 0x24c60408  addiu       $a2, $a2, 0x408
    ctx->pc = 0x1a0a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1032));
    // 0x1a0a10: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1A0A10u;
    SET_GPR_U32(ctx, 31, 0x1A0A18u);
    ctx->pc = 0x1A0A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0A10u;
    // 0x1a0a14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1A0A10u, 0x1A0A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A18u;
label_1a0a18:
    // 0x1a0a18: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1a0a18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1a0a1c: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x1a0a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x1a0a20: 0x24a53fd0  addiu       $a1, $a1, 0x3FD0
    ctx->pc = 0x1a0a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16336));
    // 0x1a0a24: 0x24c607a0  addiu       $a2, $a2, 0x7A0
    ctx->pc = 0x1a0a24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1952));
    // 0x1a0a28: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1A0A28u;
    SET_GPR_U32(ctx, 31, 0x1A0A30u);
    ctx->pc = 0x1A0A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0A28u;
    // 0x1a0a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1A0A28u, 0x1A0A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A30u;
label_1a0a30:
    // 0x1a0a30: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1a0a30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1a0a34: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x1a0a34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x1a0a38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a0a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0a3c: 0x24a53fe8  addiu       $a1, $a1, 0x3FE8
    ctx->pc = 0x1a0a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16360));
    // 0x1a0a40: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1A0A40u;
    SET_GPR_U32(ctx, 31, 0x1A0A48u);
    ctx->pc = 0x1A0A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0A40u;
    // 0x1a0a44: 0x24c608f8  addiu       $a2, $a2, 0x8F8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1A0A40u, 0x1A0A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A48u;
label_1a0a48:
    // 0x1a0a48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a0a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0a4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0a50: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A50u;
        // 0x1a0a54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0A58u;
}
