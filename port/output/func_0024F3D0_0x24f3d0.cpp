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

// Function: func_0024F3D0
// Address: 0x24f3d0 - 0x24f430
void func_0024F3D0_0x24f3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F3D0_0x24f3d0");
#endif

    switch (ctx->pc) {
        case 0x24f410u: goto label_24f410;
        default: break;
    }

    ctx->pc = 0x24f3d0u;

    // 0x24f3d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f3d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f3d8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x24f3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x24f3dc: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x24f3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24f3e0: 0x614c2  srl         $v0, $a2, 19
    ctx->pc = 0x24f3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 19));
    // 0x24f3e4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24f3e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f3e8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24f3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24f3ec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24F3ECu;
    {
        const bool branch_taken_0x24f3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F3ECu;
        // 0x24f3f0: 0x645c2  srl         $t0, $a2, 23 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f3ec) {
            ctx->pc = 0x24F418u;
            goto label_24f418;
        }
    }
    ctx->pc = 0x24F3F4u;
    // 0x24f3f4: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x24f3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24f3f8: 0x63382  srl         $a2, $a2, 14
    ctx->pc = 0x24f3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 14));
    // 0x24f3fc: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x24f3fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x24f400: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x24f400u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x24f404: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x24f404u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x24f408: 0xc05f65c  jal         func_17D970
    ctx->pc = 0x24F408u;
    SET_GPR_U32(ctx, 31, 0x24F410u);
    ctx->pc = 0x24F40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F408u;
    // 0x24f40c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D970u, 0x24F408u, 0x24F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F410u;
label_24f410:
    // 0x24f410: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24F410u;
    {
        const bool branch_taken_0x24f410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F410u;
        // 0x24f414: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f410) {
            ctx->pc = 0x24F428u;
            goto label_24f428;
        }
    }
    ctx->pc = 0x24F418u;
label_24f418:
    // 0x24f418: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x24f418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24f41c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x24f41cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f420: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x24f420u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x24f424: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24f428:
    // 0x24f428: 0x3e00008  jr          $ra
    ctx->pc = 0x24F428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F428u;
        // 0x24f42c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F430u;
}
