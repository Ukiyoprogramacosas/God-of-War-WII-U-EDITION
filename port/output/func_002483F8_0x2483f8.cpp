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

// Function: func_002483F8
// Address: 0x2483f8 - 0x248560
void func_002483F8_0x2483f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002483F8_0x2483f8");
#endif

    switch (ctx->pc) {
        case 0x248434u: goto label_248434;
        case 0x24843cu: goto label_24843c;
        case 0x248444u: goto label_248444;
        case 0x248454u: goto label_248454;
        case 0x248460u: goto label_248460;
        case 0x248468u: goto label_248468;
        case 0x248484u: goto label_248484;
        case 0x2484c8u: goto label_2484c8;
        case 0x2484e4u: goto label_2484e4;
        case 0x2484f0u: goto label_2484f0;
        case 0x248514u: goto label_248514;
        case 0x248520u: goto label_248520;
        case 0x248528u: goto label_248528;
        default: break;
    }

    ctx->pc = 0x2483f8u;

    // 0x2483f8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2483f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2483fc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2483fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x248400: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x248400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x248404: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x248404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248408: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x248408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24840c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24840cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248410: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x248410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x248414: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x248414u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248418: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x248418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24841c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24841cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248420: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x248420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x248424: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x248424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x248428: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x248428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24842c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24842Cu;
    SET_GPR_U32(ctx, 31, 0x248434u);
    ctx->pc = 0x248430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24842Cu;
    // 0x248430: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24842Cu, 0x248434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248434u;
label_248434:
    // 0x248434: 0xc0850d2  jal         func_214348
    ctx->pc = 0x248434u;
    SET_GPR_U32(ctx, 31, 0x24843Cu);
    ctx->pc = 0x248438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248434u;
    // 0x248438: 0x240400bc  addiu       $a0, $zero, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214348u, 0x248434u, 0x24843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24843Cu;
label_24843c:
    // 0x24843c: 0xc0910d8  jal         func_244360
    ctx->pc = 0x24843Cu;
    SET_GPR_U32(ctx, 31, 0x248444u);
    ctx->pc = 0x248440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24843Cu;
    // 0x248440: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244360u, 0x24843Cu, 0x248444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248444u;
label_248444:
    // 0x248444: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x248444u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248448: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x248448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24844c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24844Cu;
    SET_GPR_U32(ctx, 31, 0x248454u);
    ctx->pc = 0x248450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24844Cu;
    // 0x248450: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24844Cu, 0x248454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248454u;
label_248454:
    // 0x248454: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x248454u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248458: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x248458u;
    SET_GPR_U32(ctx, 31, 0x248460u);
    ctx->pc = 0x24845Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248458u;
    // 0x24845c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x248458u, 0x248460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248460u;
label_248460:
    // 0x248460: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x248460u;
    SET_GPR_U32(ctx, 31, 0x248468u);
    ctx->pc = 0x248464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248460u;
    // 0x248464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x248460u, 0x248468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248468u;
label_248468:
    // 0x248468: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x248468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24846c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24846cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x248470: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x248470u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x248474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x248474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248478: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x248478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24847c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24847Cu;
    SET_GPR_U32(ctx, 31, 0x248484u);
    ctx->pc = 0x248480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24847Cu;
    // 0x248480: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24847Cu, 0x248484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248484u;
label_248484:
    // 0x248484: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x248484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x248488: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24848c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24848cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x248490: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x248490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x248494: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x248494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248498: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24849c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24849cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2484a0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2484a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2484a4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2484a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2484a8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2484a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2484ac: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2484acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2484b0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2484b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2484b4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2484b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2484b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2484B8u;
    {
        const bool branch_taken_0x2484b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2484BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2484B8u;
        // 0x2484bc: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2484b8) {
            ctx->pc = 0x2484C8u;
            goto label_2484c8;
        }
    }
    ctx->pc = 0x2484C0u;
    // 0x2484c0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x2484C0u;
    SET_GPR_U32(ctx, 31, 0x2484C8u);
    ctx->pc = 0x2484C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2484C0u;
    // 0x2484c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x2484C0u, 0x2484C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2484C8u;
label_2484c8:
    // 0x2484c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2484c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2484cc: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x2484ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x2484d0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x2484d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x2484d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2484d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484d8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2484d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2484dc: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x2484DCu;
    SET_GPR_U32(ctx, 31, 0x2484E4u);
    ctx->pc = 0x2484E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2484DCu;
    // 0x2484e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x2484DCu, 0x2484E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2484E4u;
label_2484e4:
    // 0x2484e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2484e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484e8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x2484E8u;
    SET_GPR_U32(ctx, 31, 0x2484F0u);
    ctx->pc = 0x2484ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2484E8u;
    // 0x2484ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x2484E8u, 0x2484F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2484F0u;
label_2484f0:
    // 0x2484f0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2484f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2484f4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2484f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2484f8: 0x244217a8  addiu       $v0, $v0, 0x17A8
    ctx->pc = 0x2484f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6056));
    // 0x2484fc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2484fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248500: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x248500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248504: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248508: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24850c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24850Cu;
    SET_GPR_U32(ctx, 31, 0x248514u);
    ctx->pc = 0x248510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24850Cu;
    // 0x248510: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24850Cu, 0x248514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248514u;
label_248514:
    // 0x248514: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x248514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248518: 0xc0851ca  jal         func_214728
    ctx->pc = 0x248518u;
    SET_GPR_U32(ctx, 31, 0x248520u);
    ctx->pc = 0x24851Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248518u;
    // 0x24851c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214728u, 0x248518u, 0x248520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248520u;
label_248520:
    // 0x248520: 0xc04f860  jal         func_13E180
    ctx->pc = 0x248520u;
    SET_GPR_U32(ctx, 31, 0x248528u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x248520u, 0x248528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248528u;
label_248528:
    // 0x248528: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x248528u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24852c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24852cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248530: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x248530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x248534: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x248534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x248538: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x248538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24853c: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24853cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x248540: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x248540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x248544: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x248544u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248548: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x248548u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24854c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24854cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x248550: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x248550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x248554: 0x3e00008  jr          $ra
    ctx->pc = 0x248554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248554u;
        // 0x248558: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24855Cu;
    // 0x24855c: 0x0  nop
    ctx->pc = 0x24855cu;
    // NOP
    ctx->pc = 0x248560u;
}
