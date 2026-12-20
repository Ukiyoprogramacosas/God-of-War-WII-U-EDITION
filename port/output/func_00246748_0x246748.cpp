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

// Function: func_00246748
// Address: 0x246748 - 0x246880
void func_00246748_0x246748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246748_0x246748");
#endif

    switch (ctx->pc) {
        case 0x24678cu: goto label_24678c;
        case 0x246798u: goto label_246798;
        case 0x2467a0u: goto label_2467a0;
        case 0x2467bcu: goto label_2467bc;
        case 0x246800u: goto label_246800;
        case 0x24681cu: goto label_24681c;
        case 0x246828u: goto label_246828;
        case 0x24684cu: goto label_24684c;
        case 0x246858u: goto label_246858;
        default: break;
    }

    ctx->pc = 0x246748u;

    // 0x246748: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x246748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24674c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24674cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x246750: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x246750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x246754: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x246754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x246758: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x246758u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24675c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24675cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x246760: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x246760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x246764: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x246764u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246768: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x246768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24676c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24676cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246770: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x246770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x246774: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x246774u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246778: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x246778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24677c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24677cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x246780: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x246780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x246784: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x246784u;
    SET_GPR_U32(ctx, 31, 0x24678Cu);
    ctx->pc = 0x246788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246784u;
    // 0x246788: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x246784u, 0x24678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24678Cu;
label_24678c:
    // 0x24678c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24678cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246790: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x246790u;
    SET_GPR_U32(ctx, 31, 0x246798u);
    ctx->pc = 0x246794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246790u;
    // 0x246794: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x246790u, 0x246798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246798u;
label_246798:
    // 0x246798: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x246798u;
    SET_GPR_U32(ctx, 31, 0x2467A0u);
    ctx->pc = 0x24679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246798u;
    // 0x24679c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x246798u, 0x2467A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2467A0u;
label_2467a0:
    // 0x2467a0: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2467a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2467a4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2467a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2467a8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2467a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2467ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2467acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2467b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2467b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2467b4: 0xc060284  jal         func_180A10
    ctx->pc = 0x2467B4u;
    SET_GPR_U32(ctx, 31, 0x2467BCu);
    ctx->pc = 0x2467B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2467B4u;
    // 0x2467b8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x2467B4u, 0x2467BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2467BCu;
label_2467bc:
    // 0x2467bc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2467bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2467c0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2467c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2467c4: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x2467c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x2467c8: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x2467c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x2467cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2467ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2467d0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2467d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2467d4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x2467d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2467d8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2467d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2467dc: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2467dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2467e0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2467e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2467e4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2467e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2467e8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2467e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2467ec: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2467ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2467f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2467F0u;
    {
        const bool branch_taken_0x2467f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2467F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467F0u;
        // 0x2467f4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2467f0) {
            ctx->pc = 0x246800u;
            goto label_246800;
        }
    }
    ctx->pc = 0x2467F8u;
    // 0x2467f8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x2467F8u;
    SET_GPR_U32(ctx, 31, 0x246800u);
    ctx->pc = 0x2467FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2467F8u;
    // 0x2467fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x2467F8u, 0x246800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246800u;
label_246800:
    // 0x246800: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246804: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x246804u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x246808: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x246808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24680c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24680cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246810: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246814: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x246814u;
    SET_GPR_U32(ctx, 31, 0x24681Cu);
    ctx->pc = 0x246818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246814u;
    // 0x246818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x246814u, 0x24681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24681Cu;
label_24681c:
    // 0x24681c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24681cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246820: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x246820u;
    SET_GPR_U32(ctx, 31, 0x246828u);
    ctx->pc = 0x246824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246820u;
    // 0x246824: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x246820u, 0x246828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246828u;
label_246828:
    // 0x246828: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24682c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24682cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x246830: 0x24421bb8  addiu       $v0, $v0, 0x1BB8
    ctx->pc = 0x246830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7096));
    // 0x246834: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x246834u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246838: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x246838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24683c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24683cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246840: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246844: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x246844u;
    SET_GPR_U32(ctx, 31, 0x24684Cu);
    ctx->pc = 0x246848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246844u;
    // 0x246848: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x246844u, 0x24684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24684Cu;
label_24684c:
    // 0x24684c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24684cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246850: 0xc0857da  jal         func_215F68
    ctx->pc = 0x246850u;
    SET_GPR_U32(ctx, 31, 0x246858u);
    ctx->pc = 0x246854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246850u;
    // 0x246854: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215F68u, 0x246850u, 0x246858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246858u;
label_246858:
    // 0x246858: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x246858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24685c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24685cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x246860: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x246860u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x246864: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x246864u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x246868: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x246868u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24686c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24686cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x246870: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x246870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x246874: 0x3e00008  jr          $ra
    ctx->pc = 0x246874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246874u;
        // 0x246878: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24687Cu;
    // 0x24687c: 0x0  nop
    ctx->pc = 0x24687cu;
    // NOP
    ctx->pc = 0x246880u;
}
