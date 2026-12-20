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

// Function: func_001FE158
// Address: 0x1fe158 - 0x1fe260
void func_001FE158_0x1fe158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FE158_0x1fe158");
#endif

    switch (ctx->pc) {
        case 0x1fe158u: goto label_1fe158;
        case 0x1fe15cu: goto label_1fe15c;
        case 0x1fe160u: goto label_1fe160;
        case 0x1fe164u: goto label_1fe164;
        case 0x1fe168u: goto label_1fe168;
        case 0x1fe16cu: goto label_1fe16c;
        case 0x1fe170u: goto label_1fe170;
        case 0x1fe174u: goto label_1fe174;
        case 0x1fe178u: goto label_1fe178;
        case 0x1fe17cu: goto label_1fe17c;
        case 0x1fe180u: goto label_1fe180;
        case 0x1fe184u: goto label_1fe184;
        case 0x1fe188u: goto label_1fe188;
        case 0x1fe18cu: goto label_1fe18c;
        case 0x1fe190u: goto label_1fe190;
        case 0x1fe194u: goto label_1fe194;
        case 0x1fe198u: goto label_1fe198;
        case 0x1fe19cu: goto label_1fe19c;
        case 0x1fe1a0u: goto label_1fe1a0;
        case 0x1fe1a4u: goto label_1fe1a4;
        case 0x1fe1a8u: goto label_1fe1a8;
        case 0x1fe1acu: goto label_1fe1ac;
        case 0x1fe1b0u: goto label_1fe1b0;
        case 0x1fe1b4u: goto label_1fe1b4;
        case 0x1fe1b8u: goto label_1fe1b8;
        case 0x1fe1bcu: goto label_1fe1bc;
        case 0x1fe1c0u: goto label_1fe1c0;
        case 0x1fe1c4u: goto label_1fe1c4;
        case 0x1fe1c8u: goto label_1fe1c8;
        case 0x1fe1ccu: goto label_1fe1cc;
        case 0x1fe1d0u: goto label_1fe1d0;
        case 0x1fe1d4u: goto label_1fe1d4;
        case 0x1fe1d8u: goto label_1fe1d8;
        case 0x1fe1dcu: goto label_1fe1dc;
        case 0x1fe1e0u: goto label_1fe1e0;
        case 0x1fe1e4u: goto label_1fe1e4;
        case 0x1fe1e8u: goto label_1fe1e8;
        case 0x1fe1ecu: goto label_1fe1ec;
        case 0x1fe1f0u: goto label_1fe1f0;
        case 0x1fe1f4u: goto label_1fe1f4;
        case 0x1fe1f8u: goto label_1fe1f8;
        case 0x1fe1fcu: goto label_1fe1fc;
        case 0x1fe200u: goto label_1fe200;
        case 0x1fe204u: goto label_1fe204;
        case 0x1fe208u: goto label_1fe208;
        case 0x1fe20cu: goto label_1fe20c;
        case 0x1fe210u: goto label_1fe210;
        case 0x1fe214u: goto label_1fe214;
        case 0x1fe218u: goto label_1fe218;
        case 0x1fe21cu: goto label_1fe21c;
        case 0x1fe220u: goto label_1fe220;
        case 0x1fe224u: goto label_1fe224;
        case 0x1fe228u: goto label_1fe228;
        case 0x1fe22cu: goto label_1fe22c;
        case 0x1fe230u: goto label_1fe230;
        case 0x1fe234u: goto label_1fe234;
        case 0x1fe238u: goto label_1fe238;
        case 0x1fe23cu: goto label_1fe23c;
        case 0x1fe240u: goto label_1fe240;
        case 0x1fe244u: goto label_1fe244;
        case 0x1fe248u: goto label_1fe248;
        case 0x1fe24cu: goto label_1fe24c;
        case 0x1fe250u: goto label_1fe250;
        case 0x1fe254u: goto label_1fe254;
        case 0x1fe258u: goto label_1fe258;
        case 0x1fe25cu: goto label_1fe25c;
        default: break;
    }

    ctx->pc = 0x1fe158u;

label_1fe158:
    // 0x1fe158: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1fe158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1fe15c:
    // 0x1fe15c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1fe15cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fe160:
    // 0x1fe160: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1fe160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1fe164:
    // 0x1fe164: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1fe164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1fe168:
    // 0x1fe168: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fe168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1fe16c:
    // 0x1fe16c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1fe16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1fe170:
    // 0x1fe170: 0x8cd2000c  lw          $s2, 0xC($a2)
    ctx->pc = 0x1fe170u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_1fe174:
    // 0x1fe174: 0x8e510018  lw          $s1, 0x18($s2)
    ctx->pc = 0x1fe174u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_1fe178:
    // 0x1fe178: 0x8e2300fc  lw          $v1, 0xFC($s1)
    ctx->pc = 0x1fe178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_1fe17c:
    // 0x1fe17c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_1fe180:
    if (ctx->pc == 0x1FE180u) {
        ctx->pc = 0x1FE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE17Cu;
        // 0x1fe180: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE184u;
        goto label_1fe184;
    }
    ctx->pc = 0x1FE17Cu;
    {
        const bool branch_taken_0x1fe17c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE17Cu;
        // 0x1fe180: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe17c) {
            ctx->pc = 0x1FE1C0u;
            goto label_1fe1c0;
        }
    }
    ctx->pc = 0x1FE184u;
label_1fe184:
    // 0x1fe184: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1fe184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_1fe188:
    // 0x1fe188: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1fe188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1fe18c:
    // 0x1fe18c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
label_1fe190:
    if (ctx->pc == 0x1FE190u) {
        ctx->pc = 0x1FE190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE18Cu;
        // 0x1fe190: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE194u;
        goto label_1fe194;
    }
    ctx->pc = 0x1FE18Cu;
    {
        const bool branch_taken_0x1fe18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1FE190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE18Cu;
        // 0x1fe190: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe18c) {
            ctx->pc = 0x1FE1C0u;
            goto label_1fe1c0;
        }
    }
    ctx->pc = 0x1FE194u;
label_1fe194:
    // 0x1fe194: 0x0  nop
    ctx->pc = 0x1fe194u;
    // NOP
label_1fe198:
    // 0x1fe198: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1fe198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fe19c:
    // 0x1fe19c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1fe19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_1fe1a0:
    // 0x1fe1a0: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x1fe1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_1fe1a4:
    // 0x1fe1a4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_1fe1a8:
    if (ctx->pc == 0x1FE1A8u) {
        ctx->pc = 0x1FE1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE1A4u;
        // 0x1fe1a8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE1ACu;
        goto label_1fe1ac;
    }
    ctx->pc = 0x1FE1A4u;
    {
        const bool branch_taken_0x1fe1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe1a4) {
            ctx->pc = 0x1FE1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE1A4u;
            // 0x1fe1a8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE1C0u;
            goto label_1fe1c0;
        }
    }
    ctx->pc = 0x1FE1ACu;
label_1fe1ac:
    // 0x1fe1ac: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1fe1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1fe1b0:
    // 0x1fe1b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1fe1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1fe1b4:
    // 0x1fe1b4: 0x1443fff8  bne         $v0, $v1, . + 4 + (-0x8 << 2)
label_1fe1b8:
    if (ctx->pc == 0x1FE1B8u) {
        ctx->pc = 0x1FE1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE1B4u;
        // 0x1fe1b8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE1BCu;
        goto label_1fe1bc;
    }
    ctx->pc = 0x1FE1B4u;
    {
        const bool branch_taken_0x1fe1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1FE1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE1B4u;
        // 0x1fe1b8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe1b4) {
            ctx->pc = 0x1FE198u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_1fe198;
        }
    }
    ctx->pc = 0x1FE1BCu;
label_1fe1bc:
    // 0x1fe1bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fe1bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fe1c0:
    // 0x1fe1c0: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1fe1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1fe1c4:
    // 0x1fe1c4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1fe1c8:
    if (ctx->pc == 0x1FE1C8u) {
        ctx->pc = 0x1FE1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE1C4u;
        // 0x1fe1c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE1CCu;
        goto label_1fe1cc;
    }
    ctx->pc = 0x1FE1C4u;
    {
        const bool branch_taken_0x1fe1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE1C4u;
        // 0x1fe1c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe1c4) {
            ctx->pc = 0x1FE1FCu;
            goto label_1fe1fc;
        }
    }
    ctx->pc = 0x1FE1CCu;
label_1fe1cc:
    // 0x1fe1cc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fe1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fe1d0:
    // 0x1fe1d0: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1fe1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1fe1d4:
    // 0x1fe1d4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1fe1d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1fe1d8:
    // 0x1fe1d8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1fe1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1fe1dc:
    // 0x1fe1dc: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1fe1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1fe1e0:
    // 0x1fe1e0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1fe1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1fe1e4:
    // 0x1fe1e4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1fe1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fe1e8:
    // 0x1fe1e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1fe1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1fe1ec:
    // 0x1fe1ec: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_1fe1f0:
    if (ctx->pc == 0x1FE1F0u) {
        ctx->pc = 0x1FE1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE1ECu;
        // 0x1fe1f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE1F4u;
        goto label_1fe1f4;
    }
    ctx->pc = 0x1FE1ECu;
    {
        const bool branch_taken_0x1fe1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1FE1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE1ECu;
        // 0x1fe1f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe1ec) {
            ctx->pc = 0x1FE1F8u;
            goto label_1fe1f8;
        }
    }
    ctx->pc = 0x1FE1F4u;
label_1fe1f4:
    // 0x1fe1f4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1fe1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1fe1f8:
    // 0x1fe1f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fe1f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fe1fc:
    // 0x1fe1fc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1fe1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1fe200:
    // 0x1fe200: 0xc089d48  jal         func_227520
label_1fe204:
    if (ctx->pc == 0x1FE204u) {
        ctx->pc = 0x1FE204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE200u;
        // 0x1fe204: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE208u;
        goto label_1fe208;
    }
    ctx->pc = 0x1FE200u;
    SET_GPR_U32(ctx, 31, 0x1FE208u);
    ctx->pc = 0x1FE204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE200u;
    // 0x1fe204: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227520u, 0x1FE200u, 0x1FE208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE208u;
label_1fe208:
    // 0x1fe208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fe208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fe20c:
    // 0x1fe20c: 0xc04c55c  jal         func_131570
label_1fe210:
    if (ctx->pc == 0x1FE210u) {
        ctx->pc = 0x1FE210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE20Cu;
        // 0x1fe210: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE214u;
        goto label_1fe214;
    }
    ctx->pc = 0x1FE20Cu;
    SET_GPR_U32(ctx, 31, 0x1FE214u);
    ctx->pc = 0x1FE210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE20Cu;
    // 0x1fe210: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131570u, 0x1FE20Cu, 0x1FE214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE214u;
label_1fe214:
    // 0x1fe214: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
label_1fe218:
    if (ctx->pc == 0x1FE218u) {
        ctx->pc = 0x1FE218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE214u;
        // 0x1fe218: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE21Cu;
        goto label_1fe21c;
    }
    ctx->pc = 0x1FE214u;
    {
        const bool branch_taken_0x1fe214 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe214) {
            ctx->pc = 0x1FE218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE214u;
            // 0x1fe218: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE24Cu;
            goto label_1fe24c;
        }
    }
    ctx->pc = 0x1FE21Cu;
label_1fe21c:
    // 0x1fe21c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1fe21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1fe220:
    // 0x1fe220: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1fe220u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1fe224:
    // 0x1fe224: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1fe224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1fe228:
    // 0x1fe228: 0x40f809  jalr        $v0
label_1fe22c:
    if (ctx->pc == 0x1FE22Cu) {
        ctx->pc = 0x1FE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE228u;
        // 0x1fe22c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE230u;
        goto label_1fe230;
    }
    ctx->pc = 0x1FE228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FE230u);
        ctx->pc = 0x1FE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE228u;
        // 0x1fe22c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE228u, 0x1FE230u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE230u;
label_1fe230:
    // 0x1fe230: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fe230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe234:
    // 0x1fe234: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_1fe238:
    if (ctx->pc == 0x1FE238u) {
        ctx->pc = 0x1FE238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE234u;
        // 0x1fe238: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE23Cu;
        goto label_1fe23c;
    }
    ctx->pc = 0x1FE234u;
    {
        const bool branch_taken_0x1fe234 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE234u;
        // 0x1fe238: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe234) {
            ctx->pc = 0x1FE248u;
            goto label_1fe248;
        }
    }
    ctx->pc = 0x1FE23Cu;
label_1fe23c:
    // 0x1fe23c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1fe23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_1fe240:
    // 0x1fe240: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1fe240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1fe244:
    // 0x1fe244: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x1fe244u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
label_1fe248:
    // 0x1fe248: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1fe248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1fe24c:
    // 0x1fe24c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1fe24cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1fe250:
    // 0x1fe250: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1fe250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1fe254:
    // 0x1fe254: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fe254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fe258:
    // 0x1fe258: 0x3e00008  jr          $ra
label_1fe25c:
    if (ctx->pc == 0x1FE25Cu) {
        ctx->pc = 0x1FE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE258u;
        // 0x1fe25c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE260u;
        goto label_fallthrough_0x1fe258;
    }
    ctx->pc = 0x1FE258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE258u;
        // 0x1fe25c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1fe258:
    ctx->pc = 0x1FE260u;
}
