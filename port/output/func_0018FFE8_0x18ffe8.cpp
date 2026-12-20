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

// Function: func_0018FFE8
// Address: 0x18ffe8 - 0x1900d0
void func_0018FFE8_0x18ffe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018FFE8_0x18ffe8");
#endif

    switch (ctx->pc) {
        case 0x190048u: goto label_190048;
        case 0x190088u: goto label_190088;
        case 0x1900b0u: goto label_1900b0;
        default: break;
    }

    ctx->pc = 0x18ffe8u;

    // 0x18ffe8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18ffe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18ffec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x18ffecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x18fff0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x18fff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x18fff4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18fff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fff8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18fff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18fffc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x18fffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x190000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x190000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190004: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x190004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x190008: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x190008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19000c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x19000cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x190010: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x190010u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
    // 0x190014: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x190014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
    // 0x190018: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x190018u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x19001c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x19001cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x190020: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x190020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x190024: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x190024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x190028: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x190028u;
    {
        const bool branch_taken_0x190028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190028u;
        // 0x19002c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190028) {
            ctx->pc = 0x190038u;
            goto label_190038;
        }
    }
    ctx->pc = 0x190030u;
    // 0x190030: 0x8c710008  lw          $s1, 0x8($v1)
    ctx->pc = 0x190030u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x190034: 0x0  nop
    ctx->pc = 0x190034u;
    // NOP
label_190038:
    // 0x190038: 0x8e13004c  lw          $s3, 0x4C($s0)
    ctx->pc = 0x190038u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x19003c: 0x8e120064  lw          $s2, 0x64($s0)
    ctx->pc = 0x19003cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x190040: 0xc04cb8e  jal         func_132E38
    ctx->pc = 0x190040u;
    SET_GPR_U32(ctx, 31, 0x190048u);
    ctx->pc = 0x190044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190040u;
    // 0x190044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132E38u, 0x190040u, 0x190048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190048u;
label_190048:
    // 0x190048: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x190048u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x19004c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x19004cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x190050: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x190050u;
    {
        const bool branch_taken_0x190050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x190050) {
            ctx->pc = 0x190054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190050u;
            // 0x190054: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1900A8u;
            goto label_1900a8;
        }
    }
    ctx->pc = 0x190058u;
    // 0x190058: 0x52200013  beql        $s1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x190058u;
    {
        const bool branch_taken_0x190058 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x190058) {
            ctx->pc = 0x19005Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190058u;
            // 0x19005c: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1900A8u;
            goto label_1900a8;
        }
    }
    ctx->pc = 0x190060u;
    // 0x190060: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x190060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x190064: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x190064u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x190068: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x190068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19006c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19006Cu;
    {
        const bool branch_taken_0x19006c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19006Cu;
        // 0x190070: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19006c) {
            ctx->pc = 0x1900A4u;
            goto label_1900a4;
        }
    }
    ctx->pc = 0x190074u;
    // 0x190074: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x190074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x190078: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x190078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x19007c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x19007cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x190080: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x190080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x190084: 0x0  nop
    ctx->pc = 0x190084u;
    // NOP
label_190088:
    // 0x190088: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x190088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19008c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x19008cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x190090: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x190090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x190094: 0x0  nop
    ctx->pc = 0x190094u;
    // NOP
    // 0x190098: 0x0  nop
    ctx->pc = 0x190098u;
    // NOP
    // 0x19009c: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19009Cu;
    {
        const bool branch_taken_0x19009c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1900A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19009Cu;
        // 0x1900a0: 0xac400100  sw          $zero, 0x100($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19009c) {
            ctx->pc = 0x190088u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_190088;
        }
    }
    ctx->pc = 0x1900A4u;
label_1900a4:
    // 0x1900a4: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x1900a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_1900a8:
    // 0x1900a8: 0xc063f02  jal         func_18FC08
    ctx->pc = 0x1900A8u;
    SET_GPR_U32(ctx, 31, 0x1900B0u);
    ctx->pc = 0x1900ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1900A8u;
    // 0x1900ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FC08u, 0x1900A8u, 0x1900B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900B0u;
label_1900b0:
    // 0x1900b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1900b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1900b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1900b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1900b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1900b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1900bc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1900bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1900c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1900c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1900c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1900C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1900C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1900C4u;
        // 0x1900c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1900C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1900CCu;
    // 0x1900cc: 0x0  nop
    ctx->pc = 0x1900ccu;
    // NOP
    ctx->pc = 0x1900d0u;
}
