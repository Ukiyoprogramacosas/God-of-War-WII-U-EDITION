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

// Function: func_002491A0
// Address: 0x2491a0 - 0x2492d8
void func_002491A0_0x2491a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002491A0_0x2491a0");
#endif

    switch (ctx->pc) {
        case 0x2491e4u: goto label_2491e4;
        case 0x2491f0u: goto label_2491f0;
        case 0x2491f8u: goto label_2491f8;
        case 0x249214u: goto label_249214;
        case 0x249258u: goto label_249258;
        case 0x249274u: goto label_249274;
        case 0x249280u: goto label_249280;
        case 0x2492a4u: goto label_2492a4;
        case 0x2492b0u: goto label_2492b0;
        default: break;
    }

    ctx->pc = 0x2491a0u;

    // 0x2491a0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2491a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2491a4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2491a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2491a8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2491a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2491ac: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2491acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2491b0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2491b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2491b4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2491b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2491b8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2491b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2491bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2491bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2491c0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2491c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x2491c4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2491c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2491c8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2491c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2491cc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2491ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2491d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2491d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2491d4: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x2491d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2491d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2491d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2491dc: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x2491DCu;
    SET_GPR_U32(ctx, 31, 0x2491E4u);
    ctx->pc = 0x2491E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2491DCu;
    // 0x2491e0: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x2491DCu, 0x2491E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2491E4u;
label_2491e4:
    // 0x2491e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2491e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2491e8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2491E8u;
    SET_GPR_U32(ctx, 31, 0x2491F0u);
    ctx->pc = 0x2491ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2491E8u;
    // 0x2491ec: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2491E8u, 0x2491F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2491F0u;
label_2491f0:
    // 0x2491f0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2491F0u;
    SET_GPR_U32(ctx, 31, 0x2491F8u);
    ctx->pc = 0x2491F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2491F0u;
    // 0x2491f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2491F0u, 0x2491F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2491F8u;
label_2491f8:
    // 0x2491f8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2491f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2491fc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2491fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x249200: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x249200u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x249204: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x249204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249208: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x249208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24920c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24920Cu;
    SET_GPR_U32(ctx, 31, 0x249214u);
    ctx->pc = 0x249210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24920Cu;
    // 0x249210: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24920Cu, 0x249214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249214u;
label_249214:
    // 0x249214: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x249214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x249218: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24921c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24921cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x249220: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x249220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x249224: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x249224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249228: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24922c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24922cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x249230: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x249230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x249234: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x249234u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x249238: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x249238u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24923c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24923cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x249240: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x249240u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x249244: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x249244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x249248: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x249248u;
    {
        const bool branch_taken_0x249248 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249248u;
        // 0x24924c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249248) {
            ctx->pc = 0x249258u;
            goto label_249258;
        }
    }
    ctx->pc = 0x249250u;
    // 0x249250: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x249250u;
    SET_GPR_U32(ctx, 31, 0x249258u);
    ctx->pc = 0x249254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249250u;
    // 0x249254: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x249250u, 0x249258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249258u;
label_249258:
    // 0x249258: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24925c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24925cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x249260: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x249260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x249264: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x249264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249268: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24926c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24926Cu;
    SET_GPR_U32(ctx, 31, 0x249274u);
    ctx->pc = 0x249270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24926Cu;
    // 0x249270: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24926Cu, 0x249274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249274u;
label_249274:
    // 0x249274: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x249274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249278: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x249278u;
    SET_GPR_U32(ctx, 31, 0x249280u);
    ctx->pc = 0x24927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249278u;
    // 0x24927c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x249278u, 0x249280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249280u;
label_249280:
    // 0x249280: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249284: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x249284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x249288: 0x24421608  addiu       $v0, $v0, 0x1608
    ctx->pc = 0x249288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5640));
    // 0x24928c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24928cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249290: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x249290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249294: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x249294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249298: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24929c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24929Cu;
    SET_GPR_U32(ctx, 31, 0x2492A4u);
    ctx->pc = 0x2492A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24929Cu;
    // 0x2492a0: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24929Cu, 0x2492A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2492A4u;
label_2492a4:
    // 0x2492a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2492a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2492a8: 0xc083370  jal         func_20CDC0
    ctx->pc = 0x2492A8u;
    SET_GPR_U32(ctx, 31, 0x2492B0u);
    ctx->pc = 0x2492ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2492A8u;
    // 0x2492ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CDC0u, 0x2492A8u, 0x2492B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2492B0u;
label_2492b0:
    // 0x2492b0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x2492b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2492b4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x2492b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2492b8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x2492b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2492bc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x2492bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2492c0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x2492c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2492c4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x2492c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2492c8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2492c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2492cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2492CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2492D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492CCu;
        // 0x2492d0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2492CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2492D4u;
    // 0x2492d4: 0x0  nop
    ctx->pc = 0x2492d4u;
    // NOP
    ctx->pc = 0x2492d8u;
}
