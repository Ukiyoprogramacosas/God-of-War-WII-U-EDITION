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

// Function: func_001FA388
// Address: 0x1fa388 - 0x1fa410
void func_001FA388_0x1fa388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FA388_0x1fa388");
#endif

    switch (ctx->pc) {
        case 0x1fa3c8u: goto label_1fa3c8;
        case 0x1fa3e8u: goto label_1fa3e8;
        default: break;
    }

    ctx->pc = 0x1fa388u;

    // 0x1fa388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fa388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fa38c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1fa38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1fa390: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1fa390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1fa394: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x1fa394u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x1fa398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fa398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fa39c: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x1fa39cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
    // 0x1fa3a0: 0x26107790  addiu       $s0, $s0, 0x7790
    ctx->pc = 0x1fa3a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30608));
    // 0x1fa3a4: 0x2631f170  addiu       $s1, $s1, -0xE90
    ctx->pc = 0x1fa3a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963568));
    // 0x1fa3a8: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x1fa3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C77B4u));
    // 0x1fa3ac: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x1fa3acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa3b0: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x1fa3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x2C77BCu));
    // 0x1fa3b4: 0x96060034  lhu         $a2, 0x34($s0)
    ctx->pc = 0x1fa3b4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x2C77C4u));
    // 0x1fa3b8: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x1fa3b8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x32F184u));
    // 0x1fa3bc: 0x8e280020  lw          $t0, 0x20($s1)
    ctx->pc = 0x1fa3bcu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x32F190u));
    // 0x1fa3c0: 0xc080bd2  jal         func_202F48
    ctx->pc = 0x1FA3C0u;
    SET_GPR_U32(ctx, 31, 0x1FA3C8u);
    ctx->pc = 0x1FA3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA3C0u;
    // 0x1fa3c4: 0x96290024  lhu         $t1, 0x24($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202F48u, 0x1FA3C0u, 0x1FA3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA3C8u;
label_1fa3c8:
    // 0x1fa3c8: 0x96290024  lhu         $t1, 0x24($s1)
    ctx->pc = 0x1fa3c8u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1fa3cc: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x1fa3ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa3d0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x1fa3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1fa3d4: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x1fa3d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1fa3d8: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x1fa3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1fa3dc: 0x96060034  lhu         $a2, 0x34($s0)
    ctx->pc = 0x1fa3dcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1fa3e0: 0xc080bd2  jal         func_202F48
    ctx->pc = 0x1FA3E0u;
    SET_GPR_U32(ctx, 31, 0x1FA3E8u);
    ctx->pc = 0x1FA3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA3E0u;
    // 0x1fa3e4: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202F48u, 0x1FA3E0u, 0x1FA3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA3E8u;
label_1fa3e8:
    // 0x1fa3e8: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1fa3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1fa3ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fa3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fa3f0: 0xac626318  sw          $v0, 0x6318($v1)
    ctx->pc = 0x1fa3f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x336318u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x336318u, _value); } while (0);
    // 0x1fa3f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1fa3f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fa3f8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1fa3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1fa3fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1fa3fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fa400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fa400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fa404: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA404u;
        // 0x1fa408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA40Cu;
    // 0x1fa40c: 0x0  nop
    ctx->pc = 0x1fa40cu;
    // NOP
    ctx->pc = 0x1fa410u;
}
