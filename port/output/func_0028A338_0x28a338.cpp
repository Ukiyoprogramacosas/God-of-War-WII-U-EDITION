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

// Function: func_0028A338
// Address: 0x28a338 - 0x28a3d0
void func_0028A338_0x28a338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028A338_0x28a338");
#endif

    switch (ctx->pc) {
        case 0x28a388u: goto label_28a388;
        case 0x28a3c0u: goto label_28a3c0;
        default: break;
    }

    ctx->pc = 0x28a338u;

    // 0x28a338: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x28a338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x28a33c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x28a33cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a340: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x28a340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x28a344: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x28a344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x28a348: 0xffa600c0  sd          $a2, 0xC0($sp)
    ctx->pc = 0x28a348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 6));
    // 0x28a34c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x28a34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a350: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x28a350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x28a354: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x28a354u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x28a358: 0xffa700c8  sd          $a3, 0xC8($sp)
    ctx->pc = 0x28a358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 7));
    // 0x28a35c: 0xffa800d0  sd          $t0, 0xD0($sp)
    ctx->pc = 0x28a35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 8));
    // 0x28a360: 0xffa900d8  sd          $t1, 0xD8($sp)
    ctx->pc = 0x28a360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 9));
    // 0x28a364: 0xffaa00e0  sd          $t2, 0xE0($sp)
    ctx->pc = 0x28a364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 10));
    // 0x28a368: 0xffab00e8  sd          $t3, 0xE8($sp)
    ctx->pc = 0x28a368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 11));
    // 0x28a36c: 0xe7ac00b0  swc1        $f12, 0xB0($sp)
    ctx->pc = 0x28a36cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x28a370: 0xe7ae00b4  swc1        $f14, 0xB4($sp)
    ctx->pc = 0x28a370u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x28a374: 0xe7b000b8  swc1        $f16, 0xB8($sp)
    ctx->pc = 0x28a374u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x28a378: 0xe7b200bc  swc1        $f18, 0xBC($sp)
    ctx->pc = 0x28a378u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x28a37c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x28a37cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x28a380: 0xc0a268a  jal         func_289A28
    ctx->pc = 0x28A380u;
    SET_GPR_U32(ctx, 31, 0x28A388u);
    ctx->pc = 0x28A384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A380u;
    // 0x28a384: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289A28u, 0x28A380u, 0x28A388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A388u;
label_28a388:
    // 0x28a388: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x28a388u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x28a38c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x28a38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x28a390: 0x8c864294  lw          $a2, 0x4294($a0)
    ctx->pc = 0x28a390u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x2A4294u));
    // 0x28a394: 0x2463a330  addiu       $v1, $v1, -0x5CD0
    ctx->pc = 0x28a394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943536));
    // 0x28a398: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x28a398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a39c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x28a39cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x28a3a0: 0xafa60054  sw          $a2, 0x54($sp)
    ctx->pc = 0x28a3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 6));
    // 0x28a3a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28a3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a3a8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x28a3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x28a3ac: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x28a3acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x28a3b0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x28a3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x28a3b4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x28a3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x28a3b8: 0xc0a2950  jal         func_28A540
    ctx->pc = 0x28A3B8u;
    SET_GPR_U32(ctx, 31, 0x28A3C0u);
    ctx->pc = 0x28A3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A3B8u;
    // 0x28a3bc: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A540u, 0x28A3B8u, 0x28A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A3C0u;
label_28a3c0:
    // 0x28a3c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x28a3c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28a3c4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x28a3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28a3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x28A3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A3C8u;
        // 0x28a3cc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A3D0u;
}
