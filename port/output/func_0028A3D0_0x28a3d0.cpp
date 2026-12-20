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

// Function: func_0028A3D0
// Address: 0x28a3d0 - 0x28a438
void func_0028A3D0_0x28a3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028A3D0_0x28a3d0");
#endif

    switch (ctx->pc) {
        case 0x28a3f8u: goto label_28a3f8;
        default: break;
    }

    ctx->pc = 0x28a3d0u;

    // 0x28a3d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28a3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28a3d4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x28a3d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a3d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28a3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28a3dc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x28a3dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a3e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28a3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28a3e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x28a3e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a3e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28a3e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a3ec: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x28a3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x28a3f0: 0xc0a4858  jal         func_292160
    ctx->pc = 0x28A3F0u;
    SET_GPR_U32(ctx, 31, 0x28A3F8u);
    ctx->pc = 0x28A3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A3F0u;
    // 0x28a3f4: 0x8605000e  lh          $a1, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292160u, 0x28A3F0u, 0x28A3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A3F8u;
label_28a3f8:
    // 0x28a3f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x28a3f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x28a3fc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x28a3fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x28a400: 0x4620005  bltzl       $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28A400u;
    {
        const bool branch_taken_0x28a400 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x28a400) {
            ctx->pc = 0x28A404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A400u;
            // 0x28a404: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A418u;
            goto label_28a418;
        }
    }
    ctx->pc = 0x28A408u;
    // 0x28a408: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x28a408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x28a40c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28a40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28a410: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28A410u;
    {
        const bool branch_taken_0x28a410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A410u;
        // 0x28a414: 0xae020050  sw          $v0, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a410) {
            ctx->pc = 0x28A420u;
            goto label_28a420;
        }
    }
    ctx->pc = 0x28A418u;
label_28a418:
    // 0x28a418: 0x3042efff  andi        $v0, $v0, 0xEFFF
    ctx->pc = 0x28a418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61439);
    // 0x28a41c: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x28a41cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_28a420:
    // 0x28a420: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28a420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a424: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x28a424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a42c: 0x3e00008  jr          $ra
    ctx->pc = 0x28A42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A42Cu;
        // 0x28a430: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A434u;
    // 0x28a434: 0x0  nop
    ctx->pc = 0x28a434u;
    // NOP
    ctx->pc = 0x28a438u;
}
