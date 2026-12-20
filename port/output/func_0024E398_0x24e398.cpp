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

// Function: func_0024E398
// Address: 0x24e398 - 0x24e518
void func_0024E398_0x24e398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E398_0x24e398");
#endif

    switch (ctx->pc) {
        case 0x24e3d4u: goto label_24e3d4;
        case 0x24e3dcu: goto label_24e3dc;
        case 0x24e408u: goto label_24e408;
        case 0x24e414u: goto label_24e414;
        case 0x24e41cu: goto label_24e41c;
        case 0x24e438u: goto label_24e438;
        case 0x24e47cu: goto label_24e47c;
        case 0x24e49cu: goto label_24e49c;
        case 0x24e4a8u: goto label_24e4a8;
        case 0x24e4ccu: goto label_24e4cc;
        case 0x24e4d8u: goto label_24e4d8;
        case 0x24e4e0u: goto label_24e4e0;
        default: break;
    }

    ctx->pc = 0x24e398u;

    // 0x24e398: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24e398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24e39c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24e39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24e3a0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24e3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24e3a4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24e3a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3a8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24e3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24e3ac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24e3acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3b0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24e3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24e3b4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24e3b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3b8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24e3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24e3bc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24e3bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3c0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24e3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24e3c4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24e3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24e3c8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24e3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24e3cc: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24E3CCu;
    SET_GPR_U32(ctx, 31, 0x24E3D4u);
    ctx->pc = 0x24E3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E3CCu;
    // 0x24e3d0: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24E3CCu, 0x24E3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E3D4u;
label_24e3d4:
    // 0x24e3d4: 0xc07b39e  jal         func_1ECE78
    ctx->pc = 0x24E3D4u;
    SET_GPR_U32(ctx, 31, 0x24E3DCu);
    ctx->pc = 0x24E3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E3D4u;
    // 0x24e3d8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECE78u, 0x24E3D4u, 0x24E3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E3DCu;
label_24e3dc:
    // 0x24e3dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24e3dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24e3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3e4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e3e8: 0xa6300012  sh          $s0, 0x12($s1)
    ctx->pc = 0x24e3e8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    // 0x24e3ec: 0x24422318  addiu       $v0, $v0, 0x2318
    ctx->pc = 0x24e3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8984));
    // 0x24e3f0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x24e3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x24e3f4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x24e3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x24e3f8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x24e3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x24e3fc: 0xa6200010  sh          $zero, 0x10($s1)
    ctx->pc = 0x24e3fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x24e400: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24E400u;
    SET_GPR_U32(ctx, 31, 0x24E408u);
    ctx->pc = 0x24E404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E400u;
    // 0x24e404: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24E400u, 0x24E408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E408u;
label_24e408:
    // 0x24e408: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24e408u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e40c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24E40Cu;
    SET_GPR_U32(ctx, 31, 0x24E414u);
    ctx->pc = 0x24E410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E40Cu;
    // 0x24e410: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24E40Cu, 0x24E414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E414u;
label_24e414:
    // 0x24e414: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24E414u;
    SET_GPR_U32(ctx, 31, 0x24E41Cu);
    ctx->pc = 0x24E418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E414u;
    // 0x24e418: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24E414u, 0x24E41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E41Cu;
label_24e41c:
    // 0x24e41c: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24e41cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24e420: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24e420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24e424: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24e424u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24e428: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24e428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e42c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24e42cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e430: 0xc060284  jal         func_180A10
    ctx->pc = 0x24E430u;
    SET_GPR_U32(ctx, 31, 0x24E438u);
    ctx->pc = 0x24E434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E430u;
    // 0x24e434: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24E430u, 0x24E438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E438u;
label_24e438:
    // 0x24e438: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24e438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24e43c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e440: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24e440u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24e444: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24e444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24e448: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24e448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24e44c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24e44cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24e450: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24e450u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e454: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24e454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24e458: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24e458u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24e45c: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24e45cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24e460: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24e460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24e464: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24e464u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e468: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24e468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24e46c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E46Cu;
    {
        const bool branch_taken_0x24e46c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E46Cu;
        // 0x24e470: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e46c) {
            ctx->pc = 0x24E480u;
            goto label_24e480;
        }
    }
    ctx->pc = 0x24E474u;
    // 0x24e474: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24E474u;
    SET_GPR_U32(ctx, 31, 0x24E47Cu);
    ctx->pc = 0x24E478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E474u;
    // 0x24e478: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24E474u, 0x24E47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E47Cu;
label_24e47c:
    // 0x24e47c: 0x0  nop
    ctx->pc = 0x24e47cu;
    // NOP
label_24e480:
    // 0x24e480: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e484: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24e484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24e488: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24e488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24e48c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24e48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e490: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24e490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24e494: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24E494u;
    SET_GPR_U32(ctx, 31, 0x24E49Cu);
    ctx->pc = 0x24E498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E494u;
    // 0x24e498: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24E494u, 0x24E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E49Cu;
label_24e49c:
    // 0x24e49c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e49cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4a0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24E4A0u;
    SET_GPR_U32(ctx, 31, 0x24E4A8u);
    ctx->pc = 0x24E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E4A0u;
    // 0x24e4a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24E4A0u, 0x24E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E4A8u;
label_24e4a8:
    // 0x24e4a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e4ac: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24e4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24e4b0: 0x24420be0  addiu       $v0, $v0, 0xBE0
    ctx->pc = 0x24e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3040));
    // 0x24e4b4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24e4b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4b8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24e4b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24e4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24e4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24e4c4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24E4C4u;
    SET_GPR_U32(ctx, 31, 0x24E4CCu);
    ctx->pc = 0x24E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E4C4u;
    // 0x24e4c8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24E4C4u, 0x24E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E4CCu;
label_24e4cc:
    // 0x24e4cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4d0: 0xc07b3d6  jal         func_1ECF58
    ctx->pc = 0x24E4D0u;
    SET_GPR_U32(ctx, 31, 0x24E4D8u);
    ctx->pc = 0x24E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E4D0u;
    // 0x24e4d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECF58u, 0x24E4D0u, 0x24E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E4D8u;
label_24e4d8:
    // 0x24e4d8: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24E4D8u;
    SET_GPR_U32(ctx, 31, 0x24E4E0u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24E4D8u, 0x24E4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E4E0u;
label_24e4e0:
    // 0x24e4e0: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24e4e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24e4e4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24e4e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4e8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24e4e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24e4ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24e4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24e4f0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24e4f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24e4f4: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24e4f4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e4f8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24e4f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24e4fc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24e4fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24e500: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24e500u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24e504: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24e504u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24e508: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24e508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e50c: 0x3e00008  jr          $ra
    ctx->pc = 0x24E50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E50Cu;
        // 0x24e510: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E514u;
    // 0x24e514: 0x0  nop
    ctx->pc = 0x24e514u;
    // NOP
    ctx->pc = 0x24e518u;
}
