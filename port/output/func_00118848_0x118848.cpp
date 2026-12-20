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

// Function: func_00118848
// Address: 0x118848 - 0x1188f0
void func_00118848_0x118848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00118848_0x118848");
#endif

    switch (ctx->pc) {
        case 0x118848u: goto label_118848;
        case 0x11884cu: goto label_11884c;
        case 0x118850u: goto label_118850;
        case 0x118854u: goto label_118854;
        case 0x118858u: goto label_118858;
        case 0x11885cu: goto label_11885c;
        case 0x118860u: goto label_118860;
        case 0x118864u: goto label_118864;
        case 0x118868u: goto label_118868;
        case 0x11886cu: goto label_11886c;
        case 0x118870u: goto label_118870;
        case 0x118874u: goto label_118874;
        case 0x118878u: goto label_118878;
        case 0x11887cu: goto label_11887c;
        case 0x118880u: goto label_118880;
        case 0x118884u: goto label_118884;
        case 0x118888u: goto label_118888;
        case 0x11888cu: goto label_11888c;
        case 0x118890u: goto label_118890;
        case 0x118894u: goto label_118894;
        case 0x118898u: goto label_118898;
        case 0x11889cu: goto label_11889c;
        case 0x1188a0u: goto label_1188a0;
        case 0x1188a4u: goto label_1188a4;
        case 0x1188a8u: goto label_1188a8;
        case 0x1188acu: goto label_1188ac;
        case 0x1188b0u: goto label_1188b0;
        case 0x1188b4u: goto label_1188b4;
        case 0x1188b8u: goto label_1188b8;
        case 0x1188bcu: goto label_1188bc;
        case 0x1188c0u: goto label_1188c0;
        case 0x1188c4u: goto label_1188c4;
        case 0x1188c8u: goto label_1188c8;
        case 0x1188ccu: goto label_1188cc;
        case 0x1188d0u: goto label_1188d0;
        case 0x1188d4u: goto label_1188d4;
        case 0x1188d8u: goto label_1188d8;
        case 0x1188dcu: goto label_1188dc;
        case 0x1188e0u: goto label_1188e0;
        case 0x1188e4u: goto label_1188e4;
        case 0x1188e8u: goto label_1188e8;
        case 0x1188ecu: goto label_1188ec;
        default: break;
    }

    ctx->pc = 0x118848u;

label_118848:
    // 0x118848: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x118848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_11884c:
    // 0x11884c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11884cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_118850:
    // 0x118850: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x118850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_118854:
    // 0x118854: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x118854u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_118858:
    // 0x118858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x118858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11885c:
    // 0x11885c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x11885cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_118860:
    // 0x118860: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x118860u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_118864:
    // 0x118864: 0x5200001c  beql        $s0, $zero, . + 4 + (0x1C << 2)
label_118868:
    if (ctx->pc == 0x118868u) {
        ctx->pc = 0x118868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118864u;
        // 0x118868: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11886Cu;
        goto label_11886c;
    }
    ctx->pc = 0x118864u;
    {
        const bool branch_taken_0x118864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x118864) {
            ctx->pc = 0x118868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118864u;
            // 0x118868: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1188D8u;
            goto label_1188d8;
        }
    }
    ctx->pc = 0x11886Cu;
label_11886c:
    // 0x11886c: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x11886cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_118870:
    // 0x118870: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x118870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_118874:
    // 0x118874: 0x50200b  movn        $a0, $v0, $s0
    ctx->pc = 0x118874u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_118878:
    // 0x118878: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x118878u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_11887c:
    // 0x11887c: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x11887cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_118880:
    // 0x118880: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x118880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_118884:
    // 0x118884: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_118888:
    if (ctx->pc == 0x118888u) {
        ctx->pc = 0x118888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118884u;
        // 0x118888: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11888Cu;
        goto label_11888c;
    }
    ctx->pc = 0x118884u;
    {
        const bool branch_taken_0x118884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118884u;
        // 0x118888: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118884) {
            ctx->pc = 0x1188CCu;
            goto label_1188cc;
        }
    }
    ctx->pc = 0x11888Cu;
label_11888c:
    // 0x11888c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x11888cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_118890:
    // 0x118890: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_118894:
    if (ctx->pc == 0x118894u) {
        ctx->pc = 0x118894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118890u;
        // 0x118894: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118898u;
        goto label_118898;
    }
    ctx->pc = 0x118890u;
    {
        const bool branch_taken_0x118890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118890u;
        // 0x118894: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118890) {
            ctx->pc = 0x1188B4u;
            goto label_1188b4;
        }
    }
    ctx->pc = 0x118898u;
label_118898:
    // 0x118898: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x118898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_11889c:
    // 0x11889c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x11889cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1188a0:
    // 0x1188a0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1188a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1188a4:
    // 0x1188a4: 0x40f809  jalr        $v0
label_1188a8:
    if (ctx->pc == 0x1188A8u) {
        ctx->pc = 0x1188A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188A4u;
        // 0x1188a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1188ACu;
        goto label_1188ac;
    }
    ctx->pc = 0x1188A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1188ACu);
        ctx->pc = 0x1188A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188A4u;
        // 0x1188a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1188A4u, 0x1188ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1188ACu;
label_1188ac:
    // 0x1188ac: 0x10000007  b           . + 4 + (0x7 << 2)
label_1188b0:
    if (ctx->pc == 0x1188B0u) {
        ctx->pc = 0x1188B4u;
        goto label_1188b4;
    }
    ctx->pc = 0x1188ACu;
    {
        const bool branch_taken_0x1188ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1188ac) {
            ctx->pc = 0x1188CCu;
            goto label_1188cc;
        }
    }
    ctx->pc = 0x1188B4u;
label_1188b4:
    // 0x1188b4: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x1188b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_1188b8:
    // 0x1188b8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1188b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_1188bc:
    // 0x1188bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_1188c0:
    if (ctx->pc == 0x1188C0u) {
        ctx->pc = 0x1188C4u;
        goto label_1188c4;
    }
    ctx->pc = 0x1188BCu;
    {
        const bool branch_taken_0x1188bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1188bc) {
            ctx->pc = 0x1188CCu;
            goto label_1188cc;
        }
    }
    ctx->pc = 0x1188C4u;
label_1188c4:
    // 0x1188c4: 0xc040622  jal         func_101888
label_1188c8:
    if (ctx->pc == 0x1188C8u) {
        ctx->pc = 0x1188CCu;
        goto label_1188cc;
    }
    ctx->pc = 0x1188C4u;
    SET_GPR_U32(ctx, 31, 0x1188CCu);
    ctx->pc = 0x101888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101888u, 0x1188C4u, 0x1188CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1188CCu;
label_1188cc:
    // 0x1188cc: 0x1640ffe8  bnez        $s2, . + 4 + (-0x18 << 2)
label_1188d0:
    if (ctx->pc == 0x1188D0u) {
        ctx->pc = 0x1188D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188CCu;
        // 0x1188d0: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1188D4u;
        goto label_1188d4;
    }
    ctx->pc = 0x1188CCu;
    {
        const bool branch_taken_0x1188cc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1188D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188CCu;
        // 0x1188d0: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1188cc) {
            ctx->pc = 0x118870u;
            if (runtime->eeCheckpointDue(25u)) {
                return;
            }
            goto label_118870;
        }
    }
    ctx->pc = 0x1188D4u;
label_1188d4:
    // 0x1188d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1188d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1188d8:
    // 0x1188d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1188d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1188dc:
    // 0x1188dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1188dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1188e0:
    // 0x1188e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1188e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1188e4:
    // 0x1188e4: 0x3e00008  jr          $ra
label_1188e8:
    if (ctx->pc == 0x1188E8u) {
        ctx->pc = 0x1188E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188E4u;
        // 0x1188e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1188ECu;
        goto label_1188ec;
    }
    ctx->pc = 0x1188E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1188E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188E4u;
        // 0x1188e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1188E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1188ECu;
label_1188ec:
    // 0x1188ec: 0x0  nop
    ctx->pc = 0x1188ecu;
    // NOP
    ctx->pc = 0x1188f0u;
}
