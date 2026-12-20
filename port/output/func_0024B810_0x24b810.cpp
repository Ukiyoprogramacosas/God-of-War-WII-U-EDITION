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

// Function: func_0024B810
// Address: 0x24b810 - 0x24b9f0
void func_0024B810_0x24b810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024B810_0x24b810");
#endif

    switch (ctx->pc) {
        case 0x24b85cu: goto label_24b85c;
        case 0x24b868u: goto label_24b868;
        case 0x24b870u: goto label_24b870;
        case 0x24b88cu: goto label_24b88c;
        case 0x24b8ccu: goto label_24b8cc;
        case 0x24b8e8u: goto label_24b8e8;
        case 0x24b8f4u: goto label_24b8f4;
        case 0x24b918u: goto label_24b918;
        default: break;
    }

    ctx->pc = 0x24b810u;

    // 0x24b810: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x24b810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x24b814: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x24b814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x24b818: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x24b818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x24b81c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x24b81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x24b820: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24b820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b824: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x24b824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x24b828: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x24b828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x24b82c: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x24b82cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b830: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x24b830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x24b834: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x24b834u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b838: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x24b838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x24b83c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x24b83cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b840: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24b840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24b844: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x24b844u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b848: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24b848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b84c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24b84cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24b850: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24b850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24b854: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24B854u;
    SET_GPR_U32(ctx, 31, 0x24B85Cu);
    ctx->pc = 0x24B858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B854u;
    // 0x24b858: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24B854u, 0x24B85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B85Cu;
label_24b85c:
    // 0x24b85c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24b85cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b860: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24B860u;
    SET_GPR_U32(ctx, 31, 0x24B868u);
    ctx->pc = 0x24B864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B860u;
    // 0x24b864: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24B860u, 0x24B868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B868u;
label_24b868:
    // 0x24b868: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24B868u;
    SET_GPR_U32(ctx, 31, 0x24B870u);
    ctx->pc = 0x24B86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B868u;
    // 0x24b86c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24B868u, 0x24B870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B870u;
label_24b870:
    // 0x24b870: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24b870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24b874: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24b874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24b878: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24b878u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24b87c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24b87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b880: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24b880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b884: 0xc060284  jal         func_180A10
    ctx->pc = 0x24B884u;
    SET_GPR_U32(ctx, 31, 0x24B88Cu);
    ctx->pc = 0x24B888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B884u;
    // 0x24b888: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24B884u, 0x24B88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B88Cu;
label_24b88c:
    // 0x24b88c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24b88cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24b890: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b894: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24b894u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24b898: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24b898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24b89c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24b89cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24b8a0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24b8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24b8a4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24b8a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b8a8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24b8a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b8ac: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24b8acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24b8b0: 0xa613001e  sh          $s3, 0x1E($s0)
    ctx->pc = 0x24b8b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 19));
    // 0x24b8b4: 0xa613001c  sh          $s3, 0x1C($s0)
    ctx->pc = 0x24b8b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 19));
    // 0x24b8b8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24b8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24b8bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24B8BCu;
    {
        const bool branch_taken_0x24b8bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B8BCu;
        // 0x24b8c0: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b8bc) {
            ctx->pc = 0x24B8CCu;
            goto label_24b8cc;
        }
    }
    ctx->pc = 0x24B8C4u;
    // 0x24b8c4: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24B8C4u;
    SET_GPR_U32(ctx, 31, 0x24B8CCu);
    ctx->pc = 0x24B8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B8C4u;
    // 0x24b8c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24B8C4u, 0x24B8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B8CCu;
label_24b8cc:
    // 0x24b8cc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b8d0: 0xae160024  sw          $s6, 0x24($s0)
    ctx->pc = 0x24b8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 22));
    // 0x24b8d4: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24b8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24b8d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24b8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b8dc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24b8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24b8e0: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24B8E0u;
    SET_GPR_U32(ctx, 31, 0x24B8E8u);
    ctx->pc = 0x24B8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B8E0u;
    // 0x24b8e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24B8E0u, 0x24B8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B8E8u;
label_24b8e8:
    // 0x24b8e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24b8e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b8ec: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24B8ECu;
    SET_GPR_U32(ctx, 31, 0x24B8F4u);
    ctx->pc = 0x24B8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B8ECu;
    // 0x24b8f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24B8ECu, 0x24B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B8F4u;
label_24b8f4:
    // 0x24b8f4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b8f8: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24b8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24b8fc: 0x24421128  addiu       $v0, $v0, 0x1128
    ctx->pc = 0x24b8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4392));
    // 0x24b900: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x24b900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b904: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24b904u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b908: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24b908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b90c: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24b90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24b910: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24B910u;
    SET_GPR_U32(ctx, 31, 0x24B918u);
    ctx->pc = 0x24B914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B910u;
    // 0x24b914: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24B910u, 0x24B918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B918u;
label_24b918:
    // 0x24b918: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x24b918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x24b91c: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x24b91cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
    // 0x24b920: 0x24493038  addiu       $t1, $v0, 0x3038
    ctx->pc = 0x24b920u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 12344));
    // 0x24b924: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x24b924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x24b928: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x24b928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x24b92c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x24b92cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x24b930: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x24b930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x24b934: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x24b934u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x2B3044u));
    // 0x24b938: 0xb2260051  sdl         $a2, 0x51($s1)
    ctx->pc = 0x24b938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 81); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b93c: 0xb626004a  sdr         $a2, 0x4A($s1)
    ctx->pc = 0x24b93cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 74); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b940: 0xaa270055  swl         $a3, 0x55($s1)
    ctx->pc = 0x24b940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 85); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24b944: 0xba270052  swr         $a3, 0x52($s1)
    ctx->pc = 0x24b944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 82); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24b948: 0xa2280056  sb          $t0, 0x56($s1)
    ctx->pc = 0x24b948u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 86), (uint8_t)GPR_U32(ctx, 8));
    // 0x24b94c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24b94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b950: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x24b950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x24b954: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x24b954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x24b958: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x24b958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x24b95c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x24b95cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x24b960: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x24b960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x24b964: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x24b964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x24b968: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24b968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24b96c: 0x3c013dc2  lui         $at, 0x3DC2
    ctx->pc = 0x24b96cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15810 << 16));
    // 0x24b970: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x24b970u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x24b974: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x24b974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x24b978: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x24b978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x24b97c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x24b97cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x24b980: 0x24683048  addiu       $t0, $v1, 0x3048
    ctx->pc = 0x24b980u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 12360));
    // 0x24b984: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x24b984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x24b988: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x24b988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x24b98c: 0x85060008  lh          $a2, 0x8($t0)
    ctx->pc = 0x24b98cu;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x2B3050u));
    // 0x24b990: 0x8107000a  lb          $a3, 0xA($t0)
    ctx->pc = 0x24b990u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x2B3052u));
    // 0x24b994: 0xb2220039  sdl         $v0, 0x39($s1)
    ctx->pc = 0x24b994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 57); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b998: 0xb6220032  sdr         $v0, 0x32($s1)
    ctx->pc = 0x24b998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 50); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b99c: 0xa626003a  sh          $a2, 0x3A($s1)
    ctx->pc = 0x24b99cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 58), (uint16_t)GPR_U32(ctx, 6));
    // 0x24b9a0: 0xa227003c  sb          $a3, 0x3C($s1)
    ctx->pc = 0x24b9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 60), (uint8_t)GPR_U32(ctx, 7));
    // 0x24b9a4: 0xa6330030  sh          $s3, 0x30($s1)
    ctx->pc = 0x24b9a4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 48), (uint16_t)GPR_U32(ctx, 19));
    // 0x24b9a8: 0xe6220018  swc1        $f2, 0x18($s1)
    ctx->pc = 0x24b9a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x24b9ac: 0xe621001c  swc1        $f1, 0x1C($s1)
    ctx->pc = 0x24b9acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x24b9b0: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x24b9b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x24b9b4: 0xa625002c  sh          $a1, 0x2C($s1)
    ctx->pc = 0x24b9b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 44), (uint16_t)GPR_U32(ctx, 5));
    // 0x24b9b8: 0xa624002e  sh          $a0, 0x2E($s1)
    ctx->pc = 0x24b9b8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x24b9bc: 0xe6230024  swc1        $f3, 0x24($s1)
    ctx->pc = 0x24b9bcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x24b9c0: 0xe6240028  swc1        $f4, 0x28($s1)
    ctx->pc = 0x24b9c0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x24b9c4: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x24b9c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b9c8: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x24b9c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24b9cc: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x24b9ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24b9d0: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x24b9d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24b9d4: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x24b9d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24b9d8: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x24b9d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24b9dc: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x24b9dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24b9e0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24b9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24b9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x24B9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B9E4u;
        // 0x24b9e8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B9ECu;
    // 0x24b9ec: 0x0  nop
    ctx->pc = 0x24b9ecu;
    // NOP
    ctx->pc = 0x24b9f0u;
}
