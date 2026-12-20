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

// Function: func_001978D8
// Address: 0x1978d8 - 0x197be8
void func_001978D8_0x1978d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001978D8_0x1978d8");
#endif

    switch (ctx->pc) {
        case 0x1978d8u: goto label_1978d8;
        case 0x1978dcu: goto label_1978dc;
        case 0x1978e0u: goto label_1978e0;
        case 0x1978e4u: goto label_1978e4;
        case 0x1978e8u: goto label_1978e8;
        case 0x1978ecu: goto label_1978ec;
        case 0x1978f0u: goto label_1978f0;
        case 0x1978f4u: goto label_1978f4;
        case 0x1978f8u: goto label_1978f8;
        case 0x1978fcu: goto label_1978fc;
        case 0x197900u: goto label_197900;
        case 0x197904u: goto label_197904;
        case 0x197908u: goto label_197908;
        case 0x19790cu: goto label_19790c;
        case 0x197910u: goto label_197910;
        case 0x197914u: goto label_197914;
        case 0x197918u: goto label_197918;
        case 0x19791cu: goto label_19791c;
        case 0x197920u: goto label_197920;
        case 0x197924u: goto label_197924;
        case 0x197928u: goto label_197928;
        case 0x19792cu: goto label_19792c;
        case 0x197930u: goto label_197930;
        case 0x197934u: goto label_197934;
        case 0x197938u: goto label_197938;
        case 0x19793cu: goto label_19793c;
        case 0x197940u: goto label_197940;
        case 0x197944u: goto label_197944;
        case 0x197948u: goto label_197948;
        case 0x19794cu: goto label_19794c;
        case 0x197950u: goto label_197950;
        case 0x197954u: goto label_197954;
        case 0x197958u: goto label_197958;
        case 0x19795cu: goto label_19795c;
        case 0x197960u: goto label_197960;
        case 0x197964u: goto label_197964;
        case 0x197968u: goto label_197968;
        case 0x19796cu: goto label_19796c;
        case 0x197970u: goto label_197970;
        case 0x197974u: goto label_197974;
        case 0x197978u: goto label_197978;
        case 0x19797cu: goto label_19797c;
        case 0x197980u: goto label_197980;
        case 0x197984u: goto label_197984;
        case 0x197988u: goto label_197988;
        case 0x19798cu: goto label_19798c;
        case 0x197990u: goto label_197990;
        case 0x197994u: goto label_197994;
        case 0x197998u: goto label_197998;
        case 0x19799cu: goto label_19799c;
        case 0x1979a0u: goto label_1979a0;
        case 0x1979a4u: goto label_1979a4;
        case 0x1979a8u: goto label_1979a8;
        case 0x1979acu: goto label_1979ac;
        case 0x1979b0u: goto label_1979b0;
        case 0x1979b4u: goto label_1979b4;
        case 0x1979b8u: goto label_1979b8;
        case 0x1979bcu: goto label_1979bc;
        case 0x1979c0u: goto label_1979c0;
        case 0x1979c4u: goto label_1979c4;
        case 0x1979c8u: goto label_1979c8;
        case 0x1979ccu: goto label_1979cc;
        case 0x1979d0u: goto label_1979d0;
        case 0x1979d4u: goto label_1979d4;
        case 0x1979d8u: goto label_1979d8;
        case 0x1979dcu: goto label_1979dc;
        case 0x1979e0u: goto label_1979e0;
        case 0x1979e4u: goto label_1979e4;
        case 0x1979e8u: goto label_1979e8;
        case 0x1979ecu: goto label_1979ec;
        case 0x1979f0u: goto label_1979f0;
        case 0x1979f4u: goto label_1979f4;
        case 0x1979f8u: goto label_1979f8;
        case 0x1979fcu: goto label_1979fc;
        case 0x197a00u: goto label_197a00;
        case 0x197a04u: goto label_197a04;
        case 0x197a08u: goto label_197a08;
        case 0x197a0cu: goto label_197a0c;
        case 0x197a10u: goto label_197a10;
        case 0x197a14u: goto label_197a14;
        case 0x197a18u: goto label_197a18;
        case 0x197a1cu: goto label_197a1c;
        case 0x197a20u: goto label_197a20;
        case 0x197a24u: goto label_197a24;
        case 0x197a28u: goto label_197a28;
        case 0x197a2cu: goto label_197a2c;
        case 0x197a30u: goto label_197a30;
        case 0x197a34u: goto label_197a34;
        case 0x197a38u: goto label_197a38;
        case 0x197a3cu: goto label_197a3c;
        case 0x197a40u: goto label_197a40;
        case 0x197a44u: goto label_197a44;
        case 0x197a48u: goto label_197a48;
        case 0x197a4cu: goto label_197a4c;
        case 0x197a50u: goto label_197a50;
        case 0x197a54u: goto label_197a54;
        case 0x197a58u: goto label_197a58;
        case 0x197a5cu: goto label_197a5c;
        case 0x197a60u: goto label_197a60;
        case 0x197a64u: goto label_197a64;
        case 0x197a68u: goto label_197a68;
        case 0x197a6cu: goto label_197a6c;
        case 0x197a70u: goto label_197a70;
        case 0x197a74u: goto label_197a74;
        case 0x197a78u: goto label_197a78;
        case 0x197a7cu: goto label_197a7c;
        case 0x197a80u: goto label_197a80;
        case 0x197a84u: goto label_197a84;
        case 0x197a88u: goto label_197a88;
        case 0x197a8cu: goto label_197a8c;
        case 0x197a90u: goto label_197a90;
        case 0x197a94u: goto label_197a94;
        case 0x197a98u: goto label_197a98;
        case 0x197a9cu: goto label_197a9c;
        case 0x197aa0u: goto label_197aa0;
        case 0x197aa4u: goto label_197aa4;
        case 0x197aa8u: goto label_197aa8;
        case 0x197aacu: goto label_197aac;
        case 0x197ab0u: goto label_197ab0;
        case 0x197ab4u: goto label_197ab4;
        case 0x197ab8u: goto label_197ab8;
        case 0x197abcu: goto label_197abc;
        case 0x197ac0u: goto label_197ac0;
        case 0x197ac4u: goto label_197ac4;
        case 0x197ac8u: goto label_197ac8;
        case 0x197accu: goto label_197acc;
        case 0x197ad0u: goto label_197ad0;
        case 0x197ad4u: goto label_197ad4;
        case 0x197ad8u: goto label_197ad8;
        case 0x197adcu: goto label_197adc;
        case 0x197ae0u: goto label_197ae0;
        case 0x197ae4u: goto label_197ae4;
        case 0x197ae8u: goto label_197ae8;
        case 0x197aecu: goto label_197aec;
        case 0x197af0u: goto label_197af0;
        case 0x197af4u: goto label_197af4;
        case 0x197af8u: goto label_197af8;
        case 0x197afcu: goto label_197afc;
        case 0x197b00u: goto label_197b00;
        case 0x197b04u: goto label_197b04;
        case 0x197b08u: goto label_197b08;
        case 0x197b0cu: goto label_197b0c;
        case 0x197b10u: goto label_197b10;
        case 0x197b14u: goto label_197b14;
        case 0x197b18u: goto label_197b18;
        case 0x197b1cu: goto label_197b1c;
        case 0x197b20u: goto label_197b20;
        case 0x197b24u: goto label_197b24;
        case 0x197b28u: goto label_197b28;
        case 0x197b2cu: goto label_197b2c;
        case 0x197b30u: goto label_197b30;
        case 0x197b34u: goto label_197b34;
        case 0x197b38u: goto label_197b38;
        case 0x197b3cu: goto label_197b3c;
        case 0x197b40u: goto label_197b40;
        case 0x197b44u: goto label_197b44;
        case 0x197b48u: goto label_197b48;
        case 0x197b4cu: goto label_197b4c;
        case 0x197b50u: goto label_197b50;
        case 0x197b54u: goto label_197b54;
        case 0x197b58u: goto label_197b58;
        case 0x197b5cu: goto label_197b5c;
        case 0x197b60u: goto label_197b60;
        case 0x197b64u: goto label_197b64;
        case 0x197b68u: goto label_197b68;
        case 0x197b6cu: goto label_197b6c;
        case 0x197b70u: goto label_197b70;
        case 0x197b74u: goto label_197b74;
        case 0x197b78u: goto label_197b78;
        case 0x197b7cu: goto label_197b7c;
        case 0x197b80u: goto label_197b80;
        case 0x197b84u: goto label_197b84;
        case 0x197b88u: goto label_197b88;
        case 0x197b8cu: goto label_197b8c;
        case 0x197b90u: goto label_197b90;
        case 0x197b94u: goto label_197b94;
        case 0x197b98u: goto label_197b98;
        case 0x197b9cu: goto label_197b9c;
        case 0x197ba0u: goto label_197ba0;
        case 0x197ba4u: goto label_197ba4;
        case 0x197ba8u: goto label_197ba8;
        case 0x197bacu: goto label_197bac;
        case 0x197bb0u: goto label_197bb0;
        case 0x197bb4u: goto label_197bb4;
        case 0x197bb8u: goto label_197bb8;
        case 0x197bbcu: goto label_197bbc;
        case 0x197bc0u: goto label_197bc0;
        case 0x197bc4u: goto label_197bc4;
        case 0x197bc8u: goto label_197bc8;
        case 0x197bccu: goto label_197bcc;
        case 0x197bd0u: goto label_197bd0;
        case 0x197bd4u: goto label_197bd4;
        case 0x197bd8u: goto label_197bd8;
        case 0x197bdcu: goto label_197bdc;
        case 0x197be0u: goto label_197be0;
        case 0x197be4u: goto label_197be4;
        default: break;
    }

    ctx->pc = 0x1978d8u;

label_1978d8:
    // 0x1978d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1978d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1978dc:
    // 0x1978dc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1978dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1978e0:
    // 0x1978e0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1978e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_1978e4:
    // 0x1978e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1978e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_1978e8:
    // 0x1978e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1978e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_1978ec:
    // 0x1978ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1978ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1978f0:
    // 0x1978f0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1978f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_1978f4:
    // 0x1978f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1978f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1978f8:
    // 0x1978f8: 0x94c20044  lhu         $v0, 0x44($a2)
    ctx->pc = 0x1978f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 68)));
label_1978fc:
    // 0x1978fc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1978fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_197900:
    // 0x197900: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_197904:
    if (ctx->pc == 0x197904u) {
        ctx->pc = 0x197904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197900u;
        // 0x197904: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197908u;
        goto label_197908;
    }
    ctx->pc = 0x197900u;
    {
        const bool branch_taken_0x197900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197900u;
        // 0x197904: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197900) {
            ctx->pc = 0x197940u;
            goto label_197940;
        }
    }
    ctx->pc = 0x197908u;
label_197908:
    // 0x197908: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x197908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_19790c:
    // 0x19790c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x19790cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_197910:
    // 0x197910: 0x8ca3c9a0  lw          $v1, -0x3660($a1)
    ctx->pc = 0x197910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294953376)));
label_197914:
    // 0x197914: 0x244278c0  addiu       $v0, $v0, 0x78C0
    ctx->pc = 0x197914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30912));
label_197918:
    // 0x197918: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x197918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_19791c:
    // 0x19791c: 0xacc20030  sw          $v0, 0x30($a2)
    ctx->pc = 0x19791cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 48), GPR_U32(ctx, 2));
label_197920:
    // 0x197920: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x197920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_197924:
    // 0x197924: 0xa4c40044  sh          $a0, 0x44($a2)
    ctx->pc = 0x197924u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 68), (uint16_t)GPR_U32(ctx, 4));
label_197928:
    // 0x197928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x197928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19792c:
    // 0x19792c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_197930:
    if (ctx->pc == 0x197930u) {
        ctx->pc = 0x197930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19792Cu;
        // 0x197930: 0xaca3c9a0  sw          $v1, -0x3660($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294953376), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197934u;
        goto label_197934;
    }
    ctx->pc = 0x19792Cu;
    {
        const bool branch_taken_0x19792c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x197930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19792Cu;
        // 0x197930: 0xaca3c9a0  sw          $v1, -0x3660($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294953376), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19792c) {
            ctx->pc = 0x19793Cu;
            goto label_19793c;
        }
    }
    ctx->pc = 0x197934u;
label_197934:
    // 0x197934: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x197934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_197938:
    // 0x197938: 0xac40c9a4  sw          $zero, -0x365C($v0)
    ctx->pc = 0x197938u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953380), GPR_U32(ctx, 0));
label_19793c:
    // 0x19793c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19793cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_197940:
    // 0x197940: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x197940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_197944:
    // 0x197944: 0x8c53cd58  lw          $s3, -0x32A8($v0)
    ctx->pc = 0x197944u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_197948:
    // 0x197948: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x197948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_19794c:
    // 0x19794c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19794cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_197950:
    // 0x197950: 0xc0761e2  jal         func_1D8788
label_197954:
    if (ctx->pc == 0x197954u) {
        ctx->pc = 0x197954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197950u;
        // 0x197954: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197958u;
        goto label_197958;
    }
    ctx->pc = 0x197950u;
    SET_GPR_U32(ctx, 31, 0x197958u);
    ctx->pc = 0x197954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197950u;
    // 0x197954: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x197950u, 0x197958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197958u;
label_197958:
    // 0x197958: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x197958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_19795c:
    // 0x19795c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x19795cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_197960:
    // 0x197960: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x197960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_197964:
    // 0x197964: 0x2463e040  addiu       $v1, $v1, -0x1FC0
    ctx->pc = 0x197964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959168));
label_197968:
    // 0x197968: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x197968u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19796c:
    // 0x19796c: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x19796cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_197970:
    // 0x197970: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_197974:
    if (ctx->pc == 0x197974u) {
        ctx->pc = 0x197974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197970u;
        // 0x197974: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197978u;
        goto label_197978;
    }
    ctx->pc = 0x197970u;
    {
        const bool branch_taken_0x197970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x197970) {
            ctx->pc = 0x197974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197970u;
            // 0x197974: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1979A4u;
            goto label_1979a4;
        }
    }
    ctx->pc = 0x197978u;
label_197978:
    // 0x197978: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x197978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_19797c:
    // 0x19797c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x19797cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_197980:
    // 0x197980: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x197980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_197984:
    // 0x197984: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x197984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_197988:
    // 0x197988: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x197988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_19798c:
    // 0x19798c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_197990:
    if (ctx->pc == 0x197990u) {
        ctx->pc = 0x197990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19798Cu;
        // 0x197990: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197994u;
        goto label_197994;
    }
    ctx->pc = 0x19798Cu;
    {
        const bool branch_taken_0x19798c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x197990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19798Cu;
        // 0x197990: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19798c) {
            ctx->pc = 0x1979A0u;
            goto label_1979a0;
        }
    }
    ctx->pc = 0x197994u;
label_197994:
    // 0x197994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x197994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_197998:
    // 0x197998: 0xac62c9a4  sw          $v0, -0x365C($v1)
    ctx->pc = 0x197998u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953380), GPR_U32(ctx, 2));
label_19799c:
    // 0x19799c: 0x0  nop
    ctx->pc = 0x19799cu;
    // NOP
label_1979a0:
    // 0x1979a0: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x1979a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_1979a4:
    // 0x1979a4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1979a8:
    if (ctx->pc == 0x1979A8u) {
        ctx->pc = 0x1979A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979A4u;
        // 0x1979a8: 0x8e740000  lw          $s4, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1979ACu;
        goto label_1979ac;
    }
    ctx->pc = 0x1979A4u;
    {
        const bool branch_taken_0x1979a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1979A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979A4u;
        // 0x1979a8: 0x8e740000  lw          $s4, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1979a4) {
            ctx->pc = 0x1979D0u;
            goto label_1979d0;
        }
    }
    ctx->pc = 0x1979ACu;
label_1979ac:
    // 0x1979ac: 0xc64c0024  lwc1        $f12, 0x24($s2)
    ctx->pc = 0x1979acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1979b0:
    // 0x1979b0: 0xc076fd8  jal         func_1DBF60
label_1979b4:
    if (ctx->pc == 0x1979B4u) {
        ctx->pc = 0x1979B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979B0u;
        // 0x1979b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1979B8u;
        goto label_1979b8;
    }
    ctx->pc = 0x1979B0u;
    SET_GPR_U32(ctx, 31, 0x1979B8u);
    ctx->pc = 0x1979B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1979B0u;
    // 0x1979b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBF60u, 0x1979B0u, 0x1979B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1979B8u;
label_1979b8:
    // 0x1979b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1979bc:
    if (ctx->pc == 0x1979BCu) {
        ctx->pc = 0x1979C0u;
        goto label_1979c0;
    }
    ctx->pc = 0x1979B8u;
    {
        const bool branch_taken_0x1979b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1979b8) {
            ctx->pc = 0x1979D0u;
            goto label_1979d0;
        }
    }
    ctx->pc = 0x1979C0u;
label_1979c0:
    // 0x1979c0: 0xc0783ee  jal         func_1E0FB8
label_1979c4:
    if (ctx->pc == 0x1979C4u) {
        ctx->pc = 0x1979C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979C0u;
        // 0x1979c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1979C8u;
        goto label_1979c8;
    }
    ctx->pc = 0x1979C0u;
    SET_GPR_U32(ctx, 31, 0x1979C8u);
    ctx->pc = 0x1979C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1979C0u;
    // 0x1979c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0FB8u, 0x1979C0u, 0x1979C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1979C8u;
label_1979c8:
    // 0x1979c8: 0x10000005  b           . + 4 + (0x5 << 2)
label_1979cc:
    if (ctx->pc == 0x1979CCu) {
        ctx->pc = 0x1979CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979C8u;
        // 0x1979cc: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1979D0u;
        goto label_1979d0;
    }
    ctx->pc = 0x1979C8u;
    {
        const bool branch_taken_0x1979c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1979CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979C8u;
        // 0x1979cc: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1979c8) {
            ctx->pc = 0x1979E0u;
            goto label_1979e0;
        }
    }
    ctx->pc = 0x1979D0u;
label_1979d0:
    // 0x1979d0: 0xc078406  jal         func_1E1018
label_1979d4:
    if (ctx->pc == 0x1979D4u) {
        ctx->pc = 0x1979D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979D0u;
        // 0x1979d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1979D8u;
        goto label_1979d8;
    }
    ctx->pc = 0x1979D0u;
    SET_GPR_U32(ctx, 31, 0x1979D8u);
    ctx->pc = 0x1979D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1979D0u;
    // 0x1979d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1018u, 0x1979D0u, 0x1979D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1979D8u;
label_1979d8:
    // 0x1979d8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1979d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_1979dc:
    // 0x1979dc: 0x0  nop
    ctx->pc = 0x1979dcu;
    // NOP
label_1979e0:
    // 0x1979e0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x1979e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_1979e4:
    // 0x1979e4: 0x431826  xor         $v1, $v0, $v1
    ctx->pc = 0x1979e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_1979e8:
    // 0x1979e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1979e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1979ec:
    // 0x1979ec: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1979ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_1979f0:
    // 0x1979f0: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_1979f4:
    if (ctx->pc == 0x1979F4u) {
        ctx->pc = 0x1979F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979F0u;
        // 0x1979f4: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1979F8u;
        goto label_1979f8;
    }
    ctx->pc = 0x1979F0u;
    {
        const bool branch_taken_0x1979f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1979f0) {
            ctx->pc = 0x1979F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1979F0u;
            // 0x1979f4: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197A24u;
            goto label_197a24;
        }
    }
    ctx->pc = 0x1979F8u;
label_1979f8:
    // 0x1979f8: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x1979f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_1979fc:
    // 0x1979fc: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_197a00:
    if (ctx->pc == 0x197A00u) {
        ctx->pc = 0x197A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979FCu;
        // 0x197a00: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197A04u;
        goto label_197a04;
    }
    ctx->pc = 0x1979FCu;
    {
        const bool branch_taken_0x1979fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1979fc) {
            ctx->pc = 0x197A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1979FCu;
            // 0x197a00: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197A24u;
            goto label_197a24;
        }
    }
    ctx->pc = 0x197A04u;
label_197a04:
    // 0x197a04: 0xc64c0024  lwc1        $f12, 0x24($s2)
    ctx->pc = 0x197a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_197a08:
    // 0x197a08: 0xc076fd8  jal         func_1DBF60
label_197a0c:
    if (ctx->pc == 0x197A0Cu) {
        ctx->pc = 0x197A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A08u;
        // 0x197a0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197A10u;
        goto label_197a10;
    }
    ctx->pc = 0x197A08u;
    SET_GPR_U32(ctx, 31, 0x197A10u);
    ctx->pc = 0x197A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197A08u;
    // 0x197a0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBF60u, 0x197A08u, 0x197A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197A10u;
label_197a10:
    // 0x197a10: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_197a14:
    if (ctx->pc == 0x197A14u) {
        ctx->pc = 0x197A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A10u;
        // 0x197a14: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197A18u;
        goto label_197a18;
    }
    ctx->pc = 0x197A10u;
    {
        const bool branch_taken_0x197a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x197a10) {
            ctx->pc = 0x197A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197A10u;
            // 0x197a14: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197A24u;
            goto label_197a24;
        }
    }
    ctx->pc = 0x197A18u;
label_197a18:
    // 0x197a18: 0xc065e14  jal         func_197850
label_197a1c:
    if (ctx->pc == 0x197A1Cu) {
        ctx->pc = 0x197A20u;
        goto label_197a20;
    }
    ctx->pc = 0x197A18u;
    SET_GPR_U32(ctx, 31, 0x197A20u);
    ctx->pc = 0x197850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197850u, 0x197A18u, 0x197A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197A20u;
label_197a20:
    // 0x197a20: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x197a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_197a24:
    // 0x197a24: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x197a24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_197a28:
    // 0x197a28: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x197a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_197a2c:
    // 0x197a2c: 0x40f809  jalr        $v0
label_197a30:
    if (ctx->pc == 0x197A30u) {
        ctx->pc = 0x197A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A2Cu;
        // 0x197a30: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197A34u;
        goto label_197a34;
    }
    ctx->pc = 0x197A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197A34u);
        ctx->pc = 0x197A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A2Cu;
        // 0x197a30: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197A2Cu, 0x197A34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197A34u;
label_197a34:
    // 0x197a34: 0x8c450080  lw          $a1, 0x80($v0)
    ctx->pc = 0x197a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_197a38:
    // 0x197a38: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x197a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_197a3c:
    // 0x197a3c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_197a40:
    if (ctx->pc == 0x197A40u) {
        ctx->pc = 0x197A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A3Cu;
        // 0x197a40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197A44u;
        goto label_197a44;
    }
    ctx->pc = 0x197A3Cu;
    {
        const bool branch_taken_0x197a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A3Cu;
        // 0x197a40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197a3c) {
            ctx->pc = 0x197A74u;
            goto label_197a74;
        }
    }
    ctx->pc = 0x197A44u;
label_197a44:
    // 0x197a44: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x197a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_197a48:
    // 0x197a48: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x197a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_197a4c:
    // 0x197a4c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x197a4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_197a50:
    // 0x197a50: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x197a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_197a54:
    // 0x197a54: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x197a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_197a58:
    // 0x197a58: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x197a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_197a5c:
    // 0x197a5c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x197a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_197a60:
    // 0x197a60: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x197a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_197a64:
    // 0x197a64: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_197a68:
    if (ctx->pc == 0x197A68u) {
        ctx->pc = 0x197A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A64u;
        // 0x197a68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197A6Cu;
        goto label_197a6c;
    }
    ctx->pc = 0x197A64u;
    {
        const bool branch_taken_0x197a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x197A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A64u;
        // 0x197a68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197a64) {
            ctx->pc = 0x197A70u;
            goto label_197a70;
        }
    }
    ctx->pc = 0x197A6Cu;
label_197a6c:
    // 0x197a6c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x197a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_197a70:
    // 0x197a70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x197a70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_197a74:
    // 0x197a74: 0x12200054  beqz        $s1, . + 4 + (0x54 << 2)
label_197a78:
    if (ctx->pc == 0x197A78u) {
        ctx->pc = 0x197A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A74u;
        // 0x197a78: 0x3c030008  lui         $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197A7Cu;
        goto label_197a7c;
    }
    ctx->pc = 0x197A74u;
    {
        const bool branch_taken_0x197a74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x197A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A74u;
        // 0x197a78: 0x3c030008  lui         $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197a74) {
            ctx->pc = 0x197BC8u;
            goto label_197bc8;
        }
    }
    ctx->pc = 0x197A7Cu;
label_197a7c:
    // 0x197a7c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x197a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_197a80:
    // 0x197a80: 0x8c4200f4  lw          $v0, 0xF4($v0)
    ctx->pc = 0x197a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 244)));
label_197a84:
    // 0x197a84: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x197a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_197a88:
    // 0x197a88: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
label_197a8c:
    if (ctx->pc == 0x197A8Cu) {
        ctx->pc = 0x197A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A88u;
        // 0x197a8c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197A90u;
        goto label_197a90;
    }
    ctx->pc = 0x197A88u;
    {
        const bool branch_taken_0x197a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A88u;
        // 0x197a8c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197a88) {
            ctx->pc = 0x197BCCu;
            goto label_197bcc;
        }
    }
    ctx->pc = 0x197A90u;
label_197a90:
    // 0x197a90: 0xc621028c  lwc1        $f1, 0x28C($s1)
    ctx->pc = 0x197a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 652)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_197a94:
    // 0x197a94: 0x3c01476a  lui         $at, 0x476A
    ctx->pc = 0x197a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18282 << 16));
label_197a98:
    // 0x197a98: 0x34216000  ori         $at, $at, 0x6000
    ctx->pc = 0x197a98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)24576);
label_197a9c:
    // 0x197a9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x197a9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_197aa0:
    // 0x197aa0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x197aa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_197aa4:
    // 0x197aa4: 0x0  nop
    ctx->pc = 0x197aa4u;
    // NOP
label_197aa8:
    // 0x197aa8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_197aac:
    if (ctx->pc == 0x197AACu) {
        ctx->pc = 0x197AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197AA8u;
        // 0x197aac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197AB0u;
        goto label_197ab0;
    }
    ctx->pc = 0x197AA8u;
    {
        const bool branch_taken_0x197aa8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x197AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197AA8u;
        // 0x197aac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197aa8) {
            ctx->pc = 0x197AB4u;
            goto label_197ab4;
        }
    }
    ctx->pc = 0x197AB0u;
label_197ab0:
    // 0x197ab0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x197ab0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_197ab4:
    // 0x197ab4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_197ab8:
    if (ctx->pc == 0x197AB8u) {
        ctx->pc = 0x197AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197AB4u;
        // 0x197ab8: 0x3c030030  lui         $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197ABCu;
        goto label_197abc;
    }
    ctx->pc = 0x197AB4u;
    {
        const bool branch_taken_0x197ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197AB4u;
        // 0x197ab8: 0x3c030030  lui         $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197ab4) {
            ctx->pc = 0x197AFCu;
            goto label_197afc;
        }
    }
    ctx->pc = 0x197ABCu;
label_197abc:
    // 0x197abc: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x197abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
label_197ac0:
    // 0x197ac0: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x197ac0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
label_197ac4:
    // 0x197ac4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x197ac4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_197ac8:
    // 0x197ac8: 0x9642002c  lhu         $v0, 0x2C($s2)
    ctx->pc = 0x197ac8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 44)));
label_197acc:
    // 0x197acc: 0xc6220288  lwc1        $f2, 0x288($s1)
    ctx->pc = 0x197accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_197ad0:
    // 0x197ad0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x197ad0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_197ad4:
    // 0x197ad4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x197ad4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_197ad8:
    // 0x197ad8: 0xc4612d1c  lwc1        $f1, 0x2D1C($v1)
    ctx->pc = 0x197ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 11548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_197adc:
    // 0x197adc: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x197adcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_197ae0:
    // 0x197ae0: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x197ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_197ae4:
    // 0x197ae4: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x197ae4u;
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[2], ctx->f[3]);
label_197ae8:
    // 0x197ae8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x197ae8u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_197aec:
    // 0x197aec: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x197aecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_197af0:
    // 0x197af0: 0x0  nop
    ctx->pc = 0x197af0u;
    // NOP
label_197af4:
    // 0x197af4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_197af8:
    if (ctx->pc == 0x197AF8u) {
        ctx->pc = 0x197AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197AF4u;
        // 0x197af8: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197AFCu;
        goto label_197afc;
    }
    ctx->pc = 0x197AF4u;
    {
        const bool branch_taken_0x197af4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x197AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197AF4u;
        // 0x197af8: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197af4) {
            ctx->pc = 0x197B04u;
            goto label_197b04;
        }
    }
    ctx->pc = 0x197AFCu;
label_197afc:
    // 0x197afc: 0xae600084  sw          $zero, 0x84($s3)
    ctx->pc = 0x197afcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 0));
label_197b00:
    // 0x197b00: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x197b00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_197b04:
    // 0x197b04: 0x8e02c994  lw          $v0, -0x366C($s0)
    ctx->pc = 0x197b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953364)));
label_197b08:
    // 0x197b08: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
label_197b0c:
    if (ctx->pc == 0x197B0Cu) {
        ctx->pc = 0x197B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B08u;
        // 0x197b0c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197B10u;
        goto label_197b10;
    }
    ctx->pc = 0x197B08u;
    {
        const bool branch_taken_0x197b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x197b08) {
            ctx->pc = 0x197B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197B08u;
            // 0x197b0c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197BCCu;
            goto label_197bcc;
        }
    }
    ctx->pc = 0x197B10u;
label_197b10:
    // 0x197b10: 0xc0909c4  jal         func_242710
label_197b14:
    if (ctx->pc == 0x197B14u) {
        ctx->pc = 0x197B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B10u;
        // 0x197b14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197B18u;
        goto label_197b18;
    }
    ctx->pc = 0x197B10u;
    SET_GPR_U32(ctx, 31, 0x197B18u);
    ctx->pc = 0x197B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197B10u;
    // 0x197b14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x197B10u, 0x197B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197B18u;
label_197b18:
    // 0x197b18: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x197b18u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_197b1c:
    // 0x197b1c: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x197b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_197b20:
    // 0x197b20: 0x8e10c994  lw          $s0, -0x366C($s0)
    ctx->pc = 0x197b20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953364)));
label_197b24:
    // 0x197b24: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x197b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_197b28:
    // 0x197b28: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x197b28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_197b2c:
    // 0x197b2c: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
label_197b30:
    if (ctx->pc == 0x197B30u) {
        ctx->pc = 0x197B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B2Cu;
        // 0x197b30: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197B34u;
        goto label_197b34;
    }
    ctx->pc = 0x197B2Cu;
    {
        const bool branch_taken_0x197b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x197b2c) {
            ctx->pc = 0x197B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197B2Cu;
            // 0x197b30: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197B40u;
            goto label_197b40;
        }
    }
    ctx->pc = 0x197B34u;
label_197b34:
    // 0x197b34: 0x10000009  b           . + 4 + (0x9 << 2)
label_197b38:
    if (ctx->pc == 0x197B38u) {
        ctx->pc = 0x197B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B34u;
        // 0x197b38: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197B3Cu;
        goto label_197b3c;
    }
    ctx->pc = 0x197B34u;
    {
        const bool branch_taken_0x197b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B34u;
        // 0x197b38: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197b34) {
            ctx->pc = 0x197B5Cu;
            goto label_197b5c;
        }
    }
    ctx->pc = 0x197B3Cu;
label_197b3c:
    // 0x197b3c: 0x0  nop
    ctx->pc = 0x197b3cu;
    // NOP
label_197b40:
    // 0x197b40: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x197b40u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_197b44:
    // 0x197b44: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x197b44u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_197b48:
    // 0x197b48: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_197b4c:
    if (ctx->pc == 0x197B4Cu) {
        ctx->pc = 0x197B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B48u;
        // 0x197b4c: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197B50u;
        goto label_197b50;
    }
    ctx->pc = 0x197B48u;
    {
        const bool branch_taken_0x197b48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x197B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B48u;
        // 0x197b4c: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197b48) {
            ctx->pc = 0x197B5Cu;
            goto label_197b5c;
        }
    }
    ctx->pc = 0x197B50u;
label_197b50:
    // 0x197b50: 0xc04c0f4  jal         func_1303D0
label_197b54:
    if (ctx->pc == 0x197B54u) {
        ctx->pc = 0x197B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B50u;
        // 0x197b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197B58u;
        goto label_197b58;
    }
    ctx->pc = 0x197B50u;
    SET_GPR_U32(ctx, 31, 0x197B58u);
    ctx->pc = 0x197B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197B50u;
    // 0x197b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x197B50u, 0x197B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197B58u;
label_197b58:
    // 0x197b58: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x197b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_197b5c:
    // 0x197b5c: 0xd8810030  lqc2        $vf1, 0x30($a0)
    ctx->pc = 0x197b5cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_197b60:
    // 0x197b60: 0xdba20000  lqc2        $vf2, 0x0($sp)
    ctx->pc = 0x197b60u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_197b64:
    // 0x197b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x197b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_197b68:
    // 0x197b68: 0x4a810081  vaddy.y     $vf2, $vf0, $vf1y
    ctx->pc = 0x197b68u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_197b6c:
    // 0x197b6c: 0xc0909c4  jal         func_242710
label_197b70:
    if (ctx->pc == 0x197B70u) {
        ctx->pc = 0x197B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B6Cu;
        // 0x197b70: 0xfba20000  sqc2        $vf2, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197B74u;
        goto label_197b74;
    }
    ctx->pc = 0x197B6Cu;
    SET_GPR_U32(ctx, 31, 0x197B74u);
    ctx->pc = 0x197B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197B6Cu;
    // 0x197b70: 0xfba20000  sqc2        $vf2, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x197B6Cu, 0x197B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197B74u;
label_197b74:
    // 0x197b74: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x197b74u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_197b78:
    // 0x197b78: 0xdba20000  lqc2        $vf2, 0x0($sp)
    ctx->pc = 0x197b78u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_197b7c:
    // 0x197b7c: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x197b7cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_197b80:
    // 0x197b80: 0x4be1086a  vmul.xyzw   $vf1, $vf1, $vf1
    ctx->pc = 0x197b80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_197b84:
    // 0x197b84: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x197b84u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_197b88:
    // 0x197b88: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x197b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_197b8c:
    // 0x197b8c: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x197b8cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_197b90:
    // 0x197b90: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x197b90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_197b94:
    // 0x197b94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x197b94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_197b98:
    // 0x197b98: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x197b98u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
label_197b9c:
    // 0x197b9c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x197b9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_197ba0:
    // 0x197ba0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x197ba0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_197ba4:
    // 0x197ba4: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x197ba4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_197ba8:
    // 0x197ba8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x197ba8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_197bac:
    // 0x197bac: 0x0  nop
    ctx->pc = 0x197bacu;
    // NOP
label_197bb0:
    // 0x197bb0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_197bb4:
    if (ctx->pc == 0x197BB4u) {
        ctx->pc = 0x197BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197BB0u;
        // 0x197bb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197BB8u;
        goto label_197bb8;
    }
    ctx->pc = 0x197BB0u;
    {
        const bool branch_taken_0x197bb0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x197BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197BB0u;
        // 0x197bb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197bb0) {
            ctx->pc = 0x197BC0u;
            goto label_197bc0;
        }
    }
    ctx->pc = 0x197BB8u;
label_197bb8:
    // 0x197bb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x197bb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_197bbc:
    // 0x197bbc: 0x0  nop
    ctx->pc = 0x197bbcu;
    // NOP
label_197bc0:
    // 0x197bc0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_197bc4:
    if (ctx->pc == 0x197BC4u) {
        ctx->pc = 0x197BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197BC0u;
        // 0x197bc4: 0xae600084  sw          $zero, 0x84($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197BC8u;
        goto label_197bc8;
    }
    ctx->pc = 0x197BC0u;
    {
        const bool branch_taken_0x197bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x197bc0) {
            ctx->pc = 0x197BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197BC0u;
            // 0x197bc4: 0xae600084  sw          $zero, 0x84($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197BC8u;
            goto label_197bc8;
        }
    }
    ctx->pc = 0x197BC8u;
label_197bc8:
    // 0x197bc8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x197bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_197bcc:
    // 0x197bcc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x197bccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_197bd0:
    // 0x197bd0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x197bd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_197bd4:
    // 0x197bd4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x197bd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_197bd8:
    // 0x197bd8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x197bd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_197bdc:
    // 0x197bdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x197bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_197be0:
    // 0x197be0: 0x3e00008  jr          $ra
label_197be4:
    if (ctx->pc == 0x197BE4u) {
        ctx->pc = 0x197BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197BE0u;
        // 0x197be4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197BE8u;
        goto label_fallthrough_0x197be0;
    }
    ctx->pc = 0x197BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197BE0u;
        // 0x197be4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x197be0:
    ctx->pc = 0x197BE8u;
}
