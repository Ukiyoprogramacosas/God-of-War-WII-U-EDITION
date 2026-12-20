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

// Function: func_0011D560
// Address: 0x11d560 - 0x11d648
void func_0011D560_0x11d560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011D560_0x11d560");
#endif

    switch (ctx->pc) {
        case 0x11d560u: goto label_11d560;
        case 0x11d564u: goto label_11d564;
        case 0x11d568u: goto label_11d568;
        case 0x11d56cu: goto label_11d56c;
        case 0x11d570u: goto label_11d570;
        case 0x11d574u: goto label_11d574;
        case 0x11d578u: goto label_11d578;
        case 0x11d57cu: goto label_11d57c;
        case 0x11d580u: goto label_11d580;
        case 0x11d584u: goto label_11d584;
        case 0x11d588u: goto label_11d588;
        case 0x11d58cu: goto label_11d58c;
        case 0x11d590u: goto label_11d590;
        case 0x11d594u: goto label_11d594;
        case 0x11d598u: goto label_11d598;
        case 0x11d59cu: goto label_11d59c;
        case 0x11d5a0u: goto label_11d5a0;
        case 0x11d5a4u: goto label_11d5a4;
        case 0x11d5a8u: goto label_11d5a8;
        case 0x11d5acu: goto label_11d5ac;
        case 0x11d5b0u: goto label_11d5b0;
        case 0x11d5b4u: goto label_11d5b4;
        case 0x11d5b8u: goto label_11d5b8;
        case 0x11d5bcu: goto label_11d5bc;
        case 0x11d5c0u: goto label_11d5c0;
        case 0x11d5c4u: goto label_11d5c4;
        case 0x11d5c8u: goto label_11d5c8;
        case 0x11d5ccu: goto label_11d5cc;
        case 0x11d5d0u: goto label_11d5d0;
        case 0x11d5d4u: goto label_11d5d4;
        case 0x11d5d8u: goto label_11d5d8;
        case 0x11d5dcu: goto label_11d5dc;
        case 0x11d5e0u: goto label_11d5e0;
        case 0x11d5e4u: goto label_11d5e4;
        case 0x11d5e8u: goto label_11d5e8;
        case 0x11d5ecu: goto label_11d5ec;
        case 0x11d5f0u: goto label_11d5f0;
        case 0x11d5f4u: goto label_11d5f4;
        case 0x11d5f8u: goto label_11d5f8;
        case 0x11d5fcu: goto label_11d5fc;
        case 0x11d600u: goto label_11d600;
        case 0x11d604u: goto label_11d604;
        case 0x11d608u: goto label_11d608;
        case 0x11d60cu: goto label_11d60c;
        case 0x11d610u: goto label_11d610;
        case 0x11d614u: goto label_11d614;
        case 0x11d618u: goto label_11d618;
        case 0x11d61cu: goto label_11d61c;
        case 0x11d620u: goto label_11d620;
        case 0x11d624u: goto label_11d624;
        case 0x11d628u: goto label_11d628;
        case 0x11d62cu: goto label_11d62c;
        case 0x11d630u: goto label_11d630;
        case 0x11d634u: goto label_11d634;
        case 0x11d638u: goto label_11d638;
        case 0x11d63cu: goto label_11d63c;
        case 0x11d640u: goto label_11d640;
        case 0x11d644u: goto label_11d644;
        default: break;
    }

    ctx->pc = 0x11d560u;

label_11d560:
    // 0x11d560: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x11d560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_11d564:
    // 0x11d564: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x11d564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_11d568:
    // 0x11d568: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11d568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_11d56c:
    // 0x11d56c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x11d56cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_11d570:
    // 0x11d570: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x11d570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_11d574:
    // 0x11d574: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x11d574u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_11d578:
    // 0x11d578: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x11d578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_11d57c:
    // 0x11d57c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11d57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_11d580:
    // 0x11d580: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x11d580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_11d584:
    // 0x11d584: 0x8c910024  lw          $s1, 0x24($a0)
    ctx->pc = 0x11d584u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_11d588:
    // 0x11d588: 0x12200027  beqz        $s1, . + 4 + (0x27 << 2)
label_11d58c:
    if (ctx->pc == 0x11D58Cu) {
        ctx->pc = 0x11D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D588u;
        // 0x11d58c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D590u;
        goto label_11d590;
    }
    ctx->pc = 0x11D588u;
    {
        const bool branch_taken_0x11d588 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D588u;
        // 0x11d58c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d588) {
            ctx->pc = 0x11D628u;
            goto label_11d628;
        }
    }
    ctx->pc = 0x11D590u;
label_11d590:
    // 0x11d590: 0x2622fff8  addiu       $v0, $s1, -0x8
    ctx->pc = 0x11d590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
label_11d594:
    // 0x11d594: 0x0  nop
    ctx->pc = 0x11d594u;
    // NOP
label_11d598:
    // 0x11d598: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11d598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11d59c:
    // 0x11d59c: 0x51800b  movn        $s0, $v0, $s1
    ctx->pc = 0x11d59cu;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_11d5a0:
    // 0x11d5a0: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x11d5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_11d5a4:
    // 0x11d5a4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x11d5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_11d5a8:
    // 0x11d5a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11d5a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_11d5ac:
    // 0x11d5ac: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x11d5acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_11d5b0:
    // 0x11d5b0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x11d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_11d5b4:
    // 0x11d5b4: 0x40f809  jalr        $v0
label_11d5b8:
    if (ctx->pc == 0x11D5B8u) {
        ctx->pc = 0x11D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D5B4u;
        // 0x11d5b8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D5BCu;
        goto label_11d5bc;
    }
    ctx->pc = 0x11D5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11D5BCu);
        ctx->pc = 0x11D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D5B4u;
        // 0x11d5b8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D5B4u, 0x11D5BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11D5BCu;
label_11d5bc:
    // 0x11d5bc: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
label_11d5c0:
    if (ctx->pc == 0x11D5C0u) {
        ctx->pc = 0x11D5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D5BCu;
        // 0x11d5c0: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D5C4u;
        goto label_11d5c4;
    }
    ctx->pc = 0x11D5BCu;
    {
        const bool branch_taken_0x11d5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11d5bc) {
            ctx->pc = 0x11D5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D5BCu;
            // 0x11d5c0: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D620u;
            goto label_11d620;
        }
    }
    ctx->pc = 0x11D5C4u;
label_11d5c4:
    // 0x11d5c4: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x11d5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_11d5c8:
    // 0x11d5c8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x11d5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_11d5cc:
    // 0x11d5cc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x11d5ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_11d5d0:
    // 0x11d5d0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x11d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_11d5d4:
    // 0x11d5d4: 0x40f809  jalr        $v0
label_11d5d8:
    if (ctx->pc == 0x11D5D8u) {
        ctx->pc = 0x11D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D5D4u;
        // 0x11d5d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D5DCu;
        goto label_11d5dc;
    }
    ctx->pc = 0x11D5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11D5DCu);
        ctx->pc = 0x11D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D5D4u;
        // 0x11d5d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D5D4u, 0x11D5DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11D5DCu;
label_11d5dc:
    // 0x11d5dc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x11d5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_11d5e0:
    // 0x11d5e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11d5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11d5e4:
    // 0x11d5e4: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x11d5e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_11d5e8:
    // 0x11d5e8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x11d5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_11d5ec:
    // 0x11d5ec: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x11d5ecu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11d5f0:
    // 0x11d5f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x11d5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11d5f4:
    // 0x11d5f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11d5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_11d5f8:
    // 0x11d5f8: 0x1134021  addu        $t0, $t0, $s3
    ctx->pc = 0x11d5f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 19)));
label_11d5fc:
    // 0x11d5fc: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x11d5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_11d600:
    // 0x11d600: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x11d600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_11d604:
    // 0x11d604: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11d604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11d608:
    // 0x11d608: 0x8ce700f4  lw          $a3, 0xF4($a3)
    ctx->pc = 0x11d608u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 244)));
label_11d60c:
    // 0x11d60c: 0x7ba50000  lq          $a1, 0x0($sp)
    ctx->pc = 0x11d60cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_11d610:
    // 0x11d610: 0xad100000  sw          $s0, 0x0($t0)
    ctx->pc = 0x11d610u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 16));
label_11d614:
    // 0x11d614: 0xc05d508  jal         func_175420
label_11d618:
    if (ctx->pc == 0x11D618u) {
        ctx->pc = 0x11D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D614u;
        // 0x11d618: 0x47380a  movz        $a3, $v0, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D61Cu;
        goto label_11d61c;
    }
    ctx->pc = 0x11D614u;
    SET_GPR_U32(ctx, 31, 0x11D61Cu);
    ctx->pc = 0x11D618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D614u;
    // 0x11d618: 0x47380a  movz        $a3, $v0, $a3 (Delay Slot)
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175420u, 0x11D614u, 0x11D61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D61Cu;
label_11d61c:
    // 0x11d61c: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x11d61cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_11d620:
    // 0x11d620: 0x1620ffdd  bnez        $s1, . + 4 + (-0x23 << 2)
label_11d624:
    if (ctx->pc == 0x11D624u) {
        ctx->pc = 0x11D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D620u;
        // 0x11d624: 0x2622fff8  addiu       $v0, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D628u;
        goto label_11d628;
    }
    ctx->pc = 0x11D620u;
    {
        const bool branch_taken_0x11d620 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D620u;
        // 0x11d624: 0x2622fff8  addiu       $v0, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d620) {
            ctx->pc = 0x11D598u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11d598;
        }
    }
    ctx->pc = 0x11D628u;
label_11d628:
    // 0x11d628: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x11d628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_11d62c:
    // 0x11d62c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x11d62cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_11d630:
    // 0x11d630: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x11d630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11d634:
    // 0x11d634: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11d634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11d638:
    // 0x11d638: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x11d638u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11d63c:
    // 0x11d63c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11d63cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_11d640:
    // 0x11d640: 0x3e00008  jr          $ra
label_11d644:
    if (ctx->pc == 0x11D644u) {
        ctx->pc = 0x11D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D640u;
        // 0x11d644: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D648u;
        goto label_fallthrough_0x11d640;
    }
    ctx->pc = 0x11D640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D640u;
        // 0x11d644: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x11d640:
    ctx->pc = 0x11D648u;
}
