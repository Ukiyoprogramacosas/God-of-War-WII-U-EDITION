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

// Function: func_00248250
// Address: 0x248250 - 0x248388
void func_00248250_0x248250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248250_0x248250");
#endif

    switch (ctx->pc) {
        case 0x248294u: goto label_248294;
        case 0x2482a0u: goto label_2482a0;
        case 0x2482a8u: goto label_2482a8;
        case 0x2482c4u: goto label_2482c4;
        case 0x248308u: goto label_248308;
        case 0x248324u: goto label_248324;
        case 0x248330u: goto label_248330;
        case 0x248354u: goto label_248354;
        case 0x248360u: goto label_248360;
        default: break;
    }

    ctx->pc = 0x248250u;

    // 0x248250: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x248250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x248254: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x248254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x248258: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x248258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24825c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24825cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x248260: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x248260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248264: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x248264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x248268: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x248268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24826c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24826cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248270: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x248270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x248274: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x248274u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248278: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x248278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24827c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24827cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248280: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x248280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248284: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x248284u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x248288: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x248288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24828c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24828Cu;
    SET_GPR_U32(ctx, 31, 0x248294u);
    ctx->pc = 0x248290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24828Cu;
    // 0x248290: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24828Cu, 0x248294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248294u;
label_248294:
    // 0x248294: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x248294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248298: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x248298u;
    SET_GPR_U32(ctx, 31, 0x2482A0u);
    ctx->pc = 0x24829Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248298u;
    // 0x24829c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x248298u, 0x2482A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2482A0u;
label_2482a0:
    // 0x2482a0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2482A0u;
    SET_GPR_U32(ctx, 31, 0x2482A8u);
    ctx->pc = 0x2482A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2482A0u;
    // 0x2482a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2482A0u, 0x2482A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2482A8u;
label_2482a8:
    // 0x2482a8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2482a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2482ac: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2482acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2482b0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2482b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2482b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2482b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2482b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2482b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2482bc: 0xc060284  jal         func_180A10
    ctx->pc = 0x2482BCu;
    SET_GPR_U32(ctx, 31, 0x2482C4u);
    ctx->pc = 0x2482C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2482BCu;
    // 0x2482c0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x2482BCu, 0x2482C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2482C4u;
label_2482c4:
    // 0x2482c4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2482c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2482c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2482c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2482cc: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x2482ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x2482d0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x2482d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x2482d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2482d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2482d8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2482d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2482dc: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x2482dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2482e0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2482e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2482e4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2482e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2482e8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2482e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2482ec: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2482ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2482f0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2482f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2482f4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2482f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2482f8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2482F8u;
    {
        const bool branch_taken_0x2482f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2482FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2482F8u;
        // 0x2482fc: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2482f8) {
            ctx->pc = 0x248308u;
            goto label_248308;
        }
    }
    ctx->pc = 0x248300u;
    // 0x248300: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x248300u;
    SET_GPR_U32(ctx, 31, 0x248308u);
    ctx->pc = 0x248304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248300u;
    // 0x248304: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x248300u, 0x248308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248308u;
label_248308:
    // 0x248308: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24830c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24830cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x248310: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x248310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x248314: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x248314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248318: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24831c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24831Cu;
    SET_GPR_U32(ctx, 31, 0x248324u);
    ctx->pc = 0x248320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24831Cu;
    // 0x248320: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24831Cu, 0x248324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248324u;
label_248324:
    // 0x248324: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x248324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248328: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x248328u;
    SET_GPR_U32(ctx, 31, 0x248330u);
    ctx->pc = 0x24832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248328u;
    // 0x24832c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x248328u, 0x248330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248330u;
label_248330:
    // 0x248330: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248334: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x248334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x248338: 0x24421810  addiu       $v0, $v0, 0x1810
    ctx->pc = 0x248338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6160));
    // 0x24833c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24833cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248340: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x248340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248344: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248348: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24834c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24834Cu;
    SET_GPR_U32(ctx, 31, 0x248354u);
    ctx->pc = 0x248350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24834Cu;
    // 0x248350: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24834Cu, 0x248354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248354u;
label_248354:
    // 0x248354: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x248354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248358: 0xc084b78  jal         func_212DE0
    ctx->pc = 0x248358u;
    SET_GPR_U32(ctx, 31, 0x248360u);
    ctx->pc = 0x24835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248358u;
    // 0x24835c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212DE0u, 0x248358u, 0x248360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248360u;
label_248360:
    // 0x248360: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x248360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x248364: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x248364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x248368: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x248368u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24836c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24836cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248370: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x248370u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x248374: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x248374u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x248378: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x248378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24837c: 0x3e00008  jr          $ra
    ctx->pc = 0x24837Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24837Cu;
        // 0x248380: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24837Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248384u;
    // 0x248384: 0x0  nop
    ctx->pc = 0x248384u;
    // NOP
    ctx->pc = 0x248388u;
}
