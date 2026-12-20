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

// Function: func_0024A418
// Address: 0x24a418 - 0x24a550
void func_0024A418_0x24a418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024A418_0x24a418");
#endif

    switch (ctx->pc) {
        case 0x24a45cu: goto label_24a45c;
        case 0x24a468u: goto label_24a468;
        case 0x24a470u: goto label_24a470;
        case 0x24a48cu: goto label_24a48c;
        case 0x24a4d0u: goto label_24a4d0;
        case 0x24a4ecu: goto label_24a4ec;
        case 0x24a4f8u: goto label_24a4f8;
        case 0x24a51cu: goto label_24a51c;
        case 0x24a528u: goto label_24a528;
        default: break;
    }

    ctx->pc = 0x24a418u;

    // 0x24a418: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24a418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24a41c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24a41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24a420: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24a420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24a424: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24a424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24a428: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24a428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a42c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24a42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24a430: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24a430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24a434: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24a434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a438: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24a438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24a43c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24a43cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a440: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24a440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24a444: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24a444u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a448: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24a448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a44c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24a44cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24a450: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24a450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24a454: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24A454u;
    SET_GPR_U32(ctx, 31, 0x24A45Cu);
    ctx->pc = 0x24A458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A454u;
    // 0x24a458: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24A454u, 0x24A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A45Cu;
label_24a45c:
    // 0x24a45c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24a45cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a460: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24A460u;
    SET_GPR_U32(ctx, 31, 0x24A468u);
    ctx->pc = 0x24A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A460u;
    // 0x24a464: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24A460u, 0x24A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A468u;
label_24a468:
    // 0x24a468: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24A468u;
    SET_GPR_U32(ctx, 31, 0x24A470u);
    ctx->pc = 0x24A46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A468u;
    // 0x24a46c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24A468u, 0x24A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A470u;
label_24a470:
    // 0x24a470: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24a470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24a474: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24a474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24a478: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24a478u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24a47c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24a47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a480: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24a480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a484: 0xc060284  jal         func_180A10
    ctx->pc = 0x24A484u;
    SET_GPR_U32(ctx, 31, 0x24A48Cu);
    ctx->pc = 0x24A488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A484u;
    // 0x24a488: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24A484u, 0x24A48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A48Cu;
label_24a48c:
    // 0x24a48c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24a48cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24a490: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a494: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24a494u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24a498: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24a498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24a49c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24a49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a4a0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a4a4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24a4a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a4a8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24a4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24a4ac: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24a4acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a4b0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24a4b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a4b4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24a4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24a4b8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24a4b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a4bc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24a4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24a4c0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24A4C0u;
    {
        const bool branch_taken_0x24a4c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A4C0u;
        // 0x24a4c4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a4c0) {
            ctx->pc = 0x24A4D0u;
            goto label_24a4d0;
        }
    }
    ctx->pc = 0x24A4C8u;
    // 0x24a4c8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24A4C8u;
    SET_GPR_U32(ctx, 31, 0x24A4D0u);
    ctx->pc = 0x24A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A4C8u;
    // 0x24a4cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24A4C8u, 0x24A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A4D0u;
label_24a4d0:
    // 0x24a4d0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a4d4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24a4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24a4d8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24a4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24a4dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24a4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a4e0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a4e4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24A4E4u;
    SET_GPR_U32(ctx, 31, 0x24A4ECu);
    ctx->pc = 0x24A4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A4E4u;
    // 0x24a4e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24A4E4u, 0x24A4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A4ECu;
label_24a4ec:
    // 0x24a4ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24a4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a4f0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24A4F0u;
    SET_GPR_U32(ctx, 31, 0x24A4F8u);
    ctx->pc = 0x24A4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A4F0u;
    // 0x24a4f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24A4F0u, 0x24A4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A4F8u;
label_24a4f8:
    // 0x24a4f8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a4fc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24a4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24a500: 0x24421398  addiu       $v0, $v0, 0x1398
    ctx->pc = 0x24a500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5016));
    // 0x24a504: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24a504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a508: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24a508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a50c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24a50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a510: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a514: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24A514u;
    SET_GPR_U32(ctx, 31, 0x24A51Cu);
    ctx->pc = 0x24A518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A514u;
    // 0x24a518: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24A514u, 0x24A51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A51Cu;
label_24a51c:
    // 0x24a51c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24a51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a520: 0xc0886be  jal         func_221AF8
    ctx->pc = 0x24A520u;
    SET_GPR_U32(ctx, 31, 0x24A528u);
    ctx->pc = 0x24A524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A520u;
    // 0x24a524: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221AF8u, 0x24A520u, 0x24A528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A528u;
label_24a528:
    // 0x24a528: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24a528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24a52c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24a52cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24a530: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24a530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24a534: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24a534u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24a538: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24a538u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24a53c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24a53cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24a540: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24a540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24a544: 0x3e00008  jr          $ra
    ctx->pc = 0x24A544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A544u;
        // 0x24a548: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A54Cu;
    // 0x24a54c: 0x0  nop
    ctx->pc = 0x24a54cu;
    // NOP
    ctx->pc = 0x24a550u;
}
