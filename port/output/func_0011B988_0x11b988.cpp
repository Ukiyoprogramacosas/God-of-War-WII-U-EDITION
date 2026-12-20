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

// Function: func_0011B988
// Address: 0x11b988 - 0x11bb40
void func_0011B988_0x11b988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011B988_0x11b988");
#endif

    switch (ctx->pc) {
        case 0x11b988u: goto label_11b988;
        case 0x11b98cu: goto label_11b98c;
        case 0x11b990u: goto label_11b990;
        case 0x11b994u: goto label_11b994;
        case 0x11b998u: goto label_11b998;
        case 0x11b99cu: goto label_11b99c;
        case 0x11b9a0u: goto label_11b9a0;
        case 0x11b9a4u: goto label_11b9a4;
        case 0x11b9a8u: goto label_11b9a8;
        case 0x11b9acu: goto label_11b9ac;
        case 0x11b9b0u: goto label_11b9b0;
        case 0x11b9b4u: goto label_11b9b4;
        case 0x11b9b8u: goto label_11b9b8;
        case 0x11b9bcu: goto label_11b9bc;
        case 0x11b9c0u: goto label_11b9c0;
        case 0x11b9c4u: goto label_11b9c4;
        case 0x11b9c8u: goto label_11b9c8;
        case 0x11b9ccu: goto label_11b9cc;
        case 0x11b9d0u: goto label_11b9d0;
        case 0x11b9d4u: goto label_11b9d4;
        case 0x11b9d8u: goto label_11b9d8;
        case 0x11b9dcu: goto label_11b9dc;
        case 0x11b9e0u: goto label_11b9e0;
        case 0x11b9e4u: goto label_11b9e4;
        case 0x11b9e8u: goto label_11b9e8;
        case 0x11b9ecu: goto label_11b9ec;
        case 0x11b9f0u: goto label_11b9f0;
        case 0x11b9f4u: goto label_11b9f4;
        case 0x11b9f8u: goto label_11b9f8;
        case 0x11b9fcu: goto label_11b9fc;
        case 0x11ba00u: goto label_11ba00;
        case 0x11ba04u: goto label_11ba04;
        case 0x11ba08u: goto label_11ba08;
        case 0x11ba0cu: goto label_11ba0c;
        case 0x11ba10u: goto label_11ba10;
        case 0x11ba14u: goto label_11ba14;
        case 0x11ba18u: goto label_11ba18;
        case 0x11ba1cu: goto label_11ba1c;
        case 0x11ba20u: goto label_11ba20;
        case 0x11ba24u: goto label_11ba24;
        case 0x11ba28u: goto label_11ba28;
        case 0x11ba2cu: goto label_11ba2c;
        case 0x11ba30u: goto label_11ba30;
        case 0x11ba34u: goto label_11ba34;
        case 0x11ba38u: goto label_11ba38;
        case 0x11ba3cu: goto label_11ba3c;
        case 0x11ba40u: goto label_11ba40;
        case 0x11ba44u: goto label_11ba44;
        case 0x11ba48u: goto label_11ba48;
        case 0x11ba4cu: goto label_11ba4c;
        case 0x11ba50u: goto label_11ba50;
        case 0x11ba54u: goto label_11ba54;
        case 0x11ba58u: goto label_11ba58;
        case 0x11ba5cu: goto label_11ba5c;
        case 0x11ba60u: goto label_11ba60;
        case 0x11ba64u: goto label_11ba64;
        case 0x11ba68u: goto label_11ba68;
        case 0x11ba6cu: goto label_11ba6c;
        case 0x11ba70u: goto label_11ba70;
        case 0x11ba74u: goto label_11ba74;
        case 0x11ba78u: goto label_11ba78;
        case 0x11ba7cu: goto label_11ba7c;
        case 0x11ba80u: goto label_11ba80;
        case 0x11ba84u: goto label_11ba84;
        case 0x11ba88u: goto label_11ba88;
        case 0x11ba8cu: goto label_11ba8c;
        case 0x11ba90u: goto label_11ba90;
        case 0x11ba94u: goto label_11ba94;
        case 0x11ba98u: goto label_11ba98;
        case 0x11ba9cu: goto label_11ba9c;
        case 0x11baa0u: goto label_11baa0;
        case 0x11baa4u: goto label_11baa4;
        case 0x11baa8u: goto label_11baa8;
        case 0x11baacu: goto label_11baac;
        case 0x11bab0u: goto label_11bab0;
        case 0x11bab4u: goto label_11bab4;
        case 0x11bab8u: goto label_11bab8;
        case 0x11babcu: goto label_11babc;
        case 0x11bac0u: goto label_11bac0;
        case 0x11bac4u: goto label_11bac4;
        case 0x11bac8u: goto label_11bac8;
        case 0x11baccu: goto label_11bacc;
        case 0x11bad0u: goto label_11bad0;
        case 0x11bad4u: goto label_11bad4;
        case 0x11bad8u: goto label_11bad8;
        case 0x11badcu: goto label_11badc;
        case 0x11bae0u: goto label_11bae0;
        case 0x11bae4u: goto label_11bae4;
        case 0x11bae8u: goto label_11bae8;
        case 0x11baecu: goto label_11baec;
        case 0x11baf0u: goto label_11baf0;
        case 0x11baf4u: goto label_11baf4;
        case 0x11baf8u: goto label_11baf8;
        case 0x11bafcu: goto label_11bafc;
        case 0x11bb00u: goto label_11bb00;
        case 0x11bb04u: goto label_11bb04;
        case 0x11bb08u: goto label_11bb08;
        case 0x11bb0cu: goto label_11bb0c;
        case 0x11bb10u: goto label_11bb10;
        case 0x11bb14u: goto label_11bb14;
        case 0x11bb18u: goto label_11bb18;
        case 0x11bb1cu: goto label_11bb1c;
        case 0x11bb20u: goto label_11bb20;
        case 0x11bb24u: goto label_11bb24;
        case 0x11bb28u: goto label_11bb28;
        case 0x11bb2cu: goto label_11bb2c;
        case 0x11bb30u: goto label_11bb30;
        case 0x11bb34u: goto label_11bb34;
        case 0x11bb38u: goto label_11bb38;
        case 0x11bb3cu: goto label_11bb3c;
        default: break;
    }

    ctx->pc = 0x11b988u;

label_11b988:
    // 0x11b988: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11b988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_11b98c:
    // 0x11b98c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x11b98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_11b990:
    // 0x11b990: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x11b990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_11b994:
    // 0x11b994: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11b994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_11b998:
    // 0x11b998: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x11b998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_11b99c:
    // 0x11b99c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11b99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11b9a0:
    // 0x11b9a0: 0xc041d8a  jal         func_107628
label_11b9a4:
    if (ctx->pc == 0x11B9A4u) {
        ctx->pc = 0x11B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9A0u;
        // 0x11b9a4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B9A8u;
        goto label_11b9a8;
    }
    ctx->pc = 0x11B9A0u;
    SET_GPR_U32(ctx, 31, 0x11B9A8u);
    ctx->pc = 0x11B9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B9A0u;
    // 0x11b9a4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107628u, 0x11B9A0u, 0x11B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B9A8u;
label_11b9a8:
    // 0x11b9a8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x11b9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_11b9ac:
    // 0x11b9ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11b9acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b9b0:
    // 0x11b9b0: 0x8e280078  lw          $t0, 0x78($s1)
    ctx->pc = 0x11b9b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_11b9b4:
    // 0x11b9b4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_11b9b8:
    if (ctx->pc == 0x11B9B8u) {
        ctx->pc = 0x11B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9B4u;
        // 0x11b9b8: 0x8e230064  lw          $v1, 0x64($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B9BCu;
        goto label_11b9bc;
    }
    ctx->pc = 0x11B9B4u;
    {
        const bool branch_taken_0x11b9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9B4u;
        // 0x11b9b8: 0x8e230064  lw          $v1, 0x64($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b9b4) {
            ctx->pc = 0x11BA10u;
            goto label_11ba10;
        }
    }
    ctx->pc = 0x11B9BCu;
label_11b9bc:
    // 0x11b9bc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x11b9bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_11b9c0:
    // 0x11b9c0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x11b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_11b9c4:
    // 0x11b9c4: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x11b9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
label_11b9c8:
    // 0x11b9c8: 0x24470001  addiu       $a3, $v0, 0x1
    ctx->pc = 0x11b9c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_11b9cc:
    // 0x11b9cc: 0x10e0000b  beqz        $a3, . + 4 + (0xB << 2)
label_11b9d0:
    if (ctx->pc == 0x11B9D0u) {
        ctx->pc = 0x11B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9CCu;
        // 0x11b9d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B9D4u;
        goto label_11b9d4;
    }
    ctx->pc = 0x11B9CCu;
    {
        const bool branch_taken_0x11b9cc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9CCu;
        // 0x11b9d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b9cc) {
            ctx->pc = 0x11B9FCu;
            goto label_11b9fc;
        }
    }
    ctx->pc = 0x11B9D4u;
label_11b9d4:
    // 0x11b9d4: 0x0  nop
    ctx->pc = 0x11b9d4u;
    // NOP
label_11b9d8:
    // 0x11b9d8: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x11b9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
label_11b9dc:
    // 0x11b9dc: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x11b9dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_11b9e0:
    // 0x11b9e0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x11b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_11b9e4:
    // 0x11b9e4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11b9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_11b9e8:
    // 0x11b9e8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x11b9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_11b9ec:
    // 0x11b9ec: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x11b9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_11b9f0:
    // 0x11b9f0: 0x87182b  sltu        $v1, $a0, $a3
    ctx->pc = 0x11b9f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_11b9f4:
    // 0x11b9f4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
label_11b9f8:
    if (ctx->pc == 0x11B9F8u) {
        ctx->pc = 0x11B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9F4u;
        // 0x11b9f8: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B9FCu;
        goto label_11b9fc;
    }
    ctx->pc = 0x11B9F4u;
    {
        const bool branch_taken_0x11b9f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9F4u;
        // 0x11b9f8: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b9f4) {
            ctx->pc = 0x11B9D8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_11b9d8;
        }
    }
    ctx->pc = 0x11B9FCu;
label_11b9fc:
    // 0x11b9fc: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x11b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_11ba00:
    // 0x11ba00: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x11ba00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_11ba04:
    // 0x11ba04: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x11ba04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_11ba08:
    // 0x11ba08: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_11ba0c:
    if (ctx->pc == 0x11BA0Cu) {
        ctx->pc = 0x11BA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA08u;
        // 0x11ba0c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA10u;
        goto label_11ba10;
    }
    ctx->pc = 0x11BA08u;
    {
        const bool branch_taken_0x11ba08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA08u;
        // 0x11ba0c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba08) {
            ctx->pc = 0x11B9C0u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_11b9c0;
        }
    }
    ctx->pc = 0x11BA10u;
label_11ba10:
    // 0x11ba10: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x11ba10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_11ba14:
    // 0x11ba14: 0x26330014  addiu       $s3, $s1, 0x14
    ctx->pc = 0x11ba14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_11ba18:
    // 0x11ba18: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x11ba18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_11ba1c:
    // 0x11ba1c: 0x8c52002c  lw          $s2, 0x2C($v0)
    ctx->pc = 0x11ba1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_11ba20:
    // 0x11ba20: 0x12130014  beq         $s0, $s3, . + 4 + (0x14 << 2)
label_11ba24:
    if (ctx->pc == 0x11BA24u) {
        ctx->pc = 0x11BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA20u;
        // 0x11ba24: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA28u;
        goto label_11ba28;
    }
    ctx->pc = 0x11BA20u;
    {
        const bool branch_taken_0x11ba20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x11BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA20u;
        // 0x11ba24: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba20) {
            ctx->pc = 0x11BA74u;
            goto label_11ba74;
        }
    }
    ctx->pc = 0x11BA28u;
label_11ba28:
    // 0x11ba28: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x11ba28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_11ba2c:
    // 0x11ba2c: 0x0  nop
    ctx->pc = 0x11ba2cu;
    // NOP
label_11ba30:
    // 0x11ba30: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x11ba30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_11ba34:
    // 0x11ba34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_11ba38:
    if (ctx->pc == 0x11BA38u) {
        ctx->pc = 0x11BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA34u;
        // 0x11ba38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA3Cu;
        goto label_11ba3c;
    }
    ctx->pc = 0x11BA34u;
    {
        const bool branch_taken_0x11ba34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA34u;
        // 0x11ba38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba34) {
            ctx->pc = 0x11BA50u;
            goto label_11ba50;
        }
    }
    ctx->pc = 0x11BA3Cu;
label_11ba3c:
    // 0x11ba3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ba3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11ba40:
    // 0x11ba40: 0xc041ee4  jal         func_107B90
label_11ba44:
    if (ctx->pc == 0x11BA44u) {
        ctx->pc = 0x11BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA40u;
        // 0x11ba44: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA48u;
        goto label_11ba48;
    }
    ctx->pc = 0x11BA40u;
    SET_GPR_U32(ctx, 31, 0x11BA48u);
    ctx->pc = 0x11BA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BA40u;
    // 0x11ba44: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107B90u, 0x11BA40u, 0x11BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BA48u;
label_11ba48:
    // 0x11ba48: 0x10000008  b           . + 4 + (0x8 << 2)
label_11ba4c:
    if (ctx->pc == 0x11BA4Cu) {
        ctx->pc = 0x11BA50u;
        goto label_11ba50;
    }
    ctx->pc = 0x11BA48u;
    {
        const bool branch_taken_0x11ba48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ba48) {
            ctx->pc = 0x11BA6Cu;
            goto label_11ba6c;
        }
    }
    ctx->pc = 0x11BA50u;
label_11ba50:
    // 0x11ba50: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x11ba50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_11ba54:
    // 0x11ba54: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x11ba54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_11ba58:
    // 0x11ba58: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x11ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_11ba5c:
    // 0x11ba5c: 0x40f809  jalr        $v0
label_11ba60:
    if (ctx->pc == 0x11BA60u) {
        ctx->pc = 0x11BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA5Cu;
        // 0x11ba60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA64u;
        goto label_11ba64;
    }
    ctx->pc = 0x11BA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11BA64u);
        ctx->pc = 0x11BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA5Cu;
        // 0x11ba60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BA5Cu, 0x11BA64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11BA64u;
label_11ba64:
    // 0x11ba64: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x11ba64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_11ba68:
    // 0x11ba68: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x11ba68u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_11ba6c:
    // 0x11ba6c: 0x5613fff0  bnel        $s0, $s3, . + 4 + (-0x10 << 2)
label_11ba70:
    if (ctx->pc == 0x11BA70u) {
        ctx->pc = 0x11BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA6Cu;
        // 0x11ba70: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA74u;
        goto label_11ba74;
    }
    ctx->pc = 0x11BA6Cu;
    {
        const bool branch_taken_0x11ba6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x11ba6c) {
            ctx->pc = 0x11BA70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BA6Cu;
            // 0x11ba70: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BA30u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_11ba30;
        }
    }
    ctx->pc = 0x11BA74u;
label_11ba74:
    // 0x11ba74: 0x52400008  beql        $s2, $zero, . + 4 + (0x8 << 2)
label_11ba78:
    if (ctx->pc == 0x11BA78u) {
        ctx->pc = 0x11BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA74u;
        // 0x11ba78: 0x8e230124  lw          $v1, 0x124($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA7Cu;
        goto label_11ba7c;
    }
    ctx->pc = 0x11BA74u;
    {
        const bool branch_taken_0x11ba74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ba74) {
            ctx->pc = 0x11BA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BA74u;
            // 0x11ba78: 0x8e230124  lw          $v1, 0x124($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BA98u;
            goto label_11ba98;
        }
    }
    ctx->pc = 0x11BA7Cu;
label_11ba7c:
    // 0x11ba7c: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x11ba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_11ba80:
    // 0x11ba80: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x11ba80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_11ba84:
    // 0x11ba84: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x11ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_11ba88:
    // 0x11ba88: 0x40f809  jalr        $v0
label_11ba8c:
    if (ctx->pc == 0x11BA8Cu) {
        ctx->pc = 0x11BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA88u;
        // 0x11ba8c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA90u;
        goto label_11ba90;
    }
    ctx->pc = 0x11BA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11BA90u);
        ctx->pc = 0x11BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA88u;
        // 0x11ba8c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BA88u, 0x11BA90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11BA90u;
label_11ba90:
    // 0x11ba90: 0x10000023  b           . + 4 + (0x23 << 2)
label_11ba94:
    if (ctx->pc == 0x11BA94u) {
        ctx->pc = 0x11BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA90u;
        // 0x11ba94: 0xae200124  sw          $zero, 0x124($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 292), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA98u;
        goto label_11ba98;
    }
    ctx->pc = 0x11BA90u;
    {
        const bool branch_taken_0x11ba90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA90u;
        // 0x11ba94: 0xae200124  sw          $zero, 0x124($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 292), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba90) {
            ctx->pc = 0x11BB20u;
            goto label_11bb20;
        }
    }
    ctx->pc = 0x11BA98u;
label_11ba98:
    // 0x11ba98: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x11ba98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_11ba9c:
    // 0x11ba9c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_11baa0:
    if (ctx->pc == 0x11BAA0u) {
        ctx->pc = 0x11BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA9Cu;
        // 0x11baa0: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BAA4u;
        goto label_11baa4;
    }
    ctx->pc = 0x11BA9Cu;
    {
        const bool branch_taken_0x11ba9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA9Cu;
        // 0x11baa0: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba9c) {
            ctx->pc = 0x11BB20u;
            goto label_11bb20;
        }
    }
    ctx->pc = 0x11BAA4u;
label_11baa4:
    // 0x11baa4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11baa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11baa8:
    // 0x11baa8: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x11baa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_11baac:
    // 0x11baac: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
label_11bab0:
    if (ctx->pc == 0x11BAB0u) {
        ctx->pc = 0x11BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAACu;
        // 0x11bab0: 0xae220124  sw          $v0, 0x124($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BAB4u;
        goto label_11bab4;
    }
    ctx->pc = 0x11BAACu;
    {
        const bool branch_taken_0x11baac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAACu;
        // 0x11bab0: 0xae220124  sw          $v0, 0x124($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11baac) {
            ctx->pc = 0x11BB20u;
            goto label_11bb20;
        }
    }
    ctx->pc = 0x11BAB4u;
label_11bab4:
    // 0x11bab4: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x11bab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_11bab8:
    // 0x11bab8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11bab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11babc:
    // 0x11babc: 0x8ca2c7dc  lw          $v0, -0x3824($a1)
    ctx->pc = 0x11babcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294952924)));
label_11bac0:
    // 0x11bac0: 0x26240070  addiu       $a0, $s1, 0x70
    ctx->pc = 0x11bac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_11bac4:
    // 0x11bac4: 0x8ca6c7dc  lw          $a2, -0x3824($a1)
    ctx->pc = 0x11bac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294952924)));
label_11bac8:
    // 0x11bac8: 0x103880  sll         $a3, $s0, 2
    ctx->pc = 0x11bac8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_11bacc:
    // 0x11bacc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11baccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11bad0:
    // 0x11bad0: 0x8e250064  lw          $a1, 0x64($s1)
    ctx->pc = 0x11bad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_11bad4:
    // 0x11bad4: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x11bad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_11bad8:
    // 0x11bad8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x11bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_11badc:
    // 0x11badc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11badcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11bae0:
    // 0x11bae0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11bae4:
    // 0x11bae4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x11bae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_11bae8:
    // 0x11bae8: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x11bae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_11baec:
    // 0x11baec: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x11baecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_11baf0:
    // 0x11baf0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x11baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_11baf4:
    // 0x11baf4: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x11baf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_11baf8:
    // 0x11baf8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11baf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_11bafc:
    // 0x11bafc: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x11bafcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_11bb00:
    // 0x11bb00: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x11bb00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11bb04:
    // 0x11bb04: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x11bb04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_11bb08:
    // 0x11bb08: 0xc0a24a5  jal         func_289294
label_11bb0c:
    if (ctx->pc == 0x11BB0Cu) {
        ctx->pc = 0x11BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB08u;
        // 0x11bb0c: 0x63040  sll         $a2, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BB10u;
        goto label_11bb10;
    }
    ctx->pc = 0x11BB08u;
    SET_GPR_U32(ctx, 31, 0x11BB10u);
    ctx->pc = 0x11BB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BB08u;
    // 0x11bb0c: 0x63040  sll         $a2, $a2, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x11BB08u, 0x11BB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BB10u;
label_11bb10:
    // 0x11bb10: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x11bb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_11bb14:
    // 0x11bb14: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x11bb14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_11bb18:
    // 0x11bb18: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_11bb1c:
    if (ctx->pc == 0x11BB1Cu) {
        ctx->pc = 0x11BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB18u;
        // 0x11bb1c: 0x3c05002a  lui         $a1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BB20u;
        goto label_11bb20;
    }
    ctx->pc = 0x11BB18u;
    {
        const bool branch_taken_0x11bb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB18u;
        // 0x11bb1c: 0x3c05002a  lui         $a1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb18) {
            ctx->pc = 0x11BAB8u;
            if (runtime->eeCheckpointDue(26u)) {
                return;
            }
            goto label_11bab8;
        }
    }
    ctx->pc = 0x11BB20u;
label_11bb20:
    // 0x11bb20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x11bb20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11bb24:
    // 0x11bb24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x11bb24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11bb28:
    // 0x11bb28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11bb28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11bb2c:
    // 0x11bb2c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x11bb2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11bb30:
    // 0x11bb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11bb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11bb34:
    // 0x11bb34: 0x3e00008  jr          $ra
label_11bb38:
    if (ctx->pc == 0x11BB38u) {
        ctx->pc = 0x11BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB34u;
        // 0x11bb38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BB3Cu;
        goto label_11bb3c;
    }
    ctx->pc = 0x11BB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB34u;
        // 0x11bb38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BB3Cu;
label_11bb3c:
    // 0x11bb3c: 0x0  nop
    ctx->pc = 0x11bb3cu;
    // NOP
    ctx->pc = 0x11bb40u;
}
