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

// Function: func_0012B878
// Address: 0x12b878 - 0x12ba00
void func_0012B878_0x12b878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012B878_0x12b878");
#endif

    switch (ctx->pc) {
        case 0x12b878u: goto label_12b878;
        case 0x12b87cu: goto label_12b87c;
        case 0x12b880u: goto label_12b880;
        case 0x12b884u: goto label_12b884;
        case 0x12b888u: goto label_12b888;
        case 0x12b88cu: goto label_12b88c;
        case 0x12b890u: goto label_12b890;
        case 0x12b894u: goto label_12b894;
        case 0x12b898u: goto label_12b898;
        case 0x12b89cu: goto label_12b89c;
        case 0x12b8a0u: goto label_12b8a0;
        case 0x12b8a4u: goto label_12b8a4;
        case 0x12b8a8u: goto label_12b8a8;
        case 0x12b8acu: goto label_12b8ac;
        case 0x12b8b0u: goto label_12b8b0;
        case 0x12b8b4u: goto label_12b8b4;
        case 0x12b8b8u: goto label_12b8b8;
        case 0x12b8bcu: goto label_12b8bc;
        case 0x12b8c0u: goto label_12b8c0;
        case 0x12b8c4u: goto label_12b8c4;
        case 0x12b8c8u: goto label_12b8c8;
        case 0x12b8ccu: goto label_12b8cc;
        case 0x12b8d0u: goto label_12b8d0;
        case 0x12b8d4u: goto label_12b8d4;
        case 0x12b8d8u: goto label_12b8d8;
        case 0x12b8dcu: goto label_12b8dc;
        case 0x12b8e0u: goto label_12b8e0;
        case 0x12b8e4u: goto label_12b8e4;
        case 0x12b8e8u: goto label_12b8e8;
        case 0x12b8ecu: goto label_12b8ec;
        case 0x12b8f0u: goto label_12b8f0;
        case 0x12b8f4u: goto label_12b8f4;
        case 0x12b8f8u: goto label_12b8f8;
        case 0x12b8fcu: goto label_12b8fc;
        case 0x12b900u: goto label_12b900;
        case 0x12b904u: goto label_12b904;
        case 0x12b908u: goto label_12b908;
        case 0x12b90cu: goto label_12b90c;
        case 0x12b910u: goto label_12b910;
        case 0x12b914u: goto label_12b914;
        case 0x12b918u: goto label_12b918;
        case 0x12b91cu: goto label_12b91c;
        case 0x12b920u: goto label_12b920;
        case 0x12b924u: goto label_12b924;
        case 0x12b928u: goto label_12b928;
        case 0x12b92cu: goto label_12b92c;
        case 0x12b930u: goto label_12b930;
        case 0x12b934u: goto label_12b934;
        case 0x12b938u: goto label_12b938;
        case 0x12b93cu: goto label_12b93c;
        case 0x12b940u: goto label_12b940;
        case 0x12b944u: goto label_12b944;
        case 0x12b948u: goto label_12b948;
        case 0x12b94cu: goto label_12b94c;
        case 0x12b950u: goto label_12b950;
        case 0x12b954u: goto label_12b954;
        case 0x12b958u: goto label_12b958;
        case 0x12b95cu: goto label_12b95c;
        case 0x12b960u: goto label_12b960;
        case 0x12b964u: goto label_12b964;
        case 0x12b968u: goto label_12b968;
        case 0x12b96cu: goto label_12b96c;
        case 0x12b970u: goto label_12b970;
        case 0x12b974u: goto label_12b974;
        case 0x12b978u: goto label_12b978;
        case 0x12b97cu: goto label_12b97c;
        case 0x12b980u: goto label_12b980;
        case 0x12b984u: goto label_12b984;
        case 0x12b988u: goto label_12b988;
        case 0x12b98cu: goto label_12b98c;
        case 0x12b990u: goto label_12b990;
        case 0x12b994u: goto label_12b994;
        case 0x12b998u: goto label_12b998;
        case 0x12b99cu: goto label_12b99c;
        case 0x12b9a0u: goto label_12b9a0;
        case 0x12b9a4u: goto label_12b9a4;
        case 0x12b9a8u: goto label_12b9a8;
        case 0x12b9acu: goto label_12b9ac;
        case 0x12b9b0u: goto label_12b9b0;
        case 0x12b9b4u: goto label_12b9b4;
        case 0x12b9b8u: goto label_12b9b8;
        case 0x12b9bcu: goto label_12b9bc;
        case 0x12b9c0u: goto label_12b9c0;
        case 0x12b9c4u: goto label_12b9c4;
        case 0x12b9c8u: goto label_12b9c8;
        case 0x12b9ccu: goto label_12b9cc;
        case 0x12b9d0u: goto label_12b9d0;
        case 0x12b9d4u: goto label_12b9d4;
        case 0x12b9d8u: goto label_12b9d8;
        case 0x12b9dcu: goto label_12b9dc;
        case 0x12b9e0u: goto label_12b9e0;
        case 0x12b9e4u: goto label_12b9e4;
        case 0x12b9e8u: goto label_12b9e8;
        case 0x12b9ecu: goto label_12b9ec;
        case 0x12b9f0u: goto label_12b9f0;
        case 0x12b9f4u: goto label_12b9f4;
        case 0x12b9f8u: goto label_12b9f8;
        case 0x12b9fcu: goto label_12b9fc;
        default: break;
    }

    ctx->pc = 0x12b878u;

label_12b878:
    // 0x12b878: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12b878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_12b87c:
    // 0x12b87c: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x12b87cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
label_12b880:
    // 0x12b880: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x12b880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_12b884:
    // 0x12b884: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x12b884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
label_12b888:
    // 0x12b888: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12b888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_12b88c:
    // 0x12b88c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x12b88cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_12b890:
    // 0x12b890: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x12b890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_12b894:
    // 0x12b894: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x12b894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_12b898:
    // 0x12b898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12b898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12b89c:
    // 0x12b89c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12b89cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12b8a0:
    // 0x12b8a0: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x12b8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
label_12b8a4:
    // 0x12b8a4: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x12b8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
label_12b8a8:
    // 0x12b8a8: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x12b8a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_12b8ac:
    // 0x12b8ac: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x12b8acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_12b8b0:
    // 0x12b8b0: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x12b8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
label_12b8b4:
    // 0x12b8b4: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x12b8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_12b8b8:
    // 0x12b8b8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x12b8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_12b8bc:
    // 0x12b8bc: 0xa6470004  sh          $a3, 0x4($s2)
    ctx->pc = 0x12b8bcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 7));
label_12b8c0:
    // 0x12b8c0: 0xa6480000  sh          $t0, 0x0($s2)
    ctx->pc = 0x12b8c0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 8));
label_12b8c4:
    // 0x12b8c4: 0x26510024  addiu       $s1, $s2, 0x24
    ctx->pc = 0x12b8c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_12b8c8:
    // 0x12b8c8: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x12b8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_12b8cc:
    // 0x12b8cc: 0xae460020  sw          $a2, 0x20($s2)
    ctx->pc = 0x12b8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 6));
label_12b8d0:
    // 0x12b8d0: 0xc08e222  jal         func_238888
label_12b8d4:
    if (ctx->pc == 0x12B8D4u) {
        ctx->pc = 0x12B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B8D0u;
        // 0x12b8d4: 0xa6420002  sh          $v0, 0x2($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B8D8u;
        goto label_12b8d8;
    }
    ctx->pc = 0x12B8D0u;
    SET_GPR_U32(ctx, 31, 0x12B8D8u);
    ctx->pc = 0x12B8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B8D0u;
    // 0x12b8d4: 0xa6420002  sh          $v0, 0x2($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x12B8D0u, 0x12B8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B8D8u;
label_12b8d8:
    // 0x12b8d8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x12b8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_12b8dc:
    // 0x12b8dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12b8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_12b8e0:
    // 0x12b8e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12b8e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12b8e4:
    // 0x12b8e4: 0xc08e222  jal         func_238888
label_12b8e8:
    if (ctx->pc == 0x12B8E8u) {
        ctx->pc = 0x12B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B8E4u;
        // 0x12b8e8: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B8ECu;
        goto label_12b8ec;
    }
    ctx->pc = 0x12B8E4u;
    SET_GPR_U32(ctx, 31, 0x12B8ECu);
    ctx->pc = 0x12B8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B8E4u;
    // 0x12b8e8: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x12B8E4u, 0x12B8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B8ECu;
label_12b8ec:
    // 0x12b8ec: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x12b8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_12b8f0:
    // 0x12b8f0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x12b8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_12b8f4:
    // 0x12b8f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x12b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_12b8f8:
    // 0x12b8f8: 0x2463c8d8  addiu       $v1, $v1, -0x3728
    ctx->pc = 0x12b8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953176));
label_12b8fc:
    // 0x12b8fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x12b8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_12b900:
    // 0x12b900: 0xae440018  sw          $a0, 0x18($s2)
    ctx->pc = 0x12b900u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 4));
label_12b904:
    // 0x12b904: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12b904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12b908:
    // 0x12b908: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12b908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_12b90c:
    // 0x12b90c: 0xae430020  sw          $v1, 0x20($s2)
    ctx->pc = 0x12b90cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
label_12b910:
    // 0x12b910: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x12b910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_12b914:
    // 0x12b914: 0xc0a250f  jal         func_28943C
label_12b918:
    if (ctx->pc == 0x12B918u) {
        ctx->pc = 0x12B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B914u;
        // 0x12b918: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B91Cu;
        goto label_12b91c;
    }
    ctx->pc = 0x12B914u;
    SET_GPR_U32(ctx, 31, 0x12B91Cu);
    ctx->pc = 0x12B918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B914u;
    // 0x12b918: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x12B914u, 0x12B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B91Cu;
label_12b91c:
    // 0x12b91c: 0xae400060  sw          $zero, 0x60($s2)
    ctx->pc = 0x12b91cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 0));
label_12b920:
    // 0x12b920: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x12b920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_12b924:
    // 0x12b924: 0x2442c7f8  addiu       $v0, $v0, -0x3808
    ctx->pc = 0x12b924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952952));
label_12b928:
    // 0x12b928: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x12b928u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
label_12b92c:
    // 0x12b92c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x12b92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_12b930:
    // 0x12b930: 0x26440070  addiu       $a0, $s2, 0x70
    ctx->pc = 0x12b930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
label_12b934:
    // 0x12b934: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x12b934u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_12b938:
    // 0x12b938: 0xc08e43a  jal         func_2390E8
label_12b93c:
    if (ctx->pc == 0x12B93Cu) {
        ctx->pc = 0x12B93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B938u;
        // 0x12b93c: 0xae430010  sw          $v1, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B940u;
        goto label_12b940;
    }
    ctx->pc = 0x12B938u;
    SET_GPR_U32(ctx, 31, 0x12B940u);
    ctx->pc = 0x12B93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B938u;
    // 0x12b93c: 0xae430010  sw          $v1, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x12B938u, 0x12B940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B940u;
label_12b940:
    // 0x12b940: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x12b940u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_12b944:
    // 0x12b944: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x12b944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_12b948:
    // 0x12b948: 0x2442c718  addiu       $v0, $v0, -0x38E8
    ctx->pc = 0x12b948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952728));
label_12b94c:
    // 0x12b94c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x12b94cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_12b950:
    // 0x12b950: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12b950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12b954:
    // 0x12b954: 0xa6450002  sh          $a1, 0x2($s2)
    ctx->pc = 0x12b954u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 5));
label_12b958:
    // 0x12b958: 0xa6430006  sh          $v1, 0x6($s2)
    ctx->pc = 0x12b958u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
label_12b95c:
    // 0x12b95c: 0xae440064  sw          $a0, 0x64($s2)
    ctx->pc = 0x12b95cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 4));
label_12b960:
    // 0x12b960: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x12b960u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_12b964:
    // 0x12b964: 0xae400068  sw          $zero, 0x68($s2)
    ctx->pc = 0x12b964u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 0));
label_12b968:
    // 0x12b968: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x12b968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_12b96c:
    // 0x12b96c: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x12b96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_12b970:
    // 0x12b970: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x12b970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_12b974:
    // 0x12b974: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x12b974u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_12b978:
    // 0x12b978: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x12b978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_12b97c:
    // 0x12b97c: 0x40f809  jalr        $v0
label_12b980:
    if (ctx->pc == 0x12B980u) {
        ctx->pc = 0x12B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B97Cu;
        // 0x12b980: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B984u;
        goto label_12b984;
    }
    ctx->pc = 0x12B97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12B984u);
        ctx->pc = 0x12B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B97Cu;
        // 0x12b980: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B97Cu, 0x12B984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12B984u;
label_12b984:
    // 0x12b984: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12b984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_12b988:
    // 0x12b988: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x12b988u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12b98c:
    // 0x12b98c: 0x0  nop
    ctx->pc = 0x12b98cu;
    // NOP
label_12b990:
    // 0x12b990: 0x8c620184  lw          $v0, 0x184($v1)
    ctx->pc = 0x12b990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 388)));
label_12b994:
    // 0x12b994: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_12b998:
    if (ctx->pc == 0x12B998u) {
        ctx->pc = 0x12B998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B994u;
        // 0x12b998: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B99Cu;
        goto label_12b99c;
    }
    ctx->pc = 0x12B994u;
    {
        const bool branch_taken_0x12b994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b994) {
            ctx->pc = 0x12B998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12B994u;
            // 0x12b998: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12B9A4u;
            goto label_12b9a4;
        }
    }
    ctx->pc = 0x12B99Cu;
label_12b99c:
    // 0x12b99c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
label_12b9a0:
    if (ctx->pc == 0x12B9A0u) {
        ctx->pc = 0x12B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B99Cu;
        // 0x12b9a0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B9A4u;
        goto label_12b9a4;
    }
    ctx->pc = 0x12B99Cu;
    {
        const bool branch_taken_0x12b99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B99Cu;
        // 0x12b9a0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b99c) {
            ctx->pc = 0x12B990u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_12b990;
        }
    }
    ctx->pc = 0x12B9A4u;
label_12b9a4:
    // 0x12b9a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12b9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12b9a8:
    // 0x12b9a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12b9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_12b9ac:
    // 0x12b9ac: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x12b9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_12b9b0:
    // 0x12b9b0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_12b9b4:
    if (ctx->pc == 0x12B9B4u) {
        ctx->pc = 0x12B9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B9B0u;
        // 0x12b9b4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B9B8u;
        goto label_12b9b8;
    }
    ctx->pc = 0x12B9B0u;
    {
        const bool branch_taken_0x12b9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12b9b0) {
            ctx->pc = 0x12B9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12B9B0u;
            // 0x12b9b4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12B9D8u;
            goto label_12b9d8;
        }
    }
    ctx->pc = 0x12B9B8u;
label_12b9b8:
    // 0x12b9b8: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x12b9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_12b9bc:
    // 0x12b9bc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x12b9bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_12b9c0:
    // 0x12b9c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12b9c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12b9c4:
    // 0x12b9c4: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x12b9c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_12b9c8:
    // 0x12b9c8: 0xc061e1a  jal         func_187868
label_12b9cc:
    if (ctx->pc == 0x12B9CCu) {
        ctx->pc = 0x12B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B9C8u;
        // 0x12b9cc: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B9D0u;
        goto label_12b9d0;
    }
    ctx->pc = 0x12B9C8u;
    SET_GPR_U32(ctx, 31, 0x12B9D0u);
    ctx->pc = 0x12B9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B9C8u;
    // 0x12b9cc: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187868u, 0x12B9C8u, 0x12B9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B9D0u;
label_12b9d0:
    // 0x12b9d0: 0x10000003  b           . + 4 + (0x3 << 2)
label_12b9d4:
    if (ctx->pc == 0x12B9D4u) {
        ctx->pc = 0x12B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B9D0u;
        // 0x12b9d4: 0xae42005c  sw          $v0, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B9D8u;
        goto label_12b9d8;
    }
    ctx->pc = 0x12B9D0u;
    {
        const bool branch_taken_0x12b9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B9D0u;
        // 0x12b9d4: 0xae42005c  sw          $v0, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b9d0) {
            ctx->pc = 0x12B9E0u;
            goto label_12b9e0;
        }
    }
    ctx->pc = 0x12B9D8u;
label_12b9d8:
    // 0x12b9d8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x12b9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_12b9dc:
    // 0x12b9dc: 0xae42005c  sw          $v0, 0x5C($s2)
    ctx->pc = 0x12b9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 2));
label_12b9e0:
    // 0x12b9e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x12b9e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_12b9e4:
    // 0x12b9e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x12b9e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_12b9e8:
    // 0x12b9e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12b9e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_12b9ec:
    // 0x12b9ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x12b9ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12b9f0:
    // 0x12b9f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12b9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12b9f4:
    // 0x12b9f4: 0x3e00008  jr          $ra
label_12b9f8:
    if (ctx->pc == 0x12B9F8u) {
        ctx->pc = 0x12B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B9F4u;
        // 0x12b9f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B9FCu;
        goto label_12b9fc;
    }
    ctx->pc = 0x12B9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B9F4u;
        // 0x12b9f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B9FCu;
label_12b9fc:
    // 0x12b9fc: 0x0  nop
    ctx->pc = 0x12b9fcu;
    // NOP
    ctx->pc = 0x12ba00u;
}
