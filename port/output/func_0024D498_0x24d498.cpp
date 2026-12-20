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

// Function: func_0024D498
// Address: 0x24d498 - 0x24d6f0
void func_0024D498_0x24d498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024D498_0x24d498");
#endif

    switch (ctx->pc) {
        case 0x24d4d4u: goto label_24d4d4;
        case 0x24d4dcu: goto label_24d4dc;
        case 0x24d4e4u: goto label_24d4e4;
        case 0x24d4f4u: goto label_24d4f4;
        case 0x24d500u: goto label_24d500;
        case 0x24d508u: goto label_24d508;
        case 0x24d524u: goto label_24d524;
        case 0x24d568u: goto label_24d568;
        case 0x24d588u: goto label_24d588;
        case 0x24d594u: goto label_24d594;
        case 0x24d5b8u: goto label_24d5b8;
        case 0x24d5c0u: goto label_24d5c0;
        case 0x24d5d8u: goto label_24d5d8;
        case 0x24d600u: goto label_24d600;
        case 0x24d620u: goto label_24d620;
        case 0x24d6b8u: goto label_24d6b8;
        default: break;
    }

    ctx->pc = 0x24d498u;

    // 0x24d498: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24d498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24d49c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24d49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24d4a0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24d4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24d4a4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24d4a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d4a8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24d4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24d4ac: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24d4acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d4b0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24d4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24d4b4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x24d4b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d4b8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x24d4b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d4bc: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24d4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24d4c0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24d4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24d4c4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24d4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24d4c8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24d4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24d4cc: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24D4CCu;
    SET_GPR_U32(ctx, 31, 0x24D4D4u);
    ctx->pc = 0x24D4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D4CCu;
    // 0x24d4d0: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24D4CCu, 0x24D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D4D4u;
label_24d4d4:
    // 0x24d4d4: 0xc06852e  jal         func_1A14B8
    ctx->pc = 0x24D4D4u;
    SET_GPR_U32(ctx, 31, 0x24D4DCu);
    ctx->pc = 0x24D4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D4D4u;
    // 0x24d4d8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A14B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A14B8u, 0x24D4D4u, 0x24D4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D4DCu;
label_24d4dc:
    // 0x24d4dc: 0xc08cd50  jal         func_233540
    ctx->pc = 0x24D4DCu;
    SET_GPR_U32(ctx, 31, 0x24D4E4u);
    ctx->pc = 0x24D4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D4DCu;
    // 0x24d4e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233540u, 0x24D4DCu, 0x24D4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D4E4u;
label_24d4e4:
    // 0x24d4e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24d4e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d4e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24d4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d4ec: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24D4ECu;
    SET_GPR_U32(ctx, 31, 0x24D4F4u);
    ctx->pc = 0x24D4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D4ECu;
    // 0x24d4f0: 0xa6500012  sh          $s0, 0x12($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24D4ECu, 0x24D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D4F4u;
label_24d4f4:
    // 0x24d4f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24d4f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d4f8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24D4F8u;
    SET_GPR_U32(ctx, 31, 0x24D500u);
    ctx->pc = 0x24D4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D4F8u;
    // 0x24d4fc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24D4F8u, 0x24D500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D500u;
label_24d500:
    // 0x24d500: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24D500u;
    SET_GPR_U32(ctx, 31, 0x24D508u);
    ctx->pc = 0x24D504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D500u;
    // 0x24d504: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24D500u, 0x24D508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D508u;
label_24d508:
    // 0x24d508: 0x24510004  addiu       $s1, $v0, 0x4
    ctx->pc = 0x24d508u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24d50c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24d50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24d510: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24d510u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24d514: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d518: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24d518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d51c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24D51Cu;
    SET_GPR_U32(ctx, 31, 0x24D524u);
    ctx->pc = 0x24D520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D51Cu;
    // 0x24d520: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24D51Cu, 0x24D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D524u;
label_24d524:
    // 0x24d524: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24d524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24d528: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d52c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24d52cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24d530: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24d530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24d534: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24d534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d538: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24d538u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24d53c: 0xa623001c  sh          $v1, 0x1C($s1)
    ctx->pc = 0x24d53cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d540: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x24d540u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x24d544: 0xa6200020  sh          $zero, 0x20($s1)
    ctx->pc = 0x24d544u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d548: 0xa6200022  sh          $zero, 0x22($s1)
    ctx->pc = 0x24d548u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d54c: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x24d54cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x24d550: 0xa623001e  sh          $v1, 0x1E($s1)
    ctx->pc = 0x24d550u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d554: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x24d554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x24d558: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D558u;
    {
        const bool branch_taken_0x24d558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D558u;
        // 0x24d55c: 0xae240010  sw          $a0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d558) {
            ctx->pc = 0x24D568u;
            goto label_24d568;
        }
    }
    ctx->pc = 0x24D560u;
    // 0x24d560: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24D560u;
    SET_GPR_U32(ctx, 31, 0x24D568u);
    ctx->pc = 0x24D564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D560u;
    // 0x24d564: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24D560u, 0x24D568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D568u;
label_24d568:
    // 0x24d568: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d56c: 0xae330024  sw          $s3, 0x24($s1)
    ctx->pc = 0x24d56cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 19));
    // 0x24d570: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24d570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24d574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24d574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d578: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24d578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24d57c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24d57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d580: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24D580u;
    SET_GPR_U32(ctx, 31, 0x24D588u);
    ctx->pc = 0x24D584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D580u;
    // 0x24d584: 0x26500018  addiu       $s0, $s2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24D580u, 0x24D588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D588u;
label_24d588:
    // 0x24d588: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d58c: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24D58Cu;
    SET_GPR_U32(ctx, 31, 0x24D594u);
    ctx->pc = 0x24D590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D58Cu;
    // 0x24d590: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24D58Cu, 0x24D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D594u;
label_24d594:
    // 0x24d594: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d598: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24d598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24d59c: 0x24420d80  addiu       $v0, $v0, 0xD80
    ctx->pc = 0x24d59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3456));
    // 0x24d5a0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24d5a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d5a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24d5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d5a8: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24d5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24d5ac: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x24d5acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d5b0: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24D5B0u;
    SET_GPR_U32(ctx, 31, 0x24D5B8u);
    ctx->pc = 0x24D5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D5B0u;
    // 0x24d5b4: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24D5B0u, 0x24D5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D5B8u;
label_24d5b8:
    // 0x24d5b8: 0xc068512  jal         func_1A1448
    ctx->pc = 0x24D5B8u;
    SET_GPR_U32(ctx, 31, 0x24D5C0u);
    ctx->pc = 0x24D5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D5B8u;
    // 0x24d5bc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1448u, 0x24D5B8u, 0x24D5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D5C0u;
label_24d5c0:
    // 0x24d5c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24d5c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d5c4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x24d5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x24d5c8: 0x24a52fe0  addiu       $a1, $a1, 0x2FE0
    ctx->pc = 0x24d5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12256));
    // 0x24d5cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d5d0: 0xc060284  jal         func_180A10
    ctx->pc = 0x24D5D0u;
    SET_GPR_U32(ctx, 31, 0x24D5D8u);
    ctx->pc = 0x24D5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D5D0u;
    // 0x24d5d4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24D5D0u, 0x24D5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D5D8u;
label_24d5d8:
    // 0x24d5d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d5dc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x24d5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x24d5e0: 0x2442a230  addiu       $v0, $v0, -0x5DD0
    ctx->pc = 0x24d5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x24d5e4: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x24d5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    // 0x24d5e8: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x24d5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x24d5ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d5f0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24d5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24d5f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24d5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d5f8: 0xc05f652  jal         func_17D948
    ctx->pc = 0x24D5F8u;
    SET_GPR_U32(ctx, 31, 0x24D600u);
    ctx->pc = 0x24D5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D5F8u;
    // 0x24d5fc: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D948u, 0x24D5F8u, 0x24D600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D600u;
label_24d600:
    // 0x24d600: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x24d600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x24d604: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x24d604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x24d608: 0x24471db8  addiu       $a3, $v0, 0x1DB8
    ctx->pc = 0x24d608u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 7608));
    // 0x24d60c: 0x90a2c678  lbu         $v0, -0x3988($a1)
    ctx->pc = 0x24d60cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x29C678u));
    // 0x24d610: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24D610u;
    {
        const bool branch_taken_0x24d610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D610u;
        // 0x24d614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d610) {
            ctx->pc = 0x24D668u;
            goto label_24d668;
        }
    }
    ctx->pc = 0x24D618u;
    // 0x24d618: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x24d618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x24d61c: 0x0  nop
    ctx->pc = 0x24d61cu;
    // NOP
label_24d620:
    // 0x24d620: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24d620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24d624: 0x2442c680  addiu       $v0, $v0, -0x3980
    ctx->pc = 0x24d624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952576));
    // 0x24d628: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24d628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24d62c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x24d62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24d630: 0x14e20009  bne         $a3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24D630u;
    {
        const bool branch_taken_0x24d630 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x24D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D630u;
        // 0x24d634: 0x90a2c678  lbu         $v0, -0x3988($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294952568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d630) {
            ctx->pc = 0x24D658u;
            goto label_24d658;
        }
    }
    ctx->pc = 0x24D638u;
    // 0x24d638: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x24d638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x24d63c: 0x3c0307ff  lui         $v1, 0x7FF
    ctx->pc = 0x24d63cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2047 << 16));
    // 0x24d640: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x24d640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x24d644: 0x426c0  sll         $a0, $a0, 27
    ctx->pc = 0x24d644u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 27));
    // 0x24d648: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x24d648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x24d64c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x24d64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x24d650: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x24D650u;
    {
        const bool branch_taken_0x24d650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D650u;
        // 0x24d654: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d650) {
            ctx->pc = 0x24D6B0u;
            goto label_24d6b0;
        }
    }
    ctx->pc = 0x24D658u;
label_24d658:
    // 0x24d658: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24d658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24d65c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x24d65cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24d660: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x24D660u;
    {
        const bool branch_taken_0x24d660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D660u;
        // 0x24d664: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d660) {
            ctx->pc = 0x24D620u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_24d620;
        }
    }
    ctx->pc = 0x24D668u;
label_24d668:
    // 0x24d668: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x24d668u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x24d66c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x24d66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x24d670: 0x90c4c678  lbu         $a0, -0x3988($a2)
    ctx->pc = 0x24d670u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x29C678u));
    // 0x24d674: 0x3c0307ff  lui         $v1, 0x7FF
    ctx->pc = 0x24d674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2047 << 16));
    // 0x24d678: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x24d678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x24d67c: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x24d67cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x24d680: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x24d680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x24d684: 0x426c0  sll         $a0, $a0, 27
    ctx->pc = 0x24d684u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 27));
    // 0x24d688: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x24d688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x24d68c: 0x24a5c680  addiu       $a1, $a1, -0x3980
    ctx->pc = 0x24d68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952576));
    // 0x24d690: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x24d690u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x24d694: 0x216c2  srl         $v0, $v0, 27
    ctx->pc = 0x24d694u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 27));
    // 0x24d698: 0x90c3c678  lbu         $v1, -0x3988($a2)
    ctx->pc = 0x24d698u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4294952568)));
    // 0x24d69c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24d69cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24d6a0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x24d6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x24d6a4: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x24d6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x24d6a8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24d6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24d6ac: 0xa0c3c678  sb          $v1, -0x3988($a2)
    ctx->pc = 0x24d6acu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4294952568), (uint8_t)GPR_U32(ctx, 3));
label_24d6b0:
    // 0x24d6b0: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24D6B0u;
    SET_GPR_U32(ctx, 31, 0x24D6B8u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24D6B0u, 0x24D6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D6B8u;
label_24d6b8:
    // 0x24d6b8: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x24d6b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x24d6bc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x24d6bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d6c0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24d6c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24d6c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24d6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24d6c8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24d6c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24d6cc: 0xa6430010  sh          $v1, 0x10($s2)
    ctx->pc = 0x24d6ccu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d6d0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24d6d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24d6d4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24d6d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24d6d8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24d6d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24d6dc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24d6dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24d6e0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24d6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24d6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x24D6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D6E4u;
        // 0x24d6e8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D6ECu;
    // 0x24d6ec: 0x0  nop
    ctx->pc = 0x24d6ecu;
    // NOP
    ctx->pc = 0x24d6f0u;
}
