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

// Function: func_001FE740
// Address: 0x1fe740 - 0x1fe828
void func_001FE740_0x1fe740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FE740_0x1fe740");
#endif

    switch (ctx->pc) {
        case 0x1fe740u: goto label_1fe740;
        case 0x1fe744u: goto label_1fe744;
        case 0x1fe748u: goto label_1fe748;
        case 0x1fe74cu: goto label_1fe74c;
        case 0x1fe750u: goto label_1fe750;
        case 0x1fe754u: goto label_1fe754;
        case 0x1fe758u: goto label_1fe758;
        case 0x1fe75cu: goto label_1fe75c;
        case 0x1fe760u: goto label_1fe760;
        case 0x1fe764u: goto label_1fe764;
        case 0x1fe768u: goto label_1fe768;
        case 0x1fe76cu: goto label_1fe76c;
        case 0x1fe770u: goto label_1fe770;
        case 0x1fe774u: goto label_1fe774;
        case 0x1fe778u: goto label_1fe778;
        case 0x1fe77cu: goto label_1fe77c;
        case 0x1fe780u: goto label_1fe780;
        case 0x1fe784u: goto label_1fe784;
        case 0x1fe788u: goto label_1fe788;
        case 0x1fe78cu: goto label_1fe78c;
        case 0x1fe790u: goto label_1fe790;
        case 0x1fe794u: goto label_1fe794;
        case 0x1fe798u: goto label_1fe798;
        case 0x1fe79cu: goto label_1fe79c;
        case 0x1fe7a0u: goto label_1fe7a0;
        case 0x1fe7a4u: goto label_1fe7a4;
        case 0x1fe7a8u: goto label_1fe7a8;
        case 0x1fe7acu: goto label_1fe7ac;
        case 0x1fe7b0u: goto label_1fe7b0;
        case 0x1fe7b4u: goto label_1fe7b4;
        case 0x1fe7b8u: goto label_1fe7b8;
        case 0x1fe7bcu: goto label_1fe7bc;
        case 0x1fe7c0u: goto label_1fe7c0;
        case 0x1fe7c4u: goto label_1fe7c4;
        case 0x1fe7c8u: goto label_1fe7c8;
        case 0x1fe7ccu: goto label_1fe7cc;
        case 0x1fe7d0u: goto label_1fe7d0;
        case 0x1fe7d4u: goto label_1fe7d4;
        case 0x1fe7d8u: goto label_1fe7d8;
        case 0x1fe7dcu: goto label_1fe7dc;
        case 0x1fe7e0u: goto label_1fe7e0;
        case 0x1fe7e4u: goto label_1fe7e4;
        case 0x1fe7e8u: goto label_1fe7e8;
        case 0x1fe7ecu: goto label_1fe7ec;
        case 0x1fe7f0u: goto label_1fe7f0;
        case 0x1fe7f4u: goto label_1fe7f4;
        case 0x1fe7f8u: goto label_1fe7f8;
        case 0x1fe7fcu: goto label_1fe7fc;
        case 0x1fe800u: goto label_1fe800;
        case 0x1fe804u: goto label_1fe804;
        case 0x1fe808u: goto label_1fe808;
        case 0x1fe80cu: goto label_1fe80c;
        case 0x1fe810u: goto label_1fe810;
        case 0x1fe814u: goto label_1fe814;
        case 0x1fe818u: goto label_1fe818;
        case 0x1fe81cu: goto label_1fe81c;
        case 0x1fe820u: goto label_1fe820;
        case 0x1fe824u: goto label_1fe824;
        default: break;
    }

    ctx->pc = 0x1fe740u;

label_1fe740:
    // 0x1fe740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fe740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1fe744:
    // 0x1fe744: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1fe744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1fe748:
    // 0x1fe748: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1fe748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1fe74c:
    // 0x1fe74c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1fe74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1fe750:
    // 0x1fe750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fe750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1fe754:
    // 0x1fe754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fe754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fe758:
    // 0x1fe758: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1fe758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1fe75c:
    // 0x1fe75c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fe75cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1fe760:
    // 0x1fe760: 0x0  nop
    ctx->pc = 0x1fe760u;
    // NOP
label_1fe764:
    // 0x1fe764: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
label_1fe768:
    if (ctx->pc == 0x1FE768u) {
        ctx->pc = 0x1FE768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE764u;
        // 0x1fe768: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE76Cu;
        goto label_1fe76c;
    }
    ctx->pc = 0x1FE764u;
    {
        const bool branch_taken_0x1fe764 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe764) {
            ctx->pc = 0x1FE768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE764u;
            // 0x1fe768: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE778u;
            goto label_1fe778;
        }
    }
    ctx->pc = 0x1FE76Cu;
label_1fe76c:
    // 0x1fe76c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1fe76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_1fe770:
    // 0x1fe770: 0x18400015  blez        $v0, . + 4 + (0x15 << 2)
label_1fe774:
    if (ctx->pc == 0x1FE774u) {
        ctx->pc = 0x1FE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE770u;
        // 0x1fe774: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE778u;
        goto label_1fe778;
    }
    ctx->pc = 0x1FE770u;
    {
        const bool branch_taken_0x1fe770 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1FE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE770u;
        // 0x1fe774: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe770) {
            ctx->pc = 0x1FE7C8u;
            goto label_1fe7c8;
        }
    }
    ctx->pc = 0x1FE778u;
label_1fe778:
    // 0x1fe778: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1fe778u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1fe77c:
    // 0x1fe77c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1fe77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1fe780:
    // 0x1fe780: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
label_1fe784:
    if (ctx->pc == 0x1FE784u) {
        ctx->pc = 0x1FE784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE780u;
        // 0x1fe784: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE788u;
        goto label_1fe788;
    }
    ctx->pc = 0x1FE780u;
    {
        const bool branch_taken_0x1fe780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe780) {
            ctx->pc = 0x1FE784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE780u;
            // 0x1fe784: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE818u;
            goto label_1fe818;
        }
    }
    ctx->pc = 0x1FE788u;
label_1fe788:
    // 0x1fe788: 0xc07fb52  jal         func_1FED48
label_1fe78c:
    if (ctx->pc == 0x1FE78Cu) {
        ctx->pc = 0x1FE78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE788u;
        // 0x1fe78c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE790u;
        goto label_1fe790;
    }
    ctx->pc = 0x1FE788u;
    SET_GPR_U32(ctx, 31, 0x1FE790u);
    ctx->pc = 0x1FE78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE788u;
    // 0x1fe78c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FED48u, 0x1FE788u, 0x1FE790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE790u;
label_1fe790:
    // 0x1fe790: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1fe790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fe794:
    // 0x1fe794: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1fe794u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1fe798:
    // 0x1fe798: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1fe798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1fe79c:
    // 0x1fe79c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1fe79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1fe7a0:
    // 0x1fe7a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fe7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1fe7a4:
    // 0x1fe7a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fe7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1fe7a8:
    // 0x1fe7a8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1fe7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1fe7ac:
    // 0x1fe7ac: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fe7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fe7b0:
    // 0x1fe7b0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1fe7b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1fe7b4:
    // 0x1fe7b4: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1fe7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1fe7b8:
    // 0x1fe7b8: 0x40f809  jalr        $v0
label_1fe7bc:
    if (ctx->pc == 0x1FE7BCu) {
        ctx->pc = 0x1FE7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7B8u;
        // 0x1fe7bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE7C0u;
        goto label_1fe7c0;
    }
    ctx->pc = 0x1FE7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FE7C0u);
        ctx->pc = 0x1FE7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7B8u;
        // 0x1fe7bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE7B8u, 0x1FE7C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE7C0u;
label_1fe7c0:
    // 0x1fe7c0: 0x10000015  b           . + 4 + (0x15 << 2)
label_1fe7c4:
    if (ctx->pc == 0x1FE7C4u) {
        ctx->pc = 0x1FE7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7C0u;
        // 0x1fe7c4: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE7C8u;
        goto label_1fe7c8;
    }
    ctx->pc = 0x1FE7C0u;
    {
        const bool branch_taken_0x1fe7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7C0u;
        // 0x1fe7c4: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe7c0) {
            ctx->pc = 0x1FE818u;
            goto label_1fe818;
        }
    }
    ctx->pc = 0x1FE7C8u;
label_1fe7c8:
    // 0x1fe7c8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1fe7c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1fe7cc:
    // 0x1fe7cc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1fe7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1fe7d0:
    // 0x1fe7d0: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
label_1fe7d4:
    if (ctx->pc == 0x1FE7D4u) {
        ctx->pc = 0x1FE7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7D0u;
        // 0x1fe7d4: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE7D8u;
        goto label_1fe7d8;
    }
    ctx->pc = 0x1FE7D0u;
    {
        const bool branch_taken_0x1fe7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe7d0) {
            ctx->pc = 0x1FE7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE7D0u;
            // 0x1fe7d4: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE818u;
            goto label_1fe818;
        }
    }
    ctx->pc = 0x1FE7D8u;
label_1fe7d8:
    // 0x1fe7d8: 0xc056eae  jal         func_15BAB8
label_1fe7dc:
    if (ctx->pc == 0x1FE7DCu) {
        ctx->pc = 0x1FE7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7D8u;
        // 0x1fe7dc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE7E0u;
        goto label_1fe7e0;
    }
    ctx->pc = 0x1FE7D8u;
    SET_GPR_U32(ctx, 31, 0x1FE7E0u);
    ctx->pc = 0x1FE7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE7D8u;
    // 0x1fe7dc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BAB8u, 0x1FE7D8u, 0x1FE7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE7E0u;
label_1fe7e0:
    // 0x1fe7e0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1fe7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fe7e4:
    // 0x1fe7e4: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1fe7e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1fe7e8:
    // 0x1fe7e8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1fe7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1fe7ec:
    // 0x1fe7ec: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1fe7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1fe7f0:
    // 0x1fe7f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fe7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1fe7f4:
    // 0x1fe7f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fe7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1fe7f8:
    // 0x1fe7f8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1fe7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1fe7fc:
    // 0x1fe7fc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fe7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fe800:
    // 0x1fe800: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1fe800u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1fe804:
    // 0x1fe804: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1fe804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1fe808:
    // 0x1fe808: 0x40f809  jalr        $v0
label_1fe80c:
    if (ctx->pc == 0x1FE80Cu) {
        ctx->pc = 0x1FE80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE808u;
        // 0x1fe80c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE810u;
        goto label_1fe810;
    }
    ctx->pc = 0x1FE808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FE810u);
        ctx->pc = 0x1FE80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE808u;
        // 0x1fe80c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE808u, 0x1FE810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE810u;
label_1fe810:
    // 0x1fe810: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x1fe810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_1fe814:
    // 0x1fe814: 0x0  nop
    ctx->pc = 0x1fe814u;
    // NOP
label_1fe818:
    // 0x1fe818: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fe818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1fe81c:
    // 0x1fe81c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fe81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fe820:
    // 0x1fe820: 0x3e00008  jr          $ra
label_1fe824:
    if (ctx->pc == 0x1FE824u) {
        ctx->pc = 0x1FE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE820u;
        // 0x1fe824: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE828u;
        goto label_fallthrough_0x1fe820;
    }
    ctx->pc = 0x1FE820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE820u;
        // 0x1fe824: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1fe820:
    ctx->pc = 0x1FE828u;
}
