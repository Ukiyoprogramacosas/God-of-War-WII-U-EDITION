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

// Function: func_0018D530
// Address: 0x18d530 - 0x18d640
void func_0018D530_0x18d530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018D530_0x18d530");
#endif

    switch (ctx->pc) {
        case 0x18d54cu: goto label_18d54c;
        case 0x18d554u: goto label_18d554;
        case 0x18d55cu: goto label_18d55c;
        case 0x18d570u: goto label_18d570;
        case 0x18d584u: goto label_18d584;
        case 0x18d5a0u: goto label_18d5a0;
        case 0x18d5b8u: goto label_18d5b8;
        case 0x18d5d0u: goto label_18d5d0;
        case 0x18d5ecu: goto label_18d5ec;
        case 0x18d604u: goto label_18d604;
        case 0x18d61cu: goto label_18d61c;
        case 0x18d628u: goto label_18d628;
        default: break;
    }

    ctx->pc = 0x18d530u;

    // 0x18d530: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18d530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18d534: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x18d534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x18d538: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18d538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d53c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x18d53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x18d540: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18d540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18d544: 0xc090ebe  jal         func_243AF8
    ctx->pc = 0x18D544u;
    SET_GPR_U32(ctx, 31, 0x18D54Cu);
    ctx->pc = 0x18D548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D544u;
    // 0x18d548: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243AF8u, 0x18D544u, 0x18D54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D54Cu;
label_18d54c:
    // 0x18d54c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x18D54Cu;
    SET_GPR_U32(ctx, 31, 0x18D554u);
    ctx->pc = 0x18D550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D54Cu;
    // 0x18d550: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x18D54Cu, 0x18D554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D554u;
label_18d554:
    // 0x18d554: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x18D554u;
    SET_GPR_U32(ctx, 31, 0x18D55Cu);
    ctx->pc = 0x18D558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D554u;
    // 0x18d558: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x18D554u, 0x18D55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D55Cu;
label_18d55c:
    // 0x18d55c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18d55cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d560: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x18d560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x18d564: 0x24a53208  addiu       $a1, $a1, 0x3208
    ctx->pc = 0x18d564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12808));
    // 0x18d568: 0xc060978  jal         func_1825E0
    ctx->pc = 0x18D568u;
    SET_GPR_U32(ctx, 31, 0x18D570u);
    ctx->pc = 0x18D56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D568u;
    // 0x18d56c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1825E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1825E0u, 0x18D568u, 0x18D570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D570u;
label_18d570:
    // 0x18d570: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x18d570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x18d574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18d574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d578: 0x24429d90  addiu       $v0, $v0, -0x6270
    ctx->pc = 0x18d578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942096));
    // 0x18d57c: 0xc060b5a  jal         func_182D68
    ctx->pc = 0x18D57Cu;
    SET_GPR_U32(ctx, 31, 0x18D584u);
    ctx->pc = 0x18D580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D57Cu;
    // 0x18d580: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182D68u, 0x18D57Cu, 0x18D584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D584u;
label_18d584:
    // 0x18d584: 0x3c057331  lui         $a1, 0x7331
    ctx->pc = 0x18d584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29489 << 16));
    // 0x18d588: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18d588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d58c: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x18d58cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x18d590: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18d590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d594: 0xae30c8c4  sw          $s0, -0x373C($s1)
    ctx->pc = 0x18d594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294953156), GPR_U32(ctx, 16));
    // 0x18d598: 0xc060570  jal         func_1815C0
    ctx->pc = 0x18D598u;
    SET_GPR_U32(ctx, 31, 0x18D5A0u);
    ctx->pc = 0x18D59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D598u;
    // 0x18d59c: 0x34a5234f  ori         $a1, $a1, 0x234F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)9039);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x18D598u, 0x18D5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D5A0u;
label_18d5a0:
    // 0x18d5a0: 0x8e24c8c4  lw          $a0, -0x373C($s1)
    ctx->pc = 0x18d5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953156)));
    // 0x18d5a4: 0x3c051b39  lui         $a1, 0x1B39
    ctx->pc = 0x18d5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)6969 << 16));
    // 0x18d5a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18d5a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d5ac: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x18d5acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x18d5b0: 0xc060570  jal         func_1815C0
    ctx->pc = 0x18D5B0u;
    SET_GPR_U32(ctx, 31, 0x18D5B8u);
    ctx->pc = 0x18D5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D5B0u;
    // 0x18d5b4: 0x34a54804  ori         $a1, $a1, 0x4804 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18436);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x18D5B0u, 0x18D5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D5B8u;
label_18d5b8:
    // 0x18d5b8: 0x8e24c8c4  lw          $a0, -0x373C($s1)
    ctx->pc = 0x18d5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953156)));
    // 0x18d5bc: 0x3c059769  lui         $a1, 0x9769
    ctx->pc = 0x18d5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38761 << 16));
    // 0x18d5c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18d5c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d5c4: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x18d5c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18d5c8: 0xc060570  jal         func_1815C0
    ctx->pc = 0x18D5C8u;
    SET_GPR_U32(ctx, 31, 0x18D5D0u);
    ctx->pc = 0x18D5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D5C8u;
    // 0x18d5cc: 0x34a57721  ori         $a1, $a1, 0x7721 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30497);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x18D5C8u, 0x18D5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D5D0u;
label_18d5d0:
    // 0x18d5d0: 0x8e24c8c4  lw          $a0, -0x373C($s1)
    ctx->pc = 0x18d5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953156)));
    // 0x18d5d4: 0x3c051b1d  lui         $a1, 0x1B1D
    ctx->pc = 0x18d5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)6941 << 16));
    // 0x18d5d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18d5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d5dc: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x18d5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x18d5e0: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x18d5e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x18d5e4: 0xc06085e  jal         func_182178
    ctx->pc = 0x18D5E4u;
    SET_GPR_U32(ctx, 31, 0x18D5ECu);
    ctx->pc = 0x18D5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D5E4u;
    // 0x18d5e8: 0x34a5fb0c  ori         $a1, $a1, 0xFB0C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)64268);
    ctx->in_delay_slot = false;
    ctx->pc = 0x182178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182178u, 0x18D5E4u, 0x18D5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D5ECu;
label_18d5ec:
    // 0x18d5ec: 0x8e24c8c4  lw          $a0, -0x373C($s1)
    ctx->pc = 0x18d5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953156)));
    // 0x18d5f0: 0x3c05351d  lui         $a1, 0x351D
    ctx->pc = 0x18d5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)13597 << 16));
    // 0x18d5f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18d5f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d5f8: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x18d5f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x18d5fc: 0xc06067e  jal         func_1819F8
    ctx->pc = 0x18D5FCu;
    SET_GPR_U32(ctx, 31, 0x18D604u);
    ctx->pc = 0x18D600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D5FCu;
    // 0x18d600: 0x34a5ec74  ori         $a1, $a1, 0xEC74 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)60532);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1819F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1819F8u, 0x18D5FCu, 0x18D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D604u;
label_18d604:
    // 0x18d604: 0x8e24c8c4  lw          $a0, -0x373C($s1)
    ctx->pc = 0x18d604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953156)));
    // 0x18d608: 0x3c0556ba  lui         $a1, 0x56BA
    ctx->pc = 0x18d608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22202 << 16));
    // 0x18d60c: 0x34a50296  ori         $a1, $a1, 0x296
    ctx->pc = 0x18d60cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)662);
    // 0x18d610: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18d610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d614: 0xc06067e  jal         func_1819F8
    ctx->pc = 0x18D614u;
    SET_GPR_U32(ctx, 31, 0x18D61Cu);
    ctx->pc = 0x18D618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D614u;
    // 0x18d618: 0x27a7002a  addiu       $a3, $sp, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1819F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1819F8u, 0x18D614u, 0x18D61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D61Cu;
label_18d61c:
    // 0x18d61c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18d61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d620: 0xc090ea6  jal         func_243A98
    ctx->pc = 0x18D620u;
    SET_GPR_U32(ctx, 31, 0x18D628u);
    ctx->pc = 0x18D624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D620u;
    // 0x18d624: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243A98u, 0x18D620u, 0x18D628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D628u;
label_18d628:
    // 0x18d628: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x18d628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d62c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x18d62cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d630: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18d630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d634: 0x3e00008  jr          $ra
    ctx->pc = 0x18D634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D634u;
        // 0x18d638: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D63Cu;
    // 0x18d63c: 0x0  nop
    ctx->pc = 0x18d63cu;
    // NOP
    ctx->pc = 0x18d640u;
}
