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

// Function: func_002497D8
// Address: 0x2497d8 - 0x249910
void func_002497D8_0x2497d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002497D8_0x2497d8");
#endif

    switch (ctx->pc) {
        case 0x24981cu: goto label_24981c;
        case 0x249828u: goto label_249828;
        case 0x249830u: goto label_249830;
        case 0x24984cu: goto label_24984c;
        case 0x249890u: goto label_249890;
        case 0x2498acu: goto label_2498ac;
        case 0x2498b8u: goto label_2498b8;
        case 0x2498dcu: goto label_2498dc;
        case 0x2498e8u: goto label_2498e8;
        default: break;
    }

    ctx->pc = 0x2497d8u;

    // 0x2497d8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2497d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2497dc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2497dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2497e0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2497e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2497e4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2497e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2497e8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2497e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2497ec: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2497ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2497f0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2497f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2497f4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2497f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2497f8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2497f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x2497fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2497fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249800: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x249800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x249804: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x249804u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249808: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x249808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24980c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24980cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x249810: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x249810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x249814: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x249814u;
    SET_GPR_U32(ctx, 31, 0x24981Cu);
    ctx->pc = 0x249818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249814u;
    // 0x249818: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x249814u, 0x24981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24981Cu;
label_24981c:
    // 0x24981c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24981cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249820: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x249820u;
    SET_GPR_U32(ctx, 31, 0x249828u);
    ctx->pc = 0x249824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249820u;
    // 0x249824: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x249820u, 0x249828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249828u;
label_249828:
    // 0x249828: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x249828u;
    SET_GPR_U32(ctx, 31, 0x249830u);
    ctx->pc = 0x24982Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249828u;
    // 0x24982c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x249828u, 0x249830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249830u;
label_249830:
    // 0x249830: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x249830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x249834: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x249834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x249838: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x249838u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24983c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24983cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249840: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x249840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249844: 0xc060284  jal         func_180A10
    ctx->pc = 0x249844u;
    SET_GPR_U32(ctx, 31, 0x24984Cu);
    ctx->pc = 0x249848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249844u;
    // 0x249848: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x249844u, 0x24984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24984Cu;
label_24984c:
    // 0x24984c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24984cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x249850: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249854: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x249854u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x249858: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x249858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24985c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24985cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249860: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249864: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x249864u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x249868: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x249868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24986c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24986cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x249870: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x249870u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x249874: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x249874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x249878: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x249878u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24987c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24987cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x249880: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x249880u;
    {
        const bool branch_taken_0x249880 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x249884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249880u;
        // 0x249884: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249880) {
            ctx->pc = 0x249890u;
            goto label_249890;
        }
    }
    ctx->pc = 0x249888u;
    // 0x249888: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x249888u;
    SET_GPR_U32(ctx, 31, 0x249890u);
    ctx->pc = 0x24988Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249888u;
    // 0x24988c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x249888u, 0x249890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249890u;
label_249890:
    // 0x249890: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249894: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x249894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x249898: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x249898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24989c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24989cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2498a0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2498a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2498a4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x2498A4u;
    SET_GPR_U32(ctx, 31, 0x2498ACu);
    ctx->pc = 0x2498A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2498A4u;
    // 0x2498a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x2498A4u, 0x2498ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2498ACu;
label_2498ac:
    // 0x2498ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2498acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2498b0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x2498B0u;
    SET_GPR_U32(ctx, 31, 0x2498B8u);
    ctx->pc = 0x2498B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2498B0u;
    // 0x2498b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x2498B0u, 0x2498B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2498B8u;
label_2498b8:
    // 0x2498b8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2498b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2498bc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2498bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2498c0: 0x24421538  addiu       $v0, $v0, 0x1538
    ctx->pc = 0x2498c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5432));
    // 0x2498c4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2498c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2498c8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2498c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2498cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2498ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2498d0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2498d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2498d4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x2498D4u;
    SET_GPR_U32(ctx, 31, 0x2498DCu);
    ctx->pc = 0x2498D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2498D4u;
    // 0x2498d8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x2498D4u, 0x2498DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2498DCu;
label_2498dc:
    // 0x2498dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2498dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2498e0: 0xc0895f6  jal         func_2257D8
    ctx->pc = 0x2498E0u;
    SET_GPR_U32(ctx, 31, 0x2498E8u);
    ctx->pc = 0x2498E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2498E0u;
    // 0x2498e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2257D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2257D8u, 0x2498E0u, 0x2498E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2498E8u;
label_2498e8:
    // 0x2498e8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x2498e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2498ec: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x2498ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2498f0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x2498f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2498f4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x2498f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2498f8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x2498f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2498fc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x2498fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x249900: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x249900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x249904: 0x3e00008  jr          $ra
    ctx->pc = 0x249904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249904u;
        // 0x249908: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24990Cu;
    // 0x24990c: 0x0  nop
    ctx->pc = 0x24990cu;
    // NOP
    ctx->pc = 0x249910u;
}
