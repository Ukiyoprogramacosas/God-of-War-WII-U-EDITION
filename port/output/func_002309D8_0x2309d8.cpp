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

// Function: func_002309D8
// Address: 0x2309d8 - 0x230a68
void func_002309D8_0x2309d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002309D8_0x2309d8");
#endif

    switch (ctx->pc) {
        case 0x2309d8u: goto label_2309d8;
        case 0x2309dcu: goto label_2309dc;
        case 0x2309e0u: goto label_2309e0;
        case 0x2309e4u: goto label_2309e4;
        case 0x2309e8u: goto label_2309e8;
        case 0x2309ecu: goto label_2309ec;
        case 0x2309f0u: goto label_2309f0;
        case 0x2309f4u: goto label_2309f4;
        case 0x2309f8u: goto label_2309f8;
        case 0x2309fcu: goto label_2309fc;
        case 0x230a00u: goto label_230a00;
        case 0x230a04u: goto label_230a04;
        case 0x230a08u: goto label_230a08;
        case 0x230a0cu: goto label_230a0c;
        case 0x230a10u: goto label_230a10;
        case 0x230a14u: goto label_230a14;
        case 0x230a18u: goto label_230a18;
        case 0x230a1cu: goto label_230a1c;
        case 0x230a20u: goto label_230a20;
        case 0x230a24u: goto label_230a24;
        case 0x230a28u: goto label_230a28;
        case 0x230a2cu: goto label_230a2c;
        case 0x230a30u: goto label_230a30;
        case 0x230a34u: goto label_230a34;
        case 0x230a38u: goto label_230a38;
        case 0x230a3cu: goto label_230a3c;
        case 0x230a40u: goto label_230a40;
        case 0x230a44u: goto label_230a44;
        case 0x230a48u: goto label_230a48;
        case 0x230a4cu: goto label_230a4c;
        case 0x230a50u: goto label_230a50;
        case 0x230a54u: goto label_230a54;
        case 0x230a58u: goto label_230a58;
        case 0x230a5cu: goto label_230a5c;
        case 0x230a60u: goto label_230a60;
        case 0x230a64u: goto label_230a64;
        default: break;
    }

    ctx->pc = 0x2309d8u;

label_2309d8:
    // 0x2309d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2309d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2309dc:
    // 0x2309dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2309dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2309e0:
    // 0x2309e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2309e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2309e4:
    // 0x2309e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2309e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2309e8:
    // 0x2309e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2309e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2309ec:
    // 0x2309ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2309ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2309f0:
    // 0x2309f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2309f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2309f4:
    // 0x2309f4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2309f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2309f8:
    // 0x2309f8: 0x844400d0  lh          $a0, 0xD0($v0)
    ctx->pc = 0x2309f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
label_2309fc:
    // 0x2309fc: 0x8c4200d4  lw          $v0, 0xD4($v0)
    ctx->pc = 0x2309fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
label_230a00:
    // 0x230a00: 0x40f809  jalr        $v0
label_230a04:
    if (ctx->pc == 0x230A04u) {
        ctx->pc = 0x230A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A00u;
        // 0x230a04: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230A08u;
        goto label_230a08;
    }
    ctx->pc = 0x230A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230A08u);
        ctx->pc = 0x230A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A00u;
        // 0x230a04: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230A00u, 0x230A08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230A08u;
label_230a08:
    // 0x230a08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x230a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_230a0c:
    // 0x230a0c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_230a10:
    if (ctx->pc == 0x230A10u) {
        ctx->pc = 0x230A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A0Cu;
        // 0x230a10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230A14u;
        goto label_230a14;
    }
    ctx->pc = 0x230A0Cu;
    {
        const bool branch_taken_0x230a0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x230A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A0Cu;
        // 0x230a10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230a0c) {
            ctx->pc = 0x230A50u;
            goto label_230a50;
        }
    }
    ctx->pc = 0x230A14u;
label_230a14:
    // 0x230a14: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x230a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_230a18:
    // 0x230a18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x230a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_230a1c:
    // 0x230a1c: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x230a1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_230a20:
    // 0x230a20: 0x8c42009c  lw          $v0, 0x9C($v0)
    ctx->pc = 0x230a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_230a24:
    // 0x230a24: 0x40f809  jalr        $v0
label_230a28:
    if (ctx->pc == 0x230A28u) {
        ctx->pc = 0x230A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A24u;
        // 0x230a28: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230A2Cu;
        goto label_230a2c;
    }
    ctx->pc = 0x230A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230A2Cu);
        ctx->pc = 0x230A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A24u;
        // 0x230a28: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230A24u, 0x230A2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230A2Cu;
label_230a2c:
    // 0x230a2c: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x230a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_230a30:
    // 0x230a30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x230a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_230a34:
    // 0x230a34: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x230a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_230a38:
    // 0x230a38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x230a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_230a3c:
    // 0x230a3c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x230a3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_230a40:
    // 0x230a40: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x230a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_230a44:
    // 0x230a44: 0x40f809  jalr        $v0
label_230a48:
    if (ctx->pc == 0x230A48u) {
        ctx->pc = 0x230A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A44u;
        // 0x230a48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230A4Cu;
        goto label_230a4c;
    }
    ctx->pc = 0x230A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230A4Cu);
        ctx->pc = 0x230A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A44u;
        // 0x230a48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230A44u, 0x230A4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230A4Cu;
label_230a4c:
    // 0x230a4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x230a4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_230a50:
    // 0x230a50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x230a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_230a54:
    // 0x230a54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x230a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_230a58:
    // 0x230a58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x230a58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_230a5c:
    // 0x230a5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_230a60:
    // 0x230a60: 0x3e00008  jr          $ra
label_230a64:
    if (ctx->pc == 0x230A64u) {
        ctx->pc = 0x230A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A60u;
        // 0x230a64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230A68u;
        goto label_fallthrough_0x230a60;
    }
    ctx->pc = 0x230A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A60u;
        // 0x230a64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x230a60:
    ctx->pc = 0x230A68u;
}
