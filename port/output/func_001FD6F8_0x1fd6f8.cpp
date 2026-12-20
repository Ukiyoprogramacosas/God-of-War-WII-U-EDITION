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

// Function: func_001FD6F8
// Address: 0x1fd6f8 - 0x1fd7e8
void func_001FD6F8_0x1fd6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FD6F8_0x1fd6f8");
#endif

    switch (ctx->pc) {
        case 0x1fd6f8u: goto label_1fd6f8;
        case 0x1fd6fcu: goto label_1fd6fc;
        case 0x1fd700u: goto label_1fd700;
        case 0x1fd704u: goto label_1fd704;
        case 0x1fd708u: goto label_1fd708;
        case 0x1fd70cu: goto label_1fd70c;
        case 0x1fd710u: goto label_1fd710;
        case 0x1fd714u: goto label_1fd714;
        case 0x1fd718u: goto label_1fd718;
        case 0x1fd71cu: goto label_1fd71c;
        case 0x1fd720u: goto label_1fd720;
        case 0x1fd724u: goto label_1fd724;
        case 0x1fd728u: goto label_1fd728;
        case 0x1fd72cu: goto label_1fd72c;
        case 0x1fd730u: goto label_1fd730;
        case 0x1fd734u: goto label_1fd734;
        case 0x1fd738u: goto label_1fd738;
        case 0x1fd73cu: goto label_1fd73c;
        case 0x1fd740u: goto label_1fd740;
        case 0x1fd744u: goto label_1fd744;
        case 0x1fd748u: goto label_1fd748;
        case 0x1fd74cu: goto label_1fd74c;
        case 0x1fd750u: goto label_1fd750;
        case 0x1fd754u: goto label_1fd754;
        case 0x1fd758u: goto label_1fd758;
        case 0x1fd75cu: goto label_1fd75c;
        case 0x1fd760u: goto label_1fd760;
        case 0x1fd764u: goto label_1fd764;
        case 0x1fd768u: goto label_1fd768;
        case 0x1fd76cu: goto label_1fd76c;
        case 0x1fd770u: goto label_1fd770;
        case 0x1fd774u: goto label_1fd774;
        case 0x1fd778u: goto label_1fd778;
        case 0x1fd77cu: goto label_1fd77c;
        case 0x1fd780u: goto label_1fd780;
        case 0x1fd784u: goto label_1fd784;
        case 0x1fd788u: goto label_1fd788;
        case 0x1fd78cu: goto label_1fd78c;
        case 0x1fd790u: goto label_1fd790;
        case 0x1fd794u: goto label_1fd794;
        case 0x1fd798u: goto label_1fd798;
        case 0x1fd79cu: goto label_1fd79c;
        case 0x1fd7a0u: goto label_1fd7a0;
        case 0x1fd7a4u: goto label_1fd7a4;
        case 0x1fd7a8u: goto label_1fd7a8;
        case 0x1fd7acu: goto label_1fd7ac;
        case 0x1fd7b0u: goto label_1fd7b0;
        case 0x1fd7b4u: goto label_1fd7b4;
        case 0x1fd7b8u: goto label_1fd7b8;
        case 0x1fd7bcu: goto label_1fd7bc;
        case 0x1fd7c0u: goto label_1fd7c0;
        case 0x1fd7c4u: goto label_1fd7c4;
        case 0x1fd7c8u: goto label_1fd7c8;
        case 0x1fd7ccu: goto label_1fd7cc;
        case 0x1fd7d0u: goto label_1fd7d0;
        case 0x1fd7d4u: goto label_1fd7d4;
        case 0x1fd7d8u: goto label_1fd7d8;
        case 0x1fd7dcu: goto label_1fd7dc;
        case 0x1fd7e0u: goto label_1fd7e0;
        case 0x1fd7e4u: goto label_1fd7e4;
        default: break;
    }

    ctx->pc = 0x1fd6f8u;

label_1fd6f8:
    // 0x1fd6f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fd6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1fd6fc:
    // 0x1fd6fc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1fd6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1fd700:
    // 0x1fd700: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1fd700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1fd704:
    // 0x1fd704: 0x244296b0  addiu       $v0, $v0, -0x6950
    ctx->pc = 0x1fd704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940336));
label_1fd708:
    // 0x1fd708: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1fd708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1fd70c:
    // 0x1fd70c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fd70cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fd710:
    // 0x1fd710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fd710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1fd714:
    // 0x1fd714: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1fd714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_1fd718:
    // 0x1fd718: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x1fd718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1fd71c:
    // 0x1fd71c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1fd720:
    if (ctx->pc == 0x1FD720u) {
        ctx->pc = 0x1FD720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD71Cu;
        // 0x1fd720: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD724u;
        goto label_1fd724;
    }
    ctx->pc = 0x1FD71Cu;
    {
        const bool branch_taken_0x1fd71c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD71Cu;
        // 0x1fd720: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd71c) {
            ctx->pc = 0x1FD72Cu;
            goto label_1fd72c;
        }
    }
    ctx->pc = 0x1FD724u;
label_1fd724:
    // 0x1fd724: 0xc07f9a4  jal         func_1FE690
label_1fd728:
    if (ctx->pc == 0x1FD728u) {
        ctx->pc = 0x1FD728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD724u;
        // 0x1fd728: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD72Cu;
        goto label_1fd72c;
    }
    ctx->pc = 0x1FD724u;
    SET_GPR_U32(ctx, 31, 0x1FD72Cu);
    ctx->pc = 0x1FD728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD724u;
    // 0x1fd728: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE690u, 0x1FD724u, 0x1FD72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD72Cu;
label_1fd72c:
    // 0x1fd72c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x1fd72cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_1fd730:
    // 0x1fd730: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_1fd734:
    if (ctx->pc == 0x1FD734u) {
        ctx->pc = 0x1FD734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD730u;
        // 0x1fd734: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD738u;
        goto label_1fd738;
    }
    ctx->pc = 0x1FD730u;
    {
        const bool branch_taken_0x1fd730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd730) {
            ctx->pc = 0x1FD734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD730u;
            // 0x1fd734: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD744u;
            goto label_1fd744;
        }
    }
    ctx->pc = 0x1FD738u;
label_1fd738:
    // 0x1fd738: 0xc07fbf8  jal         func_1FEFE0
label_1fd73c:
    if (ctx->pc == 0x1FD73Cu) {
        ctx->pc = 0x1FD73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD738u;
        // 0x1fd73c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD740u;
        goto label_1fd740;
    }
    ctx->pc = 0x1FD738u;
    SET_GPR_U32(ctx, 31, 0x1FD740u);
    ctx->pc = 0x1FD73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD738u;
    // 0x1fd73c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEFE0u, 0x1FD738u, 0x1FD740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD740u;
label_1fd740:
    // 0x1fd740: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x1fd740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1fd744:
    // 0x1fd744: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x1fd744u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_1fd748:
    // 0x1fd748: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1fd748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1fd74c:
    // 0x1fd74c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1fd750:
    if (ctx->pc == 0x1FD750u) {
        ctx->pc = 0x1FD750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD74Cu;
        // 0x1fd750: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD754u;
        goto label_1fd754;
    }
    ctx->pc = 0x1FD74Cu;
    {
        const bool branch_taken_0x1fd74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD74Cu;
        // 0x1fd750: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd74c) {
            ctx->pc = 0x1FD780u;
            goto label_1fd780;
        }
    }
    ctx->pc = 0x1FD754u;
label_1fd754:
    // 0x1fd754: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1fd754u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1fd758:
    // 0x1fd758: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1fd758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1fd75c:
    // 0x1fd75c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fd75cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1fd760:
    // 0x1fd760: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fd760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1fd764:
    // 0x1fd764: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1fd764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1fd768:
    // 0x1fd768: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fd768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fd76c:
    // 0x1fd76c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1fd76cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1fd770:
    // 0x1fd770: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1fd770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1fd774:
    // 0x1fd774: 0x40f809  jalr        $v0
label_1fd778:
    if (ctx->pc == 0x1FD778u) {
        ctx->pc = 0x1FD778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD774u;
        // 0x1fd778: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD77Cu;
        goto label_1fd77c;
    }
    ctx->pc = 0x1FD774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FD77Cu);
        ctx->pc = 0x1FD778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD774u;
        // 0x1fd778: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD774u, 0x1FD77Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FD77Cu;
label_1fd77c:
    // 0x1fd77c: 0x0  nop
    ctx->pc = 0x1fd77cu;
    // NOP
label_1fd780:
    // 0x1fd780: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x1fd780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1fd784:
    // 0x1fd784: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1fd784u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1fd788:
    // 0x1fd788: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1fd788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1fd78c:
    // 0x1fd78c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1fd78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1fd790:
    // 0x1fd790: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fd790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1fd794:
    // 0x1fd794: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fd794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1fd798:
    // 0x1fd798: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1fd798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1fd79c:
    // 0x1fd79c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fd79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fd7a0:
    // 0x1fd7a0: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x1fd7a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_1fd7a4:
    // 0x1fd7a4: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x1fd7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_1fd7a8:
    // 0x1fd7a8: 0x40f809  jalr        $v0
label_1fd7ac:
    if (ctx->pc == 0x1FD7ACu) {
        ctx->pc = 0x1FD7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7A8u;
        // 0x1fd7ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD7B0u;
        goto label_1fd7b0;
    }
    ctx->pc = 0x1FD7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FD7B0u);
        ctx->pc = 0x1FD7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7A8u;
        // 0x1fd7ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD7A8u, 0x1FD7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FD7B0u;
label_1fd7b0:
    // 0x1fd7b0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1fd7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1fd7b4:
    // 0x1fd7b4: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x1fd7b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_1fd7b8:
    // 0x1fd7b8: 0x244296e8  addiu       $v0, $v0, -0x6918
    ctx->pc = 0x1fd7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940392));
label_1fd7bc:
    // 0x1fd7bc: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1fd7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_1fd7c0:
    // 0x1fd7c0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1fd7c4:
    if (ctx->pc == 0x1FD7C4u) {
        ctx->pc = 0x1FD7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7C0u;
        // 0x1fd7c4: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD7C8u;
        goto label_1fd7c8;
    }
    ctx->pc = 0x1FD7C0u;
    {
        const bool branch_taken_0x1fd7c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7C0u;
        // 0x1fd7c4: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd7c0) {
            ctx->pc = 0x1FD7D0u;
            goto label_1fd7d0;
        }
    }
    ctx->pc = 0x1FD7C8u;
label_1fd7c8:
    // 0x1fd7c8: 0xc07f478  jal         func_1FD1E0
label_1fd7cc:
    if (ctx->pc == 0x1FD7CCu) {
        ctx->pc = 0x1FD7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7C8u;
        // 0x1fd7cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD7D0u;
        goto label_1fd7d0;
    }
    ctx->pc = 0x1FD7C8u;
    SET_GPR_U32(ctx, 31, 0x1FD7D0u);
    ctx->pc = 0x1FD7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD7C8u;
    // 0x1fd7cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD1E0u, 0x1FD7C8u, 0x1FD7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD7D0u;
label_1fd7d0:
    // 0x1fd7d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1fd7d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1fd7d4:
    // 0x1fd7d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1fd7d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1fd7d8:
    // 0x1fd7d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fd7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fd7dc:
    // 0x1fd7dc: 0x3e00008  jr          $ra
label_1fd7e0:
    if (ctx->pc == 0x1FD7E0u) {
        ctx->pc = 0x1FD7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7DCu;
        // 0x1fd7e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD7E4u;
        goto label_1fd7e4;
    }
    ctx->pc = 0x1FD7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7DCu;
        // 0x1fd7e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD7E4u;
label_1fd7e4:
    // 0x1fd7e4: 0x0  nop
    ctx->pc = 0x1fd7e4u;
    // NOP
    ctx->pc = 0x1fd7e8u;
}
