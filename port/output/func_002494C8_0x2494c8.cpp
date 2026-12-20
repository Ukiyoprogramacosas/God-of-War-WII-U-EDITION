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

// Function: func_002494C8
// Address: 0x2494c8 - 0x249600
void func_002494C8_0x2494c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002494C8_0x2494c8");
#endif

    switch (ctx->pc) {
        case 0x24950cu: goto label_24950c;
        case 0x249518u: goto label_249518;
        case 0x249520u: goto label_249520;
        case 0x24953cu: goto label_24953c;
        case 0x249580u: goto label_249580;
        case 0x24959cu: goto label_24959c;
        case 0x2495a8u: goto label_2495a8;
        case 0x2495ccu: goto label_2495cc;
        case 0x2495d8u: goto label_2495d8;
        default: break;
    }

    ctx->pc = 0x2494c8u;

    // 0x2494c8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2494c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2494cc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2494ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2494d0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2494d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2494d4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2494d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2494d8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2494d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494dc: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2494dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2494e0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2494e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2494e4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2494e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494e8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2494e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x2494ec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2494ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494f0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2494f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2494f4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2494f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2494f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494fc: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x2494fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x249500: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x249500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x249504: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x249504u;
    SET_GPR_U32(ctx, 31, 0x24950Cu);
    ctx->pc = 0x249508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249504u;
    // 0x249508: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x249504u, 0x24950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24950Cu;
label_24950c:
    // 0x24950c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24950cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249510: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x249510u;
    SET_GPR_U32(ctx, 31, 0x249518u);
    ctx->pc = 0x249514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249510u;
    // 0x249514: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x249510u, 0x249518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249518u;
label_249518:
    // 0x249518: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x249518u;
    SET_GPR_U32(ctx, 31, 0x249520u);
    ctx->pc = 0x24951Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249518u;
    // 0x24951c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x249518u, 0x249520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249520u;
label_249520:
    // 0x249520: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x249520u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x249524: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x249524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x249528: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x249528u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24952c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24952cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249530: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x249530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249534: 0xc060284  jal         func_180A10
    ctx->pc = 0x249534u;
    SET_GPR_U32(ctx, 31, 0x24953Cu);
    ctx->pc = 0x249538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249534u;
    // 0x249538: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x249534u, 0x24953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24953Cu;
label_24953c:
    // 0x24953c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24953cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x249540: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249544: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x249544u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x249548: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x249548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24954c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24954cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249550: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249554: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x249554u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x249558: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x249558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24955c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24955cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x249560: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x249560u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x249564: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x249564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x249568: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x249568u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24956c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24956cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x249570: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x249570u;
    {
        const bool branch_taken_0x249570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x249574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249570u;
        // 0x249574: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249570) {
            ctx->pc = 0x249580u;
            goto label_249580;
        }
    }
    ctx->pc = 0x249578u;
    // 0x249578: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x249578u;
    SET_GPR_U32(ctx, 31, 0x249580u);
    ctx->pc = 0x24957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249578u;
    // 0x24957c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x249578u, 0x249580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249580u;
label_249580:
    // 0x249580: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249584: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x249584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x249588: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x249588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24958c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24958cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249590: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249594: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x249594u;
    SET_GPR_U32(ctx, 31, 0x24959Cu);
    ctx->pc = 0x249598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249594u;
    // 0x249598: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x249594u, 0x24959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24959Cu;
label_24959c:
    // 0x24959c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24959cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2495a0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x2495A0u;
    SET_GPR_U32(ctx, 31, 0x2495A8u);
    ctx->pc = 0x2495A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2495A0u;
    // 0x2495a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x2495A0u, 0x2495A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2495A8u;
label_2495a8:
    // 0x2495a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2495a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2495ac: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2495acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2495b0: 0x244215a0  addiu       $v0, $v0, 0x15A0
    ctx->pc = 0x2495b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5536));
    // 0x2495b4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2495b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2495b8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2495b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2495bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2495bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2495c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2495c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2495c4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x2495C4u;
    SET_GPR_U32(ctx, 31, 0x2495CCu);
    ctx->pc = 0x2495C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2495C4u;
    // 0x2495c8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x2495C4u, 0x2495CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2495CCu;
label_2495cc:
    // 0x2495cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2495ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2495d0: 0xc0882a8  jal         func_220AA0
    ctx->pc = 0x2495D0u;
    SET_GPR_U32(ctx, 31, 0x2495D8u);
    ctx->pc = 0x2495D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2495D0u;
    // 0x2495d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220AA0u, 0x2495D0u, 0x2495D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2495D8u;
label_2495d8:
    // 0x2495d8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x2495d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2495dc: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x2495dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2495e0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x2495e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2495e4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x2495e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2495e8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x2495e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2495ec: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x2495ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2495f0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2495f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2495f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2495F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2495F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2495F4u;
        // 0x2495f8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2495F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2495FCu;
    // 0x2495fc: 0x0  nop
    ctx->pc = 0x2495fcu;
    // NOP
    ctx->pc = 0x249600u;
}
