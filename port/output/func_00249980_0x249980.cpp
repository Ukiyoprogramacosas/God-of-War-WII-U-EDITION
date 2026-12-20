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

// Function: func_00249980
// Address: 0x249980 - 0x249ae8
void func_00249980_0x249980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249980_0x249980");
#endif

    switch (ctx->pc) {
        case 0x2499bcu: goto label_2499bc;
        case 0x2499c4u: goto label_2499c4;
        case 0x2499ccu: goto label_2499cc;
        case 0x2499dcu: goto label_2499dc;
        case 0x2499e8u: goto label_2499e8;
        case 0x2499f0u: goto label_2499f0;
        case 0x249a0cu: goto label_249a0c;
        case 0x249a50u: goto label_249a50;
        case 0x249a6cu: goto label_249a6c;
        case 0x249a78u: goto label_249a78;
        case 0x249a9cu: goto label_249a9c;
        case 0x249aa8u: goto label_249aa8;
        case 0x249ab0u: goto label_249ab0;
        default: break;
    }

    ctx->pc = 0x249980u;

    // 0x249980: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x249980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x249984: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x249984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x249988: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x249988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24998c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24998cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249990: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x249990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x249994: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x249994u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249998: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x249998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24999c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24999cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499a0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2499a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2499a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2499a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499a8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2499a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2499ac: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2499acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2499b0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2499b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x2499b4: 0xc04f856  jal         func_13E158
    ctx->pc = 0x2499B4u;
    SET_GPR_U32(ctx, 31, 0x2499BCu);
    ctx->pc = 0x2499B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2499B4u;
    // 0x2499b8: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x2499B4u, 0x2499BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2499BCu;
label_2499bc:
    // 0x2499bc: 0xc08923a  jal         func_2248E8
    ctx->pc = 0x2499BCu;
    SET_GPR_U32(ctx, 31, 0x2499C4u);
    ctx->pc = 0x2499C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2499BCu;
    // 0x2499c0: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2248E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2248E8u, 0x2499BCu, 0x2499C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2499C4u;
label_2499c4:
    // 0x2499c4: 0xc090f34  jal         func_243CD0
    ctx->pc = 0x2499C4u;
    SET_GPR_U32(ctx, 31, 0x2499CCu);
    ctx->pc = 0x2499C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2499C4u;
    // 0x2499c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243CD0u, 0x2499C4u, 0x2499CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2499CCu;
label_2499cc:
    // 0x2499cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2499ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2499d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499d4: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x2499D4u;
    SET_GPR_U32(ctx, 31, 0x2499DCu);
    ctx->pc = 0x2499D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2499D4u;
    // 0x2499d8: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x2499D4u, 0x2499DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2499DCu;
label_2499dc:
    // 0x2499dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2499dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499e0: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2499E0u;
    SET_GPR_U32(ctx, 31, 0x2499E8u);
    ctx->pc = 0x2499E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2499E0u;
    // 0x2499e4: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2499E0u, 0x2499E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2499E8u;
label_2499e8:
    // 0x2499e8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2499E8u;
    SET_GPR_U32(ctx, 31, 0x2499F0u);
    ctx->pc = 0x2499ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2499E8u;
    // 0x2499ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2499E8u, 0x2499F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2499F0u;
label_2499f0:
    // 0x2499f0: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2499f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2499f4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2499f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2499f8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2499f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2499fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2499fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a00: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x249a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a04: 0xc060284  jal         func_180A10
    ctx->pc = 0x249A04u;
    SET_GPR_U32(ctx, 31, 0x249A0Cu);
    ctx->pc = 0x249A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249A04u;
    // 0x249a08: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x249A04u, 0x249A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A0Cu;
label_249a0c:
    // 0x249a0c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x249a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x249a10: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249a14: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x249a14u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x249a18: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x249a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x249a1c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x249a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249a20: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249a20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249a24: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x249a24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x249a28: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x249a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x249a2c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x249a2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x249a30: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x249a30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x249a34: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x249a34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x249a38: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x249a38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x249a3c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x249a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x249a40: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x249A40u;
    {
        const bool branch_taken_0x249a40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x249A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A40u;
        // 0x249a44: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a40) {
            ctx->pc = 0x249A50u;
            goto label_249a50;
        }
    }
    ctx->pc = 0x249A48u;
    // 0x249a48: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x249A48u;
    SET_GPR_U32(ctx, 31, 0x249A50u);
    ctx->pc = 0x249A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249A48u;
    // 0x249a4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x249A48u, 0x249A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A50u;
label_249a50:
    // 0x249a50: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249a54: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x249a54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x249a58: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x249a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x249a5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x249a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a60: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249a64: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x249A64u;
    SET_GPR_U32(ctx, 31, 0x249A6Cu);
    ctx->pc = 0x249A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249A64u;
    // 0x249a68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x249A64u, 0x249A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A6Cu;
label_249a6c:
    // 0x249a6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x249a6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a70: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x249A70u;
    SET_GPR_U32(ctx, 31, 0x249A78u);
    ctx->pc = 0x249A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249A70u;
    // 0x249a74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x249A70u, 0x249A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A78u;
label_249a78:
    // 0x249a78: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249a7c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x249a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x249a80: 0x244214d0  addiu       $v0, $v0, 0x14D0
    ctx->pc = 0x249a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5328));
    // 0x249a84: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x249a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a88: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x249a88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x249a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a90: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249a94: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x249A94u;
    SET_GPR_U32(ctx, 31, 0x249A9Cu);
    ctx->pc = 0x249A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249A94u;
    // 0x249a98: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x249A94u, 0x249A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A9Cu;
label_249a9c:
    // 0x249a9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x249a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249aa0: 0xc089562  jal         func_225588
    ctx->pc = 0x249AA0u;
    SET_GPR_U32(ctx, 31, 0x249AA8u);
    ctx->pc = 0x249AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249AA0u;
    // 0x249aa4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225588u, 0x249AA0u, 0x249AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249AA8u;
label_249aa8:
    // 0x249aa8: 0xc04f860  jal         func_13E180
    ctx->pc = 0x249AA8u;
    SET_GPR_U32(ctx, 31, 0x249AB0u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x249AA8u, 0x249AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249AB0u;
label_249ab0:
    // 0x249ab0: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x249ab0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x249ab4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x249ab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ab8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x249ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x249abc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x249abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x249ac0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x249ac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x249ac4: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x249ac4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x249ac8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x249ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x249acc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x249accu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x249ad0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x249ad0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x249ad4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x249ad4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x249ad8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x249ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x249adc: 0x3e00008  jr          $ra
    ctx->pc = 0x249ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249ADCu;
        // 0x249ae0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249AE4u;
    // 0x249ae4: 0x0  nop
    ctx->pc = 0x249ae4u;
    // NOP
    ctx->pc = 0x249ae8u;
}
