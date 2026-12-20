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

// Function: func_001AB3B0
// Address: 0x1ab3b0 - 0x1ab798
void func_001AB3B0_0x1ab3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AB3B0_0x1ab3b0");
#endif

    switch (ctx->pc) {
        case 0x1ab3e4u: goto label_1ab3e4;
        case 0x1ab40cu: goto label_1ab40c;
        case 0x1ab42cu: goto label_1ab42c;
        case 0x1ab444u: goto label_1ab444;
        case 0x1ab468u: goto label_1ab468;
        case 0x1ab480u: goto label_1ab480;
        case 0x1ab4a8u: goto label_1ab4a8;
        case 0x1ab4c0u: goto label_1ab4c0;
        case 0x1ab4e8u: goto label_1ab4e8;
        case 0x1ab500u: goto label_1ab500;
        case 0x1ab528u: goto label_1ab528;
        case 0x1ab540u: goto label_1ab540;
        case 0x1ab568u: goto label_1ab568;
        case 0x1ab580u: goto label_1ab580;
        case 0x1ab5a8u: goto label_1ab5a8;
        case 0x1ab5c0u: goto label_1ab5c0;
        case 0x1ab5e8u: goto label_1ab5e8;
        case 0x1ab600u: goto label_1ab600;
        case 0x1ab628u: goto label_1ab628;
        case 0x1ab648u: goto label_1ab648;
        case 0x1ab65cu: goto label_1ab65c;
        case 0x1ab680u: goto label_1ab680;
        case 0x1ab69cu: goto label_1ab69c;
        case 0x1ab6acu: goto label_1ab6ac;
        case 0x1ab6bcu: goto label_1ab6bc;
        case 0x1ab6e0u: goto label_1ab6e0;
        case 0x1ab714u: goto label_1ab714;
        default: break;
    }

    ctx->pc = 0x1ab3b0u;

    // 0x1ab3b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ab3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ab3b4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1ab3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1ab3b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ab3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ab3bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ab3bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab3c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1ab3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1ab3c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ab3c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab3c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1ab3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1ab3cc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1ab3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x1ab3d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ab3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ab3d4: 0x124000e6  beqz        $s2, . + 4 + (0xE6 << 2)
    ctx->pc = 0x1AB3D4u;
    {
        const bool branch_taken_0x1ab3d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB3D4u;
        // 0x1ab3d8: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab3d4) {
            ctx->pc = 0x1AB770u;
            goto label_1ab770;
        }
    }
    ctx->pc = 0x1AB3DCu;
    // 0x1ab3dc: 0xc06c522  jal         func_1B1488
    ctx->pc = 0x1AB3DCu;
    SET_GPR_U32(ctx, 31, 0x1AB3E4u);
    ctx->pc = 0x1AB3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB3DCu;
    // 0x1ab3e0: 0x261100b0  addiu       $s1, $s0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1488u, 0x1AB3DCu, 0x1AB3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB3E4u;
label_1ab3e4:
    // 0x1ab3e4: 0x8e0300b0  lw          $v1, 0xB0($s0)
    ctx->pc = 0x1ab3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x1ab3e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ab3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ab3ec: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB3ECu;
    {
        const bool branch_taken_0x1ab3ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AB3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB3ECu;
        // 0x1ab3f0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab3ec) {
            ctx->pc = 0x1AB410u;
            goto label_1ab410;
        }
    }
    ctx->pc = 0x1AB3F4u;
    // 0x1ab3f4: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab3f8: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 16));
    // 0x1ab3fc: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab400: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab404: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB404u;
    SET_GPR_U32(ctx, 31, 0x1AB40Cu);
    ctx->pc = 0x1AB408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB404u;
    // 0x1ab408: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB404u, 0x1AB40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB40Cu;
label_1ab40c:
    // 0x1ab40c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1ab40cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1ab410:
    // 0x1ab410: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x1ab410u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ab414: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab418: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x1ab418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1ab41c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ab41cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab420: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ab420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab424: 0xc06c320  jal         func_1B0C80
    ctx->pc = 0x1AB424u;
    SET_GPR_U32(ctx, 31, 0x1AB42Cu);
    ctx->pc = 0x1AB428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB424u;
    // 0x1ab428: 0x261300b8  addiu       $s3, $s0, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C80u, 0x1AB424u, 0x1AB42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB42Cu;
label_1ab42c:
    // 0x1ab42c: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x1ab42cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ab430: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ab430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab434: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab438: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1ab438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1ab43c: 0xc06c320  jal         func_1B0C80
    ctx->pc = 0x1AB43Cu;
    SET_GPR_U32(ctx, 31, 0x1AB444u);
    ctx->pc = 0x1AB440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB43Cu;
    // 0x1ab440: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C80u, 0x1AB43Cu, 0x1AB444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB444u;
label_1ab444:
    // 0x1ab444: 0x8e0300b8  lw          $v1, 0xB8($s0)
    ctx->pc = 0x1ab444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x1ab448: 0x10740008  beq         $v1, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB448u;
    {
        const bool branch_taken_0x1ab448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AB44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB448u;
        // 0x1ab44c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab448) {
            ctx->pc = 0x1AB46Cu;
            goto label_1ab46c;
        }
    }
    ctx->pc = 0x1AB450u;
    // 0x1ab450: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab454: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab454u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 16));
    // 0x1ab458: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab45c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab460: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB460u;
    SET_GPR_U32(ctx, 31, 0x1AB468u);
    ctx->pc = 0x1AB464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB460u;
    // 0x1ab464: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB460u, 0x1AB468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB468u;
label_1ab468:
    // 0x1ab468: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ab468u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_1ab46c:
    // 0x1ab46c: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x1ab46cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ab470: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab474: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x1ab474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ab478: 0xc06c320  jal         func_1B0C80
    ctx->pc = 0x1AB478u;
    SET_GPR_U32(ctx, 31, 0x1AB480u);
    ctx->pc = 0x1AB47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB478u;
    // 0x1ab47c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C80u, 0x1AB478u, 0x1AB480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB480u;
label_1ab480:
    // 0x1ab480: 0x8e0300c0  lw          $v1, 0xC0($s0)
    ctx->pc = 0x1ab480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x1ab484: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB484u;
    {
        const bool branch_taken_0x1ab484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AB488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB484u;
        // 0x1ab488: 0x261100c0  addiu       $s1, $s0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab484) {
            ctx->pc = 0x1AB4ACu;
            goto label_1ab4ac;
        }
    }
    ctx->pc = 0x1AB48Cu;
    // 0x1ab48c: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab48cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab490: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab494: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab494u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab498: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab49c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab4a0: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB4A0u;
    SET_GPR_U32(ctx, 31, 0x1AB4A8u);
    ctx->pc = 0x1AB4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB4A0u;
    // 0x1ab4a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB4A0u, 0x1AB4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB4A8u;
label_1ab4a8:
    // 0x1ab4a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1ab4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1ab4ac:
    // 0x1ab4ac: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1ab4acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ab4b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab4b4: 0x24060027  addiu       $a2, $zero, 0x27
    ctx->pc = 0x1ab4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1ab4b8: 0xc06c320  jal         func_1B0C80
    ctx->pc = 0x1AB4B8u;
    SET_GPR_U32(ctx, 31, 0x1AB4C0u);
    ctx->pc = 0x1AB4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB4B8u;
    // 0x1ab4bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C80u, 0x1AB4B8u, 0x1AB4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB4C0u;
label_1ab4c0:
    // 0x1ab4c0: 0x8e0300c8  lw          $v1, 0xC8($s0)
    ctx->pc = 0x1ab4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
    // 0x1ab4c4: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB4C4u;
    {
        const bool branch_taken_0x1ab4c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AB4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB4C4u;
        // 0x1ab4c8: 0x261100c8  addiu       $s1, $s0, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab4c4) {
            ctx->pc = 0x1AB4ECu;
            goto label_1ab4ec;
        }
    }
    ctx->pc = 0x1AB4CCu;
    // 0x1ab4cc: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab4d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab4d4: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab4d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab4d8: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab4dc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab4e0: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB4E0u;
    SET_GPR_U32(ctx, 31, 0x1AB4E8u);
    ctx->pc = 0x1AB4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB4E0u;
    // 0x1ab4e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB4E0u, 0x1AB4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB4E8u;
label_1ab4e8:
    // 0x1ab4e8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1ab4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1ab4ec:
    // 0x1ab4ec: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1ab4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ab4f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab4f4: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x1ab4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1ab4f8: 0xc06c320  jal         func_1B0C80
    ctx->pc = 0x1AB4F8u;
    SET_GPR_U32(ctx, 31, 0x1AB500u);
    ctx->pc = 0x1AB4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB4F8u;
    // 0x1ab4fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C80u, 0x1AB4F8u, 0x1AB500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB500u;
label_1ab500:
    // 0x1ab500: 0x8e0300d0  lw          $v1, 0xD0($s0)
    ctx->pc = 0x1ab500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x1ab504: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB504u;
    {
        const bool branch_taken_0x1ab504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AB508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB504u;
        // 0x1ab508: 0x261100d0  addiu       $s1, $s0, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab504) {
            ctx->pc = 0x1AB52Cu;
            goto label_1ab52c;
        }
    }
    ctx->pc = 0x1AB50Cu;
    // 0x1ab50c: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab50cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab510: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab514: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab514u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab518: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab51c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab520: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB520u;
    SET_GPR_U32(ctx, 31, 0x1AB528u);
    ctx->pc = 0x1AB524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB520u;
    // 0x1ab524: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB520u, 0x1AB528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB528u;
label_1ab528:
    // 0x1ab528: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1ab528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1ab52c:
    // 0x1ab52c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1ab52cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ab530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab534: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x1ab534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1ab538: 0xc06c320  jal         func_1B0C80
    ctx->pc = 0x1AB538u;
    SET_GPR_U32(ctx, 31, 0x1AB540u);
    ctx->pc = 0x1AB53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB538u;
    // 0x1ab53c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C80u, 0x1AB538u, 0x1AB540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB540u;
label_1ab540:
    // 0x1ab540: 0x8e0300d8  lw          $v1, 0xD8($s0)
    ctx->pc = 0x1ab540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x1ab544: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB544u;
    {
        const bool branch_taken_0x1ab544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AB548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB544u;
        // 0x1ab548: 0x261100d8  addiu       $s1, $s0, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab544) {
            ctx->pc = 0x1AB56Cu;
            goto label_1ab56c;
        }
    }
    ctx->pc = 0x1AB54Cu;
    // 0x1ab54c: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab54cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab550: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab554: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab554u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab558: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab55c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab560: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB560u;
    SET_GPR_U32(ctx, 31, 0x1AB568u);
    ctx->pc = 0x1AB564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB560u;
    // 0x1ab564: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB560u, 0x1AB568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB568u;
label_1ab568:
    // 0x1ab568: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1ab568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1ab56c:
    // 0x1ab56c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1ab56cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ab570: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab574: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x1ab574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1ab578: 0xc06c320  jal         func_1B0C80
    ctx->pc = 0x1AB578u;
    SET_GPR_U32(ctx, 31, 0x1AB580u);
    ctx->pc = 0x1AB57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB578u;
    // 0x1ab57c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C80u, 0x1AB578u, 0x1AB580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB580u;
label_1ab580:
    // 0x1ab580: 0x8e0300e0  lw          $v1, 0xE0($s0)
    ctx->pc = 0x1ab580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x1ab584: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB584u;
    {
        const bool branch_taken_0x1ab584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AB588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB584u;
        // 0x1ab588: 0x261100e0  addiu       $s1, $s0, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab584) {
            ctx->pc = 0x1AB5ACu;
            goto label_1ab5ac;
        }
    }
    ctx->pc = 0x1AB58Cu;
    // 0x1ab58c: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab58cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab590: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab594: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab594u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab598: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab59c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab5a0: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB5A0u;
    SET_GPR_U32(ctx, 31, 0x1AB5A8u);
    ctx->pc = 0x1AB5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB5A0u;
    // 0x1ab5a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB5A0u, 0x1AB5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB5A8u;
label_1ab5a8:
    // 0x1ab5a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1ab5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1ab5ac:
    // 0x1ab5ac: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1ab5acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ab5b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab5b4: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x1ab5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1ab5b8: 0xc06c320  jal         func_1B0C80
    ctx->pc = 0x1AB5B8u;
    SET_GPR_U32(ctx, 31, 0x1AB5C0u);
    ctx->pc = 0x1AB5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB5B8u;
    // 0x1ab5bc: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C80u, 0x1AB5B8u, 0x1AB5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB5C0u;
label_1ab5c0:
    // 0x1ab5c0: 0x8e0300e8  lw          $v1, 0xE8($s0)
    ctx->pc = 0x1ab5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x1ab5c4: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB5C4u;
    {
        const bool branch_taken_0x1ab5c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AB5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB5C4u;
        // 0x1ab5c8: 0x261100e8  addiu       $s1, $s0, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab5c4) {
            ctx->pc = 0x1AB5ECu;
            goto label_1ab5ec;
        }
    }
    ctx->pc = 0x1AB5CCu;
    // 0x1ab5cc: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab5d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab5d4: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab5d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab5d8: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab5dc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab5e0: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB5E0u;
    SET_GPR_U32(ctx, 31, 0x1AB5E8u);
    ctx->pc = 0x1AB5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB5E0u;
    // 0x1ab5e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB5E0u, 0x1AB5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB5E8u;
label_1ab5e8:
    // 0x1ab5e8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1ab5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1ab5ec:
    // 0x1ab5ec: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1ab5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ab5f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab5f4: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x1ab5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1ab5f8: 0xc06c320  jal         func_1B0C80
    ctx->pc = 0x1AB5F8u;
    SET_GPR_U32(ctx, 31, 0x1AB600u);
    ctx->pc = 0x1AB5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB5F8u;
    // 0x1ab5fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C80u, 0x1AB5F8u, 0x1AB600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB600u;
label_1ab600:
    // 0x1ab600: 0x8e0300f8  lw          $v1, 0xF8($s0)
    ctx->pc = 0x1ab600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
    // 0x1ab604: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB604u;
    {
        const bool branch_taken_0x1ab604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AB608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB604u;
        // 0x1ab608: 0x261100f8  addiu       $s1, $s0, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab604) {
            ctx->pc = 0x1AB62Cu;
            goto label_1ab62c;
        }
    }
    ctx->pc = 0x1AB60Cu;
    // 0x1ab60c: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab60cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab610: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab614: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab614u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab618: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab61c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab620: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB620u;
    SET_GPR_U32(ctx, 31, 0x1AB628u);
    ctx->pc = 0x1AB624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB620u;
    // 0x1ab624: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB620u, 0x1AB628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB628u;
label_1ab628:
    // 0x1ab628: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1ab628u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1ab62c:
    // 0x1ab62c: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x1ab62cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ab630: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab634: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x1ab634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ab638: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ab638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab63c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ab63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab640: 0xc06c320  jal         func_1B0C80
    ctx->pc = 0x1AB640u;
    SET_GPR_U32(ctx, 31, 0x1AB648u);
    ctx->pc = 0x1AB644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB640u;
    // 0x1ab644: 0x261300f0  addiu       $s3, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C80u, 0x1AB640u, 0x1AB648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB648u;
label_1ab648:
    // 0x1ab648: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ab648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab64c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab650: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1ab650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ab654: 0xc06c320  jal         func_1B0C80
    ctx->pc = 0x1AB654u;
    SET_GPR_U32(ctx, 31, 0x1AB65Cu);
    ctx->pc = 0x1AB658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB654u;
    // 0x1ab658: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C80u, 0x1AB654u, 0x1AB65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB65Cu;
label_1ab65c:
    // 0x1ab65c: 0x8e0300f0  lw          $v1, 0xF0($s0)
    ctx->pc = 0x1ab65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x1ab660: 0x10740008  beq         $v1, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB660u;
    {
        const bool branch_taken_0x1ab660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AB664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB660u;
        // 0x1ab664: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab660) {
            ctx->pc = 0x1AB684u;
            goto label_1ab684;
        }
    }
    ctx->pc = 0x1AB668u;
    // 0x1ab668: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab66c: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab66cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 16));
    // 0x1ab670: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab674: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab678: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB678u;
    SET_GPR_U32(ctx, 31, 0x1AB680u);
    ctx->pc = 0x1AB67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB678u;
    // 0x1ab67c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB678u, 0x1AB680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB680u;
label_1ab680:
    // 0x1ab680: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ab680u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_1ab684:
    // 0x1ab684: 0xc6740004  lwc1        $f20, 0x4($s3)
    ctx->pc = 0x1ab684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ab688: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab68c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1ab68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1ab690: 0x26110100  addiu       $s1, $s0, 0x100
    ctx->pc = 0x1ab690u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x1ab694: 0xc06c374  jal         func_1B0DD0
    ctx->pc = 0x1AB694u;
    SET_GPR_U32(ctx, 31, 0x1AB69Cu);
    ctx->pc = 0x1AB698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB694u;
    // 0x1ab698: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0DD0u, 0x1AB694u, 0x1AB69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB69Cu;
label_1ab69c:
    // 0x1ab69c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab6a0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1ab6a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1ab6a4: 0xc06c374  jal         func_1B0DD0
    ctx->pc = 0x1AB6A4u;
    SET_GPR_U32(ctx, 31, 0x1AB6ACu);
    ctx->pc = 0x1AB6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB6A4u;
    // 0x1ab6a8: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0DD0u, 0x1AB6A4u, 0x1AB6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB6ACu;
label_1ab6ac:
    // 0x1ab6ac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1ab6acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1ab6b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab6b4: 0xc06c374  jal         func_1B0DD0
    ctx->pc = 0x1AB6B4u;
    SET_GPR_U32(ctx, 31, 0x1AB6BCu);
    ctx->pc = 0x1AB6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB6B4u;
    // 0x1ab6b8: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0DD0u, 0x1AB6B4u, 0x1AB6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB6BCu;
label_1ab6bc:
    // 0x1ab6bc: 0x8e030100  lw          $v1, 0x100($s0)
    ctx->pc = 0x1ab6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1ab6c0: 0x10740008  beq         $v1, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB6C0u;
    {
        const bool branch_taken_0x1ab6c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AB6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB6C0u;
        // 0x1ab6c4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab6c0) {
            ctx->pc = 0x1AB6E4u;
            goto label_1ab6e4;
        }
    }
    ctx->pc = 0x1AB6C8u;
    // 0x1ab6c8: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab6cc: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 16));
    // 0x1ab6d0: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab6d4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab6d8: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB6D8u;
    SET_GPR_U32(ctx, 31, 0x1AB6E0u);
    ctx->pc = 0x1AB6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB6D8u;
    // 0x1ab6dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB6D8u, 0x1AB6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB6E0u;
label_1ab6e0:
    // 0x1ab6e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1ab6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1ab6e4:
    // 0x1ab6e4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1ab6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ab6e8: 0x50600022  beql        $v1, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1AB6E8u;
    {
        const bool branch_taken_0x1ab6e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab6e8) {
            ctx->pc = 0x1AB6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB6E8u;
            // 0x1ab6ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB774u;
            goto label_1ab774;
        }
    }
    ctx->pc = 0x1AB6F0u;
    // 0x1ab6f0: 0x8e420104  lw          $v0, 0x104($s2)
    ctx->pc = 0x1ab6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
    // 0x1ab6f4: 0x8c510054  lw          $s1, 0x54($v0)
    ctx->pc = 0x1ab6f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1ab6f8: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB6F8u;
    {
        const bool branch_taken_0x1ab6f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB6F8u;
        // 0x1ab6fc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab6f8) {
            ctx->pc = 0x1AB71Cu;
            goto label_1ab71c;
        }
    }
    ctx->pc = 0x1AB700u;
    // 0x1ab700: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1ab700u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x1ab704: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ab704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab708: 0x24c642f8  addiu       $a2, $a2, 0x42F8
    ctx->pc = 0x1ab708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17144));
    // 0x1ab70c: 0xc091258  jal         func_244960
    ctx->pc = 0x1AB70Cu;
    SET_GPR_U32(ctx, 31, 0x1AB714u);
    ctx->pc = 0x1AB710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB70Cu;
    // 0x1ab710: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AB70Cu, 0x1AB714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB714u;
label_1ab714:
    // 0x1ab714: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1AB714u;
    {
        const bool branch_taken_0x1ab714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab714) {
            ctx->pc = 0x1AB754u;
            goto label_1ab754;
        }
    }
    ctx->pc = 0x1AB71Cu;
label_1ab71c:
    // 0x1ab71c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB71Cu;
    {
        const bool branch_taken_0x1ab71c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AB720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB71Cu;
        // 0x1ab720: 0x96020040  lhu         $v0, 0x40($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab71c) {
            ctx->pc = 0x1AB740u;
            goto label_1ab740;
        }
    }
    ctx->pc = 0x1AB724u;
    // 0x1ab724: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ab724u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ab728: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ab728u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab72c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1ab72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1ab730: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ab730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ab734: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ab734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ab738: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB738u;
    {
        const bool branch_taken_0x1ab738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB738u;
        // 0x1ab73c: 0x2c630001  sltiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab738) {
            ctx->pc = 0x1AB750u;
            goto label_1ab750;
        }
    }
    ctx->pc = 0x1AB740u;
label_1ab740:
    // 0x1ab740: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1ab740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1ab744: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1ab744u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1ab748: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ab748u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ab74c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ab74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1ab750:
    // 0x1ab750: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1ab750u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1ab754:
    // 0x1ab754: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AB754u;
    {
        const bool branch_taken_0x1ab754 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB754u;
        // 0x1ab758: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab754) {
            ctx->pc = 0x1AB770u;
            goto label_1ab770;
        }
    }
    ctx->pc = 0x1AB75Cu;
    // 0x1ab75c: 0x8e440104  lw          $a0, 0x104($s2)
    ctx->pc = 0x1ab75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
    // 0x1ab760: 0xdc43bdf8  ld          $v1, -0x4208($v0)
    ctx->pc = 0x1ab760u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
    // 0x1ab764: 0x64630001  daddiu      $v1, $v1, 0x1
    ctx->pc = 0x1ab764u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)1);
    // 0x1ab768: 0xfc43bdf8  sd          $v1, -0x4208($v0)
    ctx->pc = 0x1ab768u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 4294950392), GPR_U64(ctx, 3));
    // 0x1ab76c: 0xfc800040  sd          $zero, 0x40($a0)
    ctx->pc = 0x1ab76cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 0));
label_1ab770:
    // 0x1ab770: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ab770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ab774:
    // 0x1ab774: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ab774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab778: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ab778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab77c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1ab77cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab780: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1ab780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ab784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab788: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x1ab788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ab78c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB78Cu;
        // 0x1ab790: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB794u;
    // 0x1ab794: 0x0  nop
    ctx->pc = 0x1ab794u;
    // NOP
    ctx->pc = 0x1ab798u;
}
