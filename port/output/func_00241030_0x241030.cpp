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

// Function: func_00241030
// Address: 0x241030 - 0x241110
void func_00241030_0x241030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241030_0x241030");
#endif

    switch (ctx->pc) {
        case 0x241030u: goto label_241030;
        case 0x241034u: goto label_241034;
        case 0x241038u: goto label_241038;
        case 0x24103cu: goto label_24103c;
        case 0x241040u: goto label_241040;
        case 0x241044u: goto label_241044;
        case 0x241048u: goto label_241048;
        case 0x24104cu: goto label_24104c;
        case 0x241050u: goto label_241050;
        case 0x241054u: goto label_241054;
        case 0x241058u: goto label_241058;
        case 0x24105cu: goto label_24105c;
        case 0x241060u: goto label_241060;
        case 0x241064u: goto label_241064;
        case 0x241068u: goto label_241068;
        case 0x24106cu: goto label_24106c;
        case 0x241070u: goto label_241070;
        case 0x241074u: goto label_241074;
        case 0x241078u: goto label_241078;
        case 0x24107cu: goto label_24107c;
        case 0x241080u: goto label_241080;
        case 0x241084u: goto label_241084;
        case 0x241088u: goto label_241088;
        case 0x24108cu: goto label_24108c;
        case 0x241090u: goto label_241090;
        case 0x241094u: goto label_241094;
        case 0x241098u: goto label_241098;
        case 0x24109cu: goto label_24109c;
        case 0x2410a0u: goto label_2410a0;
        case 0x2410a4u: goto label_2410a4;
        case 0x2410a8u: goto label_2410a8;
        case 0x2410acu: goto label_2410ac;
        case 0x2410b0u: goto label_2410b0;
        case 0x2410b4u: goto label_2410b4;
        case 0x2410b8u: goto label_2410b8;
        case 0x2410bcu: goto label_2410bc;
        case 0x2410c0u: goto label_2410c0;
        case 0x2410c4u: goto label_2410c4;
        case 0x2410c8u: goto label_2410c8;
        case 0x2410ccu: goto label_2410cc;
        case 0x2410d0u: goto label_2410d0;
        case 0x2410d4u: goto label_2410d4;
        case 0x2410d8u: goto label_2410d8;
        case 0x2410dcu: goto label_2410dc;
        case 0x2410e0u: goto label_2410e0;
        case 0x2410e4u: goto label_2410e4;
        case 0x2410e8u: goto label_2410e8;
        case 0x2410ecu: goto label_2410ec;
        case 0x2410f0u: goto label_2410f0;
        case 0x2410f4u: goto label_2410f4;
        case 0x2410f8u: goto label_2410f8;
        case 0x2410fcu: goto label_2410fc;
        case 0x241100u: goto label_241100;
        case 0x241104u: goto label_241104;
        case 0x241108u: goto label_241108;
        case 0x24110cu: goto label_24110c;
        default: break;
    }

    ctx->pc = 0x241030u;

label_241030:
    // 0x241030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x241030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_241034:
    // 0x241034: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x241034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_241038:
    // 0x241038: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x241038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_24103c:
    // 0x24103c: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x24103cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_241040:
    // 0x241040: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x241040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_241044:
    // 0x241044: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_241048:
    if (ctx->pc == 0x241048u) {
        ctx->pc = 0x241048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241044u;
        // 0x241048: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24104Cu;
        goto label_24104c;
    }
    ctx->pc = 0x241044u;
    {
        const bool branch_taken_0x241044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x241048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241044u;
        // 0x241048: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241044) {
            ctx->pc = 0x2410F8u;
            goto label_2410f8;
        }
    }
    ctx->pc = 0x24104Cu;
label_24104c:
    // 0x24104c: 0x8ca500b4  lw          $a1, 0xB4($a1)
    ctx->pc = 0x24104cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 180)));
label_241050:
    // 0x241050: 0x50a0002a  beql        $a1, $zero, . + 4 + (0x2A << 2)
label_241054:
    if (ctx->pc == 0x241054u) {
        ctx->pc = 0x241054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241050u;
        // 0x241054: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241058u;
        goto label_241058;
    }
    ctx->pc = 0x241050u;
    {
        const bool branch_taken_0x241050 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x241050) {
            ctx->pc = 0x241054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241050u;
            // 0x241054: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2410FCu;
            goto label_2410fc;
        }
    }
    ctx->pc = 0x241058u;
label_241058:
    // 0x241058: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x241058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_24105c:
    // 0x24105c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x24105cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241060:
    // 0x241060: 0x10450025  beq         $v0, $a1, . + 4 + (0x25 << 2)
label_241064:
    if (ctx->pc == 0x241064u) {
        ctx->pc = 0x241064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241060u;
        // 0x241064: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241068u;
        goto label_241068;
    }
    ctx->pc = 0x241060u;
    {
        const bool branch_taken_0x241060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x241064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241060u;
        // 0x241064: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241060) {
            ctx->pc = 0x2410F8u;
            goto label_2410f8;
        }
    }
    ctx->pc = 0x241068u;
label_241068:
    // 0x241068: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x241068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_24106c:
    // 0x24106c: 0x0  nop
    ctx->pc = 0x24106cu;
    // NOP
label_241070:
    // 0x241070: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x241070u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_241074:
    // 0x241074: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x241074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_241078:
    // 0x241078: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x241078u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_24107c:
    // 0x24107c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x24107cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_241080:
    // 0x241080: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x241080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_241084:
    // 0x241084: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x241084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_241088:
    // 0x241088: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x241088u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_24108c:
    // 0x24108c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24108cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_241090:
    // 0x241090: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x241090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_241094:
    // 0x241094: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x241094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_241098:
    // 0x241098: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x241098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_24109c:
    // 0x24109c: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x24109cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2410a0:
    // 0x2410a0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2410a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2410a4:
    // 0x2410a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2410a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2410a8:
    // 0x2410a8: 0x94c20006  lhu         $v0, 0x6($a2)
    ctx->pc = 0x2410a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
label_2410ac:
    // 0x2410ac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2410acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2410b0:
    // 0x2410b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2410b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2410b4:
    // 0x2410b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2410b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2410b8:
    // 0x2410b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2410b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2410bc:
    // 0x2410bc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_2410c0:
    if (ctx->pc == 0x2410C0u) {
        ctx->pc = 0x2410C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2410BCu;
        // 0x2410c0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2410C4u;
        goto label_2410c4;
    }
    ctx->pc = 0x2410BCu;
    {
        const bool branch_taken_0x2410bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2410C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2410BCu;
        // 0x2410c0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2410bc) {
            ctx->pc = 0x2410E8u;
            goto label_2410e8;
        }
    }
    ctx->pc = 0x2410C4u;
label_2410c4:
    // 0x2410c4: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x2410c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
label_2410c8:
    // 0x2410c8: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2410c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2410cc:
    // 0x2410cc: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2410ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_2410d0:
    // 0x2410d0: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x2410d0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
label_2410d4:
    // 0x2410d4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x2410d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_2410d8:
    // 0x2410d8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x2410d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_2410dc:
    // 0x2410dc: 0x40f809  jalr        $v0
label_2410e0:
    if (ctx->pc == 0x2410E0u) {
        ctx->pc = 0x2410E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2410DCu;
        // 0x2410e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2410E4u;
        goto label_2410e4;
    }
    ctx->pc = 0x2410DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2410E4u);
        ctx->pc = 0x2410E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2410DCu;
        // 0x2410e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2410DCu, 0x2410E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2410E4u;
label_2410e4:
    // 0x2410e4: 0x0  nop
    ctx->pc = 0x2410e4u;
    // NOP
label_2410e8:
    // 0x2410e8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2410e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2410ec:
    // 0x2410ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2410ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2410f0:
    // 0x2410f0: 0x1462ffdf  bne         $v1, $v0, . + 4 + (-0x21 << 2)
label_2410f4:
    if (ctx->pc == 0x2410F4u) {
        ctx->pc = 0x2410F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2410F0u;
        // 0x2410f4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2410F8u;
        goto label_2410f8;
    }
    ctx->pc = 0x2410F0u;
    {
        const bool branch_taken_0x2410f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2410F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2410F0u;
        // 0x2410f4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2410f0) {
            ctx->pc = 0x241070u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_241070;
        }
    }
    ctx->pc = 0x2410F8u;
label_2410f8:
    // 0x2410f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2410f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2410fc:
    // 0x2410fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2410fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_241100:
    // 0x241100: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x241100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_241104:
    // 0x241104: 0x3e00008  jr          $ra
label_241108:
    if (ctx->pc == 0x241108u) {
        ctx->pc = 0x241108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241104u;
        // 0x241108: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24110Cu;
        goto label_24110c;
    }
    ctx->pc = 0x241104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241104u;
        // 0x241108: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24110Cu;
label_24110c:
    // 0x24110c: 0x0  nop
    ctx->pc = 0x24110cu;
    // NOP
    ctx->pc = 0x241110u;
}
