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

// Function: func_001528A8
// Address: 0x1528a8 - 0x152930
void func_001528A8_0x1528a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001528A8_0x1528a8");
#endif

    switch (ctx->pc) {
        case 0x1528a8u: goto label_1528a8;
        case 0x1528acu: goto label_1528ac;
        case 0x1528b0u: goto label_1528b0;
        case 0x1528b4u: goto label_1528b4;
        case 0x1528b8u: goto label_1528b8;
        case 0x1528bcu: goto label_1528bc;
        case 0x1528c0u: goto label_1528c0;
        case 0x1528c4u: goto label_1528c4;
        case 0x1528c8u: goto label_1528c8;
        case 0x1528ccu: goto label_1528cc;
        case 0x1528d0u: goto label_1528d0;
        case 0x1528d4u: goto label_1528d4;
        case 0x1528d8u: goto label_1528d8;
        case 0x1528dcu: goto label_1528dc;
        case 0x1528e0u: goto label_1528e0;
        case 0x1528e4u: goto label_1528e4;
        case 0x1528e8u: goto label_1528e8;
        case 0x1528ecu: goto label_1528ec;
        case 0x1528f0u: goto label_1528f0;
        case 0x1528f4u: goto label_1528f4;
        case 0x1528f8u: goto label_1528f8;
        case 0x1528fcu: goto label_1528fc;
        case 0x152900u: goto label_152900;
        case 0x152904u: goto label_152904;
        case 0x152908u: goto label_152908;
        case 0x15290cu: goto label_15290c;
        case 0x152910u: goto label_152910;
        case 0x152914u: goto label_152914;
        case 0x152918u: goto label_152918;
        case 0x15291cu: goto label_15291c;
        case 0x152920u: goto label_152920;
        case 0x152924u: goto label_152924;
        case 0x152928u: goto label_152928;
        case 0x15292cu: goto label_15292c;
        default: break;
    }

    ctx->pc = 0x1528a8u;

label_1528a8:
    // 0x1528a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1528a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1528ac:
    // 0x1528ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1528acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1528b0:
    // 0x1528b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1528b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1528b4:
    // 0x1528b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1528b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1528b8:
    // 0x1528b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1528b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1528bc:
    // 0x1528bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1528bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1528c0:
    // 0x1528c0: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x1528c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1528c4:
    // 0x1528c4: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
label_1528c8:
    if (ctx->pc == 0x1528C8u) {
        ctx->pc = 0x1528C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1528C4u;
        // 0x1528c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1528CCu;
        goto label_1528cc;
    }
    ctx->pc = 0x1528C4u;
    {
        const bool branch_taken_0x1528c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1528c4) {
            ctx->pc = 0x1528C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1528C4u;
            // 0x1528c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15291Cu;
            goto label_15291c;
        }
    }
    ctx->pc = 0x1528CCu;
label_1528cc:
    // 0x1528cc: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x1528ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_1528d0:
    // 0x1528d0: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x1528d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1528d4:
    // 0x1528d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1528d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1528d8:
    // 0x1528d8: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x1528d8u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_1528dc:
    // 0x1528dc: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x1528dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_1528e0:
    // 0x1528e0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1528e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_1528e4:
    // 0x1528e4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1528e8:
    if (ctx->pc == 0x1528E8u) {
        ctx->pc = 0x1528E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1528E4u;
        // 0x1528e8: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1528ECu;
        goto label_1528ec;
    }
    ctx->pc = 0x1528E4u;
    {
        const bool branch_taken_0x1528e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1528E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1528E4u;
        // 0x1528e8: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1528e4) {
            ctx->pc = 0x152910u;
            goto label_152910;
        }
    }
    ctx->pc = 0x1528ECu;
label_1528ec:
    // 0x1528ec: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x1528ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_1528f0:
    // 0x1528f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1528f4:
    if (ctx->pc == 0x1528F4u) {
        ctx->pc = 0x1528F8u;
        goto label_1528f8;
    }
    ctx->pc = 0x1528F0u;
    {
        const bool branch_taken_0x1528f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1528f0) {
            ctx->pc = 0x152910u;
            goto label_152910;
        }
    }
    ctx->pc = 0x1528F8u;
label_1528f8:
    // 0x1528f8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x1528f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_1528fc:
    // 0x1528fc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1528fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_152900:
    // 0x152900: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x152900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_152904:
    // 0x152904: 0x40f809  jalr        $v0
label_152908:
    if (ctx->pc == 0x152908u) {
        ctx->pc = 0x152908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152904u;
        // 0x152908: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15290Cu;
        goto label_15290c;
    }
    ctx->pc = 0x152904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15290Cu);
        ctx->pc = 0x152908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152904u;
        // 0x152908: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152904u, 0x15290Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15290Cu;
label_15290c:
    // 0x15290c: 0x0  nop
    ctx->pc = 0x15290cu;
    // NOP
label_152910:
    // 0x152910: 0x1640ffef  bnez        $s2, . + 4 + (-0x11 << 2)
label_152914:
    if (ctx->pc == 0x152914u) {
        ctx->pc = 0x152914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152910u;
        // 0x152914: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152918u;
        goto label_152918;
    }
    ctx->pc = 0x152910u;
    {
        const bool branch_taken_0x152910 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x152914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152910u;
        // 0x152914: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152910) {
            ctx->pc = 0x1528D0u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_1528d0;
        }
    }
    ctx->pc = 0x152918u;
label_152918:
    // 0x152918: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x152918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_15291c:
    // 0x15291c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x15291cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_152920:
    // 0x152920: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x152920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_152924:
    // 0x152924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x152924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152928:
    // 0x152928: 0x3e00008  jr          $ra
label_15292c:
    if (ctx->pc == 0x15292Cu) {
        ctx->pc = 0x15292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152928u;
        // 0x15292c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152930u;
        goto label_fallthrough_0x152928;
    }
    ctx->pc = 0x152928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152928u;
        // 0x15292c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x152928:
    ctx->pc = 0x152930u;
}
