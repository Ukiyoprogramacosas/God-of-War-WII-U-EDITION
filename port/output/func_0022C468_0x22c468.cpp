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

// Function: func_0022C468
// Address: 0x22c468 - 0x22c550
void func_0022C468_0x22c468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C468_0x22c468");
#endif

    switch (ctx->pc) {
        case 0x22c49cu: goto label_22c49c;
        case 0x22c4a8u: goto label_22c4a8;
        case 0x22c4c0u: goto label_22c4c0;
        case 0x22c4d8u: goto label_22c4d8;
        case 0x22c4ecu: goto label_22c4ec;
        case 0x22c508u: goto label_22c508;
        case 0x22c518u: goto label_22c518;
        default: break;
    }

    ctx->pc = 0x22c468u;

    // 0x22c468: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22c468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22c46c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x22c46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x22c470: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x22c470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x22c474: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22c474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c478: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x22c478u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c47c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x22c47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x22c480: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x22c480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x22c484: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22c484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c488: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22c488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22c48c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x22c48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x22c490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c494: 0xc08b104  jal         func_22C410
    ctx->pc = 0x22C494u;
    SET_GPR_U32(ctx, 31, 0x22C49Cu);
    ctx->pc = 0x22C498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C494u;
    // 0x22c498: 0x26b20004  addiu       $s2, $s5, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C410u, 0x22C494u, 0x22C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C49Cu;
label_22c49c:
    // 0x22c49c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22c49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c4a0: 0xc08b104  jal         func_22C410
    ctx->pc = 0x22C4A0u;
    SET_GPR_U32(ctx, 31, 0x22C4A8u);
    ctx->pc = 0x22C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C4A0u;
    // 0x22c4a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C410u, 0x22C4A0u, 0x22C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C4A8u;
label_22c4a8:
    // 0x22c4a8: 0x8c540004  lw          $s4, 0x4($v0)
    ctx->pc = 0x22c4a8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22c4ac: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x22c4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x22c4b0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x22C4B0u;
    {
        const bool branch_taken_0x22c4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C4B0u;
        // 0x22c4b4: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c4b0) {
            ctx->pc = 0x22C4F4u;
            goto label_22c4f4;
        }
    }
    ctx->pc = 0x22C4B8u;
    // 0x22c4b8: 0xc084a5c  jal         func_212970
    ctx->pc = 0x22C4B8u;
    SET_GPR_U32(ctx, 31, 0x22C4C0u);
    ctx->pc = 0x22C4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C4B8u;
    // 0x22c4bc: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212970u, 0x22C4B8u, 0x22C4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C4C0u;
label_22c4c0:
    // 0x22c4c0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x22c4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x22c4c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22c4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c4c8: 0x8c64e464  lw          $a0, -0x1B9C($v1)
    ctx->pc = 0x22c4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29E464u));
    // 0x22c4cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22c4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c4d0: 0xc060af6  jal         func_182BD8
    ctx->pc = 0x22C4D0u;
    SET_GPR_U32(ctx, 31, 0x22C4D8u);
    ctx->pc = 0x22C4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C4D0u;
    // 0x22c4d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x22C4D0u, 0x22C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C4D8u;
label_22c4d8:
    // 0x22c4d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c4dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22c4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c4e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22c4e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c4e4: 0xc084cbc  jal         func_2132F0
    ctx->pc = 0x22C4E4u;
    SET_GPR_U32(ctx, 31, 0x22C4ECu);
    ctx->pc = 0x22C4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C4E4u;
    // 0x22c4e8: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2132F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2132F0u, 0x22C4E4u, 0x22C4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C4ECu;
label_22c4ec:
    // 0x22c4ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22C4ECu;
    {
        const bool branch_taken_0x22c4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C4ECu;
        // 0x22c4f0: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c4ec) {
            ctx->pc = 0x22C518u;
            goto label_22c518;
        }
    }
    ctx->pc = 0x22C4F4u;
label_22c4f4:
    // 0x22c4f4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x22c4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x22c4f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22c4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c4fc: 0x8c44e464  lw          $a0, -0x1B9C($v0)
    ctx->pc = 0x22c4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29E464u));
    // 0x22c500: 0xc060af6  jal         func_182BD8
    ctx->pc = 0x22C500u;
    SET_GPR_U32(ctx, 31, 0x22C508u);
    ctx->pc = 0x22C504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C500u;
    // 0x22c504: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x22C500u, 0x22C508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C508u;
label_22c508:
    // 0x22c508: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22c508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x22c50c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22c50cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c510: 0xc084c1a  jal         func_213068
    ctx->pc = 0x22C510u;
    SET_GPR_U32(ctx, 31, 0x22C518u);
    ctx->pc = 0x22C514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C510u;
    // 0x22c514: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213068u, 0x22C510u, 0x22C518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C518u;
label_22c518:
    // 0x22c518: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x22c518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x22c51c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22C51Cu;
    {
        const bool branch_taken_0x22c51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C51Cu;
        // 0x22c520: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c51c) {
            ctx->pc = 0x22C528u;
            goto label_22c528;
        }
    }
    ctx->pc = 0x22C524u;
    // 0x22c524: 0xac5201b0  sw          $s2, 0x1B0($v0)
    ctx->pc = 0x22c524u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 18));
label_22c528:
    // 0x22c528: 0x26a20014  addiu       $v0, $s5, 0x14
    ctx->pc = 0x22c528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
    // 0x22c52c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x22c52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22c530: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x22c530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22c534: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x22c534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c538: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22c538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c53c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x22c53cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c540: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x22c540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c548: 0x3e00008  jr          $ra
    ctx->pc = 0x22C548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C548u;
        // 0x22c54c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C550u;
}
