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

// Function: func_002025A8
// Address: 0x2025a8 - 0x2026a0
void func_002025A8_0x2025a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002025A8_0x2025a8");
#endif

    switch (ctx->pc) {
        case 0x202650u: goto label_202650;
        case 0x202670u: goto label_202670;
        default: break;
    }

    ctx->pc = 0x2025a8u;

    // 0x2025a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2025a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2025ac: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2025acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2025b0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2025b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2025b4: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x2025b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x2025b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2025b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2025bc: 0x24517790  addiu       $s1, $v0, 0x7790
    ctx->pc = 0x2025bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
    // 0x2025c0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2025c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2025c4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2025c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2025c8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2025c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2025cc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2025ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2025d0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2025d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x2025d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2025d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2025d8: 0x8c645e80  lw          $a0, 0x5E80($v1)
    ctx->pc = 0x2025d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x335E80u));
    // 0x2025dc: 0x8e320024  lw          $s2, 0x24($s1)
    ctx->pc = 0x2025dcu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x2C77B4u));
    // 0x2025e0: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x2025e0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x2C77BCu));
    // 0x2025e4: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x2025e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2025e8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2025e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2025ec: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2025ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2025f0: 0x16060005  bne         $s0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2025F0u;
    {
        const bool branch_taken_0x2025f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 6));
        ctx->pc = 0x2025F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2025F0u;
        // 0x2025f4: 0x96360034  lhu         $s6, 0x34($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2025f0) {
            ctx->pc = 0x202608u;
            goto label_202608;
        }
    }
    ctx->pc = 0x2025F8u;
    // 0x2025f8: 0x8e4200f4  lw          $v0, 0xF4($s2)
    ctx->pc = 0x2025f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
    // 0x2025fc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2025fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x202600: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x202600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x202604: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x202604u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_202608:
    // 0x202608: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x202608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x20260c: 0x8c53f184  lw          $s3, -0xE7C($v0)
    ctx->pc = 0x20260cu;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x32F184u));
    // 0x202610: 0x8e340030  lw          $s4, 0x30($s1)
    ctx->pc = 0x202610u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x202614: 0x2841021  addu        $v0, $s4, $a0
    ctx->pc = 0x202614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x202618: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x202618u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20261c: 0x15060006  bne         $t0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x20261Cu;
    {
        const bool branch_taken_0x20261c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 6));
        ctx->pc = 0x202620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20261Cu;
        // 0x202620: 0x96350036  lhu         $s5, 0x36($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 54)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20261c) {
            ctx->pc = 0x202638u;
            goto label_202638;
        }
    }
    ctx->pc = 0x202624u;
    // 0x202624: 0x8e4200f4  lw          $v0, 0xF4($s2)
    ctx->pc = 0x202624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
    // 0x202628: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x202628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20262c: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x20262cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x202630: 0x62400b  movn        $t0, $v1, $v0
    ctx->pc = 0x202630u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
    // 0x202634: 0x0  nop
    ctx->pc = 0x202634u;
    // NOP
label_202638:
    // 0x202638: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x202638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20263c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x20263cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202640: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x202640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202644: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x202644u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202648: 0xc080bd2  jal         func_202F48
    ctx->pc = 0x202648u;
    SET_GPR_U32(ctx, 31, 0x202650u);
    ctx->pc = 0x20264Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202648u;
    // 0x20264c: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202F48u, 0x202648u, 0x202650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202650u;
label_202650:
    // 0x202650: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x202650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202654: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x202654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202658: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x202658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20265c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20265cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202660: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x202660u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202664: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x202664u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202668: 0xc080bd2  jal         func_202F48
    ctx->pc = 0x202668u;
    SET_GPR_U32(ctx, 31, 0x202670u);
    ctx->pc = 0x20266Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202668u;
    // 0x20266c: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202F48u, 0x202668u, 0x202670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202670u;
label_202670:
    // 0x202670: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x202670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x202674: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x202674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x202678: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x202678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20267c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x20267cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x202680: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x202680u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x202684: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x202684u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x202688: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x202688u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20268c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x20268cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x202690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202694: 0x3e00008  jr          $ra
    ctx->pc = 0x202694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202694u;
        // 0x202698: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20269Cu;
    // 0x20269c: 0x0  nop
    ctx->pc = 0x20269cu;
    // NOP
    ctx->pc = 0x2026a0u;
}
