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

// Function: func_00267478
// Address: 0x267478 - 0x2675b8
void func_00267478_0x267478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00267478_0x267478");
#endif

    switch (ctx->pc) {
        case 0x2674bcu: goto label_2674bc;
        case 0x2674c4u: goto label_2674c4;
        case 0x2674e8u: goto label_2674e8;
        case 0x267524u: goto label_267524;
        case 0x267560u: goto label_267560;
        case 0x267578u: goto label_267578;
        case 0x26758cu: goto label_26758c;
        default: break;
    }

    ctx->pc = 0x267478u;

    // 0x267478: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x267478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x26747c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x26747cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x267480: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x267480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x267484: 0x24423288  addiu       $v0, $v0, 0x3288
    ctx->pc = 0x267484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12936));
    // 0x267488: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x267488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x26748c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26748cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267490: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x267490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x267494: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x267494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x267498: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x267498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x26749c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x26749cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2674a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2674a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2674a4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2674a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2674a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2674a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2674ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2674acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2674b0: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x2674b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x2674b4: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x2674B4u;
    SET_GPR_U32(ctx, 31, 0x2674BCu);
    ctx->pc = 0x2674B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2674B4u;
    // 0x2674b8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x2674B4u, 0x2674BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2674BCu;
label_2674bc:
    // 0x2674bc: 0xc04060a  jal         func_101828
    ctx->pc = 0x2674BCu;
    SET_GPR_U32(ctx, 31, 0x2674C4u);
    ctx->pc = 0x2674C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2674BCu;
    // 0x2674c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x2674BCu, 0x2674C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2674C4u;
label_2674c4:
    // 0x2674c4: 0x8e130068  lw          $s3, 0x68($s0)
    ctx->pc = 0x2674c4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x2674c8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2674c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2674cc: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x2674ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2674d0: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x2674D0u;
    {
        const bool branch_taken_0x2674d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2674D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2674D0u;
        // 0x2674d4: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2674d0) {
            ctx->pc = 0x267530u;
            goto label_267530;
        }
    }
    ctx->pc = 0x2674D8u;
    // 0x2674d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2674d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2674dc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x2674dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2674e0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2674e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2674e4: 0x0  nop
    ctx->pc = 0x2674e4u;
    // NOP
label_2674e8:
    // 0x2674e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2674e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2674ec: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2674ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2674f0: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x2674f0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2674f4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2674F4u;
    {
        const bool branch_taken_0x2674f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2674f4) {
            ctx->pc = 0x2674F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2674F4u;
            // 0x2674f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2674FCu;
            goto label_2674fc;
        }
    }
    ctx->pc = 0x2674FCu;
label_2674fc:
    // 0x2674fc: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x2674fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x267500: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x267500u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x267504: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x267504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x267508: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x267508u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x26750c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x26750cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x267510: 0x1812  mflo        $v1
    ctx->pc = 0x267510u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x267514: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x267514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x267518: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x267518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26751c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x26751Cu;
    SET_GPR_U32(ctx, 31, 0x267524u);
    ctx->pc = 0x267520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26751Cu;
    // 0x267520: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x26751Cu, 0x267524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267524u;
label_267524:
    // 0x267524: 0x2b3102b  sltu        $v0, $s5, $s3
    ctx->pc = 0x267524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x267528: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x267528u;
    {
        const bool branch_taken_0x267528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x267528) {
            ctx->pc = 0x26752Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267528u;
            // 0x26752c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2674E8u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_2674e8;
        }
    }
    ctx->pc = 0x267530u;
label_267530:
    // 0x267530: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x267530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x267534: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x267534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x267538: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x267538u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x26753c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x26753Cu;
    {
        const bool branch_taken_0x26753c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26753c) {
            ctx->pc = 0x267540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26753Cu;
            // 0x267540: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x267544u;
            goto label_267544;
        }
    }
    ctx->pc = 0x267544u;
label_267544:
    // 0x267544: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x267544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x267548: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x267548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x26754c: 0x1812  mflo        $v1
    ctx->pc = 0x26754cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x267550: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x267550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x267554: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x267554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x267558: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x267558u;
    SET_GPR_U32(ctx, 31, 0x267560u);
    ctx->pc = 0x26755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267558u;
    // 0x26755c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x267558u, 0x267560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267560u;
label_267560:
    // 0x267560: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x267560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x267564: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267568: 0x24423a08  addiu       $v0, $v0, 0x3A08
    ctx->pc = 0x267568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14856));
    // 0x26756c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26756cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267570: 0xc08eba0  jal         func_23AE80
    ctx->pc = 0x267570u;
    SET_GPR_U32(ctx, 31, 0x267578u);
    ctx->pc = 0x267574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267570u;
    // 0x267574: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AE80u, 0x267570u, 0x267578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267578u;
label_267578:
    // 0x267578: 0x32c20001  andi        $v0, $s6, 0x1
    ctx->pc = 0x267578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
    // 0x26757c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x26757Cu;
    {
        const bool branch_taken_0x26757c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26757c) {
            ctx->pc = 0x267580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26757Cu;
            // 0x267580: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267590u;
            goto label_267590;
        }
    }
    ctx->pc = 0x267584u;
    // 0x267584: 0xc08ebf6  jal         func_23AFD8
    ctx->pc = 0x267584u;
    SET_GPR_U32(ctx, 31, 0x26758Cu);
    ctx->pc = 0x267588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267584u;
    // 0x267588: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD8u, 0x267584u, 0x26758Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26758Cu;
label_26758c:
    // 0x26758c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x26758cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_267590:
    // 0x267590: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x267590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x267594: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x267594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x267598: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x267598u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26759c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x26759cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2675a0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2675a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2675a4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2675a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2675a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2675a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2675ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2675ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2675B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675ACu;
        // 0x2675b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2675ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2675B4u;
    // 0x2675b4: 0x0  nop
    ctx->pc = 0x2675b4u;
    // NOP
    ctx->pc = 0x2675b8u;
}
