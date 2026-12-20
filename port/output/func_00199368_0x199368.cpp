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

// Function: func_00199368
// Address: 0x199368 - 0x199460
void func_00199368_0x199368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00199368_0x199368");
#endif

    switch (ctx->pc) {
        case 0x19937cu: goto label_19937c;
        case 0x199384u: goto label_199384;
        case 0x19939cu: goto label_19939c;
        case 0x1993b4u: goto label_1993b4;
        case 0x1993ccu: goto label_1993cc;
        case 0x1993e4u: goto label_1993e4;
        case 0x1993fcu: goto label_1993fc;
        case 0x199414u: goto label_199414;
        case 0x19941cu: goto label_19941c;
        case 0x199434u: goto label_199434;
        case 0x19944cu: goto label_19944c;
        default: break;
    }

    ctx->pc = 0x199368u;

    // 0x199368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19936c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19936cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x199370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x199374: 0xc05d656  jal         func_175958
    ctx->pc = 0x199374u;
    SET_GPR_U32(ctx, 31, 0x19937Cu);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x199374u, 0x19937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19937Cu;
label_19937c:
    // 0x19937c: 0xc0657b6  jal         func_195ED8
    ctx->pc = 0x19937Cu;
    SET_GPR_U32(ctx, 31, 0x199384u);
    ctx->pc = 0x199380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19937Cu;
    // 0x199380: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195ED8u, 0x19937Cu, 0x199384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199384u;
label_199384:
    // 0x199384: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x199384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x199388: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x199388u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
    // 0x19938c: 0x24a53958  addiu       $a1, $a1, 0x3958
    ctx->pc = 0x19938cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14680));
    // 0x199390: 0x24c66b80  addiu       $a2, $a2, 0x6B80
    ctx->pc = 0x199390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27520));
    // 0x199394: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x199394u;
    SET_GPR_U32(ctx, 31, 0x19939Cu);
    ctx->pc = 0x199398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199394u;
    // 0x199398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x199394u, 0x19939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19939Cu;
label_19939c:
    // 0x19939c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x19939cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1993a0: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x1993a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
    // 0x1993a4: 0x24a53970  addiu       $a1, $a1, 0x3970
    ctx->pc = 0x1993a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14704));
    // 0x1993a8: 0x24c67c50  addiu       $a2, $a2, 0x7C50
    ctx->pc = 0x1993a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31824));
    // 0x1993ac: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1993ACu;
    SET_GPR_U32(ctx, 31, 0x1993B4u);
    ctx->pc = 0x1993B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1993ACu;
    // 0x1993b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1993ACu, 0x1993B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1993B4u;
label_1993b4:
    // 0x1993b4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1993b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1993b8: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x1993b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
    // 0x1993bc: 0x24a53980  addiu       $a1, $a1, 0x3980
    ctx->pc = 0x1993bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14720));
    // 0x1993c0: 0x24c67fb8  addiu       $a2, $a2, 0x7FB8
    ctx->pc = 0x1993c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32696));
    // 0x1993c4: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1993C4u;
    SET_GPR_U32(ctx, 31, 0x1993CCu);
    ctx->pc = 0x1993C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1993C4u;
    // 0x1993c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1993C4u, 0x1993CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1993CCu;
label_1993cc:
    // 0x1993cc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1993ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1993d0: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x1993d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x1993d4: 0x24a53998  addiu       $a1, $a1, 0x3998
    ctx->pc = 0x1993d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14744));
    // 0x1993d8: 0x24c680a8  addiu       $a2, $a2, -0x7F58
    ctx->pc = 0x1993d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934696));
    // 0x1993dc: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1993DCu;
    SET_GPR_U32(ctx, 31, 0x1993E4u);
    ctx->pc = 0x1993E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1993DCu;
    // 0x1993e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1993DCu, 0x1993E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1993E4u;
label_1993e4:
    // 0x1993e4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1993e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1993e8: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x1993e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
    // 0x1993ec: 0x24a539b0  addiu       $a1, $a1, 0x39B0
    ctx->pc = 0x1993ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14768));
    // 0x1993f0: 0x24c678d8  addiu       $a2, $a2, 0x78D8
    ctx->pc = 0x1993f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30936));
    // 0x1993f4: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1993F4u;
    SET_GPR_U32(ctx, 31, 0x1993FCu);
    ctx->pc = 0x1993F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1993F4u;
    // 0x1993f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1993F4u, 0x1993FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1993FCu;
label_1993fc:
    // 0x1993fc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1993fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x199400: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x199400u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x199404: 0x24a539c8  addiu       $a1, $a1, 0x39C8
    ctx->pc = 0x199404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14792));
    // 0x199408: 0x24c68230  addiu       $a2, $a2, -0x7DD0
    ctx->pc = 0x199408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935088));
    // 0x19940c: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x19940Cu;
    SET_GPR_U32(ctx, 31, 0x199414u);
    ctx->pc = 0x199410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19940Cu;
    // 0x199410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x19940Cu, 0x199414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199414u;
label_199414:
    // 0x199414: 0xc0661e6  jal         func_198798
    ctx->pc = 0x199414u;
    SET_GPR_U32(ctx, 31, 0x19941Cu);
    ctx->pc = 0x198798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198798u, 0x199414u, 0x19941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19941Cu;
label_19941c:
    // 0x19941c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x19941cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x199420: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x199420u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x199424: 0x24a539d8  addiu       $a1, $a1, 0x39D8
    ctx->pc = 0x199424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14808));
    // 0x199428: 0x24c69098  addiu       $a2, $a2, -0x6F68
    ctx->pc = 0x199428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938776));
    // 0x19942c: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x19942Cu;
    SET_GPR_U32(ctx, 31, 0x199434u);
    ctx->pc = 0x199430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19942Cu;
    // 0x199430: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x19942Cu, 0x199434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199434u;
label_199434:
    // 0x199434: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x199434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x199438: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x199438u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x19943c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19943cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199440: 0x24a539e8  addiu       $a1, $a1, 0x39E8
    ctx->pc = 0x199440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14824));
    // 0x199444: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x199444u;
    SET_GPR_U32(ctx, 31, 0x19944Cu);
    ctx->pc = 0x199448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199444u;
    // 0x199448: 0x24c692b0  addiu       $a2, $a2, -0x6D50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x199444u, 0x19944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19944Cu;
label_19944c:
    // 0x19944c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19944cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199454: 0x3e00008  jr          $ra
    ctx->pc = 0x199454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199454u;
        // 0x199458: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19945Cu;
    // 0x19945c: 0x0  nop
    ctx->pc = 0x19945cu;
    // NOP
    ctx->pc = 0x199460u;
}
