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

// Function: func_0024D2F0
// Address: 0x24d2f0 - 0x24d428
void func_0024D2F0_0x24d2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024D2F0_0x24d2f0");
#endif

    switch (ctx->pc) {
        case 0x24d334u: goto label_24d334;
        case 0x24d340u: goto label_24d340;
        case 0x24d348u: goto label_24d348;
        case 0x24d364u: goto label_24d364;
        case 0x24d3a8u: goto label_24d3a8;
        case 0x24d3c4u: goto label_24d3c4;
        case 0x24d3d0u: goto label_24d3d0;
        case 0x24d3f4u: goto label_24d3f4;
        case 0x24d400u: goto label_24d400;
        default: break;
    }

    ctx->pc = 0x24d2f0u;

    // 0x24d2f0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24d2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24d2f4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24d2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24d2f8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24d2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24d2fc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24d2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24d300: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24d300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d304: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24d304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24d308: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24d308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24d30c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24d30cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d310: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24d310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24d314: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24d314u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d318: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24d318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24d31c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24d31cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d320: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24d320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d324: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24d324u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24d328: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24d328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24d32c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24D32Cu;
    SET_GPR_U32(ctx, 31, 0x24D334u);
    ctx->pc = 0x24D330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D32Cu;
    // 0x24d330: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24D32Cu, 0x24D334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D334u;
label_24d334:
    // 0x24d334: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24d334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d338: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24D338u;
    SET_GPR_U32(ctx, 31, 0x24D340u);
    ctx->pc = 0x24D33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D338u;
    // 0x24d33c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24D338u, 0x24D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D340u;
label_24d340:
    // 0x24d340: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24D340u;
    SET_GPR_U32(ctx, 31, 0x24D348u);
    ctx->pc = 0x24D344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D340u;
    // 0x24d344: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24D340u, 0x24D348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D348u;
label_24d348:
    // 0x24d348: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24d348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24d34c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24d34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24d350: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24d350u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24d354: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24d354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d358: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24d358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d35c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24D35Cu;
    SET_GPR_U32(ctx, 31, 0x24D364u);
    ctx->pc = 0x24D360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D35Cu;
    // 0x24d360: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24D35Cu, 0x24D364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D364u;
label_24d364:
    // 0x24d364: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24d364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24d368: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d36c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24d36cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24d370: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24d370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24d374: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24d374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d378: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24d378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24d37c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24d37cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d380: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24d380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24d384: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24d384u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d388: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24d388u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d38c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24d38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24d390: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24d390u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d394: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24d394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24d398: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D398u;
    {
        const bool branch_taken_0x24d398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D398u;
        // 0x24d39c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d398) {
            ctx->pc = 0x24D3A8u;
            goto label_24d3a8;
        }
    }
    ctx->pc = 0x24D3A0u;
    // 0x24d3a0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24D3A0u;
    SET_GPR_U32(ctx, 31, 0x24D3A8u);
    ctx->pc = 0x24D3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D3A0u;
    // 0x24d3a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24D3A0u, 0x24D3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D3A8u;
label_24d3a8:
    // 0x24d3a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d3ac: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24d3acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24d3b0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24d3b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24d3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d3b8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24d3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24d3bc: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24D3BCu;
    SET_GPR_U32(ctx, 31, 0x24D3C4u);
    ctx->pc = 0x24D3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D3BCu;
    // 0x24d3c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24D3BCu, 0x24D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D3C4u;
label_24d3c4:
    // 0x24d3c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24d3c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d3c8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24D3C8u;
    SET_GPR_U32(ctx, 31, 0x24D3D0u);
    ctx->pc = 0x24D3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D3C8u;
    // 0x24d3cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24D3C8u, 0x24D3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D3D0u;
label_24d3d0:
    // 0x24d3d0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d3d4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24d3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24d3d8: 0x24420de8  addiu       $v0, $v0, 0xDE8
    ctx->pc = 0x24d3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3560));
    // 0x24d3dc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24d3dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d3e0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24d3e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d3e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24d3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d3e8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24d3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24d3ec: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24D3ECu;
    SET_GPR_U32(ctx, 31, 0x24D3F4u);
    ctx->pc = 0x24D3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D3ECu;
    // 0x24d3f0: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24D3ECu, 0x24D3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D3F4u;
label_24d3f4:
    // 0x24d3f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d3f8: 0xc062e14  jal         func_18B850
    ctx->pc = 0x24D3F8u;
    SET_GPR_U32(ctx, 31, 0x24D400u);
    ctx->pc = 0x24D3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D3F8u;
    // 0x24d3fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B850u, 0x24D3F8u, 0x24D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D400u;
label_24d400:
    // 0x24d400: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24d400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24d404: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24d404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24d408: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24d408u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24d40c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24d40cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24d410: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24d410u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24d414: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24d414u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24d418: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24d418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24d41c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D41Cu;
        // 0x24d420: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D424u;
    // 0x24d424: 0x0  nop
    ctx->pc = 0x24d424u;
    // NOP
    ctx->pc = 0x24d428u;
}
