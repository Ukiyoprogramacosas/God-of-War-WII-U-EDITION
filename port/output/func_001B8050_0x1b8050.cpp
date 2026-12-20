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

// Function: func_001B8050
// Address: 0x1b8050 - 0x1b8198
void func_001B8050_0x1b8050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B8050_0x1b8050");
#endif

    switch (ctx->pc) {
        case 0x1b8050u: goto label_1b8050;
        case 0x1b8054u: goto label_1b8054;
        case 0x1b8058u: goto label_1b8058;
        case 0x1b805cu: goto label_1b805c;
        case 0x1b8060u: goto label_1b8060;
        case 0x1b8064u: goto label_1b8064;
        case 0x1b8068u: goto label_1b8068;
        case 0x1b806cu: goto label_1b806c;
        case 0x1b8070u: goto label_1b8070;
        case 0x1b8074u: goto label_1b8074;
        case 0x1b8078u: goto label_1b8078;
        case 0x1b807cu: goto label_1b807c;
        case 0x1b8080u: goto label_1b8080;
        case 0x1b8084u: goto label_1b8084;
        case 0x1b8088u: goto label_1b8088;
        case 0x1b808cu: goto label_1b808c;
        case 0x1b8090u: goto label_1b8090;
        case 0x1b8094u: goto label_1b8094;
        case 0x1b8098u: goto label_1b8098;
        case 0x1b809cu: goto label_1b809c;
        case 0x1b80a0u: goto label_1b80a0;
        case 0x1b80a4u: goto label_1b80a4;
        case 0x1b80a8u: goto label_1b80a8;
        case 0x1b80acu: goto label_1b80ac;
        case 0x1b80b0u: goto label_1b80b0;
        case 0x1b80b4u: goto label_1b80b4;
        case 0x1b80b8u: goto label_1b80b8;
        case 0x1b80bcu: goto label_1b80bc;
        case 0x1b80c0u: goto label_1b80c0;
        case 0x1b80c4u: goto label_1b80c4;
        case 0x1b80c8u: goto label_1b80c8;
        case 0x1b80ccu: goto label_1b80cc;
        case 0x1b80d0u: goto label_1b80d0;
        case 0x1b80d4u: goto label_1b80d4;
        case 0x1b80d8u: goto label_1b80d8;
        case 0x1b80dcu: goto label_1b80dc;
        case 0x1b80e0u: goto label_1b80e0;
        case 0x1b80e4u: goto label_1b80e4;
        case 0x1b80e8u: goto label_1b80e8;
        case 0x1b80ecu: goto label_1b80ec;
        case 0x1b80f0u: goto label_1b80f0;
        case 0x1b80f4u: goto label_1b80f4;
        case 0x1b80f8u: goto label_1b80f8;
        case 0x1b80fcu: goto label_1b80fc;
        case 0x1b8100u: goto label_1b8100;
        case 0x1b8104u: goto label_1b8104;
        case 0x1b8108u: goto label_1b8108;
        case 0x1b810cu: goto label_1b810c;
        case 0x1b8110u: goto label_1b8110;
        case 0x1b8114u: goto label_1b8114;
        case 0x1b8118u: goto label_1b8118;
        case 0x1b811cu: goto label_1b811c;
        case 0x1b8120u: goto label_1b8120;
        case 0x1b8124u: goto label_1b8124;
        case 0x1b8128u: goto label_1b8128;
        case 0x1b812cu: goto label_1b812c;
        case 0x1b8130u: goto label_1b8130;
        case 0x1b8134u: goto label_1b8134;
        case 0x1b8138u: goto label_1b8138;
        case 0x1b813cu: goto label_1b813c;
        case 0x1b8140u: goto label_1b8140;
        case 0x1b8144u: goto label_1b8144;
        case 0x1b8148u: goto label_1b8148;
        case 0x1b814cu: goto label_1b814c;
        case 0x1b8150u: goto label_1b8150;
        case 0x1b8154u: goto label_1b8154;
        case 0x1b8158u: goto label_1b8158;
        case 0x1b815cu: goto label_1b815c;
        case 0x1b8160u: goto label_1b8160;
        case 0x1b8164u: goto label_1b8164;
        case 0x1b8168u: goto label_1b8168;
        case 0x1b816cu: goto label_1b816c;
        case 0x1b8170u: goto label_1b8170;
        case 0x1b8174u: goto label_1b8174;
        case 0x1b8178u: goto label_1b8178;
        case 0x1b817cu: goto label_1b817c;
        case 0x1b8180u: goto label_1b8180;
        case 0x1b8184u: goto label_1b8184;
        case 0x1b8188u: goto label_1b8188;
        case 0x1b818cu: goto label_1b818c;
        case 0x1b8190u: goto label_1b8190;
        case 0x1b8194u: goto label_1b8194;
        default: break;
    }

    ctx->pc = 0x1b8050u;

label_1b8050:
    // 0x1b8050: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b8050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1b8054:
    // 0x1b8054: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1b8054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1b8058:
    // 0x1b8058: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1b8058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1b805c:
    // 0x1b805c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b805cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b8060:
    // 0x1b8060: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b8060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1b8064:
    // 0x1b8064: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b8064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b8068:
    // 0x1b8068: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1b8068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1b806c:
    // 0x1b806c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1b806cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_1b8070:
    // 0x1b8070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b8070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b8074:
    // 0x1b8074: 0xc06dfc2  jal         func_1B7F08
label_1b8078:
    if (ctx->pc == 0x1B8078u) {
        ctx->pc = 0x1B8078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8074u;
        // 0x1b8078: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B807Cu;
        goto label_1b807c;
    }
    ctx->pc = 0x1B8074u;
    SET_GPR_U32(ctx, 31, 0x1B807Cu);
    ctx->pc = 0x1B8078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8074u;
    // 0x1b8078: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F08u, 0x1B8074u, 0x1B807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B807Cu;
label_1b807c:
    // 0x1b807c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b807cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8080:
    // 0x1b8080: 0x1200003c  beqz        $s0, . + 4 + (0x3C << 2)
label_1b8084:
    if (ctx->pc == 0x1B8084u) {
        ctx->pc = 0x1B8084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8080u;
        // 0x1b8084: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8088u;
        goto label_1b8088;
    }
    ctx->pc = 0x1B8080u;
    {
        const bool branch_taken_0x1b8080 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8080u;
        // 0x1b8084: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8080) {
            ctx->pc = 0x1B8174u;
            goto label_1b8174;
        }
    }
    ctx->pc = 0x1B8088u;
label_1b8088:
    // 0x1b8088: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1b8088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1b808c:
    // 0x1b808c: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
label_1b8090:
    if (ctx->pc == 0x1B8090u) {
        ctx->pc = 0x1B8090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B808Cu;
        // 0x1b8090: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8094u;
        goto label_1b8094;
    }
    ctx->pc = 0x1B808Cu;
    {
        const bool branch_taken_0x1b808c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B808Cu;
        // 0x1b8090: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b808c) {
            ctx->pc = 0x1B8174u;
            goto label_1b8174;
        }
    }
    ctx->pc = 0x1B8094u;
label_1b8094:
    // 0x1b8094: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1b8094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b8098:
    // 0x1b8098: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_1b809c:
    if (ctx->pc == 0x1B809Cu) {
        ctx->pc = 0x1B809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8098u;
        // 0x1b809c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80A0u;
        goto label_1b80a0;
    }
    ctx->pc = 0x1B8098u;
    {
        const bool branch_taken_0x1b8098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8098u;
        // 0x1b809c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8098) {
            ctx->pc = 0x1B80E4u;
            goto label_1b80e4;
        }
    }
    ctx->pc = 0x1B80A0u;
label_1b80a0:
    // 0x1b80a0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1b80a4:
    if (ctx->pc == 0x1B80A4u) {
        ctx->pc = 0x1B80A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80A0u;
        // 0x1b80a4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80A8u;
        goto label_1b80a8;
    }
    ctx->pc = 0x1B80A0u;
    {
        const bool branch_taken_0x1b80a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b80a0) {
            ctx->pc = 0x1B80A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B80A0u;
            // 0x1b80a4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B80B8u;
            goto label_1b80b8;
        }
    }
    ctx->pc = 0x1B80A8u;
label_1b80a8:
    // 0x1b80a8: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
label_1b80ac:
    if (ctx->pc == 0x1B80ACu) {
        ctx->pc = 0x1B80ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80A8u;
        // 0x1b80ac: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80B0u;
        goto label_1b80b0;
    }
    ctx->pc = 0x1B80A8u;
    {
        const bool branch_taken_0x1b80a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b80a8) {
            ctx->pc = 0x1B80ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B80A8u;
            // 0x1b80ac: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B80C8u;
            goto label_1b80c8;
        }
    }
    ctx->pc = 0x1B80B0u;
label_1b80b0:
    // 0x1b80b0: 0x10000017  b           . + 4 + (0x17 << 2)
label_1b80b4:
    if (ctx->pc == 0x1B80B4u) {
        ctx->pc = 0x1B80B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80B0u;
        // 0x1b80b4: 0x86040012  lh          $a0, 0x12($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80B8u;
        goto label_1b80b8;
    }
    ctx->pc = 0x1B80B0u;
    {
        const bool branch_taken_0x1b80b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B80B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80B0u;
        // 0x1b80b4: 0x86040012  lh          $a0, 0x12($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b80b0) {
            ctx->pc = 0x1B8110u;
            goto label_1b8110;
        }
    }
    ctx->pc = 0x1B80B8u;
label_1b80b8:
    // 0x1b80b8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_1b80bc:
    if (ctx->pc == 0x1B80BCu) {
        ctx->pc = 0x1B80BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80B8u;
        // 0x1b80bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80C0u;
        goto label_1b80c0;
    }
    ctx->pc = 0x1B80B8u;
    {
        const bool branch_taken_0x1b80b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B80BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80B8u;
        // 0x1b80bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b80b8) {
            ctx->pc = 0x1B80FCu;
            goto label_1b80fc;
        }
    }
    ctx->pc = 0x1B80C0u;
label_1b80c0:
    // 0x1b80c0: 0x10000013  b           . + 4 + (0x13 << 2)
label_1b80c4:
    if (ctx->pc == 0x1B80C4u) {
        ctx->pc = 0x1B80C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80C0u;
        // 0x1b80c4: 0x86040012  lh          $a0, 0x12($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80C8u;
        goto label_1b80c8;
    }
    ctx->pc = 0x1B80C0u;
    {
        const bool branch_taken_0x1b80c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B80C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80C0u;
        // 0x1b80c4: 0x86040012  lh          $a0, 0x12($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b80c0) {
            ctx->pc = 0x1B8110u;
            goto label_1b8110;
        }
    }
    ctx->pc = 0x1B80C8u;
label_1b80c8:
    // 0x1b80c8: 0xc050f1e  jal         func_143C78
label_1b80cc:
    if (ctx->pc == 0x1B80CCu) {
        ctx->pc = 0x1B80CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80C8u;
        // 0x1b80cc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80D0u;
        goto label_1b80d0;
    }
    ctx->pc = 0x1B80C8u;
    SET_GPR_U32(ctx, 31, 0x1B80D0u);
    ctx->pc = 0x1B80CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B80C8u;
    // 0x1b80cc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143C78u, 0x1B80C8u, 0x1B80D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B80D0u;
label_1b80d0:
    // 0x1b80d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b80d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b80d4:
    // 0x1b80d4: 0xc050fa6  jal         func_143E98
label_1b80d8:
    if (ctx->pc == 0x1B80D8u) {
        ctx->pc = 0x1B80D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80D4u;
        // 0x1b80d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80DCu;
        goto label_1b80dc;
    }
    ctx->pc = 0x1B80D4u;
    SET_GPR_U32(ctx, 31, 0x1B80DCu);
    ctx->pc = 0x1B80D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B80D4u;
    // 0x1b80d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E98u, 0x1B80D4u, 0x1B80DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B80DCu;
label_1b80dc:
    // 0x1b80dc: 0x1000000a  b           . + 4 + (0xA << 2)
label_1b80e0:
    if (ctx->pc == 0x1B80E0u) {
        ctx->pc = 0x1B80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80DCu;
        // 0x1b80e0: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80E4u;
        goto label_1b80e4;
    }
    ctx->pc = 0x1B80DCu;
    {
        const bool branch_taken_0x1b80dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80DCu;
        // 0x1b80e0: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b80dc) {
            ctx->pc = 0x1B8108u;
            goto label_1b8108;
        }
    }
    ctx->pc = 0x1B80E4u;
label_1b80e4:
    // 0x1b80e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b80e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b80e8:
    // 0x1b80e8: 0xc050f80  jal         func_143E00
label_1b80ec:
    if (ctx->pc == 0x1B80ECu) {
        ctx->pc = 0x1B80ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80E8u;
        // 0x1b80ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80F0u;
        goto label_1b80f0;
    }
    ctx->pc = 0x1B80E8u;
    SET_GPR_U32(ctx, 31, 0x1B80F0u);
    ctx->pc = 0x1B80ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B80E8u;
    // 0x1b80ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E00u, 0x1B80E8u, 0x1B80F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B80F0u;
label_1b80f0:
    // 0x1b80f0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1b80f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b80f4:
    // 0x1b80f4: 0x10000005  b           . + 4 + (0x5 << 2)
label_1b80f8:
    if (ctx->pc == 0x1B80F8u) {
        ctx->pc = 0x1B80F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80F4u;
        // 0x1b80f8: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80FCu;
        goto label_1b80fc;
    }
    ctx->pc = 0x1B80F4u;
    {
        const bool branch_taken_0x1b80f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B80F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80F4u;
        // 0x1b80f8: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b80f4) {
            ctx->pc = 0x1B810Cu;
            goto label_1b810c;
        }
    }
    ctx->pc = 0x1B80FCu;
label_1b80fc:
    // 0x1b80fc: 0xc050f5c  jal         func_143D70
label_1b8100:
    if (ctx->pc == 0x1B8100u) {
        ctx->pc = 0x1B8100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80FCu;
        // 0x1b8100: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8104u;
        goto label_1b8104;
    }
    ctx->pc = 0x1B80FCu;
    SET_GPR_U32(ctx, 31, 0x1B8104u);
    ctx->pc = 0x1B8100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B80FCu;
    // 0x1b8100: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143D70u, 0x1B80FCu, 0x1B8104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8104u;
label_1b8104:
    // 0x1b8104: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1b8104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b8108:
    // 0x1b8108: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b8108u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1b810c:
    // 0x1b810c: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x1b810cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
label_1b8110:
    // 0x1b8110: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
label_1b8114:
    if (ctx->pc == 0x1B8114u) {
        ctx->pc = 0x1B8114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8110u;
        // 0x1b8114: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8118u;
        goto label_1b8118;
    }
    ctx->pc = 0x1B8110u;
    {
        const bool branch_taken_0x1b8110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8110u;
        // 0x1b8114: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8110) {
            ctx->pc = 0x1B8174u;
            goto label_1b8174;
        }
    }
    ctx->pc = 0x1B8118u;
label_1b8118:
    // 0x1b8118: 0x4800009  bltz        $a0, . + 4 + (0x9 << 2)
label_1b811c:
    if (ctx->pc == 0x1B811Cu) {
        ctx->pc = 0x1B811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8118u;
        // 0x1b811c: 0x418c0  sll         $v1, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8120u;
        goto label_1b8120;
    }
    ctx->pc = 0x1B8118u;
    {
        const bool branch_taken_0x1b8118 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1B811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8118u;
        // 0x1b811c: 0x418c0  sll         $v1, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8118) {
            ctx->pc = 0x1B8140u;
            goto label_1b8140;
        }
    }
    ctx->pc = 0x1B8120u;
label_1b8120:
    // 0x1b8120: 0x86020014  lh          $v0, 0x14($s0)
    ctx->pc = 0x1b8120u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
label_1b8124:
    // 0x1b8124: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1b8124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_1b8128:
    // 0x1b8128: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b8128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b812c:
    // 0x1b812c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b812cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1b8130:
    // 0x1b8130: 0xdc74fff8  ld          $s4, -0x8($v1)
    ctx->pc = 0x1b8130u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 3), 4294967288)));
label_1b8134:
    // 0x1b8134: 0x14303f  dsra32      $a2, $s4, 0
    ctx->pc = 0x1b8134u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 20) >> (32 + 0));
label_1b8138:
    // 0x1b8138: 0x10000003  b           . + 4 + (0x3 << 2)
label_1b813c:
    if (ctx->pc == 0x1B813Cu) {
        ctx->pc = 0x1B813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8138u;
        // 0x1b813c: 0x86030010  lh          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8140u;
        goto label_1b8140;
    }
    ctx->pc = 0x1B8138u;
    {
        const bool branch_taken_0x1b8138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8138u;
        // 0x1b813c: 0x86030010  lh          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8138) {
            ctx->pc = 0x1B8148u;
            goto label_1b8148;
        }
    }
    ctx->pc = 0x1B8140u;
label_1b8140:
    // 0x1b8140: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x1b8140u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1b8144:
    // 0x1b8144: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x1b8144u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_1b8148:
    // 0x1b8148: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
label_1b814c:
    if (ctx->pc == 0x1B814Cu) {
        ctx->pc = 0x1B814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8148u;
        // 0x1b814c: 0x3282ffff  andi        $v0, $s4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8150u;
        goto label_1b8150;
    }
    ctx->pc = 0x1B8148u;
    {
        const bool branch_taken_0x1b8148 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1B814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8148u;
        // 0x1b814c: 0x3282ffff  andi        $v0, $s4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8148) {
            ctx->pc = 0x1B8160u;
            goto label_1b8160;
        }
    }
    ctx->pc = 0x1B8150u;
label_1b8150:
    // 0x1b8150: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1b8150u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_1b8154:
    // 0x1b8154: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x1b8154u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_1b8158:
    // 0x1b8158: 0x10000002  b           . + 4 + (0x2 << 2)
label_1b815c:
    if (ctx->pc == 0x1B815Cu) {
        ctx->pc = 0x1B815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8158u;
        // 0x1b815c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8160u;
        goto label_1b8160;
    }
    ctx->pc = 0x1B8158u;
    {
        const bool branch_taken_0x1b8158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8158u;
        // 0x1b815c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8158) {
            ctx->pc = 0x1B8164u;
            goto label_1b8164;
        }
    }
    ctx->pc = 0x1B8160u;
label_1b8160:
    // 0x1b8160: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1b8160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1b8164:
    // 0x1b8164: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x1b8164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_1b8168:
    // 0x1b8168: 0xc0f809  jalr        $a2
label_1b816c:
    if (ctx->pc == 0x1B816Cu) {
        ctx->pc = 0x1B816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8168u;
        // 0x1b816c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8170u;
        goto label_1b8170;
    }
    ctx->pc = 0x1B8168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x1B8170u);
        ctx->pc = 0x1B816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8168u;
        // 0x1b816c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8168u, 0x1B8170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8170u;
label_1b8170:
    // 0x1b8170: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b8170u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b8174:
    // 0x1b8174: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1b8174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1b8178:
    // 0x1b8178: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1b8178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1b817c:
    // 0x1b817c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b817cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1b8180:
    // 0x1b8180: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1b8180u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1b8184:
    // 0x1b8184: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1b8184u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1b8188:
    // 0x1b8188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b8188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b818c:
    // 0x1b818c: 0x3e00008  jr          $ra
label_1b8190:
    if (ctx->pc == 0x1B8190u) {
        ctx->pc = 0x1B8190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B818Cu;
        // 0x1b8190: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8194u;
        goto label_1b8194;
    }
    ctx->pc = 0x1B818Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B818Cu;
        // 0x1b8190: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B818Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8194u;
label_1b8194:
    // 0x1b8194: 0x0  nop
    ctx->pc = 0x1b8194u;
    // NOP
    ctx->pc = 0x1b8198u;
}
