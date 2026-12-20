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

// Function: func_00248870
// Address: 0x248870 - 0x2489a8
void func_00248870_0x248870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248870_0x248870");
#endif

    switch (ctx->pc) {
        case 0x2488b4u: goto label_2488b4;
        case 0x2488c0u: goto label_2488c0;
        case 0x2488c8u: goto label_2488c8;
        case 0x2488e4u: goto label_2488e4;
        case 0x248928u: goto label_248928;
        case 0x248944u: goto label_248944;
        case 0x248950u: goto label_248950;
        case 0x248974u: goto label_248974;
        case 0x248980u: goto label_248980;
        default: break;
    }

    ctx->pc = 0x248870u;

    // 0x248870: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x248870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x248874: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x248874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x248878: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x248878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24887c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24887cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x248880: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x248880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248884: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x248884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x248888: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x248888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24888c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24888cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248890: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x248890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x248894: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x248894u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248898: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x248898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24889c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24889cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2488a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2488a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2488a4: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x2488a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2488a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2488a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2488ac: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x2488ACu;
    SET_GPR_U32(ctx, 31, 0x2488B4u);
    ctx->pc = 0x2488B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2488ACu;
    // 0x2488b0: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x2488ACu, 0x2488B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2488B4u;
label_2488b4:
    // 0x2488b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2488b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2488b8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2488B8u;
    SET_GPR_U32(ctx, 31, 0x2488C0u);
    ctx->pc = 0x2488BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2488B8u;
    // 0x2488bc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2488B8u, 0x2488C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2488C0u;
label_2488c0:
    // 0x2488c0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2488C0u;
    SET_GPR_U32(ctx, 31, 0x2488C8u);
    ctx->pc = 0x2488C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2488C0u;
    // 0x2488c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2488C0u, 0x2488C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2488C8u;
label_2488c8:
    // 0x2488c8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2488c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2488cc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2488ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2488d0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2488d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2488d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2488d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2488d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2488d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2488dc: 0xc060284  jal         func_180A10
    ctx->pc = 0x2488DCu;
    SET_GPR_U32(ctx, 31, 0x2488E4u);
    ctx->pc = 0x2488E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2488DCu;
    // 0x2488e0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x2488DCu, 0x2488E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2488E4u;
label_2488e4:
    // 0x2488e4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2488e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2488e8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2488e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2488ec: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x2488ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x2488f0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x2488f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x2488f4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2488f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2488f8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2488f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2488fc: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x2488fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248900: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x248900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x248904: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x248904u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x248908: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x248908u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24890c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24890cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x248910: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x248910u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x248914: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x248914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x248918: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x248918u;
    {
        const bool branch_taken_0x248918 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248918u;
        // 0x24891c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248918) {
            ctx->pc = 0x248928u;
            goto label_248928;
        }
    }
    ctx->pc = 0x248920u;
    // 0x248920: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x248920u;
    SET_GPR_U32(ctx, 31, 0x248928u);
    ctx->pc = 0x248924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248920u;
    // 0x248924: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x248920u, 0x248928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248928u;
label_248928:
    // 0x248928: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24892c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24892cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x248930: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x248930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x248934: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x248934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248938: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24893c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24893Cu;
    SET_GPR_U32(ctx, 31, 0x248944u);
    ctx->pc = 0x248940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24893Cu;
    // 0x248940: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24893Cu, 0x248944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248944u;
label_248944:
    // 0x248944: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x248944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248948: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x248948u;
    SET_GPR_U32(ctx, 31, 0x248950u);
    ctx->pc = 0x24894Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248948u;
    // 0x24894c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x248948u, 0x248950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248950u;
label_248950:
    // 0x248950: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248954: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x248954u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x248958: 0x24421740  addiu       $v0, $v0, 0x1740
    ctx->pc = 0x248958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5952));
    // 0x24895c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24895cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248960: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x248960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248964: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248968: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24896c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24896Cu;
    SET_GPR_U32(ctx, 31, 0x248974u);
    ctx->pc = 0x248970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24896Cu;
    // 0x248970: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24896Cu, 0x248974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248974u;
label_248974:
    // 0x248974: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x248974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248978: 0xc0856fa  jal         func_215BE8
    ctx->pc = 0x248978u;
    SET_GPR_U32(ctx, 31, 0x248980u);
    ctx->pc = 0x24897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248978u;
    // 0x24897c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215BE8u, 0x248978u, 0x248980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248980u;
label_248980:
    // 0x248980: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x248980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x248984: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x248984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x248988: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x248988u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24898c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24898cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248990: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x248990u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x248994: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x248994u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x248998: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x248998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24899c: 0x3e00008  jr          $ra
    ctx->pc = 0x24899Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2489A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24899Cu;
        // 0x2489a0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24899Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2489A4u;
    // 0x2489a4: 0x0  nop
    ctx->pc = 0x2489a4u;
    // NOP
    ctx->pc = 0x2489a8u;
}
