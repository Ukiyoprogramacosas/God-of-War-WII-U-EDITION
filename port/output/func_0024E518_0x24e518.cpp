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

// Function: func_0024E518
// Address: 0x24e518 - 0x24e650
void func_0024E518_0x24e518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E518_0x24e518");
#endif

    switch (ctx->pc) {
        case 0x24e55cu: goto label_24e55c;
        case 0x24e568u: goto label_24e568;
        case 0x24e570u: goto label_24e570;
        case 0x24e58cu: goto label_24e58c;
        case 0x24e5d0u: goto label_24e5d0;
        case 0x24e5ecu: goto label_24e5ec;
        case 0x24e5f8u: goto label_24e5f8;
        case 0x24e61cu: goto label_24e61c;
        case 0x24e628u: goto label_24e628;
        default: break;
    }

    ctx->pc = 0x24e518u;

    // 0x24e518: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24e518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24e51c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24e51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24e520: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24e520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24e524: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24e524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24e528: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24e528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e52c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24e52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24e530: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24e530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24e534: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24e534u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e538: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24e538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24e53c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24e53cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e540: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24e540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24e544: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24e544u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e548: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24e548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e54c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24e54cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24e550: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24e550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24e554: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24E554u;
    SET_GPR_U32(ctx, 31, 0x24E55Cu);
    ctx->pc = 0x24E558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E554u;
    // 0x24e558: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24E554u, 0x24E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E55Cu;
label_24e55c:
    // 0x24e55c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24e55cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e560: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24E560u;
    SET_GPR_U32(ctx, 31, 0x24E568u);
    ctx->pc = 0x24E564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E560u;
    // 0x24e564: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24E560u, 0x24E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E568u;
label_24e568:
    // 0x24e568: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24E568u;
    SET_GPR_U32(ctx, 31, 0x24E570u);
    ctx->pc = 0x24E56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E568u;
    // 0x24e56c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24E568u, 0x24E570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E570u;
label_24e570:
    // 0x24e570: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24e570u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24e574: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24e574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24e578: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24e578u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24e57c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24e57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e580: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24e580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e584: 0xc060284  jal         func_180A10
    ctx->pc = 0x24E584u;
    SET_GPR_U32(ctx, 31, 0x24E58Cu);
    ctx->pc = 0x24E588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E584u;
    // 0x24e588: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24E584u, 0x24E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E58Cu;
label_24e58c:
    // 0x24e58c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24e58cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24e590: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e594: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24e594u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24e598: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24e598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24e59c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24e59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24e5a0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24e5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24e5a4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24e5a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e5a8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24e5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24e5ac: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24e5acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24e5b0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24e5b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24e5b4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24e5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24e5b8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24e5b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e5bc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24e5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24e5c0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E5C0u;
    {
        const bool branch_taken_0x24e5c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E5C0u;
        // 0x24e5c4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e5c0) {
            ctx->pc = 0x24E5D0u;
            goto label_24e5d0;
        }
    }
    ctx->pc = 0x24E5C8u;
    // 0x24e5c8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24E5C8u;
    SET_GPR_U32(ctx, 31, 0x24E5D0u);
    ctx->pc = 0x24E5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E5C8u;
    // 0x24e5cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24E5C8u, 0x24E5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E5D0u;
label_24e5d0:
    // 0x24e5d0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e5d4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24e5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24e5d8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24e5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24e5dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24e5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e5e0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24e5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24e5e4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24E5E4u;
    SET_GPR_U32(ctx, 31, 0x24E5ECu);
    ctx->pc = 0x24E5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E5E4u;
    // 0x24e5e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24E5E4u, 0x24E5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E5ECu;
label_24e5ec:
    // 0x24e5ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e5ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e5f0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24E5F0u;
    SET_GPR_U32(ctx, 31, 0x24E5F8u);
    ctx->pc = 0x24E5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E5F0u;
    // 0x24e5f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24E5F0u, 0x24E5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E5F8u;
label_24e5f8:
    // 0x24e5f8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e5fc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24e5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24e600: 0x24420be0  addiu       $v0, $v0, 0xBE0
    ctx->pc = 0x24e600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3040));
    // 0x24e604: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24e604u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e608: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24e608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e60c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24e60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e610: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24e610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24e614: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24E614u;
    SET_GPR_U32(ctx, 31, 0x24E61Cu);
    ctx->pc = 0x24E618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E614u;
    // 0x24e618: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24E614u, 0x24E61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E61Cu;
label_24e61c:
    // 0x24e61c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e620: 0xc07b3d6  jal         func_1ECF58
    ctx->pc = 0x24E620u;
    SET_GPR_U32(ctx, 31, 0x24E628u);
    ctx->pc = 0x24E624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E620u;
    // 0x24e624: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECF58u, 0x24E620u, 0x24E628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E628u;
label_24e628:
    // 0x24e628: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24e628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24e62c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24e62cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24e630: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24e630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24e634: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24e634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24e638: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24e638u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24e63c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24e63cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24e640: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24e640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e644: 0x3e00008  jr          $ra
    ctx->pc = 0x24E644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E644u;
        // 0x24e648: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E64Cu;
    // 0x24e64c: 0x0  nop
    ctx->pc = 0x24e64cu;
    // NOP
    ctx->pc = 0x24e650u;
}
