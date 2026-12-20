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

// Function: func_0024C7E0
// Address: 0x24c7e0 - 0x24c948
void func_0024C7E0_0x24c7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024C7E0_0x24c7e0");
#endif

    switch (ctx->pc) {
        case 0x24c81cu: goto label_24c81c;
        case 0x24c824u: goto label_24c824;
        case 0x24c82cu: goto label_24c82c;
        case 0x24c83cu: goto label_24c83c;
        case 0x24c848u: goto label_24c848;
        case 0x24c850u: goto label_24c850;
        case 0x24c86cu: goto label_24c86c;
        case 0x24c8b0u: goto label_24c8b0;
        case 0x24c8ccu: goto label_24c8cc;
        case 0x24c8d8u: goto label_24c8d8;
        case 0x24c8fcu: goto label_24c8fc;
        case 0x24c908u: goto label_24c908;
        case 0x24c910u: goto label_24c910;
        default: break;
    }

    ctx->pc = 0x24c7e0u;

    // 0x24c7e0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24c7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24c7e4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24c7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24c7e8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24c7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24c7ec: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24c7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c7f0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24c7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24c7f4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24c7f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c7f8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24c7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24c7fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24c7fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c800: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24c800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24c804: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24c804u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c808: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24c808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24c80c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24c80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24c810: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24c810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24c814: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24C814u;
    SET_GPR_U32(ctx, 31, 0x24C81Cu);
    ctx->pc = 0x24C818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C814u;
    // 0x24c818: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24C814u, 0x24C81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C81Cu;
label_24c81c:
    // 0x24c81c: 0xc080692  jal         func_201A48
    ctx->pc = 0x24C81Cu;
    SET_GPR_U32(ctx, 31, 0x24C824u);
    ctx->pc = 0x24C820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C81Cu;
    // 0x24c820: 0x24040068  addiu       $a0, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201A48u, 0x24C81Cu, 0x24C824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C824u;
label_24c824:
    // 0x24c824: 0xc0807cc  jal         func_201F30
    ctx->pc = 0x24C824u;
    SET_GPR_U32(ctx, 31, 0x24C82Cu);
    ctx->pc = 0x24C828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C824u;
    // 0x24c828: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F30u, 0x24C824u, 0x24C82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C82Cu;
label_24c82c:
    // 0x24c82c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24c82cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c830: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24c830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c834: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24C834u;
    SET_GPR_U32(ctx, 31, 0x24C83Cu);
    ctx->pc = 0x24C838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C834u;
    // 0x24c838: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24C834u, 0x24C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C83Cu;
label_24c83c:
    // 0x24c83c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24c83cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c840: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24C840u;
    SET_GPR_U32(ctx, 31, 0x24C848u);
    ctx->pc = 0x24C844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C840u;
    // 0x24c844: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24C840u, 0x24C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C848u;
label_24c848:
    // 0x24c848: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24C848u;
    SET_GPR_U32(ctx, 31, 0x24C850u);
    ctx->pc = 0x24C84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C848u;
    // 0x24c84c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24C848u, 0x24C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C850u;
label_24c850:
    // 0x24c850: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24c850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24c854: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24c854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24c858: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24c858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24c85c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c860: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24c860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c864: 0xc060284  jal         func_180A10
    ctx->pc = 0x24C864u;
    SET_GPR_U32(ctx, 31, 0x24C86Cu);
    ctx->pc = 0x24C868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C864u;
    // 0x24c868: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24C864u, 0x24C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C86Cu;
label_24c86c:
    // 0x24c86c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24c86cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24c870: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c874: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24c874u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24c878: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24c878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24c87c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24c87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c880: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c884: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24c884u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c888: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24c888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24c88c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24c88cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c890: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24c890u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c894: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24c894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24c898: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24c898u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c89c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24c89cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24c8a0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24C8A0u;
    {
        const bool branch_taken_0x24c8a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C8A0u;
        // 0x24c8a4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c8a0) {
            ctx->pc = 0x24C8B0u;
            goto label_24c8b0;
        }
    }
    ctx->pc = 0x24C8A8u;
    // 0x24c8a8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24C8A8u;
    SET_GPR_U32(ctx, 31, 0x24C8B0u);
    ctx->pc = 0x24C8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C8A8u;
    // 0x24c8ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24C8A8u, 0x24C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C8B0u;
label_24c8b0:
    // 0x24c8b0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c8b4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24c8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24c8b8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24c8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24c8bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24c8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c8c4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24C8C4u;
    SET_GPR_U32(ctx, 31, 0x24C8CCu);
    ctx->pc = 0x24C8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C8C4u;
    // 0x24c8c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24C8C4u, 0x24C8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C8CCu;
label_24c8cc:
    // 0x24c8cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24c8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8d0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24C8D0u;
    SET_GPR_U32(ctx, 31, 0x24C8D8u);
    ctx->pc = 0x24C8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C8D0u;
    // 0x24c8d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24C8D0u, 0x24C8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C8D8u;
label_24c8d8:
    // 0x24c8d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c8dc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24c8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24c8e0: 0x24420f20  addiu       $v0, $v0, 0xF20
    ctx->pc = 0x24c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3872));
    // 0x24c8e4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24c8e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8e8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24c8e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24c8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8f0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c8f4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24C8F4u;
    SET_GPR_U32(ctx, 31, 0x24C8FCu);
    ctx->pc = 0x24C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C8F4u;
    // 0x24c8f8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24C8F4u, 0x24C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C8FCu;
label_24c8fc:
    // 0x24c8fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24c8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c900: 0xc0807fe  jal         func_201FF8
    ctx->pc = 0x24C900u;
    SET_GPR_U32(ctx, 31, 0x24C908u);
    ctx->pc = 0x24C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C900u;
    // 0x24c904: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201FF8u, 0x24C900u, 0x24C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C908u;
label_24c908:
    // 0x24c908: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24C908u;
    SET_GPR_U32(ctx, 31, 0x24C910u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24C908u, 0x24C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C910u;
label_24c910:
    // 0x24c910: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24c910u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24c914: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24c914u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c918: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24c918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24c91c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24c91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24c920: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24c920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24c924: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24c924u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c928: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24c928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24c92c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24c92cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24c930: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24c930u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24c934: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24c934u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24c938: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24c938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24c93c: 0x3e00008  jr          $ra
    ctx->pc = 0x24C93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C93Cu;
        // 0x24c940: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C944u;
    // 0x24c944: 0x0  nop
    ctx->pc = 0x24c944u;
    // NOP
    ctx->pc = 0x24c948u;
}
