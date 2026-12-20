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

// Function: func_00247638
// Address: 0x247638 - 0x247770
void func_00247638_0x247638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247638_0x247638");
#endif

    switch (ctx->pc) {
        case 0x24767cu: goto label_24767c;
        case 0x247688u: goto label_247688;
        case 0x247690u: goto label_247690;
        case 0x2476acu: goto label_2476ac;
        case 0x2476f0u: goto label_2476f0;
        case 0x24770cu: goto label_24770c;
        case 0x247718u: goto label_247718;
        case 0x24773cu: goto label_24773c;
        case 0x247748u: goto label_247748;
        default: break;
    }

    ctx->pc = 0x247638u;

    // 0x247638: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x247638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24763c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24763cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x247640: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x247640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x247644: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x247644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x247648: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x247648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24764c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24764cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x247650: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x247650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x247654: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x247654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247658: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x247658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24765c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24765cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247660: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x247660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x247664: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x247664u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247668: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x247668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24766c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24766cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x247670: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x247670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x247674: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x247674u;
    SET_GPR_U32(ctx, 31, 0x24767Cu);
    ctx->pc = 0x247678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247674u;
    // 0x247678: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x247674u, 0x24767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24767Cu;
label_24767c:
    // 0x24767c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24767cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247680: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x247680u;
    SET_GPR_U32(ctx, 31, 0x247688u);
    ctx->pc = 0x247684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247680u;
    // 0x247684: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x247680u, 0x247688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247688u;
label_247688:
    // 0x247688: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x247688u;
    SET_GPR_U32(ctx, 31, 0x247690u);
    ctx->pc = 0x24768Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247688u;
    // 0x24768c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x247688u, 0x247690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247690u;
label_247690:
    // 0x247690: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x247690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x247694: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x247694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x247698: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x247698u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24769c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24769cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2476a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2476a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2476a4: 0xc060284  jal         func_180A10
    ctx->pc = 0x2476A4u;
    SET_GPR_U32(ctx, 31, 0x2476ACu);
    ctx->pc = 0x2476A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2476A4u;
    // 0x2476a8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x2476A4u, 0x2476ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2476ACu;
label_2476ac:
    // 0x2476ac: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2476acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2476b0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2476b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2476b4: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x2476b4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x2476b8: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x2476b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x2476bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2476bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2476c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2476c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2476c4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x2476c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2476c8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2476c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2476cc: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2476ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2476d0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2476d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2476d4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2476d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2476d8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2476d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2476dc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2476dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2476e0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2476E0u;
    {
        const bool branch_taken_0x2476e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2476E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476E0u;
        // 0x2476e4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2476e0) {
            ctx->pc = 0x2476F0u;
            goto label_2476f0;
        }
    }
    ctx->pc = 0x2476E8u;
    // 0x2476e8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x2476E8u;
    SET_GPR_U32(ctx, 31, 0x2476F0u);
    ctx->pc = 0x2476ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2476E8u;
    // 0x2476ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x2476E8u, 0x2476F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2476F0u;
label_2476f0:
    // 0x2476f0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2476f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2476f4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x2476f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x2476f8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x2476f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x2476fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2476fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247700: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247704: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x247704u;
    SET_GPR_U32(ctx, 31, 0x24770Cu);
    ctx->pc = 0x247708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247704u;
    // 0x247708: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x247704u, 0x24770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24770Cu;
label_24770c:
    // 0x24770c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24770cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247710: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x247710u;
    SET_GPR_U32(ctx, 31, 0x247718u);
    ctx->pc = 0x247714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247710u;
    // 0x247714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x247710u, 0x247718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247718u;
label_247718:
    // 0x247718: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24771c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24771cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x247720: 0x244219b0  addiu       $v0, $v0, 0x19B0
    ctx->pc = 0x247720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6576));
    // 0x247724: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x247724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247728: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x247728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24772c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24772cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247730: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247734: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x247734u;
    SET_GPR_U32(ctx, 31, 0x24773Cu);
    ctx->pc = 0x247738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247734u;
    // 0x247738: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x247734u, 0x24773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24773Cu;
label_24773c:
    // 0x24773c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24773cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247740: 0xc08ae42  jal         func_22B908
    ctx->pc = 0x247740u;
    SET_GPR_U32(ctx, 31, 0x247748u);
    ctx->pc = 0x247744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247740u;
    // 0x247744: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B908u, 0x247740u, 0x247748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247748u;
label_247748:
    // 0x247748: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x247748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24774c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24774cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x247750: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x247750u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x247754: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x247754u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x247758: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x247758u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24775c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24775cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x247760: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x247760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x247764: 0x3e00008  jr          $ra
    ctx->pc = 0x247764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247764u;
        // 0x247768: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24776Cu;
    // 0x24776c: 0x0  nop
    ctx->pc = 0x24776cu;
    // NOP
    ctx->pc = 0x247770u;
}
