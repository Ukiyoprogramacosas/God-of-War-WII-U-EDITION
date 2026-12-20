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

// Function: func_002468F0
// Address: 0x2468f0 - 0x246a48
void func_002468F0_0x2468f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002468F0_0x2468f0");
#endif

    switch (ctx->pc) {
        case 0x24692cu: goto label_24692c;
        case 0x246934u: goto label_246934;
        case 0x24693cu: goto label_24693c;
        case 0x24694cu: goto label_24694c;
        case 0x246958u: goto label_246958;
        case 0x246960u: goto label_246960;
        case 0x24697cu: goto label_24697c;
        case 0x2469c0u: goto label_2469c0;
        case 0x2469dcu: goto label_2469dc;
        case 0x2469e8u: goto label_2469e8;
        case 0x246a0cu: goto label_246a0c;
        case 0x246a14u: goto label_246a14;
        default: break;
    }

    ctx->pc = 0x2468f0u;

    // 0x2468f0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2468f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2468f4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2468f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2468f8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2468f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2468fc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2468fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246900: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x246900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x246904: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x246904u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246908: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x246908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24690c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24690cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246910: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x246910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x246914: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x246914u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246918: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x246918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24691c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24691cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x246920: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x246920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x246924: 0xc04f856  jal         func_13E158
    ctx->pc = 0x246924u;
    SET_GPR_U32(ctx, 31, 0x24692Cu);
    ctx->pc = 0x246928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246924u;
    // 0x246928: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x246924u, 0x24692Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24692Cu;
label_24692c:
    // 0x24692c: 0xc07cf76  jal         func_1F3DD8
    ctx->pc = 0x24692Cu;
    SET_GPR_U32(ctx, 31, 0x246934u);
    ctx->pc = 0x246930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24692Cu;
    // 0x246930: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3DD8u, 0x24692Cu, 0x246934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246934u;
label_246934:
    // 0x246934: 0xc07d0c4  jal         func_1F4310
    ctx->pc = 0x246934u;
    SET_GPR_U32(ctx, 31, 0x24693Cu);
    ctx->pc = 0x246938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246934u;
    // 0x246938: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4310u, 0x246934u, 0x24693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24693Cu;
label_24693c:
    // 0x24693c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24693cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246940: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x246940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246944: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x246944u;
    SET_GPR_U32(ctx, 31, 0x24694Cu);
    ctx->pc = 0x246948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246944u;
    // 0x246948: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x246944u, 0x24694Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24694Cu;
label_24694c:
    // 0x24694c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24694cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246950: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x246950u;
    SET_GPR_U32(ctx, 31, 0x246958u);
    ctx->pc = 0x246954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246950u;
    // 0x246954: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x246950u, 0x246958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246958u;
label_246958:
    // 0x246958: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x246958u;
    SET_GPR_U32(ctx, 31, 0x246960u);
    ctx->pc = 0x24695Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246958u;
    // 0x24695c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x246958u, 0x246960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246960u;
label_246960:
    // 0x246960: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x246960u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x246964: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x246964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x246968: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x246968u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24696c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24696cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246970: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x246970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246974: 0xc060284  jal         func_180A10
    ctx->pc = 0x246974u;
    SET_GPR_U32(ctx, 31, 0x24697Cu);
    ctx->pc = 0x246978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246974u;
    // 0x246978: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x246974u, 0x24697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24697Cu;
label_24697c:
    // 0x24697c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24697cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x246980: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246984: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x246984u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x246988: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x246988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24698c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24698cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x246990: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246994: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x246994u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x246998: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x246998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24699c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24699cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2469a0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2469a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2469a4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2469a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2469a8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2469a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2469ac: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2469acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2469b0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2469B0u;
    {
        const bool branch_taken_0x2469b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2469B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2469B0u;
        // 0x2469b4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2469b0) {
            ctx->pc = 0x2469C0u;
            goto label_2469c0;
        }
    }
    ctx->pc = 0x2469B8u;
    // 0x2469b8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x2469B8u;
    SET_GPR_U32(ctx, 31, 0x2469C0u);
    ctx->pc = 0x2469BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2469B8u;
    // 0x2469bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x2469B8u, 0x2469C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2469C0u;
label_2469c0:
    // 0x2469c0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2469c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2469c4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x2469c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x2469c8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x2469c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x2469cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2469ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469d0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2469d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2469d4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x2469D4u;
    SET_GPR_U32(ctx, 31, 0x2469DCu);
    ctx->pc = 0x2469D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2469D4u;
    // 0x2469d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x2469D4u, 0x2469DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2469DCu;
label_2469dc:
    // 0x2469dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2469dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469e0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x2469E0u;
    SET_GPR_U32(ctx, 31, 0x2469E8u);
    ctx->pc = 0x2469E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2469E0u;
    // 0x2469e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x2469E0u, 0x2469E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2469E8u;
label_2469e8:
    // 0x2469e8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2469e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2469ec: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2469ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2469f0: 0x24421b50  addiu       $v0, $v0, 0x1B50
    ctx->pc = 0x2469f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6992));
    // 0x2469f4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2469f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2469f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469fc: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x2469fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x246a00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x246a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246a04: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x246A04u;
    SET_GPR_U32(ctx, 31, 0x246A0Cu);
    ctx->pc = 0x246A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246A04u;
    // 0x246a08: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x246A04u, 0x246A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246A0Cu;
label_246a0c:
    // 0x246a0c: 0xc04f860  jal         func_13E180
    ctx->pc = 0x246A0Cu;
    SET_GPR_U32(ctx, 31, 0x246A14u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x246A0Cu, 0x246A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246A14u;
label_246a14:
    // 0x246a14: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x246a14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x246a18: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x246a18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246a1c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x246a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x246a20: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x246a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x246a24: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x246a24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x246a28: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x246a28u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x246a2c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x246a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x246a30: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x246a30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x246a34: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x246a34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x246a38: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x246a38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x246a3c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x246a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x246a40: 0x3e00008  jr          $ra
    ctx->pc = 0x246A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A40u;
        // 0x246a44: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246A48u;
}
