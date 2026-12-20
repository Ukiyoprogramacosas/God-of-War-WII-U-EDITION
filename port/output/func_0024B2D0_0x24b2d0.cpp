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

// Function: func_0024B2D0
// Address: 0x24b2d0 - 0x24b468
void func_0024B2D0_0x24b2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024B2D0_0x24b2d0");
#endif

    switch (ctx->pc) {
        case 0x24b314u: goto label_24b314;
        case 0x24b31cu: goto label_24b31c;
        case 0x24b368u: goto label_24b368;
        case 0x24b374u: goto label_24b374;
        case 0x24b37cu: goto label_24b37c;
        case 0x24b398u: goto label_24b398;
        case 0x24b3d8u: goto label_24b3d8;
        case 0x24b3f4u: goto label_24b3f4;
        case 0x24b400u: goto label_24b400;
        case 0x24b424u: goto label_24b424;
        case 0x24b42cu: goto label_24b42c;
        default: break;
    }

    ctx->pc = 0x24b2d0u;

    // 0x24b2d0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x24b2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x24b2d4: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x24b2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x24b2d8: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x24b2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x24b2dc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24b2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2e0: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x24b2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x24b2e4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x24b2e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2e8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x24b2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x24b2ec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x24b2ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2f0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x24b2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x24b2f4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x24b2f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2f8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x24b2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x24b2fc: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x24b2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x24b300: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24b300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24b304: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24b304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24b308: 0x8c44ec4c  lw          $a0, -0x13B4($v0)
    ctx->pc = 0x24b308u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32EC4Cu));
    // 0x24b30c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24B30Cu;
    SET_GPR_U32(ctx, 31, 0x24B314u);
    ctx->pc = 0x24B310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B30Cu;
    // 0x24b310: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24B30Cu, 0x24B314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B314u;
label_24b314:
    // 0x24b314: 0xc06766a  jal         func_19D9A8
    ctx->pc = 0x24B314u;
    SET_GPR_U32(ctx, 31, 0x24B31Cu);
    ctx->pc = 0x24B318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B314u;
    // 0x24b318: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D9A8u, 0x24B314u, 0x24B31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B31Cu;
label_24b31c:
    // 0x24b31c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24b31cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b320: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x24b320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x24b324: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24b324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24b328: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b32c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24b32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b330: 0x24429ef0  addiu       $v0, $v0, -0x6110
    ctx->pc = 0x24b330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942448));
    // 0x24b334: 0xa6510012  sh          $s1, 0x12($s2)
    ctx->pc = 0x24b334u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 18), (uint16_t)GPR_U32(ctx, 17));
    // 0x24b338: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x24b338u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x24b33c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24b33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b340: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x24b340u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x24b344: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x24b344u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x24b348: 0xa6400010  sh          $zero, 0x10($s2)
    ctx->pc = 0x24b348u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b34c: 0xa6500020  sh          $s0, 0x20($s2)
    ctx->pc = 0x24b34cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 32), (uint16_t)GPR_U32(ctx, 16));
    // 0x24b350: 0xa2400022  sb          $zero, 0x22($s2)
    ctx->pc = 0x24b350u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x24b354: 0xa240003a  sb          $zero, 0x3A($s2)
    ctx->pc = 0x24b354u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x24b358: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x24b358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x24b35c: 0xae43001c  sw          $v1, 0x1C($s2)
    ctx->pc = 0x24b35cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 3));
    // 0x24b360: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24B360u;
    SET_GPR_U32(ctx, 31, 0x24B368u);
    ctx->pc = 0x24B364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B360u;
    // 0x24b364: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24B360u, 0x24B368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B368u;
label_24b368:
    // 0x24b368: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x24b368u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b36c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24B36Cu;
    SET_GPR_U32(ctx, 31, 0x24B374u);
    ctx->pc = 0x24B370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B36Cu;
    // 0x24b370: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24B36Cu, 0x24B374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B374u;
label_24b374:
    // 0x24b374: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24B374u;
    SET_GPR_U32(ctx, 31, 0x24B37Cu);
    ctx->pc = 0x24B378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B374u;
    // 0x24b378: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24B374u, 0x24B37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B37Cu;
label_24b37c:
    // 0x24b37c: 0x24510004  addiu       $s1, $v0, 0x4
    ctx->pc = 0x24b37cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24b380: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24b380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24b384: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24b384u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24b388: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24b388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b38c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24b38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b390: 0xc060284  jal         func_180A10
    ctx->pc = 0x24B390u;
    SET_GPR_U32(ctx, 31, 0x24B398u);
    ctx->pc = 0x24B394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B390u;
    // 0x24b394: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24B390u, 0x24B398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B398u;
label_24b398:
    // 0x24b398: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24b398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24b39c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b3a0: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24b3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24b3a4: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24b3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24b3a8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24b3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24b3ac: 0xa630001c  sh          $s0, 0x1C($s1)
    ctx->pc = 0x24b3acu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 16));
    // 0x24b3b0: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x24b3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x24b3b4: 0xa6200020  sh          $zero, 0x20($s1)
    ctx->pc = 0x24b3b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b3b8: 0xa6200022  sh          $zero, 0x22($s1)
    ctx->pc = 0x24b3b8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b3bc: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x24b3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
    // 0x24b3c0: 0xa630001e  sh          $s0, 0x1E($s1)
    ctx->pc = 0x24b3c0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 16));
    // 0x24b3c4: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x24b3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x24b3c8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24B3C8u;
    {
        const bool branch_taken_0x24b3c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B3C8u;
        // 0x24b3cc: 0xae240010  sw          $a0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b3c8) {
            ctx->pc = 0x24B3D8u;
            goto label_24b3d8;
        }
    }
    ctx->pc = 0x24B3D0u;
    // 0x24b3d0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24B3D0u;
    SET_GPR_U32(ctx, 31, 0x24B3D8u);
    ctx->pc = 0x24B3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B3D0u;
    // 0x24b3d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24B3D0u, 0x24B3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B3D8u;
label_24b3d8:
    // 0x24b3d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b3dc: 0xae360024  sw          $s6, 0x24($s1)
    ctx->pc = 0x24b3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 22));
    // 0x24b3e0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24b3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24b3e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24b3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3e8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24b3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24b3ec: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24B3ECu;
    SET_GPR_U32(ctx, 31, 0x24B3F4u);
    ctx->pc = 0x24B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B3ECu;
    // 0x24b3f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24B3ECu, 0x24B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B3F4u;
label_24b3f4:
    // 0x24b3f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24b3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3f8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24B3F8u;
    SET_GPR_U32(ctx, 31, 0x24B400u);
    ctx->pc = 0x24B3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B3F8u;
    // 0x24b3fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24B3F8u, 0x24B400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B400u;
label_24b400:
    // 0x24b400: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b404: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24b404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24b408: 0x24421190  addiu       $v0, $v0, 0x1190
    ctx->pc = 0x24b408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4496));
    // 0x24b40c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24b40cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b410: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x24b410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b414: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24b414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24b418: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24b418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b41c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24B41Cu;
    SET_GPR_U32(ctx, 31, 0x24B424u);
    ctx->pc = 0x24B420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B41Cu;
    // 0x24b420: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24B41Cu, 0x24B424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B424u;
label_24b424:
    // 0x24b424: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24B424u;
    SET_GPR_U32(ctx, 31, 0x24B42Cu);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24B424u, 0x24B42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B42Cu;
label_24b42c:
    // 0x24b42c: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x24b42cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x24b430: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x24b430u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b434: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x24b434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b438: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24b438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24b43c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x24b43cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24b440: 0xa6430010  sh          $v1, 0x10($s2)
    ctx->pc = 0x24b440u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b444: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x24b444u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24b448: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x24b448u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24b44c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x24b44cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24b450: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x24b450u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24b454: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x24b454u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24b458: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24b458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24b45c: 0x3e00008  jr          $ra
    ctx->pc = 0x24B45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B45Cu;
        // 0x24b460: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B464u;
    // 0x24b464: 0x0  nop
    ctx->pc = 0x24b464u;
    // NOP
    ctx->pc = 0x24b468u;
}
