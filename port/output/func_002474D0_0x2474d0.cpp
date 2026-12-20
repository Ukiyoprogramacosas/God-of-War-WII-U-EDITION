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

// Function: func_002474D0
// Address: 0x2474d0 - 0x247638
void func_002474D0_0x2474d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002474D0_0x2474d0");
#endif

    switch (ctx->pc) {
        case 0x24750cu: goto label_24750c;
        case 0x247514u: goto label_247514;
        case 0x24751cu: goto label_24751c;
        case 0x24752cu: goto label_24752c;
        case 0x247538u: goto label_247538;
        case 0x247540u: goto label_247540;
        case 0x24755cu: goto label_24755c;
        case 0x2475a0u: goto label_2475a0;
        case 0x2475bcu: goto label_2475bc;
        case 0x2475c8u: goto label_2475c8;
        case 0x2475ecu: goto label_2475ec;
        case 0x2475f8u: goto label_2475f8;
        case 0x247600u: goto label_247600;
        default: break;
    }

    ctx->pc = 0x2474d0u;

    // 0x2474d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2474d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2474d4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2474d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2474d8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2474d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2474dc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2474dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2474e0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2474e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2474e4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2474e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2474e8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2474e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x2474ec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2474ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2474f0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2474f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2474f4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2474f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2474f8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2474f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2474fc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2474fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x247500: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x247500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x247504: 0xc04f856  jal         func_13E158
    ctx->pc = 0x247504u;
    SET_GPR_U32(ctx, 31, 0x24750Cu);
    ctx->pc = 0x247508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247504u;
    // 0x247508: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x247504u, 0x24750Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24750Cu;
label_24750c:
    // 0x24750c: 0xc08accc  jal         func_22B330
    ctx->pc = 0x24750Cu;
    SET_GPR_U32(ctx, 31, 0x247514u);
    ctx->pc = 0x247510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24750Cu;
    // 0x247510: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B330u, 0x24750Cu, 0x247514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247514u;
label_247514:
    // 0x247514: 0xc08adf2  jal         func_22B7C8
    ctx->pc = 0x247514u;
    SET_GPR_U32(ctx, 31, 0x24751Cu);
    ctx->pc = 0x247518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247514u;
    // 0x247518: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B7C8u, 0x247514u, 0x24751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24751Cu;
label_24751c:
    // 0x24751c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24751cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247520: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x247520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247524: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x247524u;
    SET_GPR_U32(ctx, 31, 0x24752Cu);
    ctx->pc = 0x247528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247524u;
    // 0x247528: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x247524u, 0x24752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24752Cu;
label_24752c:
    // 0x24752c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24752cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247530: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x247530u;
    SET_GPR_U32(ctx, 31, 0x247538u);
    ctx->pc = 0x247534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247530u;
    // 0x247534: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x247530u, 0x247538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247538u;
label_247538:
    // 0x247538: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x247538u;
    SET_GPR_U32(ctx, 31, 0x247540u);
    ctx->pc = 0x24753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247538u;
    // 0x24753c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x247538u, 0x247540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247540u;
label_247540:
    // 0x247540: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x247540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x247544: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x247544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x247548: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x247548u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24754c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24754cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247550: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x247550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247554: 0xc060284  jal         func_180A10
    ctx->pc = 0x247554u;
    SET_GPR_U32(ctx, 31, 0x24755Cu);
    ctx->pc = 0x247558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247554u;
    // 0x247558: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x247554u, 0x24755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24755Cu;
label_24755c:
    // 0x24755c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24755cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x247560: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247564: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x247564u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x247568: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x247568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24756c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24756cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247570: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247574: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x247574u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x247578: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x247578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24757c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24757cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x247580: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x247580u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x247584: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x247584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x247588: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x247588u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24758c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24758cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x247590: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247590u;
    {
        const bool branch_taken_0x247590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x247594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247590u;
        // 0x247594: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247590) {
            ctx->pc = 0x2475A0u;
            goto label_2475a0;
        }
    }
    ctx->pc = 0x247598u;
    // 0x247598: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x247598u;
    SET_GPR_U32(ctx, 31, 0x2475A0u);
    ctx->pc = 0x24759Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247598u;
    // 0x24759c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x247598u, 0x2475A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2475A0u;
label_2475a0:
    // 0x2475a0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2475a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2475a4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x2475a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x2475a8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x2475a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x2475ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2475acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2475b0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2475b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2475b4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x2475B4u;
    SET_GPR_U32(ctx, 31, 0x2475BCu);
    ctx->pc = 0x2475B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2475B4u;
    // 0x2475b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x2475B4u, 0x2475BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2475BCu;
label_2475bc:
    // 0x2475bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2475bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2475c0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x2475C0u;
    SET_GPR_U32(ctx, 31, 0x2475C8u);
    ctx->pc = 0x2475C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2475C0u;
    // 0x2475c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x2475C0u, 0x2475C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2475C8u;
label_2475c8:
    // 0x2475c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2475c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2475cc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2475ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2475d0: 0x244219b0  addiu       $v0, $v0, 0x19B0
    ctx->pc = 0x2475d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6576));
    // 0x2475d4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2475d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2475d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2475d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2475dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2475dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2475e0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2475e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2475e4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x2475E4u;
    SET_GPR_U32(ctx, 31, 0x2475ECu);
    ctx->pc = 0x2475E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2475E4u;
    // 0x2475e8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x2475E4u, 0x2475ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2475ECu;
label_2475ec:
    // 0x2475ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2475ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2475f0: 0xc08ae42  jal         func_22B908
    ctx->pc = 0x2475F0u;
    SET_GPR_U32(ctx, 31, 0x2475F8u);
    ctx->pc = 0x2475F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2475F0u;
    // 0x2475f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B908u, 0x2475F0u, 0x2475F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2475F8u;
label_2475f8:
    // 0x2475f8: 0xc04f860  jal         func_13E180
    ctx->pc = 0x2475F8u;
    SET_GPR_U32(ctx, 31, 0x247600u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x2475F8u, 0x247600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247600u;
label_247600:
    // 0x247600: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x247600u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x247604: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x247604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247608: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x247608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24760c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24760cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x247610: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x247610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x247614: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x247614u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x247618: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x247618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24761c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24761cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x247620: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x247620u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247624: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x247624u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x247628: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x247628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24762c: 0x3e00008  jr          $ra
    ctx->pc = 0x24762Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24762Cu;
        // 0x247630: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24762Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247634u;
    // 0x247634: 0x0  nop
    ctx->pc = 0x247634u;
    // NOP
    ctx->pc = 0x247638u;
}
