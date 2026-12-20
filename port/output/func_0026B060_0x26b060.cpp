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

// Function: func_0026B060
// Address: 0x26b060 - 0x26b0f8
void func_0026B060_0x26b060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026B060_0x26b060");
#endif

    switch (ctx->pc) {
        case 0x26b060u: goto label_26b060;
        case 0x26b064u: goto label_26b064;
        case 0x26b068u: goto label_26b068;
        case 0x26b06cu: goto label_26b06c;
        case 0x26b070u: goto label_26b070;
        case 0x26b074u: goto label_26b074;
        case 0x26b078u: goto label_26b078;
        case 0x26b07cu: goto label_26b07c;
        case 0x26b080u: goto label_26b080;
        case 0x26b084u: goto label_26b084;
        case 0x26b088u: goto label_26b088;
        case 0x26b08cu: goto label_26b08c;
        case 0x26b090u: goto label_26b090;
        case 0x26b094u: goto label_26b094;
        case 0x26b098u: goto label_26b098;
        case 0x26b09cu: goto label_26b09c;
        case 0x26b0a0u: goto label_26b0a0;
        case 0x26b0a4u: goto label_26b0a4;
        case 0x26b0a8u: goto label_26b0a8;
        case 0x26b0acu: goto label_26b0ac;
        case 0x26b0b0u: goto label_26b0b0;
        case 0x26b0b4u: goto label_26b0b4;
        case 0x26b0b8u: goto label_26b0b8;
        case 0x26b0bcu: goto label_26b0bc;
        case 0x26b0c0u: goto label_26b0c0;
        case 0x26b0c4u: goto label_26b0c4;
        case 0x26b0c8u: goto label_26b0c8;
        case 0x26b0ccu: goto label_26b0cc;
        case 0x26b0d0u: goto label_26b0d0;
        case 0x26b0d4u: goto label_26b0d4;
        case 0x26b0d8u: goto label_26b0d8;
        case 0x26b0dcu: goto label_26b0dc;
        case 0x26b0e0u: goto label_26b0e0;
        case 0x26b0e4u: goto label_26b0e4;
        case 0x26b0e8u: goto label_26b0e8;
        case 0x26b0ecu: goto label_26b0ec;
        case 0x26b0f0u: goto label_26b0f0;
        case 0x26b0f4u: goto label_26b0f4;
        default: break;
    }

    ctx->pc = 0x26b060u;

label_26b060:
    // 0x26b060: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x26b060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_26b064:
    // 0x26b064: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x26b064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_26b068:
    // 0x26b068: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x26b068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_26b06c:
    // 0x26b06c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x26b06cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_26b070:
    // 0x26b070: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x26b070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_26b074:
    // 0x26b074: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26b074u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26b078:
    // 0x26b078: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x26b078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_26b07c:
    // 0x26b07c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26b07cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26b080:
    // 0x26b080: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x26b080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_26b084:
    // 0x26b084: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x26b084u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26b088:
    // 0x26b088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26b088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26b08c:
    // 0x26b08c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x26b08cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
label_26b090:
    // 0x26b090: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x26b090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_26b094:
    // 0x26b094: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
label_26b098:
    if (ctx->pc == 0x26B098u) {
        ctx->pc = 0x26B098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B094u;
        // 0x26b098: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B09Cu;
        goto label_26b09c;
    }
    ctx->pc = 0x26B094u;
    {
        const bool branch_taken_0x26b094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x26B098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B094u;
        // 0x26b098: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b094) {
            ctx->pc = 0x26B0A8u;
            goto label_26b0a8;
        }
    }
    ctx->pc = 0x26B09Cu;
label_26b09c:
    // 0x26b09c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26b09cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26b0a0:
    // 0x26b0a0: 0xc047092  jal         func_11C248
label_26b0a4:
    if (ctx->pc == 0x26B0A4u) {
        ctx->pc = 0x26B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B0A0u;
        // 0x26b0a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B0A8u;
        goto label_26b0a8;
    }
    ctx->pc = 0x26B0A0u;
    SET_GPR_U32(ctx, 31, 0x26B0A8u);
    ctx->pc = 0x26B0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B0A0u;
    // 0x26b0a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C248u, 0x26B0A0u, 0x26B0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B0A8u;
label_26b0a8:
    // 0x26b0a8: 0x1232000a  beq         $s1, $s2, . + 4 + (0xA << 2)
label_26b0ac:
    if (ctx->pc == 0x26B0ACu) {
        ctx->pc = 0x26B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B0A8u;
        // 0x26b0ac: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B0B0u;
        goto label_26b0b0;
    }
    ctx->pc = 0x26B0A8u;
    {
        const bool branch_taken_0x26b0a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x26B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B0A8u;
        // 0x26b0ac: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b0a8) {
            ctx->pc = 0x26B0D4u;
            goto label_26b0d4;
        }
    }
    ctx->pc = 0x26B0B0u;
label_26b0b0:
    // 0x26b0b0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x26b0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_26b0b4:
    // 0x26b0b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26b0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26b0b8:
    // 0x26b0b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26b0b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26b0bc:
    // 0x26b0bc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x26b0bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26b0c0:
    // 0x26b0c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26b0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26b0c4:
    // 0x26b0c4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26b0c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26b0c8:
    // 0x26b0c8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26b0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26b0cc:
    // 0x26b0cc: 0x40f809  jalr        $v0
label_26b0d0:
    if (ctx->pc == 0x26B0D0u) {
        ctx->pc = 0x26B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B0CCu;
        // 0x26b0d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B0D4u;
        goto label_26b0d4;
    }
    ctx->pc = 0x26B0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B0D4u);
        ctx->pc = 0x26B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B0CCu;
        // 0x26b0d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B0CCu, 0x26B0D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B0D4u;
label_26b0d4:
    // 0x26b0d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x26b0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_26b0d8:
    // 0x26b0d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x26b0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26b0dc:
    // 0x26b0dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26b0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_26b0e0:
    // 0x26b0e0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x26b0e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26b0e4:
    // 0x26b0e4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x26b0e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26b0e8:
    // 0x26b0e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26b0e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26b0ec:
    // 0x26b0ec: 0x3e00008  jr          $ra
label_26b0f0:
    if (ctx->pc == 0x26B0F0u) {
        ctx->pc = 0x26B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B0ECu;
        // 0x26b0f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B0F4u;
        goto label_26b0f4;
    }
    ctx->pc = 0x26B0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B0ECu;
        // 0x26b0f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B0F4u;
label_26b0f4:
    // 0x26b0f4: 0x0  nop
    ctx->pc = 0x26b0f4u;
    // NOP
    ctx->pc = 0x26b0f8u;
}
