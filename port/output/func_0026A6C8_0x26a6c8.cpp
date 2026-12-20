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

// Function: func_0026A6C8
// Address: 0x26a6c8 - 0x26a780
void func_0026A6C8_0x26a6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A6C8_0x26a6c8");
#endif

    switch (ctx->pc) {
        case 0x26a6c8u: goto label_26a6c8;
        case 0x26a6ccu: goto label_26a6cc;
        case 0x26a6d0u: goto label_26a6d0;
        case 0x26a6d4u: goto label_26a6d4;
        case 0x26a6d8u: goto label_26a6d8;
        case 0x26a6dcu: goto label_26a6dc;
        case 0x26a6e0u: goto label_26a6e0;
        case 0x26a6e4u: goto label_26a6e4;
        case 0x26a6e8u: goto label_26a6e8;
        case 0x26a6ecu: goto label_26a6ec;
        case 0x26a6f0u: goto label_26a6f0;
        case 0x26a6f4u: goto label_26a6f4;
        case 0x26a6f8u: goto label_26a6f8;
        case 0x26a6fcu: goto label_26a6fc;
        case 0x26a700u: goto label_26a700;
        case 0x26a704u: goto label_26a704;
        case 0x26a708u: goto label_26a708;
        case 0x26a70cu: goto label_26a70c;
        case 0x26a710u: goto label_26a710;
        case 0x26a714u: goto label_26a714;
        case 0x26a718u: goto label_26a718;
        case 0x26a71cu: goto label_26a71c;
        case 0x26a720u: goto label_26a720;
        case 0x26a724u: goto label_26a724;
        case 0x26a728u: goto label_26a728;
        case 0x26a72cu: goto label_26a72c;
        case 0x26a730u: goto label_26a730;
        case 0x26a734u: goto label_26a734;
        case 0x26a738u: goto label_26a738;
        case 0x26a73cu: goto label_26a73c;
        case 0x26a740u: goto label_26a740;
        case 0x26a744u: goto label_26a744;
        case 0x26a748u: goto label_26a748;
        case 0x26a74cu: goto label_26a74c;
        case 0x26a750u: goto label_26a750;
        case 0x26a754u: goto label_26a754;
        case 0x26a758u: goto label_26a758;
        case 0x26a75cu: goto label_26a75c;
        case 0x26a760u: goto label_26a760;
        case 0x26a764u: goto label_26a764;
        case 0x26a768u: goto label_26a768;
        case 0x26a76cu: goto label_26a76c;
        case 0x26a770u: goto label_26a770;
        case 0x26a774u: goto label_26a774;
        case 0x26a778u: goto label_26a778;
        case 0x26a77cu: goto label_26a77c;
        default: break;
    }

    ctx->pc = 0x26a6c8u;

label_26a6c8:
    // 0x26a6c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26a6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_26a6cc:
    // 0x26a6cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26a6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_26a6d0:
    // 0x26a6d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26a6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_26a6d4:
    // 0x26a6d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26a6d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26a6d8:
    // 0x26a6d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26a6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_26a6dc:
    // 0x26a6dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26a6dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26a6e0:
    // 0x26a6e0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x26a6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_26a6e4:
    // 0x26a6e4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x26a6e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26a6e8:
    // 0x26a6e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26a6ec:
    // 0x26a6ec: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x26a6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_26a6f0:
    // 0x26a6f0: 0x24460010  addiu       $a2, $v0, 0x10
    ctx->pc = 0x26a6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_26a6f4:
    // 0x26a6f4: 0x90c20089  lbu         $v0, 0x89($a2)
    ctx->pc = 0x26a6f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 137)));
label_26a6f8:
    // 0x26a6f8: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x26a6f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_26a6fc:
    // 0x26a6fc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_26a700:
    if (ctx->pc == 0x26A700u) {
        ctx->pc = 0x26A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A6FCu;
        // 0x26a700: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A704u;
        goto label_26a704;
    }
    ctx->pc = 0x26A6FCu;
    {
        const bool branch_taken_0x26a6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A6FCu;
        // 0x26a700: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a6fc) {
            ctx->pc = 0x26A730u;
            goto label_26a730;
        }
    }
    ctx->pc = 0x26A704u;
label_26a704:
    // 0x26a704: 0x90c30089  lbu         $v1, 0x89($a2)
    ctx->pc = 0x26a704u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 137)));
label_26a708:
    // 0x26a708: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x26a708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_26a70c:
    // 0x26a70c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x26a70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_26a710:
    // 0x26a710: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x26a710u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_26a714:
    // 0x26a714: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x26a714u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_26a718:
    // 0x26a718: 0x24425ee0  addiu       $v0, $v0, 0x5EE0
    ctx->pc = 0x26a718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24288));
label_26a71c:
    // 0x26a71c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x26a71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_26a720:
    // 0x26a720: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26a720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_26a724:
    // 0x26a724: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x26a724u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
label_26a728:
    // 0x26a728: 0xa0c40089  sb          $a0, 0x89($a2)
    ctx->pc = 0x26a728u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 137), (uint8_t)GPR_U32(ctx, 4));
label_26a72c:
    // 0x26a72c: 0xa0c0008a  sb          $zero, 0x8A($a2)
    ctx->pc = 0x26a72cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 138), (uint8_t)GPR_U32(ctx, 0));
label_26a730:
    // 0x26a730: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x26a730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26a734:
    // 0x26a734: 0xc074944  jal         func_1D2510
label_26a738:
    if (ctx->pc == 0x26A738u) {
        ctx->pc = 0x26A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A734u;
        // 0x26a738: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A73Cu;
        goto label_26a73c;
    }
    ctx->pc = 0x26A734u;
    SET_GPR_U32(ctx, 31, 0x26A73Cu);
    ctx->pc = 0x26A738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A734u;
    // 0x26a738: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2510u, 0x26A734u, 0x26A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A73Cu;
label_26a73c:
    // 0x26a73c: 0x12300009  beq         $s1, $s0, . + 4 + (0x9 << 2)
label_26a740:
    if (ctx->pc == 0x26A740u) {
        ctx->pc = 0x26A740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A73Cu;
        // 0x26a740: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A744u;
        goto label_26a744;
    }
    ctx->pc = 0x26A73Cu;
    {
        const bool branch_taken_0x26a73c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x26A740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A73Cu;
        // 0x26a740: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a73c) {
            ctx->pc = 0x26A764u;
            goto label_26a764;
        }
    }
    ctx->pc = 0x26A744u;
label_26a744:
    // 0x26a744: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x26a744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_26a748:
    // 0x26a748: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26a748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26a74c:
    // 0x26a74c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x26a74cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26a750:
    // 0x26a750: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26a750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26a754:
    // 0x26a754: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26a754u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26a758:
    // 0x26a758: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26a758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26a75c:
    // 0x26a75c: 0x40f809  jalr        $v0
label_26a760:
    if (ctx->pc == 0x26A760u) {
        ctx->pc = 0x26A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A75Cu;
        // 0x26a760: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A764u;
        goto label_26a764;
    }
    ctx->pc = 0x26A75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A764u);
        ctx->pc = 0x26A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A75Cu;
        // 0x26a760: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A75Cu, 0x26A764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A764u;
label_26a764:
    // 0x26a764: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26a764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26a768:
    // 0x26a768: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26a768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_26a76c:
    // 0x26a76c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26a76cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26a770:
    // 0x26a770: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x26a770u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26a774:
    // 0x26a774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26a778:
    // 0x26a778: 0x3e00008  jr          $ra
label_26a77c:
    if (ctx->pc == 0x26A77Cu) {
        ctx->pc = 0x26A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A778u;
        // 0x26a77c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A780u;
        goto label_fallthrough_0x26a778;
    }
    ctx->pc = 0x26A778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A778u;
        // 0x26a77c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26a778:
    ctx->pc = 0x26A780u;
}
