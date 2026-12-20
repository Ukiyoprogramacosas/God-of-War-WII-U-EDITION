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

// Function: func_00246438
// Address: 0x246438 - 0x246570
void func_00246438_0x246438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246438_0x246438");
#endif

    switch (ctx->pc) {
        case 0x24647cu: goto label_24647c;
        case 0x246488u: goto label_246488;
        case 0x246490u: goto label_246490;
        case 0x2464acu: goto label_2464ac;
        case 0x2464f0u: goto label_2464f0;
        case 0x24650cu: goto label_24650c;
        case 0x246518u: goto label_246518;
        case 0x24653cu: goto label_24653c;
        case 0x246548u: goto label_246548;
        default: break;
    }

    ctx->pc = 0x246438u;

    // 0x246438: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x246438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24643c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24643cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x246440: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x246440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x246444: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x246444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x246448: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x246448u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24644c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24644cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x246450: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x246450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x246454: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x246454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246458: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x246458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24645c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24645cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246460: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x246460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x246464: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x246464u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246468: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x246468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24646c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24646cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x246470: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x246470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x246474: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x246474u;
    SET_GPR_U32(ctx, 31, 0x24647Cu);
    ctx->pc = 0x246478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246474u;
    // 0x246478: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x246474u, 0x24647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24647Cu;
label_24647c:
    // 0x24647c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24647cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246480: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x246480u;
    SET_GPR_U32(ctx, 31, 0x246488u);
    ctx->pc = 0x246484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246480u;
    // 0x246484: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x246480u, 0x246488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246488u;
label_246488:
    // 0x246488: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x246488u;
    SET_GPR_U32(ctx, 31, 0x246490u);
    ctx->pc = 0x24648Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246488u;
    // 0x24648c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x246488u, 0x246490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246490u;
label_246490:
    // 0x246490: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x246490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x246494: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x246494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x246498: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x246498u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24649c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24649cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2464a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2464a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2464a4: 0xc060284  jal         func_180A10
    ctx->pc = 0x2464A4u;
    SET_GPR_U32(ctx, 31, 0x2464ACu);
    ctx->pc = 0x2464A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2464A4u;
    // 0x2464a8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x2464A4u, 0x2464ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2464ACu;
label_2464ac:
    // 0x2464ac: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2464acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2464b0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2464b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2464b4: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x2464b4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x2464b8: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x2464b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x2464bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2464bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2464c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2464c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2464c4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x2464c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2464c8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2464c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2464cc: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2464ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2464d0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2464d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2464d4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2464d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2464d8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2464d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2464dc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2464dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2464e0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2464E0u;
    {
        const bool branch_taken_0x2464e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2464E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2464E0u;
        // 0x2464e4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2464e0) {
            ctx->pc = 0x2464F0u;
            goto label_2464f0;
        }
    }
    ctx->pc = 0x2464E8u;
    // 0x2464e8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x2464E8u;
    SET_GPR_U32(ctx, 31, 0x2464F0u);
    ctx->pc = 0x2464ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2464E8u;
    // 0x2464ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x2464E8u, 0x2464F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2464F0u;
label_2464f0:
    // 0x2464f0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2464f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2464f4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x2464f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x2464f8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x2464f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x2464fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2464fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246500: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246504: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x246504u;
    SET_GPR_U32(ctx, 31, 0x24650Cu);
    ctx->pc = 0x246508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246504u;
    // 0x246508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x246504u, 0x24650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24650Cu;
label_24650c:
    // 0x24650c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24650cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246510: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x246510u;
    SET_GPR_U32(ctx, 31, 0x246518u);
    ctx->pc = 0x246514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246510u;
    // 0x246514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x246510u, 0x246518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246518u;
label_246518:
    // 0x246518: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24651c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24651cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x246520: 0x24421c20  addiu       $v0, $v0, 0x1C20
    ctx->pc = 0x246520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7200));
    // 0x246524: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x246524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246528: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x246528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24652c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24652cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246530: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246534: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x246534u;
    SET_GPR_U32(ctx, 31, 0x24653Cu);
    ctx->pc = 0x246538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246534u;
    // 0x246538: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x246534u, 0x24653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24653Cu;
label_24653c:
    // 0x24653c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24653cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246540: 0xc089f5c  jal         func_227D70
    ctx->pc = 0x246540u;
    SET_GPR_U32(ctx, 31, 0x246548u);
    ctx->pc = 0x246544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246540u;
    // 0x246544: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D70u, 0x246540u, 0x246548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246548u;
label_246548:
    // 0x246548: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x246548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24654c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24654cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x246550: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x246550u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x246554: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x246554u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x246558: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x246558u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24655c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24655cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x246560: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x246560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x246564: 0x3e00008  jr          $ra
    ctx->pc = 0x246564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246564u;
        // 0x246568: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24656Cu;
    // 0x24656c: 0x0  nop
    ctx->pc = 0x24656cu;
    // NOP
    ctx->pc = 0x246570u;
}
