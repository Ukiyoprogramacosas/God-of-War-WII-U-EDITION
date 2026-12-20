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

// Function: func_00156558
// Address: 0x156558 - 0x156780
void func_00156558_0x156558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00156558_0x156558");
#endif

    switch (ctx->pc) {
        case 0x156558u: goto label_156558;
        case 0x15655cu: goto label_15655c;
        case 0x156560u: goto label_156560;
        case 0x156564u: goto label_156564;
        case 0x156568u: goto label_156568;
        case 0x15656cu: goto label_15656c;
        case 0x156570u: goto label_156570;
        case 0x156574u: goto label_156574;
        case 0x156578u: goto label_156578;
        case 0x15657cu: goto label_15657c;
        case 0x156580u: goto label_156580;
        case 0x156584u: goto label_156584;
        case 0x156588u: goto label_156588;
        case 0x15658cu: goto label_15658c;
        case 0x156590u: goto label_156590;
        case 0x156594u: goto label_156594;
        case 0x156598u: goto label_156598;
        case 0x15659cu: goto label_15659c;
        case 0x1565a0u: goto label_1565a0;
        case 0x1565a4u: goto label_1565a4;
        case 0x1565a8u: goto label_1565a8;
        case 0x1565acu: goto label_1565ac;
        case 0x1565b0u: goto label_1565b0;
        case 0x1565b4u: goto label_1565b4;
        case 0x1565b8u: goto label_1565b8;
        case 0x1565bcu: goto label_1565bc;
        case 0x1565c0u: goto label_1565c0;
        case 0x1565c4u: goto label_1565c4;
        case 0x1565c8u: goto label_1565c8;
        case 0x1565ccu: goto label_1565cc;
        case 0x1565d0u: goto label_1565d0;
        case 0x1565d4u: goto label_1565d4;
        case 0x1565d8u: goto label_1565d8;
        case 0x1565dcu: goto label_1565dc;
        case 0x1565e0u: goto label_1565e0;
        case 0x1565e4u: goto label_1565e4;
        case 0x1565e8u: goto label_1565e8;
        case 0x1565ecu: goto label_1565ec;
        case 0x1565f0u: goto label_1565f0;
        case 0x1565f4u: goto label_1565f4;
        case 0x1565f8u: goto label_1565f8;
        case 0x1565fcu: goto label_1565fc;
        case 0x156600u: goto label_156600;
        case 0x156604u: goto label_156604;
        case 0x156608u: goto label_156608;
        case 0x15660cu: goto label_15660c;
        case 0x156610u: goto label_156610;
        case 0x156614u: goto label_156614;
        case 0x156618u: goto label_156618;
        case 0x15661cu: goto label_15661c;
        case 0x156620u: goto label_156620;
        case 0x156624u: goto label_156624;
        case 0x156628u: goto label_156628;
        case 0x15662cu: goto label_15662c;
        case 0x156630u: goto label_156630;
        case 0x156634u: goto label_156634;
        case 0x156638u: goto label_156638;
        case 0x15663cu: goto label_15663c;
        case 0x156640u: goto label_156640;
        case 0x156644u: goto label_156644;
        case 0x156648u: goto label_156648;
        case 0x15664cu: goto label_15664c;
        case 0x156650u: goto label_156650;
        case 0x156654u: goto label_156654;
        case 0x156658u: goto label_156658;
        case 0x15665cu: goto label_15665c;
        case 0x156660u: goto label_156660;
        case 0x156664u: goto label_156664;
        case 0x156668u: goto label_156668;
        case 0x15666cu: goto label_15666c;
        case 0x156670u: goto label_156670;
        case 0x156674u: goto label_156674;
        case 0x156678u: goto label_156678;
        case 0x15667cu: goto label_15667c;
        case 0x156680u: goto label_156680;
        case 0x156684u: goto label_156684;
        case 0x156688u: goto label_156688;
        case 0x15668cu: goto label_15668c;
        case 0x156690u: goto label_156690;
        case 0x156694u: goto label_156694;
        case 0x156698u: goto label_156698;
        case 0x15669cu: goto label_15669c;
        case 0x1566a0u: goto label_1566a0;
        case 0x1566a4u: goto label_1566a4;
        case 0x1566a8u: goto label_1566a8;
        case 0x1566acu: goto label_1566ac;
        case 0x1566b0u: goto label_1566b0;
        case 0x1566b4u: goto label_1566b4;
        case 0x1566b8u: goto label_1566b8;
        case 0x1566bcu: goto label_1566bc;
        case 0x1566c0u: goto label_1566c0;
        case 0x1566c4u: goto label_1566c4;
        case 0x1566c8u: goto label_1566c8;
        case 0x1566ccu: goto label_1566cc;
        case 0x1566d0u: goto label_1566d0;
        case 0x1566d4u: goto label_1566d4;
        case 0x1566d8u: goto label_1566d8;
        case 0x1566dcu: goto label_1566dc;
        case 0x1566e0u: goto label_1566e0;
        case 0x1566e4u: goto label_1566e4;
        case 0x1566e8u: goto label_1566e8;
        case 0x1566ecu: goto label_1566ec;
        case 0x1566f0u: goto label_1566f0;
        case 0x1566f4u: goto label_1566f4;
        case 0x1566f8u: goto label_1566f8;
        case 0x1566fcu: goto label_1566fc;
        case 0x156700u: goto label_156700;
        case 0x156704u: goto label_156704;
        case 0x156708u: goto label_156708;
        case 0x15670cu: goto label_15670c;
        case 0x156710u: goto label_156710;
        case 0x156714u: goto label_156714;
        case 0x156718u: goto label_156718;
        case 0x15671cu: goto label_15671c;
        case 0x156720u: goto label_156720;
        case 0x156724u: goto label_156724;
        case 0x156728u: goto label_156728;
        case 0x15672cu: goto label_15672c;
        case 0x156730u: goto label_156730;
        case 0x156734u: goto label_156734;
        case 0x156738u: goto label_156738;
        case 0x15673cu: goto label_15673c;
        case 0x156740u: goto label_156740;
        case 0x156744u: goto label_156744;
        case 0x156748u: goto label_156748;
        case 0x15674cu: goto label_15674c;
        case 0x156750u: goto label_156750;
        case 0x156754u: goto label_156754;
        case 0x156758u: goto label_156758;
        case 0x15675cu: goto label_15675c;
        case 0x156760u: goto label_156760;
        case 0x156764u: goto label_156764;
        case 0x156768u: goto label_156768;
        case 0x15676cu: goto label_15676c;
        case 0x156770u: goto label_156770;
        case 0x156774u: goto label_156774;
        case 0x156778u: goto label_156778;
        case 0x15677cu: goto label_15677c;
        default: break;
    }

    ctx->pc = 0x156558u;

label_156558:
    // 0x156558: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x156558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_15655c:
    // 0x15655c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x15655cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_156560:
    // 0x156560: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x156560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_156564:
    // 0x156564: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x156564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_156568:
    // 0x156568: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x156568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_15656c:
    // 0x15656c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15656cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_156570:
    // 0x156570: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x156570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_156574:
    // 0x156574: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x156574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_156578:
    // 0x156578: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x156578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15657c:
    // 0x15657c: 0x1062004f  beq         $v1, $v0, . + 4 + (0x4F << 2)
label_156580:
    if (ctx->pc == 0x156580u) {
        ctx->pc = 0x156580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15657Cu;
        // 0x156580: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156584u;
        goto label_156584;
    }
    ctx->pc = 0x15657Cu;
    {
        const bool branch_taken_0x15657c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x156580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15657Cu;
        // 0x156580: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15657c) {
            ctx->pc = 0x1566BCu;
            goto label_1566bc;
        }
    }
    ctx->pc = 0x156584u;
label_156584:
    // 0x156584: 0x0  nop
    ctx->pc = 0x156584u;
    // NOP
label_156588:
    // 0x156588: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x156588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_15658c:
    // 0x15658c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x15658cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_156590:
    // 0x156590: 0x8c520008  lw          $s2, 0x8($v0)
    ctx->pc = 0x156590u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_156594:
    // 0x156594: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x156594u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_156598:
    // 0x156598: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
label_15659c:
    if (ctx->pc == 0x15659Cu) {
        ctx->pc = 0x15659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156598u;
        // 0x15659c: 0x28820009  slti        $v0, $a0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1565A0u;
        goto label_1565a0;
    }
    ctx->pc = 0x156598u;
    {
        const bool branch_taken_0x156598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x15659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156598u;
        // 0x15659c: 0x28820009  slti        $v0, $a0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x156598) {
            ctx->pc = 0x1565CCu;
            goto label_1565cc;
        }
    }
    ctx->pc = 0x1565A0u;
label_1565a0:
    // 0x1565a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1565a4:
    if (ctx->pc == 0x1565A4u) {
        ctx->pc = 0x1565A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565A0u;
        // 0x1565a4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1565A8u;
        goto label_1565a8;
    }
    ctx->pc = 0x1565A0u;
    {
        const bool branch_taken_0x1565a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1565A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565A0u;
        // 0x1565a4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1565a0) {
            ctx->pc = 0x1565B8u;
            goto label_1565b8;
        }
    }
    ctx->pc = 0x1565A8u;
label_1565a8:
    // 0x1565a8: 0x1082002a  beq         $a0, $v0, . + 4 + (0x2A << 2)
label_1565ac:
    if (ctx->pc == 0x1565ACu) {
        ctx->pc = 0x1565ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565A8u;
        // 0x1565ac: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1565B0u;
        goto label_1565b0;
    }
    ctx->pc = 0x1565A8u;
    {
        const bool branch_taken_0x1565a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1565ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565A8u;
        // 0x1565ac: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1565a8) {
            ctx->pc = 0x156654u;
            goto label_156654;
        }
    }
    ctx->pc = 0x1565B0u;
label_1565b0:
    // 0x1565b0: 0x1000003f  b           . + 4 + (0x3F << 2)
label_1565b4:
    if (ctx->pc == 0x1565B4u) {
        ctx->pc = 0x1565B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565B0u;
        // 0x1565b4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1565B8u;
        goto label_1565b8;
    }
    ctx->pc = 0x1565B0u;
    {
        const bool branch_taken_0x1565b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1565B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565B0u;
        // 0x1565b4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1565b0) {
            ctx->pc = 0x1566B0u;
            goto label_1566b0;
        }
    }
    ctx->pc = 0x1565B8u;
label_1565b8:
    // 0x1565b8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1565b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1565bc:
    // 0x1565bc: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
label_1565c0:
    if (ctx->pc == 0x1565C0u) {
        ctx->pc = 0x1565C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565BCu;
        // 0x1565c0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1565C4u;
        goto label_1565c4;
    }
    ctx->pc = 0x1565BCu;
    {
        const bool branch_taken_0x1565bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1565C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565BCu;
        // 0x1565c0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1565bc) {
            ctx->pc = 0x1565D8u;
            goto label_1565d8;
        }
    }
    ctx->pc = 0x1565C4u;
label_1565c4:
    // 0x1565c4: 0x1000003a  b           . + 4 + (0x3A << 2)
label_1565c8:
    if (ctx->pc == 0x1565C8u) {
        ctx->pc = 0x1565C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565C4u;
        // 0x1565c8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1565CCu;
        goto label_1565cc;
    }
    ctx->pc = 0x1565C4u;
    {
        const bool branch_taken_0x1565c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1565C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565C4u;
        // 0x1565c8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1565c4) {
            ctx->pc = 0x1566B0u;
            goto label_1566b0;
        }
    }
    ctx->pc = 0x1565CCu;
label_1565cc:
    // 0x1565cc: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x1565ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_1565d0:
    // 0x1565d0: 0x10000022  b           . + 4 + (0x22 << 2)
label_1565d4:
    if (ctx->pc == 0x1565D4u) {
        ctx->pc = 0x1565D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565D0u;
        // 0x1565d4: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1565D8u;
        goto label_1565d8;
    }
    ctx->pc = 0x1565D0u;
    {
        const bool branch_taken_0x1565d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1565D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565D0u;
        // 0x1565d4: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1565d0) {
            ctx->pc = 0x15665Cu;
            goto label_15665c;
        }
    }
    ctx->pc = 0x1565D8u;
label_1565d8:
    // 0x1565d8: 0x26300020  addiu       $s0, $s1, 0x20
    ctx->pc = 0x1565d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_1565dc:
    // 0x1565dc: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x1565dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_1565e0:
    // 0x1565e0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1565e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1565e4:
    // 0x1565e4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1565e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1565e8:
    // 0x1565e8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_1565ec:
    if (ctx->pc == 0x1565ECu) {
        ctx->pc = 0x1565ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565E8u;
        // 0x1565ec: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1565F0u;
        goto label_1565f0;
    }
    ctx->pc = 0x1565E8u;
    {
        const bool branch_taken_0x1565e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1565e8) {
            ctx->pc = 0x1565ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1565E8u;
            // 0x1565ec: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156618u;
            goto label_156618;
        }
    }
    ctx->pc = 0x1565F0u;
label_1565f0:
    // 0x1565f0: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x1565f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1565f4:
    // 0x1565f4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_1565f8:
    if (ctx->pc == 0x1565F8u) {
        ctx->pc = 0x1565F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565F4u;
        // 0x1565f8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1565FCu;
        goto label_1565fc;
    }
    ctx->pc = 0x1565F4u;
    {
        const bool branch_taken_0x1565f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1565f4) {
            ctx->pc = 0x1565F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1565F4u;
            // 0x1565f8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156618u;
            goto label_156618;
        }
    }
    ctx->pc = 0x1565FCu;
label_1565fc:
    // 0x1565fc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1565fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_156600:
    // 0x156600: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x156600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_156604:
    // 0x156604: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x156604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_156608:
    // 0x156608: 0x40f809  jalr        $v0
label_15660c:
    if (ctx->pc == 0x15660Cu) {
        ctx->pc = 0x15660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156608u;
        // 0x15660c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156610u;
        goto label_156610;
    }
    ctx->pc = 0x156608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x156610u);
        ctx->pc = 0x15660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156608u;
        // 0x15660c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156608u, 0x156610u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x156610u;
label_156610:
    // 0x156610: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x156610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_156614:
    // 0x156614: 0x0  nop
    ctx->pc = 0x156614u;
    // NOP
label_156618:
    // 0x156618: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x156618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_15661c:
    // 0x15661c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15661cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_156620:
    // 0x156620: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x156620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_156624:
    // 0x156624: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x156624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_156628:
    // 0x156628: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x156628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_15662c:
    // 0x15662c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15662cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_156630:
    // 0x156630: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x156630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_156634:
    // 0x156634: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x156634u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
label_156638:
    // 0x156638: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x156638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_15663c:
    // 0x15663c: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x15663cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_156640:
    // 0x156640: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x156640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_156644:
    // 0x156644: 0x34820100  ori         $v0, $a0, 0x100
    ctx->pc = 0x156644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)256);
label_156648:
    // 0x156648: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x156648u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_15664c:
    // 0x15664c: 0x10000016  b           . + 4 + (0x16 << 2)
label_156650:
    if (ctx->pc == 0x156650u) {
        ctx->pc = 0x156650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15664Cu;
        // 0x156650: 0xae220050  sw          $v0, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156654u;
        goto label_156654;
    }
    ctx->pc = 0x15664Cu;
    {
        const bool branch_taken_0x15664c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15664Cu;
        // 0x156650: 0xae220050  sw          $v0, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15664c) {
            ctx->pc = 0x1566A8u;
            goto label_1566a8;
        }
    }
    ctx->pc = 0x156654u;
label_156654:
    // 0x156654: 0x26300038  addiu       $s0, $s1, 0x38
    ctx->pc = 0x156654u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_156658:
    // 0x156658: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x156658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_15665c:
    // 0x15665c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x15665cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_156660:
    // 0x156660: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x156660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_156664:
    // 0x156664: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_156668:
    if (ctx->pc == 0x156668u) {
        ctx->pc = 0x156668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156664u;
        // 0x156668: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15666Cu;
        goto label_15666c;
    }
    ctx->pc = 0x156664u;
    {
        const bool branch_taken_0x156664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x156664) {
            ctx->pc = 0x156668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156664u;
            // 0x156668: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156690u;
            goto label_156690;
        }
    }
    ctx->pc = 0x15666Cu;
label_15666c:
    // 0x15666c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x15666cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_156670:
    // 0x156670: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_156674:
    if (ctx->pc == 0x156674u) {
        ctx->pc = 0x156674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156670u;
        // 0x156674: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156678u;
        goto label_156678;
    }
    ctx->pc = 0x156670u;
    {
        const bool branch_taken_0x156670 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x156670) {
            ctx->pc = 0x156674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156670u;
            // 0x156674: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156690u;
            goto label_156690;
        }
    }
    ctx->pc = 0x156678u;
label_156678:
    // 0x156678: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x156678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_15667c:
    // 0x15667c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x15667cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_156680:
    // 0x156680: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x156680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_156684:
    // 0x156684: 0x40f809  jalr        $v0
label_156688:
    if (ctx->pc == 0x156688u) {
        ctx->pc = 0x156688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156684u;
        // 0x156688: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15668Cu;
        goto label_15668c;
    }
    ctx->pc = 0x156684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15668Cu);
        ctx->pc = 0x156688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156684u;
        // 0x156688: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156684u, 0x15668Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15668Cu;
label_15668c:
    // 0x15668c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15668cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_156690:
    // 0x156690: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x156690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_156694:
    // 0x156694: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x156694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_156698:
    // 0x156698: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15669c:
    // 0x15669c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15669cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1566a0:
    // 0x1566a0: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x1566a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
label_1566a4:
    // 0x1566a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1566a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1566a8:
    // 0x1566a8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1566a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1566ac:
    // 0x1566ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1566acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1566b0:
    // 0x1566b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1566b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1566b4:
    // 0x1566b4: 0x1443ffb4  bne         $v0, $v1, . + 4 + (-0x4C << 2)
label_1566b8:
    if (ctx->pc == 0x1566B8u) {
        ctx->pc = 0x1566B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1566B4u;
        // 0x1566b8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1566BCu;
        goto label_1566bc;
    }
    ctx->pc = 0x1566B4u;
    {
        const bool branch_taken_0x1566b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1566B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1566B4u;
        // 0x1566b8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1566b4) {
            ctx->pc = 0x156588u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_156588;
        }
    }
    ctx->pc = 0x1566BCu;
label_1566bc:
    // 0x1566bc: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x1566bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_1566c0:
    // 0x1566c0: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
label_1566c4:
    if (ctx->pc == 0x1566C4u) {
        ctx->pc = 0x1566C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1566C0u;
        // 0x1566c4: 0xae20007c  sw          $zero, 0x7C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1566C8u;
        goto label_1566c8;
    }
    ctx->pc = 0x1566C0u;
    {
        const bool branch_taken_0x1566c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1566c0) {
            ctx->pc = 0x1566C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1566C0u;
            // 0x1566c4: 0xae20007c  sw          $zero, 0x7C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156700u;
            goto label_156700;
        }
    }
    ctx->pc = 0x1566C8u;
label_1566c8:
    // 0x1566c8: 0xc04f824  jal         func_13E090
label_1566cc:
    if (ctx->pc == 0x1566CCu) {
        ctx->pc = 0x1566D0u;
        goto label_1566d0;
    }
    ctx->pc = 0x1566C8u;
    SET_GPR_U32(ctx, 31, 0x1566D0u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x1566C8u, 0x1566D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1566D0u;
label_1566d0:
    // 0x1566d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1566d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1566d4:
    // 0x1566d4: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x1566d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_1566d8:
    // 0x1566d8: 0xc04f71e  jal         func_13DC78
label_1566dc:
    if (ctx->pc == 0x1566DCu) {
        ctx->pc = 0x1566DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1566D8u;
        // 0x1566dc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1566E0u;
        goto label_1566e0;
    }
    ctx->pc = 0x1566D8u;
    SET_GPR_U32(ctx, 31, 0x1566E0u);
    ctx->pc = 0x1566DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1566D8u;
    // 0x1566dc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x1566D8u, 0x1566E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1566E0u;
label_1566e0:
    // 0x1566e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1566e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1566e4:
    // 0x1566e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1566e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1566e8:
    // 0x1566e8: 0xae22007c  sw          $v0, 0x7C($s1)
    ctx->pc = 0x1566e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 2));
label_1566ec:
    // 0x1566ec: 0xc055b1a  jal         func_156C68
label_1566f0:
    if (ctx->pc == 0x1566F0u) {
        ctx->pc = 0x1566F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1566ECu;
        // 0x1566f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1566F4u;
        goto label_1566f4;
    }
    ctx->pc = 0x1566ECu;
    SET_GPR_U32(ctx, 31, 0x1566F4u);
    ctx->pc = 0x1566F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1566ECu;
    // 0x1566f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C68u, 0x1566ECu, 0x1566F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1566F4u;
label_1566f4:
    // 0x1566f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_1566f8:
    if (ctx->pc == 0x1566F8u) {
        ctx->pc = 0x1566F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1566F4u;
        // 0x1566f8: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1566FCu;
        goto label_1566fc;
    }
    ctx->pc = 0x1566F4u;
    {
        const bool branch_taken_0x1566f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1566F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1566F4u;
        // 0x1566f8: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1566f4) {
            ctx->pc = 0x156704u;
            goto label_156704;
        }
    }
    ctx->pc = 0x1566FCu;
label_1566fc:
    // 0x1566fc: 0x0  nop
    ctx->pc = 0x1566fcu;
    // NOP
label_156700:
    // 0x156700: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x156700u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_156704:
    // 0x156704: 0x52000018  beql        $s0, $zero, . + 4 + (0x18 << 2)
label_156708:
    if (ctx->pc == 0x156708u) {
        ctx->pc = 0x156708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156704u;
        // 0x156708: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15670Cu;
        goto label_15670c;
    }
    ctx->pc = 0x156704u;
    {
        const bool branch_taken_0x156704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x156704) {
            ctx->pc = 0x156708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156704u;
            // 0x156708: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156768u;
            goto label_156768;
        }
    }
    ctx->pc = 0x15670Cu;
label_15670c:
    // 0x15670c: 0xc05e394  jal         func_178E50
label_156710:
    if (ctx->pc == 0x156710u) {
        ctx->pc = 0x156710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15670Cu;
        // 0x156710: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156714u;
        goto label_156714;
    }
    ctx->pc = 0x15670Cu;
    SET_GPR_U32(ctx, 31, 0x156714u);
    ctx->pc = 0x156710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15670Cu;
    // 0x156710: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178E50u, 0x15670Cu, 0x156714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156714u;
label_156714:
    // 0x156714: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x156714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_156718:
    // 0x156718: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x156718u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_15671c:
    // 0x15671c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15671cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_156720:
    // 0x156720: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x156720u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_156724:
    // 0x156724: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x156724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_156728:
    // 0x156728: 0x5050000b  beql        $v0, $s0, . + 4 + (0xB << 2)
label_15672c:
    if (ctx->pc == 0x15672Cu) {
        ctx->pc = 0x15672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156728u;
        // 0x15672c: 0xae100000  sw          $s0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156730u;
        goto label_156730;
    }
    ctx->pc = 0x156728u;
    {
        const bool branch_taken_0x156728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x156728) {
            ctx->pc = 0x15672Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156728u;
            // 0x15672c: 0xae100000  sw          $s0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156758u;
            goto label_156758;
        }
    }
    ctx->pc = 0x156730u;
label_156730:
    // 0x156730: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x156730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_156734:
    // 0x156734: 0x0  nop
    ctx->pc = 0x156734u;
    // NOP
label_156738:
    // 0x156738: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x156738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15673c:
    // 0x15673c: 0xc05e374  jal         func_178DD0
label_156740:
    if (ctx->pc == 0x156740u) {
        ctx->pc = 0x156740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15673Cu;
        // 0x156740: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156744u;
        goto label_156744;
    }
    ctx->pc = 0x15673Cu;
    SET_GPR_U32(ctx, 31, 0x156744u);
    ctx->pc = 0x156740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15673Cu;
    // 0x156740: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178DD0u, 0x15673Cu, 0x156744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156744u;
label_156744:
    // 0x156744: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x156744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_156748:
    // 0x156748: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x156748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_15674c:
    // 0x15674c: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
label_156750:
    if (ctx->pc == 0x156750u) {
        ctx->pc = 0x156750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15674Cu;
        // 0x156750: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156754u;
        goto label_156754;
    }
    ctx->pc = 0x15674Cu;
    {
        const bool branch_taken_0x15674c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x156750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15674Cu;
        // 0x156750: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15674c) {
            ctx->pc = 0x156738u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_156738;
        }
    }
    ctx->pc = 0x156754u;
label_156754:
    // 0x156754: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x156754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_156758:
    // 0x156758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x156758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15675c:
    // 0x15675c: 0xc08e204  jal         func_238810
label_156760:
    if (ctx->pc == 0x156760u) {
        ctx->pc = 0x156760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15675Cu;
        // 0x156760: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156764u;
        goto label_156764;
    }
    ctx->pc = 0x15675Cu;
    SET_GPR_U32(ctx, 31, 0x156764u);
    ctx->pc = 0x156760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15675Cu;
    // 0x156760: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238810u, 0x15675Cu, 0x156764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156764u;
label_156764:
    // 0x156764: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x156764u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_156768:
    // 0x156768: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x156768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_15676c:
    // 0x15676c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x15676cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_156770:
    // 0x156770: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x156770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_156774:
    // 0x156774: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x156774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_156778:
    // 0x156778: 0x3e00008  jr          $ra
label_15677c:
    if (ctx->pc == 0x15677Cu) {
        ctx->pc = 0x15677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156778u;
        // 0x15677c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156780u;
        goto label_fallthrough_0x156778;
    }
    ctx->pc = 0x156778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156778u;
        // 0x15677c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x156778:
    ctx->pc = 0x156780u;
}
