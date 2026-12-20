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

// Function: func_00248560
// Address: 0x248560 - 0x248698
void func_00248560_0x248560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248560_0x248560");
#endif

    switch (ctx->pc) {
        case 0x2485a4u: goto label_2485a4;
        case 0x2485b0u: goto label_2485b0;
        case 0x2485b8u: goto label_2485b8;
        case 0x2485d4u: goto label_2485d4;
        case 0x248618u: goto label_248618;
        case 0x248634u: goto label_248634;
        case 0x248640u: goto label_248640;
        case 0x248664u: goto label_248664;
        case 0x248670u: goto label_248670;
        default: break;
    }

    ctx->pc = 0x248560u;

    // 0x248560: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x248560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x248564: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x248564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x248568: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x248568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24856c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24856cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x248570: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x248570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248574: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x248574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x248578: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x248578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24857c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24857cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248580: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x248580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x248584: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x248584u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248588: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x248588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24858c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24858cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248590: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x248590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248594: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x248594u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x248598: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x248598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24859c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24859Cu;
    SET_GPR_U32(ctx, 31, 0x2485A4u);
    ctx->pc = 0x2485A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24859Cu;
    // 0x2485a0: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24859Cu, 0x2485A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2485A4u;
label_2485a4:
    // 0x2485a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2485a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2485a8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2485A8u;
    SET_GPR_U32(ctx, 31, 0x2485B0u);
    ctx->pc = 0x2485ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2485A8u;
    // 0x2485ac: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2485A8u, 0x2485B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2485B0u;
label_2485b0:
    // 0x2485b0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2485B0u;
    SET_GPR_U32(ctx, 31, 0x2485B8u);
    ctx->pc = 0x2485B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2485B0u;
    // 0x2485b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2485B0u, 0x2485B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2485B8u;
label_2485b8:
    // 0x2485b8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2485b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2485bc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2485bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2485c0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2485c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2485c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2485c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2485c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2485c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2485cc: 0xc060284  jal         func_180A10
    ctx->pc = 0x2485CCu;
    SET_GPR_U32(ctx, 31, 0x2485D4u);
    ctx->pc = 0x2485D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2485CCu;
    // 0x2485d0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x2485CCu, 0x2485D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2485D4u;
label_2485d4:
    // 0x2485d4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2485d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2485d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2485d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2485dc: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x2485dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x2485e0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x2485e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x2485e4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2485e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2485e8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2485e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2485ec: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x2485ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2485f0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2485f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2485f4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2485f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2485f8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2485f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2485fc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2485fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x248600: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x248600u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x248604: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x248604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x248608: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x248608u;
    {
        const bool branch_taken_0x248608 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248608u;
        // 0x24860c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248608) {
            ctx->pc = 0x248618u;
            goto label_248618;
        }
    }
    ctx->pc = 0x248610u;
    // 0x248610: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x248610u;
    SET_GPR_U32(ctx, 31, 0x248618u);
    ctx->pc = 0x248614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248610u;
    // 0x248614: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x248610u, 0x248618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248618u;
label_248618:
    // 0x248618: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24861c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24861cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x248620: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x248620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x248624: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x248624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248628: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24862c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24862Cu;
    SET_GPR_U32(ctx, 31, 0x248634u);
    ctx->pc = 0x248630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24862Cu;
    // 0x248630: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24862Cu, 0x248634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248634u;
label_248634:
    // 0x248634: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x248634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248638: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x248638u;
    SET_GPR_U32(ctx, 31, 0x248640u);
    ctx->pc = 0x24863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248638u;
    // 0x24863c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x248638u, 0x248640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248640u;
label_248640:
    // 0x248640: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248644: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x248644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x248648: 0x244217a8  addiu       $v0, $v0, 0x17A8
    ctx->pc = 0x248648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6056));
    // 0x24864c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24864cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248650: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x248650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248654: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248658: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24865c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24865Cu;
    SET_GPR_U32(ctx, 31, 0x248664u);
    ctx->pc = 0x248660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24865Cu;
    // 0x248660: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24865Cu, 0x248664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248664u;
label_248664:
    // 0x248664: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x248664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248668: 0xc0851ca  jal         func_214728
    ctx->pc = 0x248668u;
    SET_GPR_U32(ctx, 31, 0x248670u);
    ctx->pc = 0x24866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248668u;
    // 0x24866c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214728u, 0x248668u, 0x248670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248670u;
label_248670:
    // 0x248670: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x248670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x248674: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x248674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x248678: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x248678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24867c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24867cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248680: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x248680u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x248684: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x248684u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x248688: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x248688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24868c: 0x3e00008  jr          $ra
    ctx->pc = 0x24868Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24868Cu;
        // 0x248690: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24868Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248694u;
    // 0x248694: 0x0  nop
    ctx->pc = 0x248694u;
    // NOP
    ctx->pc = 0x248698u;
}
