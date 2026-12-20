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

// Function: func_00132530
// Address: 0x132530 - 0x132648
void func_00132530_0x132530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00132530_0x132530");
#endif

    switch (ctx->pc) {
        case 0x132530u: goto label_132530;
        case 0x132534u: goto label_132534;
        case 0x132538u: goto label_132538;
        case 0x13253cu: goto label_13253c;
        case 0x132540u: goto label_132540;
        case 0x132544u: goto label_132544;
        case 0x132548u: goto label_132548;
        case 0x13254cu: goto label_13254c;
        case 0x132550u: goto label_132550;
        case 0x132554u: goto label_132554;
        case 0x132558u: goto label_132558;
        case 0x13255cu: goto label_13255c;
        case 0x132560u: goto label_132560;
        case 0x132564u: goto label_132564;
        case 0x132568u: goto label_132568;
        case 0x13256cu: goto label_13256c;
        case 0x132570u: goto label_132570;
        case 0x132574u: goto label_132574;
        case 0x132578u: goto label_132578;
        case 0x13257cu: goto label_13257c;
        case 0x132580u: goto label_132580;
        case 0x132584u: goto label_132584;
        case 0x132588u: goto label_132588;
        case 0x13258cu: goto label_13258c;
        case 0x132590u: goto label_132590;
        case 0x132594u: goto label_132594;
        case 0x132598u: goto label_132598;
        case 0x13259cu: goto label_13259c;
        case 0x1325a0u: goto label_1325a0;
        case 0x1325a4u: goto label_1325a4;
        case 0x1325a8u: goto label_1325a8;
        case 0x1325acu: goto label_1325ac;
        case 0x1325b0u: goto label_1325b0;
        case 0x1325b4u: goto label_1325b4;
        case 0x1325b8u: goto label_1325b8;
        case 0x1325bcu: goto label_1325bc;
        case 0x1325c0u: goto label_1325c0;
        case 0x1325c4u: goto label_1325c4;
        case 0x1325c8u: goto label_1325c8;
        case 0x1325ccu: goto label_1325cc;
        case 0x1325d0u: goto label_1325d0;
        case 0x1325d4u: goto label_1325d4;
        case 0x1325d8u: goto label_1325d8;
        case 0x1325dcu: goto label_1325dc;
        case 0x1325e0u: goto label_1325e0;
        case 0x1325e4u: goto label_1325e4;
        case 0x1325e8u: goto label_1325e8;
        case 0x1325ecu: goto label_1325ec;
        case 0x1325f0u: goto label_1325f0;
        case 0x1325f4u: goto label_1325f4;
        case 0x1325f8u: goto label_1325f8;
        case 0x1325fcu: goto label_1325fc;
        case 0x132600u: goto label_132600;
        case 0x132604u: goto label_132604;
        case 0x132608u: goto label_132608;
        case 0x13260cu: goto label_13260c;
        case 0x132610u: goto label_132610;
        case 0x132614u: goto label_132614;
        case 0x132618u: goto label_132618;
        case 0x13261cu: goto label_13261c;
        case 0x132620u: goto label_132620;
        case 0x132624u: goto label_132624;
        case 0x132628u: goto label_132628;
        case 0x13262cu: goto label_13262c;
        case 0x132630u: goto label_132630;
        case 0x132634u: goto label_132634;
        case 0x132638u: goto label_132638;
        case 0x13263cu: goto label_13263c;
        case 0x132640u: goto label_132640;
        case 0x132644u: goto label_132644;
        default: break;
    }

    ctx->pc = 0x132530u;

label_132530:
    // 0x132530: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x132530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_132534:
    // 0x132534: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x132534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_132538:
    // 0x132538: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x132538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_13253c:
    // 0x13253c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13253cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_132540:
    // 0x132540: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x132540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_132544:
    // 0x132544: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x132544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_132548:
    // 0x132548: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x132548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_13254c:
    // 0x13254c: 0x3c120033  lui         $s2, 0x33
    ctx->pc = 0x13254cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
label_132550:
    // 0x132550: 0x2642e848  addiu       $v0, $s2, -0x17B8
    ctx->pc = 0x132550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
label_132554:
    // 0x132554: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x132554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_132558:
    // 0x132558: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x132558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_13255c:
    // 0x13255c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x13255cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_132560:
    // 0x132560: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x132560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_132564:
    // 0x132564: 0x40f809  jalr        $v0
label_132568:
    if (ctx->pc == 0x132568u) {
        ctx->pc = 0x132568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132564u;
        // 0x132568: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13256Cu;
        goto label_13256c;
    }
    ctx->pc = 0x132564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13256Cu);
        ctx->pc = 0x132568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132564u;
        // 0x132568: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132564u, 0x13256Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13256Cu;
label_13256c:
    // 0x13256c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13256cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132570:
    // 0x132570: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
label_132574:
    if (ctx->pc == 0x132574u) {
        ctx->pc = 0x132574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132570u;
        // 0x132574: 0x2642e848  addiu       $v0, $s2, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132578u;
        goto label_132578;
    }
    ctx->pc = 0x132570u;
    {
        const bool branch_taken_0x132570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x132574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132570u;
        // 0x132574: 0x2642e848  addiu       $v0, $s2, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132570) {
            ctx->pc = 0x132600u;
            goto label_132600;
        }
    }
    ctx->pc = 0x132578u;
label_132578:
    // 0x132578: 0x26130188  addiu       $s3, $s0, 0x188
    ctx->pc = 0x132578u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 392));
label_13257c:
    // 0x13257c: 0x0  nop
    ctx->pc = 0x13257cu;
    // NOP
label_132580:
    // 0x132580: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x132580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_132584:
    // 0x132584: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x132584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_132588:
    // 0x132588: 0xc08c85c  jal         func_232170
label_13258c:
    if (ctx->pc == 0x13258Cu) {
        ctx->pc = 0x13258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132588u;
        // 0x13258c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132590u;
        goto label_132590;
    }
    ctx->pc = 0x132588u;
    SET_GPR_U32(ctx, 31, 0x132590u);
    ctx->pc = 0x13258Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132588u;
    // 0x13258c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232170u, 0x132588u, 0x132590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132590u;
label_132590:
    // 0x132590: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x132590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132594:
    // 0x132594: 0x50800017  beql        $a0, $zero, . + 4 + (0x17 << 2)
label_132598:
    if (ctx->pc == 0x132598u) {
        ctx->pc = 0x132598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132594u;
        // 0x132598: 0x8e100050  lw          $s0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13259Cu;
        goto label_13259c;
    }
    ctx->pc = 0x132594u;
    {
        const bool branch_taken_0x132594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x132594) {
            ctx->pc = 0x132598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132594u;
            // 0x132598: 0x8e100050  lw          $s0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1325F4u;
            goto label_1325f4;
        }
    }
    ctx->pc = 0x13259Cu;
label_13259c:
    // 0x13259c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x13259cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1325a0:
    // 0x1325a0: 0x1c400007  bgtz        $v0, . + 4 + (0x7 << 2)
label_1325a4:
    if (ctx->pc == 0x1325A4u) {
        ctx->pc = 0x1325A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325A0u;
        // 0x1325a4: 0x2642e848  addiu       $v0, $s2, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1325A8u;
        goto label_1325a8;
    }
    ctx->pc = 0x1325A0u;
    {
        const bool branch_taken_0x1325a0 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1325A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325A0u;
        // 0x1325a4: 0x2642e848  addiu       $v0, $s2, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1325a0) {
            ctx->pc = 0x1325C0u;
            goto label_1325c0;
        }
    }
    ctx->pc = 0x1325A8u;
label_1325a8:
    // 0x1325a8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1325a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1325ac:
    // 0x1325ac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1325acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1325b0:
    // 0x1325b0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1325b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1325b4:
    // 0x1325b4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1325b8:
    if (ctx->pc == 0x1325B8u) {
        ctx->pc = 0x1325B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325B4u;
        // 0x1325b8: 0x2642e848  addiu       $v0, $s2, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1325BCu;
        goto label_1325bc;
    }
    ctx->pc = 0x1325B4u;
    {
        const bool branch_taken_0x1325b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1325B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325B4u;
        // 0x1325b8: 0x2642e848  addiu       $v0, $s2, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1325b4) {
            ctx->pc = 0x1325ECu;
            goto label_1325ec;
        }
    }
    ctx->pc = 0x1325BCu;
label_1325bc:
    // 0x1325bc: 0x0  nop
    ctx->pc = 0x1325bcu;
    // NOP
label_1325c0:
    // 0x1325c0: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x1325c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_1325c4:
    // 0x1325c4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1325c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1325c8:
    // 0x1325c8: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x1325c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_1325cc:
    // 0x1325cc: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x1325ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_1325d0:
    // 0x1325d0: 0x40f809  jalr        $v0
label_1325d4:
    if (ctx->pc == 0x1325D4u) {
        ctx->pc = 0x1325D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325D0u;
        // 0x1325d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1325D8u;
        goto label_1325d8;
    }
    ctx->pc = 0x1325D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1325D8u);
        ctx->pc = 0x1325D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325D0u;
        // 0x1325d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1325D0u, 0x1325D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1325D8u;
label_1325d8:
    // 0x1325d8: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x1325d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
label_1325dc:
    // 0x1325dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1325dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1325e0:
    // 0x1325e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1325e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1325e4:
    // 0x1325e4: 0x1000000f  b           . + 4 + (0xF << 2)
label_1325e8:
    if (ctx->pc == 0x1325E8u) {
        ctx->pc = 0x1325E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325E4u;
        // 0x1325e8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1325ECu;
        goto label_1325ec;
    }
    ctx->pc = 0x1325E4u;
    {
        const bool branch_taken_0x1325e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1325E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325E4u;
        // 0x1325e8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1325e4) {
            ctx->pc = 0x132624u;
            goto label_132624;
        }
    }
    ctx->pc = 0x1325ECu;
label_1325ec:
    // 0x1325ec: 0x1000000f  b           . + 4 + (0xF << 2)
label_1325f0:
    if (ctx->pc == 0x1325F0u) {
        ctx->pc = 0x1325F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325ECu;
        // 0x1325f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1325F4u;
        goto label_1325f4;
    }
    ctx->pc = 0x1325ECu;
    {
        const bool branch_taken_0x1325ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1325F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325ECu;
        // 0x1325f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1325ec) {
            ctx->pc = 0x13262Cu;
            goto label_13262c;
        }
    }
    ctx->pc = 0x1325F4u;
label_1325f4:
    // 0x1325f4: 0x1600ffe2  bnez        $s0, . + 4 + (-0x1E << 2)
label_1325f8:
    if (ctx->pc == 0x1325F8u) {
        ctx->pc = 0x1325F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325F4u;
        // 0x1325f8: 0x26130188  addiu       $s3, $s0, 0x188 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1325FCu;
        goto label_1325fc;
    }
    ctx->pc = 0x1325F4u;
    {
        const bool branch_taken_0x1325f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1325F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325F4u;
        // 0x1325f8: 0x26130188  addiu       $s3, $s0, 0x188 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1325f4) {
            ctx->pc = 0x132580u;
            if (runtime->eeCheckpointDue(31u)) {
                return;
            }
            goto label_132580;
        }
    }
    ctx->pc = 0x1325FCu;
label_1325fc:
    // 0x1325fc: 0x2642e848  addiu       $v0, $s2, -0x17B8
    ctx->pc = 0x1325fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
label_132600:
    // 0x132600: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x132600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_132604:
    // 0x132604: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x132604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_132608:
    // 0x132608: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x132608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_13260c:
    // 0x13260c: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x13260cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_132610:
    // 0x132610: 0x40f809  jalr        $v0
label_132614:
    if (ctx->pc == 0x132614u) {
        ctx->pc = 0x132614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132610u;
        // 0x132614: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132618u;
        goto label_132618;
    }
    ctx->pc = 0x132610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132618u);
        ctx->pc = 0x132614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132610u;
        // 0x132614: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132610u, 0x132618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132618u;
label_132618:
    // 0x132618: 0x24440188  addiu       $a0, $v0, 0x188
    ctx->pc = 0x132618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 392));
label_13261c:
    // 0x13261c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13261cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_132620:
    // 0x132620: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x132620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132624:
    // 0x132624: 0xc04c706  jal         func_131C18
label_132628:
    if (ctx->pc == 0x132628u) {
        ctx->pc = 0x13262Cu;
        goto label_13262c;
    }
    ctx->pc = 0x132624u;
    SET_GPR_U32(ctx, 31, 0x13262Cu);
    ctx->pc = 0x131C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131C18u, 0x132624u, 0x13262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13262Cu;
label_13262c:
    // 0x13262c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x13262cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_132630:
    // 0x132630: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x132630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_132634:
    // 0x132634: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x132634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_132638:
    // 0x132638: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x132638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_13263c:
    // 0x13263c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13263cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_132640:
    // 0x132640: 0x3e00008  jr          $ra
label_132644:
    if (ctx->pc == 0x132644u) {
        ctx->pc = 0x132644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132640u;
        // 0x132644: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132648u;
        goto label_fallthrough_0x132640;
    }
    ctx->pc = 0x132640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132640u;
        // 0x132644: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x132640:
    ctx->pc = 0x132648u;
}
