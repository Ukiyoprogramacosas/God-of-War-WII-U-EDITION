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

// Function: func_0019E7E8
// Address: 0x19e7e8 - 0x19eb00
void func_0019E7E8_0x19e7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019E7E8_0x19e7e8");
#endif

    switch (ctx->pc) {
        case 0x19e7e8u: goto label_19e7e8;
        case 0x19e7ecu: goto label_19e7ec;
        case 0x19e7f0u: goto label_19e7f0;
        case 0x19e7f4u: goto label_19e7f4;
        case 0x19e7f8u: goto label_19e7f8;
        case 0x19e7fcu: goto label_19e7fc;
        case 0x19e800u: goto label_19e800;
        case 0x19e804u: goto label_19e804;
        case 0x19e808u: goto label_19e808;
        case 0x19e80cu: goto label_19e80c;
        case 0x19e810u: goto label_19e810;
        case 0x19e814u: goto label_19e814;
        case 0x19e818u: goto label_19e818;
        case 0x19e81cu: goto label_19e81c;
        case 0x19e820u: goto label_19e820;
        case 0x19e824u: goto label_19e824;
        case 0x19e828u: goto label_19e828;
        case 0x19e82cu: goto label_19e82c;
        case 0x19e830u: goto label_19e830;
        case 0x19e834u: goto label_19e834;
        case 0x19e838u: goto label_19e838;
        case 0x19e83cu: goto label_19e83c;
        case 0x19e840u: goto label_19e840;
        case 0x19e844u: goto label_19e844;
        case 0x19e848u: goto label_19e848;
        case 0x19e84cu: goto label_19e84c;
        case 0x19e850u: goto label_19e850;
        case 0x19e854u: goto label_19e854;
        case 0x19e858u: goto label_19e858;
        case 0x19e85cu: goto label_19e85c;
        case 0x19e860u: goto label_19e860;
        case 0x19e864u: goto label_19e864;
        case 0x19e868u: goto label_19e868;
        case 0x19e86cu: goto label_19e86c;
        case 0x19e870u: goto label_19e870;
        case 0x19e874u: goto label_19e874;
        case 0x19e878u: goto label_19e878;
        case 0x19e87cu: goto label_19e87c;
        case 0x19e880u: goto label_19e880;
        case 0x19e884u: goto label_19e884;
        case 0x19e888u: goto label_19e888;
        case 0x19e88cu: goto label_19e88c;
        case 0x19e890u: goto label_19e890;
        case 0x19e894u: goto label_19e894;
        case 0x19e898u: goto label_19e898;
        case 0x19e89cu: goto label_19e89c;
        case 0x19e8a0u: goto label_19e8a0;
        case 0x19e8a4u: goto label_19e8a4;
        case 0x19e8a8u: goto label_19e8a8;
        case 0x19e8acu: goto label_19e8ac;
        case 0x19e8b0u: goto label_19e8b0;
        case 0x19e8b4u: goto label_19e8b4;
        case 0x19e8b8u: goto label_19e8b8;
        case 0x19e8bcu: goto label_19e8bc;
        case 0x19e8c0u: goto label_19e8c0;
        case 0x19e8c4u: goto label_19e8c4;
        case 0x19e8c8u: goto label_19e8c8;
        case 0x19e8ccu: goto label_19e8cc;
        case 0x19e8d0u: goto label_19e8d0;
        case 0x19e8d4u: goto label_19e8d4;
        case 0x19e8d8u: goto label_19e8d8;
        case 0x19e8dcu: goto label_19e8dc;
        case 0x19e8e0u: goto label_19e8e0;
        case 0x19e8e4u: goto label_19e8e4;
        case 0x19e8e8u: goto label_19e8e8;
        case 0x19e8ecu: goto label_19e8ec;
        case 0x19e8f0u: goto label_19e8f0;
        case 0x19e8f4u: goto label_19e8f4;
        case 0x19e8f8u: goto label_19e8f8;
        case 0x19e8fcu: goto label_19e8fc;
        case 0x19e900u: goto label_19e900;
        case 0x19e904u: goto label_19e904;
        case 0x19e908u: goto label_19e908;
        case 0x19e90cu: goto label_19e90c;
        case 0x19e910u: goto label_19e910;
        case 0x19e914u: goto label_19e914;
        case 0x19e918u: goto label_19e918;
        case 0x19e91cu: goto label_19e91c;
        case 0x19e920u: goto label_19e920;
        case 0x19e924u: goto label_19e924;
        case 0x19e928u: goto label_19e928;
        case 0x19e92cu: goto label_19e92c;
        case 0x19e930u: goto label_19e930;
        case 0x19e934u: goto label_19e934;
        case 0x19e938u: goto label_19e938;
        case 0x19e93cu: goto label_19e93c;
        case 0x19e940u: goto label_19e940;
        case 0x19e944u: goto label_19e944;
        case 0x19e948u: goto label_19e948;
        case 0x19e94cu: goto label_19e94c;
        case 0x19e950u: goto label_19e950;
        case 0x19e954u: goto label_19e954;
        case 0x19e958u: goto label_19e958;
        case 0x19e95cu: goto label_19e95c;
        case 0x19e960u: goto label_19e960;
        case 0x19e964u: goto label_19e964;
        case 0x19e968u: goto label_19e968;
        case 0x19e96cu: goto label_19e96c;
        case 0x19e970u: goto label_19e970;
        case 0x19e974u: goto label_19e974;
        case 0x19e978u: goto label_19e978;
        case 0x19e97cu: goto label_19e97c;
        case 0x19e980u: goto label_19e980;
        case 0x19e984u: goto label_19e984;
        case 0x19e988u: goto label_19e988;
        case 0x19e98cu: goto label_19e98c;
        case 0x19e990u: goto label_19e990;
        case 0x19e994u: goto label_19e994;
        case 0x19e998u: goto label_19e998;
        case 0x19e99cu: goto label_19e99c;
        case 0x19e9a0u: goto label_19e9a0;
        case 0x19e9a4u: goto label_19e9a4;
        case 0x19e9a8u: goto label_19e9a8;
        case 0x19e9acu: goto label_19e9ac;
        case 0x19e9b0u: goto label_19e9b0;
        case 0x19e9b4u: goto label_19e9b4;
        case 0x19e9b8u: goto label_19e9b8;
        case 0x19e9bcu: goto label_19e9bc;
        case 0x19e9c0u: goto label_19e9c0;
        case 0x19e9c4u: goto label_19e9c4;
        case 0x19e9c8u: goto label_19e9c8;
        case 0x19e9ccu: goto label_19e9cc;
        case 0x19e9d0u: goto label_19e9d0;
        case 0x19e9d4u: goto label_19e9d4;
        case 0x19e9d8u: goto label_19e9d8;
        case 0x19e9dcu: goto label_19e9dc;
        case 0x19e9e0u: goto label_19e9e0;
        case 0x19e9e4u: goto label_19e9e4;
        case 0x19e9e8u: goto label_19e9e8;
        case 0x19e9ecu: goto label_19e9ec;
        case 0x19e9f0u: goto label_19e9f0;
        case 0x19e9f4u: goto label_19e9f4;
        case 0x19e9f8u: goto label_19e9f8;
        case 0x19e9fcu: goto label_19e9fc;
        case 0x19ea00u: goto label_19ea00;
        case 0x19ea04u: goto label_19ea04;
        case 0x19ea08u: goto label_19ea08;
        case 0x19ea0cu: goto label_19ea0c;
        case 0x19ea10u: goto label_19ea10;
        case 0x19ea14u: goto label_19ea14;
        case 0x19ea18u: goto label_19ea18;
        case 0x19ea1cu: goto label_19ea1c;
        case 0x19ea20u: goto label_19ea20;
        case 0x19ea24u: goto label_19ea24;
        case 0x19ea28u: goto label_19ea28;
        case 0x19ea2cu: goto label_19ea2c;
        case 0x19ea30u: goto label_19ea30;
        case 0x19ea34u: goto label_19ea34;
        case 0x19ea38u: goto label_19ea38;
        case 0x19ea3cu: goto label_19ea3c;
        case 0x19ea40u: goto label_19ea40;
        case 0x19ea44u: goto label_19ea44;
        case 0x19ea48u: goto label_19ea48;
        case 0x19ea4cu: goto label_19ea4c;
        case 0x19ea50u: goto label_19ea50;
        case 0x19ea54u: goto label_19ea54;
        case 0x19ea58u: goto label_19ea58;
        case 0x19ea5cu: goto label_19ea5c;
        case 0x19ea60u: goto label_19ea60;
        case 0x19ea64u: goto label_19ea64;
        case 0x19ea68u: goto label_19ea68;
        case 0x19ea6cu: goto label_19ea6c;
        case 0x19ea70u: goto label_19ea70;
        case 0x19ea74u: goto label_19ea74;
        case 0x19ea78u: goto label_19ea78;
        case 0x19ea7cu: goto label_19ea7c;
        case 0x19ea80u: goto label_19ea80;
        case 0x19ea84u: goto label_19ea84;
        case 0x19ea88u: goto label_19ea88;
        case 0x19ea8cu: goto label_19ea8c;
        case 0x19ea90u: goto label_19ea90;
        case 0x19ea94u: goto label_19ea94;
        case 0x19ea98u: goto label_19ea98;
        case 0x19ea9cu: goto label_19ea9c;
        case 0x19eaa0u: goto label_19eaa0;
        case 0x19eaa4u: goto label_19eaa4;
        case 0x19eaa8u: goto label_19eaa8;
        case 0x19eaacu: goto label_19eaac;
        case 0x19eab0u: goto label_19eab0;
        case 0x19eab4u: goto label_19eab4;
        case 0x19eab8u: goto label_19eab8;
        case 0x19eabcu: goto label_19eabc;
        case 0x19eac0u: goto label_19eac0;
        case 0x19eac4u: goto label_19eac4;
        case 0x19eac8u: goto label_19eac8;
        case 0x19eaccu: goto label_19eacc;
        case 0x19ead0u: goto label_19ead0;
        case 0x19ead4u: goto label_19ead4;
        case 0x19ead8u: goto label_19ead8;
        case 0x19eadcu: goto label_19eadc;
        case 0x19eae0u: goto label_19eae0;
        case 0x19eae4u: goto label_19eae4;
        case 0x19eae8u: goto label_19eae8;
        case 0x19eaecu: goto label_19eaec;
        case 0x19eaf0u: goto label_19eaf0;
        case 0x19eaf4u: goto label_19eaf4;
        case 0x19eaf8u: goto label_19eaf8;
        case 0x19eafcu: goto label_19eafc;
        default: break;
    }

    ctx->pc = 0x19e7e8u;

label_19e7e8:
    // 0x19e7e8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x19e7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_19e7ec:
    // 0x19e7ec: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x19e7ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19e7f0:
    // 0x19e7f0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x19e7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_19e7f4:
    // 0x19e7f4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x19e7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_19e7f8:
    // 0x19e7f8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x19e7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_19e7fc:
    // 0x19e7fc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x19e7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_19e800:
    // 0x19e800: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x19e800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_19e804:
    // 0x19e804: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x19e804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_19e808:
    // 0x19e808: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x19e808u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
label_19e80c:
    // 0x19e80c: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x19e80cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
label_19e810:
    // 0x19e810: 0x8cc50060  lw          $a1, 0x60($a2)
    ctx->pc = 0x19e810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_19e814:
    // 0x19e814: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19e814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19e818:
    // 0x19e818: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_19e81c:
    if (ctx->pc == 0x19E81Cu) {
        ctx->pc = 0x19E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E818u;
        // 0x19e81c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E820u;
        goto label_19e820;
    }
    ctx->pc = 0x19E818u;
    {
        const bool branch_taken_0x19e818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E818u;
        // 0x19e81c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e818) {
            ctx->pc = 0x19E854u;
            goto label_19e854;
        }
    }
    ctx->pc = 0x19E820u;
label_19e820:
    // 0x19e820: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19e820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19e824:
    // 0x19e824: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19e824u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19e828:
    // 0x19e828: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19e828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19e82c:
    // 0x19e82c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19e830:
    // 0x19e830: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19e830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19e834:
    // 0x19e834: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19e834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19e838:
    // 0x19e838: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19e838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19e83c:
    // 0x19e83c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19e83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19e840:
    // 0x19e840: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_19e844:
    if (ctx->pc == 0x19E844u) {
        ctx->pc = 0x19E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E840u;
        // 0x19e844: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E848u;
        goto label_19e848;
    }
    ctx->pc = 0x19E840u;
    {
        const bool branch_taken_0x19e840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E840u;
        // 0x19e844: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e840) {
            ctx->pc = 0x19E850u;
            goto label_19e850;
        }
    }
    ctx->pc = 0x19E848u;
label_19e848:
    // 0x19e848: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19e848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19e84c:
    // 0x19e84c: 0x0  nop
    ctx->pc = 0x19e84cu;
    // NOP
label_19e850:
    // 0x19e850: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x19e850u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19e854:
    // 0x19e854: 0x128000a0  beqz        $s4, . + 4 + (0xA0 << 2)
label_19e858:
    if (ctx->pc == 0x19E858u) {
        ctx->pc = 0x19E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E854u;
        // 0x19e858: 0x8cc30064  lw          $v1, 0x64($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E85Cu;
        goto label_19e85c;
    }
    ctx->pc = 0x19E854u;
    {
        const bool branch_taken_0x19e854 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E854u;
        // 0x19e858: 0x8cc30064  lw          $v1, 0x64($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e854) {
            ctx->pc = 0x19EAD8u;
            goto label_19ead8;
        }
    }
    ctx->pc = 0x19E85Cu;
label_19e85c:
    // 0x19e85c: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x19e85cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_19e860:
    // 0x19e860: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19e860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19e864:
    // 0x19e864: 0x8c44c9e0  lw          $a0, -0x3620($v0)
    ctx->pc = 0x19e864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953440)));
label_19e868:
    // 0x19e868: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19e868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19e86c:
    // 0x19e86c: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x19e86cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
label_19e870:
    // 0x19e870: 0xc060af6  jal         func_182BD8
label_19e874:
    if (ctx->pc == 0x19E874u) {
        ctx->pc = 0x19E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E870u;
        // 0x19e874: 0x8e710104  lw          $s1, 0x104($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E878u;
        goto label_19e878;
    }
    ctx->pc = 0x19E870u;
    SET_GPR_U32(ctx, 31, 0x19E878u);
    ctx->pc = 0x19E874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E870u;
    // 0x19e874: 0x8e710104  lw          $s1, 0x104($s3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x19E870u, 0x19E878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E878u;
label_19e878:
    // 0x19e878: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19e878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19e87c:
    // 0x19e87c: 0x8242002e  lb          $v0, 0x2E($s2)
    ctx->pc = 0x19e87cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 46)));
label_19e880:
    // 0x19e880: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_19e884:
    if (ctx->pc == 0x19E884u) {
        ctx->pc = 0x19E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E880u;
        // 0x19e884: 0x2644002e  addiu       $a0, $s2, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E888u;
        goto label_19e888;
    }
    ctx->pc = 0x19E880u;
    {
        const bool branch_taken_0x19e880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E880u;
        // 0x19e884: 0x2644002e  addiu       $a0, $s2, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e880) {
            ctx->pc = 0x19E8A8u;
            goto label_19e8a8;
        }
    }
    ctx->pc = 0x19E888u;
label_19e888:
    // 0x19e888: 0xc05d5e0  jal         func_175780
label_19e88c:
    if (ctx->pc == 0x19E88Cu) {
        ctx->pc = 0x19E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E888u;
        // 0x19e88c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E890u;
        goto label_19e890;
    }
    ctx->pc = 0x19E888u;
    SET_GPR_U32(ctx, 31, 0x19E890u);
    ctx->pc = 0x19E88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E888u;
    // 0x19e88c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19E888u, 0x19E890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E890u;
label_19e890:
    // 0x19e890: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19e890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19e894:
    // 0x19e894: 0xc04e0d8  jal         func_138360
label_19e898:
    if (ctx->pc == 0x19E898u) {
        ctx->pc = 0x19E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E894u;
        // 0x19e898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E89Cu;
        goto label_19e89c;
    }
    ctx->pc = 0x19E894u;
    SET_GPR_U32(ctx, 31, 0x19E89Cu);
    ctx->pc = 0x19E898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E894u;
    // 0x19e898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x19E894u, 0x19E89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E89Cu;
label_19e89c:
    // 0x19e89c: 0x10000003  b           . + 4 + (0x3 << 2)
label_19e8a0:
    if (ctx->pc == 0x19E8A0u) {
        ctx->pc = 0x19E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E89Cu;
        // 0x19e8a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E8A4u;
        goto label_19e8a4;
    }
    ctx->pc = 0x19E89Cu;
    {
        const bool branch_taken_0x19e89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E89Cu;
        // 0x19e8a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e89c) {
            ctx->pc = 0x19E8ACu;
            goto label_19e8ac;
        }
    }
    ctx->pc = 0x19E8A4u;
label_19e8a4:
    // 0x19e8a4: 0x0  nop
    ctx->pc = 0x19e8a4u;
    // NOP
label_19e8a8:
    // 0x19e8a8: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x19e8a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19e8ac:
    // 0x19e8ac: 0xc090e44  jal         func_243910
label_19e8b0:
    if (ctx->pc == 0x19E8B0u) {
        ctx->pc = 0x19E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E8ACu;
        // 0x19e8b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E8B4u;
        goto label_19e8b4;
    }
    ctx->pc = 0x19E8ACu;
    SET_GPR_U32(ctx, 31, 0x19E8B4u);
    ctx->pc = 0x19E8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E8ACu;
    // 0x19e8b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243910u, 0x19E8ACu, 0x19E8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E8B4u;
label_19e8b4:
    // 0x19e8b4: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x19e8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19e8b8:
    // 0x19e8b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19e8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19e8bc:
    // 0x19e8bc: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x19e8bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19e8c0:
    // 0x19e8c0: 0xc6420020  lwc1        $f2, 0x20($s2)
    ctx->pc = 0x19e8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_19e8c4:
    // 0x19e8c4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x19e8c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_19e8c8:
    // 0x19e8c8: 0x16020023  bne         $s0, $v0, . + 4 + (0x23 << 2)
label_19e8cc:
    if (ctx->pc == 0x19E8CCu) {
        ctx->pc = 0x19E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E8C8u;
        // 0x19e8cc: 0x46020542  mul.s       $f21, $f0, $f2 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E8D0u;
        goto label_19e8d0;
    }
    ctx->pc = 0x19E8C8u;
    {
        const bool branch_taken_0x19e8c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E8C8u;
        // 0x19e8cc: 0x46020542  mul.s       $f21, $f0, $f2 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e8c8) {
            ctx->pc = 0x19E958u;
            goto label_19e958;
        }
    }
    ctx->pc = 0x19E8D0u;
label_19e8d0:
    // 0x19e8d0: 0x86620060  lh          $v0, 0x60($s3)
    ctx->pc = 0x19e8d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
label_19e8d4:
    // 0x19e8d4: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
label_19e8d8:
    if (ctx->pc == 0x19E8D8u) {
        ctx->pc = 0x19E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E8D4u;
        // 0x19e8d8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E8DCu;
        goto label_19e8dc;
    }
    ctx->pc = 0x19E8D4u;
    {
        const bool branch_taken_0x19e8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x19E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E8D4u;
        // 0x19e8d8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e8d4) {
            ctx->pc = 0x19E8E8u;
            goto label_19e8e8;
        }
    }
    ctx->pc = 0x19E8DCu;
label_19e8dc:
    // 0x19e8dc: 0x10000009  b           . + 4 + (0x9 << 2)
label_19e8e0:
    if (ctx->pc == 0x19E8E0u) {
        ctx->pc = 0x19E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E8DCu;
        // 0x19e8e0: 0x26630020  addiu       $v1, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E8E4u;
        goto label_19e8e4;
    }
    ctx->pc = 0x19E8DCu;
    {
        const bool branch_taken_0x19e8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E8DCu;
        // 0x19e8e0: 0x26630020  addiu       $v1, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e8dc) {
            ctx->pc = 0x19E904u;
            goto label_19e904;
        }
    }
    ctx->pc = 0x19E8E4u;
label_19e8e4:
    // 0x19e8e4: 0x0  nop
    ctx->pc = 0x19e8e4u;
    // NOP
label_19e8e8:
    // 0x19e8e8: 0xde630068  ld          $v1, 0x68($s3)
    ctx->pc = 0x19e8e8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 104)));
label_19e8ec:
    // 0x19e8ec: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19e8ecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19e8f0:
    // 0x19e8f0: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_19e8f4:
    if (ctx->pc == 0x19E8F4u) {
        ctx->pc = 0x19E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E8F0u;
        // 0x19e8f4: 0x26630070  addiu       $v1, $s3, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E8F8u;
        goto label_19e8f8;
    }
    ctx->pc = 0x19E8F0u;
    {
        const bool branch_taken_0x19e8f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x19E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E8F0u;
        // 0x19e8f4: 0x26630070  addiu       $v1, $s3, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e8f0) {
            ctx->pc = 0x19E904u;
            goto label_19e904;
        }
    }
    ctx->pc = 0x19E8F8u;
label_19e8f8:
    // 0x19e8f8: 0xc04c0f4  jal         func_1303D0
label_19e8fc:
    if (ctx->pc == 0x19E8FCu) {
        ctx->pc = 0x19E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E8F8u;
        // 0x19e8fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E900u;
        goto label_19e900;
    }
    ctx->pc = 0x19E8F8u;
    SET_GPR_U32(ctx, 31, 0x19E900u);
    ctx->pc = 0x19E8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E8F8u;
    // 0x19e8fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x19E8F8u, 0x19E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E900u;
label_19e900:
    // 0x19e900: 0x26630070  addiu       $v1, $s3, 0x70
    ctx->pc = 0x19e900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
label_19e904:
    // 0x19e904: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x19e904u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_19e908:
    // 0x19e908: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x19e908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_19e90c:
    // 0x19e90c: 0x7fa30050  sq          $v1, 0x50($sp)
    ctx->pc = 0x19e90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 3));
label_19e910:
    // 0x19e910: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x19e910u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_19e914:
    // 0x19e914: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x19e914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_19e918:
    // 0x19e918: 0x40f809  jalr        $v0
label_19e91c:
    if (ctx->pc == 0x19E91Cu) {
        ctx->pc = 0x19E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E918u;
        // 0x19e91c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E920u;
        goto label_19e920;
    }
    ctx->pc = 0x19E918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19E920u);
        ctx->pc = 0x19E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E918u;
        // 0x19e91c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E918u, 0x19E920u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19E920u;
label_19e920:
    // 0x19e920: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x19e920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
label_19e924:
    // 0x19e924: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19e924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19e928:
    // 0x19e928: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x19e928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_19e92c:
    // 0x19e92c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x19e92cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_19e930:
    // 0x19e930: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x19e930u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_19e934:
    // 0x19e934: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x19e934u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_19e938:
    // 0x19e938: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x19e938u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_19e93c:
    // 0x19e93c: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x19e93cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_19e940:
    // 0x19e940: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x19e940u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19e944:
    // 0x19e944: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x19e944u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19e948:
    // 0x19e948: 0xdba20050  lqc2        $vf2, 0x50($sp)
    ctx->pc = 0x19e948u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_19e94c:
    // 0x19e94c: 0x4be11068  vadd.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x19e94cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19e950:
    // 0x19e950: 0x1000000d  b           . + 4 + (0xD << 2)
label_19e954:
    if (ctx->pc == 0x19E954u) {
        ctx->pc = 0x19E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E950u;
        // 0x19e954: 0xfba10000  sqc2        $vf1, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E958u;
        goto label_19e958;
    }
    ctx->pc = 0x19E950u;
    {
        const bool branch_taken_0x19e950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E950u;
        // 0x19e954: 0xfba10000  sqc2        $vf1, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e950) {
            ctx->pc = 0x19E988u;
            goto label_19e988;
        }
    }
    ctx->pc = 0x19E958u;
label_19e958:
    // 0x19e958: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19e958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19e95c:
    // 0x19e95c: 0xde230040  ld          $v1, 0x40($s1)
    ctx->pc = 0x19e95cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 64)));
label_19e960:
    // 0x19e960: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19e960u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19e964:
    // 0x19e964: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
label_19e968:
    if (ctx->pc == 0x19E968u) {
        ctx->pc = 0x19E968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E964u;
        // 0x19e968: 0x8e22008c  lw          $v0, 0x8C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E96Cu;
        goto label_19e96c;
    }
    ctx->pc = 0x19E964u;
    {
        const bool branch_taken_0x19e964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x19e964) {
            ctx->pc = 0x19E968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E964u;
            // 0x19e968: 0x8e22008c  lw          $v0, 0x8C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E978u;
            goto label_19e978;
        }
    }
    ctx->pc = 0x19E96Cu;
label_19e96c:
    // 0x19e96c: 0xc04da64  jal         func_136990
label_19e970:
    if (ctx->pc == 0x19E970u) {
        ctx->pc = 0x19E970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E96Cu;
        // 0x19e970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E974u;
        goto label_19e974;
    }
    ctx->pc = 0x19E96Cu;
    SET_GPR_U32(ctx, 31, 0x19E974u);
    ctx->pc = 0x19E970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E96Cu;
    // 0x19e970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x19E96Cu, 0x19E974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E974u;
label_19e974:
    // 0x19e974: 0x8e22008c  lw          $v0, 0x8C($s1)
    ctx->pc = 0x19e974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_19e978:
    // 0x19e978: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x19e978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
label_19e97c:
    // 0x19e97c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19e97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19e980:
    // 0x19e980: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x19e980u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_19e984:
    // 0x19e984: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x19e984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_19e988:
    // 0x19e988: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19e988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19e98c:
    // 0x19e98c: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x19e98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
label_19e990:
    // 0x19e990: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
label_19e994:
    if (ctx->pc == 0x19E994u) {
        ctx->pc = 0x19E994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E990u;
        // 0x19e994: 0xafb20030  sw          $s2, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E998u;
        goto label_19e998;
    }
    ctx->pc = 0x19E990u;
    {
        const bool branch_taken_0x19e990 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E990u;
        // 0x19e994: 0xafb20030  sw          $s2, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e990) {
            ctx->pc = 0x19E9CCu;
            goto label_19e9cc;
        }
    }
    ctx->pc = 0x19E998u;
label_19e998:
    // 0x19e998: 0x86620060  lh          $v0, 0x60($s3)
    ctx->pc = 0x19e998u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
label_19e99c:
    // 0x19e99c: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
label_19e9a0:
    if (ctx->pc == 0x19E9A0u) {
        ctx->pc = 0x19E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E99Cu;
        // 0x19e9a0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E9A4u;
        goto label_19e9a4;
    }
    ctx->pc = 0x19E99Cu;
    {
        const bool branch_taken_0x19e99c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x19E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E99Cu;
        // 0x19e9a0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e99c) {
            ctx->pc = 0x19E9ACu;
            goto label_19e9ac;
        }
    }
    ctx->pc = 0x19E9A4u;
label_19e9a4:
    // 0x19e9a4: 0x10000014  b           . + 4 + (0x14 << 2)
label_19e9a8:
    if (ctx->pc == 0x19E9A8u) {
        ctx->pc = 0x19E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9A4u;
        // 0x19e9a8: 0x26650020  addiu       $a1, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E9ACu;
        goto label_19e9ac;
    }
    ctx->pc = 0x19E9A4u;
    {
        const bool branch_taken_0x19e9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9A4u;
        // 0x19e9a8: 0x26650020  addiu       $a1, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e9a4) {
            ctx->pc = 0x19E9F8u;
            goto label_19e9f8;
        }
    }
    ctx->pc = 0x19E9ACu;
label_19e9ac:
    // 0x19e9ac: 0xde630068  ld          $v1, 0x68($s3)
    ctx->pc = 0x19e9acu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 104)));
label_19e9b0:
    // 0x19e9b0: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19e9b0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19e9b4:
    // 0x19e9b4: 0x50650010  beql        $v1, $a1, . + 4 + (0x10 << 2)
label_19e9b8:
    if (ctx->pc == 0x19E9B8u) {
        ctx->pc = 0x19E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9B4u;
        // 0x19e9b8: 0x26650070  addiu       $a1, $s3, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E9BCu;
        goto label_19e9bc;
    }
    ctx->pc = 0x19E9B4u;
    {
        const bool branch_taken_0x19e9b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x19e9b4) {
            ctx->pc = 0x19E9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E9B4u;
            // 0x19e9b8: 0x26650070  addiu       $a1, $s3, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E9F8u;
            goto label_19e9f8;
        }
    }
    ctx->pc = 0x19E9BCu;
label_19e9bc:
    // 0x19e9bc: 0xc04c0f4  jal         func_1303D0
label_19e9c0:
    if (ctx->pc == 0x19E9C0u) {
        ctx->pc = 0x19E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9BCu;
        // 0x19e9c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E9C4u;
        goto label_19e9c4;
    }
    ctx->pc = 0x19E9BCu;
    SET_GPR_U32(ctx, 31, 0x19E9C4u);
    ctx->pc = 0x19E9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E9BCu;
    // 0x19e9c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x19E9BCu, 0x19E9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E9C4u;
label_19e9c4:
    // 0x19e9c4: 0x1000000c  b           . + 4 + (0xC << 2)
label_19e9c8:
    if (ctx->pc == 0x19E9C8u) {
        ctx->pc = 0x19E9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9C4u;
        // 0x19e9c8: 0x26650070  addiu       $a1, $s3, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E9CCu;
        goto label_19e9cc;
    }
    ctx->pc = 0x19E9C4u;
    {
        const bool branch_taken_0x19e9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9C4u;
        // 0x19e9c8: 0x26650070  addiu       $a1, $s3, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e9c4) {
            ctx->pc = 0x19E9F8u;
            goto label_19e9f8;
        }
    }
    ctx->pc = 0x19E9CCu;
label_19e9cc:
    // 0x19e9cc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19e9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19e9d0:
    // 0x19e9d0: 0xde230040  ld          $v1, 0x40($s1)
    ctx->pc = 0x19e9d0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 64)));
label_19e9d4:
    // 0x19e9d4: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19e9d4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19e9d8:
    // 0x19e9d8: 0x50650005  beql        $v1, $a1, . + 4 + (0x5 << 2)
label_19e9dc:
    if (ctx->pc == 0x19E9DCu) {
        ctx->pc = 0x19E9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9D8u;
        // 0x19e9dc: 0x8e23008c  lw          $v1, 0x8C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E9E0u;
        goto label_19e9e0;
    }
    ctx->pc = 0x19E9D8u;
    {
        const bool branch_taken_0x19e9d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x19e9d8) {
            ctx->pc = 0x19E9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E9D8u;
            // 0x19e9dc: 0x8e23008c  lw          $v1, 0x8C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E9F0u;
            goto label_19e9f0;
        }
    }
    ctx->pc = 0x19E9E0u;
label_19e9e0:
    // 0x19e9e0: 0xc04da64  jal         func_136990
label_19e9e4:
    if (ctx->pc == 0x19E9E4u) {
        ctx->pc = 0x19E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9E0u;
        // 0x19e9e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E9E8u;
        goto label_19e9e8;
    }
    ctx->pc = 0x19E9E0u;
    SET_GPR_U32(ctx, 31, 0x19E9E8u);
    ctx->pc = 0x19E9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E9E0u;
    // 0x19e9e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x19E9E0u, 0x19E9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E9E8u;
label_19e9e8:
    // 0x19e9e8: 0x8e23008c  lw          $v1, 0x8C($s1)
    ctx->pc = 0x19e9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_19e9ec:
    // 0x19e9ec: 0x0  nop
    ctx->pc = 0x19e9ecu;
    // NOP
label_19e9f0:
    // 0x19e9f0: 0x101180  sll         $v0, $s0, 6
    ctx->pc = 0x19e9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
label_19e9f4:
    // 0x19e9f4: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x19e9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19e9f8:
    // 0x19e9f8: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x19e9f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_19e9fc:
    // 0x19e9fc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x19e9fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_19ea00:
    // 0x19ea00: 0xc0678fa  jal         func_19E3E8
label_19ea04:
    if (ctx->pc == 0x19EA04u) {
        ctx->pc = 0x19EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EA00u;
        // 0x19ea04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EA08u;
        goto label_19ea08;
    }
    ctx->pc = 0x19EA00u;
    SET_GPR_U32(ctx, 31, 0x19EA08u);
    ctx->pc = 0x19EA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA00u;
    // 0x19ea04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E3E8u, 0x19EA00u, 0x19EA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA08u;
label_19ea08:
    // 0x19ea08: 0x4614a802  mul.s       $f0, $f21, $f20
    ctx->pc = 0x19ea08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
label_19ea0c:
    // 0x19ea0c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x19ea0cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19ea10:
    // 0x19ea10: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x19ea10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
label_19ea14:
    // 0x19ea14: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x19ea14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_19ea18:
    // 0x19ea18: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x19ea18u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_19ea1c:
    // 0x19ea1c: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x19ea1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19ea20:
    // 0x19ea20: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x19ea20u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_19ea24:
    // 0x19ea24: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x19ea24u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19ea28:
    // 0x19ea28: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x19ea28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_19ea2c:
    // 0x19ea2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x19ea2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_19ea30:
    // 0x19ea30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19ea30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19ea34:
    // 0x19ea34: 0xc64c001c  lwc1        $f12, 0x1C($s2)
    ctx->pc = 0x19ea34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19ea38:
    // 0x19ea38: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x19ea38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19ea3c:
    // 0x19ea3c: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x19ea3cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_19ea40:
    // 0x19ea40: 0x460c0b03  div.s       $f12, $f1, $f12
    ctx->pc = 0x19ea40u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[12]);
label_19ea44:
    // 0x19ea44: 0xc060f2a  jal         func_183CA8
label_19ea48:
    if (ctx->pc == 0x19EA48u) {
        ctx->pc = 0x19EA4Cu;
        goto label_19ea4c;
    }
    ctx->pc = 0x19EA44u;
    SET_GPR_U32(ctx, 31, 0x19EA4Cu);
    ctx->pc = 0x183CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183CA8u, 0x19EA44u, 0x19EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA4Cu;
label_19ea4c:
    // 0x19ea4c: 0xc060e52  jal         func_183948
label_19ea50:
    if (ctx->pc == 0x19EA50u) {
        ctx->pc = 0x19EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EA4Cu;
        // 0x19ea50: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EA54u;
        goto label_19ea54;
    }
    ctx->pc = 0x19EA4Cu;
    SET_GPR_U32(ctx, 31, 0x19EA54u);
    ctx->pc = 0x19EA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA4Cu;
    // 0x19ea50: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x183948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183948u, 0x19EA4Cu, 0x19EA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA54u;
label_19ea54:
    // 0x19ea54: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x19ea54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_19ea58:
    // 0x19ea58: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x19ea58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19ea5c:
    // 0x19ea5c: 0x46140502  mul.s       $f20, $f0, $f20
    ctx->pc = 0x19ea5cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_19ea60:
    // 0x19ea60: 0x4be000ec  vsub.xyzw   $vf3, $vf0, $vf0
    ctx->pc = 0x19ea60u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19ea64:
    // 0x19ea64: 0x4403a000  mfc1        $v1, $f20
    ctx->pc = 0x19ea64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_19ea68:
    // 0x19ea68: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x19ea68u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_19ea6c:
    // 0x19ea6c: 0xdba10040  lqc2        $vf1, 0x40($sp)
    ctx->pc = 0x19ea6cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_19ea70:
    // 0x19ea70: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19ea70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19ea74:
    // 0x19ea74: 0x3c070033  lui         $a3, 0x33
    ctx->pc = 0x19ea74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
label_19ea78:
    // 0x19ea78: 0x8c44bcf8  lw          $a0, -0x4308($v0)
    ctx->pc = 0x19ea78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
label_19ea7c:
    // 0x19ea7c: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19ea7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
label_19ea80:
    // 0x19ea80: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x19ea80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
label_19ea84:
    // 0x19ea84: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x19ea84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19ea88:
    // 0x19ea88: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x19ea88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
label_19ea8c:
    // 0x19ea8c: 0x24e2f170  addiu       $v0, $a3, -0xE90
    ctx->pc = 0x19ea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963568));
label_19ea90:
    // 0x19ea90: 0xace3f170  sw          $v1, -0xE90($a3)
    ctx->pc = 0x19ea90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294963568), GPR_U32(ctx, 3));
label_19ea94:
    // 0x19ea94: 0x24a5e4e0  addiu       $a1, $a1, -0x1B20
    ctx->pc = 0x19ea94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960352));
label_19ea98:
    // 0x19ea98: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19ea98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19ea9c:
    // 0x19ea9c: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x19ea9cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19eaa0:
    // 0x19eaa0: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x19eaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
label_19eaa4:
    // 0x19eaa4: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x19eaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
label_19eaa8:
    // 0x19eaa8: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x19eaa8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
label_19eaac:
    // 0x19eaac: 0xac530014  sw          $s3, 0x14($v0)
    ctx->pc = 0x19eaacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 19));
label_19eab0:
    // 0x19eab0: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x19eab0u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_19eab4:
    // 0x19eab4: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x19eab4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_19eab8:
    // 0x19eab8: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x19eab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
label_19eabc:
    // 0x19eabc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x19eabcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_19eac0:
    // 0x19eac0: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x19eac0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_19eac4:
    // 0x19eac4: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x19eac4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_19eac8:
    // 0x19eac8: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x19eac8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_19eacc:
    // 0x19eacc: 0xc047a34  jal         func_11E8D0
label_19ead0:
    if (ctx->pc == 0x19EAD0u) {
        ctx->pc = 0x19EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EACCu;
        // 0x19ead0: 0xac5d0020  sw          $sp, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EAD4u;
        goto label_19ead4;
    }
    ctx->pc = 0x19EACCu;
    SET_GPR_U32(ctx, 31, 0x19EAD4u);
    ctx->pc = 0x19EAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EACCu;
    // 0x19ead0: 0xac5d0020  sw          $sp, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E8D0u, 0x19EACCu, 0x19EAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EAD4u;
label_19ead4:
    // 0x19ead4: 0x0  nop
    ctx->pc = 0x19ead4u;
    // NOP
label_19ead8:
    // 0x19ead8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x19ead8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_19eadc:
    // 0x19eadc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x19eadcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_19eae0:
    // 0x19eae0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x19eae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_19eae4:
    // 0x19eae4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x19eae4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_19eae8:
    // 0x19eae8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x19eae8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_19eaec:
    // 0x19eaec: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x19eaecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_19eaf0:
    // 0x19eaf0: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x19eaf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_19eaf4:
    // 0x19eaf4: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x19eaf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_19eaf8:
    // 0x19eaf8: 0x3e00008  jr          $ra
label_19eafc:
    if (ctx->pc == 0x19EAFCu) {
        ctx->pc = 0x19EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EAF8u;
        // 0x19eafc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EB00u;
        goto label_fallthrough_0x19eaf8;
    }
    ctx->pc = 0x19EAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EAF8u;
        // 0x19eafc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19eaf8:
    ctx->pc = 0x19EB00u;
}
