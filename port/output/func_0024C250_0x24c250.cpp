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

// Function: func_0024C250
// Address: 0x24c250 - 0x24c3e8
void func_0024C250_0x24c250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024C250_0x24c250");
#endif

    switch (ctx->pc) {
        case 0x24c294u: goto label_24c294;
        case 0x24c2a0u: goto label_24c2a0;
        case 0x24c2a8u: goto label_24c2a8;
        case 0x24c2c4u: goto label_24c2c4;
        case 0x24c308u: goto label_24c308;
        case 0x24c324u: goto label_24c324;
        case 0x24c330u: goto label_24c330;
        case 0x24c354u: goto label_24c354;
        default: break;
    }

    ctx->pc = 0x24c250u;

    // 0x24c250: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24c250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24c254: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24c254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24c258: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24c258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24c25c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24c25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24c260: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24c260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c264: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24c264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24c268: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24c268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24c26c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24c26cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c270: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24c270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24c274: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24c274u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c278: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24c278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24c27c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24c27cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c280: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24c280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c284: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24c284u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24c288: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24c288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24c28c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24C28Cu;
    SET_GPR_U32(ctx, 31, 0x24C294u);
    ctx->pc = 0x24C290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C28Cu;
    // 0x24c290: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24C28Cu, 0x24C294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C294u;
label_24c294:
    // 0x24c294: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24c294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c298: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24C298u;
    SET_GPR_U32(ctx, 31, 0x24C2A0u);
    ctx->pc = 0x24C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C298u;
    // 0x24c29c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24C298u, 0x24C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C2A0u;
label_24c2a0:
    // 0x24c2a0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24C2A0u;
    SET_GPR_U32(ctx, 31, 0x24C2A8u);
    ctx->pc = 0x24C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C2A0u;
    // 0x24c2a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24C2A0u, 0x24C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C2A8u;
label_24c2a8:
    // 0x24c2a8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24c2a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24c2ac: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24c2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24c2b0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24c2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24c2b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c2b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24c2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c2bc: 0xc060284  jal         func_180A10
    ctx->pc = 0x24C2BCu;
    SET_GPR_U32(ctx, 31, 0x24C2C4u);
    ctx->pc = 0x24C2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C2BCu;
    // 0x24c2c0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24C2BCu, 0x24C2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C2C4u;
label_24c2c4:
    // 0x24c2c4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24c2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24c2c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c2cc: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24c2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24c2d0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24c2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24c2d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24c2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c2d8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c2dc: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24c2dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c2e0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24c2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24c2e4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24c2e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c2e8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24c2e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c2ec: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24c2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24c2f0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24c2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c2f4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24c2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24c2f8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24C2F8u;
    {
        const bool branch_taken_0x24c2f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C2F8u;
        // 0x24c2fc: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c2f8) {
            ctx->pc = 0x24C308u;
            goto label_24c308;
        }
    }
    ctx->pc = 0x24C300u;
    // 0x24c300: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24C300u;
    SET_GPR_U32(ctx, 31, 0x24C308u);
    ctx->pc = 0x24C304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C300u;
    // 0x24c304: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24C300u, 0x24C308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C308u;
label_24c308:
    // 0x24c308: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c30c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24c30cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24c310: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24c310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24c314: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24c314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c318: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c31c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24C31Cu;
    SET_GPR_U32(ctx, 31, 0x24C324u);
    ctx->pc = 0x24C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C31Cu;
    // 0x24c320: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24C31Cu, 0x24C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C324u;
label_24c324:
    // 0x24c324: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24c324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c328: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24C328u;
    SET_GPR_U32(ctx, 31, 0x24C330u);
    ctx->pc = 0x24C32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C328u;
    // 0x24c32c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24C328u, 0x24C330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C330u;
label_24c330:
    // 0x24c330: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c334: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24c334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24c338: 0x24420ff0  addiu       $v0, $v0, 0xFF0
    ctx->pc = 0x24c338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4080));
    // 0x24c33c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24c33cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c340: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24c340u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c344: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24c344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24c348: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c34c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24C34Cu;
    SET_GPR_U32(ctx, 31, 0x24C354u);
    ctx->pc = 0x24C350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C34Cu;
    // 0x24c350: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24C34Cu, 0x24C354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C354u;
label_24c354:
    // 0x24c354: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x24c354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x24c358: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x24c358u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x24c35c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x24c35cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x24c360: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x24c360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24c364: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x24c364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x24c368: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x24c368u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x24c36c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24c36cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24c370: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x24c370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x24c374: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x24c374u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x24c378: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x24c378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x24c37c: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x24c37cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x24c380: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x24c380u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x24c384: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x24c384u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x24c388: 0x3c013db8  lui         $at, 0x3DB8
    ctx->pc = 0x24c388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15800 << 16));
    // 0x24c38c: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x24c38cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x24c390: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x24c390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x24c394: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x24c394u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x24c398: 0xe6210020  swc1        $f1, 0x20($s1)
    ctx->pc = 0x24c398u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x24c39c: 0xe6220024  swc1        $f2, 0x24($s1)
    ctx->pc = 0x24c39cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x24c3a0: 0xe6240028  swc1        $f4, 0x28($s1)
    ctx->pc = 0x24c3a0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x24c3a4: 0xe6230030  swc1        $f3, 0x30($s1)
    ctx->pc = 0x24c3a4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x24c3a8: 0xa6220038  sh          $v0, 0x38($s1)
    ctx->pc = 0x24c3a8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x24c3ac: 0xa220003a  sb          $zero, 0x3A($s1)
    ctx->pc = 0x24c3acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x24c3b0: 0xa6200034  sh          $zero, 0x34($s1)
    ctx->pc = 0x24c3b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c3b4: 0xa6200036  sh          $zero, 0x36($s1)
    ctx->pc = 0x24c3b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c3b8: 0xe6240018  swc1        $f4, 0x18($s1)
    ctx->pc = 0x24c3b8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x24c3bc: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x24c3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x24c3c0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24c3c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24c3c4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24c3c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24c3c8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24c3c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24c3cc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24c3ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24c3d0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24c3d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24c3d4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24c3d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24c3d8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24c3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24c3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x24C3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C3DCu;
        // 0x24c3e0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C3E4u;
    // 0x24c3e4: 0x0  nop
    ctx->pc = 0x24c3e4u;
    // NOP
    ctx->pc = 0x24c3e8u;
}
