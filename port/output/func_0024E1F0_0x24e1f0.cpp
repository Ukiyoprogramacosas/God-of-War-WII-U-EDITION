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

// Function: func_0024E1F0
// Address: 0x24e1f0 - 0x24e328
void func_0024E1F0_0x24e1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E1F0_0x24e1f0");
#endif

    switch (ctx->pc) {
        case 0x24e234u: goto label_24e234;
        case 0x24e240u: goto label_24e240;
        case 0x24e248u: goto label_24e248;
        case 0x24e264u: goto label_24e264;
        case 0x24e2a8u: goto label_24e2a8;
        case 0x24e2c4u: goto label_24e2c4;
        case 0x24e2d0u: goto label_24e2d0;
        case 0x24e2f4u: goto label_24e2f4;
        case 0x24e300u: goto label_24e300;
        default: break;
    }

    ctx->pc = 0x24e1f0u;

    // 0x24e1f0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24e1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24e1f4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24e1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24e1f8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24e1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24e1fc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24e1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24e200: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24e200u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e204: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24e204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24e208: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24e208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24e20c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24e20cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e210: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24e210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24e214: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24e214u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e218: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24e218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24e21c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24e21cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e220: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24e220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e224: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24e224u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24e228: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24e228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24e22c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24E22Cu;
    SET_GPR_U32(ctx, 31, 0x24E234u);
    ctx->pc = 0x24E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E22Cu;
    // 0x24e230: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24E22Cu, 0x24E234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E234u;
label_24e234:
    // 0x24e234: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24e234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e238: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24E238u;
    SET_GPR_U32(ctx, 31, 0x24E240u);
    ctx->pc = 0x24E23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E238u;
    // 0x24e23c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24E238u, 0x24E240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E240u;
label_24e240:
    // 0x24e240: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24E240u;
    SET_GPR_U32(ctx, 31, 0x24E248u);
    ctx->pc = 0x24E244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E240u;
    // 0x24e244: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24E240u, 0x24E248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E248u;
label_24e248:
    // 0x24e248: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24e248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24e24c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24e24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24e250: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24e250u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24e254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24e254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e258: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24e258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e25c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24E25Cu;
    SET_GPR_U32(ctx, 31, 0x24E264u);
    ctx->pc = 0x24E260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E25Cu;
    // 0x24e260: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24E25Cu, 0x24E264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E264u;
label_24e264:
    // 0x24e264: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24e264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24e268: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e26c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24e26cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24e270: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24e270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24e274: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24e274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24e278: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24e278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24e27c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24e27cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e280: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24e280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24e284: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24e284u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24e288: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24e288u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24e28c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24e28cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24e290: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24e290u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e294: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24e294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24e298: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E298u;
    {
        const bool branch_taken_0x24e298 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E298u;
        // 0x24e29c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e298) {
            ctx->pc = 0x24E2A8u;
            goto label_24e2a8;
        }
    }
    ctx->pc = 0x24E2A0u;
    // 0x24e2a0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24E2A0u;
    SET_GPR_U32(ctx, 31, 0x24E2A8u);
    ctx->pc = 0x24E2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E2A0u;
    // 0x24e2a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24E2A0u, 0x24E2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E2A8u;
label_24e2a8:
    // 0x24e2a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e2ac: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24e2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24e2b0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24e2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24e2b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24e2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2b8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24e2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24e2bc: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24E2BCu;
    SET_GPR_U32(ctx, 31, 0x24E2C4u);
    ctx->pc = 0x24E2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E2BCu;
    // 0x24e2c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24E2BCu, 0x24E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E2C4u;
label_24e2c4:
    // 0x24e2c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2c8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24E2C8u;
    SET_GPR_U32(ctx, 31, 0x24E2D0u);
    ctx->pc = 0x24E2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E2C8u;
    // 0x24e2cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24E2C8u, 0x24E2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E2D0u;
label_24e2d0:
    // 0x24e2d0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e2d4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24e2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24e2d8: 0x24420c48  addiu       $v0, $v0, 0xC48
    ctx->pc = 0x24e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3144));
    // 0x24e2dc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24e2dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2e0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24e2e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24e2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2e8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24e2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24e2ec: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24E2ECu;
    SET_GPR_U32(ctx, 31, 0x24E2F4u);
    ctx->pc = 0x24E2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E2ECu;
    // 0x24e2f0: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24E2ECu, 0x24E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E2F4u;
label_24e2f4:
    // 0x24e2f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2f8: 0xc075046  jal         func_1D4118
    ctx->pc = 0x24E2F8u;
    SET_GPR_U32(ctx, 31, 0x24E300u);
    ctx->pc = 0x24E2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E2F8u;
    // 0x24e2fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4118u, 0x24E2F8u, 0x24E300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E300u;
label_24e300:
    // 0x24e300: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24e300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24e304: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24e304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24e308: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24e308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24e30c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24e30cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24e310: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24e310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24e314: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24e314u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24e318: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24e318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e31c: 0x3e00008  jr          $ra
    ctx->pc = 0x24E31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E31Cu;
        // 0x24e320: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E324u;
    // 0x24e324: 0x0  nop
    ctx->pc = 0x24e324u;
    // NOP
    ctx->pc = 0x24e328u;
}
