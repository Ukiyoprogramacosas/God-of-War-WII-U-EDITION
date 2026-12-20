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

// Function: func_0018E7E8
// Address: 0x18e7e8 - 0x18e968
void func_0018E7E8_0x18e7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018E7E8_0x18e7e8");
#endif

    switch (ctx->pc) {
        case 0x18e7e8u: goto label_18e7e8;
        case 0x18e7ecu: goto label_18e7ec;
        case 0x18e7f0u: goto label_18e7f0;
        case 0x18e7f4u: goto label_18e7f4;
        case 0x18e7f8u: goto label_18e7f8;
        case 0x18e7fcu: goto label_18e7fc;
        case 0x18e800u: goto label_18e800;
        case 0x18e804u: goto label_18e804;
        case 0x18e808u: goto label_18e808;
        case 0x18e80cu: goto label_18e80c;
        case 0x18e810u: goto label_18e810;
        case 0x18e814u: goto label_18e814;
        case 0x18e818u: goto label_18e818;
        case 0x18e81cu: goto label_18e81c;
        case 0x18e820u: goto label_18e820;
        case 0x18e824u: goto label_18e824;
        case 0x18e828u: goto label_18e828;
        case 0x18e82cu: goto label_18e82c;
        case 0x18e830u: goto label_18e830;
        case 0x18e834u: goto label_18e834;
        case 0x18e838u: goto label_18e838;
        case 0x18e83cu: goto label_18e83c;
        case 0x18e840u: goto label_18e840;
        case 0x18e844u: goto label_18e844;
        case 0x18e848u: goto label_18e848;
        case 0x18e84cu: goto label_18e84c;
        case 0x18e850u: goto label_18e850;
        case 0x18e854u: goto label_18e854;
        case 0x18e858u: goto label_18e858;
        case 0x18e85cu: goto label_18e85c;
        case 0x18e860u: goto label_18e860;
        case 0x18e864u: goto label_18e864;
        case 0x18e868u: goto label_18e868;
        case 0x18e86cu: goto label_18e86c;
        case 0x18e870u: goto label_18e870;
        case 0x18e874u: goto label_18e874;
        case 0x18e878u: goto label_18e878;
        case 0x18e87cu: goto label_18e87c;
        case 0x18e880u: goto label_18e880;
        case 0x18e884u: goto label_18e884;
        case 0x18e888u: goto label_18e888;
        case 0x18e88cu: goto label_18e88c;
        case 0x18e890u: goto label_18e890;
        case 0x18e894u: goto label_18e894;
        case 0x18e898u: goto label_18e898;
        case 0x18e89cu: goto label_18e89c;
        case 0x18e8a0u: goto label_18e8a0;
        case 0x18e8a4u: goto label_18e8a4;
        case 0x18e8a8u: goto label_18e8a8;
        case 0x18e8acu: goto label_18e8ac;
        case 0x18e8b0u: goto label_18e8b0;
        case 0x18e8b4u: goto label_18e8b4;
        case 0x18e8b8u: goto label_18e8b8;
        case 0x18e8bcu: goto label_18e8bc;
        case 0x18e8c0u: goto label_18e8c0;
        case 0x18e8c4u: goto label_18e8c4;
        case 0x18e8c8u: goto label_18e8c8;
        case 0x18e8ccu: goto label_18e8cc;
        case 0x18e8d0u: goto label_18e8d0;
        case 0x18e8d4u: goto label_18e8d4;
        case 0x18e8d8u: goto label_18e8d8;
        case 0x18e8dcu: goto label_18e8dc;
        case 0x18e8e0u: goto label_18e8e0;
        case 0x18e8e4u: goto label_18e8e4;
        case 0x18e8e8u: goto label_18e8e8;
        case 0x18e8ecu: goto label_18e8ec;
        case 0x18e8f0u: goto label_18e8f0;
        case 0x18e8f4u: goto label_18e8f4;
        case 0x18e8f8u: goto label_18e8f8;
        case 0x18e8fcu: goto label_18e8fc;
        case 0x18e900u: goto label_18e900;
        case 0x18e904u: goto label_18e904;
        case 0x18e908u: goto label_18e908;
        case 0x18e90cu: goto label_18e90c;
        case 0x18e910u: goto label_18e910;
        case 0x18e914u: goto label_18e914;
        case 0x18e918u: goto label_18e918;
        case 0x18e91cu: goto label_18e91c;
        case 0x18e920u: goto label_18e920;
        case 0x18e924u: goto label_18e924;
        case 0x18e928u: goto label_18e928;
        case 0x18e92cu: goto label_18e92c;
        case 0x18e930u: goto label_18e930;
        case 0x18e934u: goto label_18e934;
        case 0x18e938u: goto label_18e938;
        case 0x18e93cu: goto label_18e93c;
        case 0x18e940u: goto label_18e940;
        case 0x18e944u: goto label_18e944;
        case 0x18e948u: goto label_18e948;
        case 0x18e94cu: goto label_18e94c;
        case 0x18e950u: goto label_18e950;
        case 0x18e954u: goto label_18e954;
        case 0x18e958u: goto label_18e958;
        case 0x18e95cu: goto label_18e95c;
        case 0x18e960u: goto label_18e960;
        case 0x18e964u: goto label_18e964;
        default: break;
    }

    ctx->pc = 0x18e7e8u;

label_18e7e8:
    // 0x18e7e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18e7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_18e7ec:
    // 0x18e7ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x18e7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_18e7f0:
    // 0x18e7f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18e7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_18e7f4:
    // 0x18e7f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18e7f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18e7f8:
    // 0x18e7f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x18e7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_18e7fc:
    // 0x18e7fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_18e800:
    // 0x18e800: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x18e800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_18e804:
    // 0x18e804: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x18e804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_18e808:
    // 0x18e808: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_18e80c:
    if (ctx->pc == 0x18E80Cu) {
        ctx->pc = 0x18E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E808u;
        // 0x18e80c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E810u;
        goto label_18e810;
    }
    ctx->pc = 0x18E808u;
    {
        const bool branch_taken_0x18e808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E808u;
        // 0x18e80c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e808) {
            ctx->pc = 0x18E844u;
            goto label_18e844;
        }
    }
    ctx->pc = 0x18E810u;
label_18e810:
    // 0x18e810: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18e810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18e814:
    // 0x18e814: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x18e814u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_18e818:
    // 0x18e818: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18e818u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_18e81c:
    // 0x18e81c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18e81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18e820:
    // 0x18e820: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18e820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_18e824:
    // 0x18e824: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18e824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_18e828:
    // 0x18e828: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18e828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18e82c:
    // 0x18e82c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18e830:
    // 0x18e830: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_18e834:
    if (ctx->pc == 0x18E834u) {
        ctx->pc = 0x18E834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E830u;
        // 0x18e834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E838u;
        goto label_18e838;
    }
    ctx->pc = 0x18E830u;
    {
        const bool branch_taken_0x18e830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x18E834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E830u;
        // 0x18e834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e830) {
            ctx->pc = 0x18E840u;
            goto label_18e840;
        }
    }
    ctx->pc = 0x18E838u;
label_18e838:
    // 0x18e838: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x18e838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18e83c:
    // 0x18e83c: 0x0  nop
    ctx->pc = 0x18e83cu;
    // NOP
label_18e840:
    // 0x18e840: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18e840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18e844:
    // 0x18e844: 0x96020044  lhu         $v0, 0x44($s0)
    ctx->pc = 0x18e844u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
label_18e848:
    // 0x18e848: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x18e848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_18e84c:
    // 0x18e84c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_18e850:
    if (ctx->pc == 0x18E850u) {
        ctx->pc = 0x18E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E84Cu;
        // 0x18e850: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E854u;
        goto label_18e854;
    }
    ctx->pc = 0x18E84Cu;
    {
        const bool branch_taken_0x18e84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E84Cu;
        // 0x18e850: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e84c) {
            ctx->pc = 0x18E8B0u;
            goto label_18e8b0;
        }
    }
    ctx->pc = 0x18E854u;
label_18e854:
    // 0x18e854: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x18e854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_18e858:
    // 0x18e858: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x18e858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_18e85c:
    // 0x18e85c: 0x8ca3c8cc  lw          $v1, -0x3734($a1)
    ctx->pc = 0x18e85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294953164)));
label_18e860:
    // 0x18e860: 0x2442e748  addiu       $v0, $v0, -0x18B8
    ctx->pc = 0x18e860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960968));
label_18e864:
    // 0x18e864: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x18e864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_18e868:
    // 0x18e868: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x18e868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_18e86c:
    // 0x18e86c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18e86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_18e870:
    // 0x18e870: 0xa6040044  sh          $a0, 0x44($s0)
    ctx->pc = 0x18e870u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 4));
label_18e874:
    // 0x18e874: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18e874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18e878:
    // 0x18e878: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_18e87c:
    if (ctx->pc == 0x18E87Cu) {
        ctx->pc = 0x18E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E878u;
        // 0x18e87c: 0xaca3c8cc  sw          $v1, -0x3734($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294953164), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E880u;
        goto label_18e880;
    }
    ctx->pc = 0x18E878u;
    {
        const bool branch_taken_0x18e878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x18E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E878u;
        // 0x18e87c: 0xaca3c8cc  sw          $v1, -0x3734($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294953164), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e878) {
            ctx->pc = 0x18E890u;
            goto label_18e890;
        }
    }
    ctx->pc = 0x18E880u;
label_18e880:
    // 0x18e880: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x18e880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_18e884:
    // 0x18e884: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x18e884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_18e888:
    // 0x18e888: 0xac405000  sw          $zero, 0x5000($v0)
    ctx->pc = 0x18e888u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20480), GPR_U32(ctx, 0));
label_18e88c:
    // 0x18e88c: 0xac605004  sw          $zero, 0x5004($v1)
    ctx->pc = 0x18e88cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20484), GPR_U32(ctx, 0));
label_18e890:
    // 0x18e890: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x18e890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_18e894:
    // 0x18e894: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x18e894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_18e898:
    // 0x18e898: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x18e898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18e89c:
    // 0x18e89c: 0xc44d5000  lwc1        $f13, 0x5000($v0)
    ctx->pc = 0x18e89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_18e8a0:
    // 0x18e8a0: 0xc06399a  jal         func_18E668
label_18e8a4:
    if (ctx->pc == 0x18E8A4u) {
        ctx->pc = 0x18E8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E8A0u;
        // 0x18e8a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E8A8u;
        goto label_18e8a8;
    }
    ctx->pc = 0x18E8A0u;
    SET_GPR_U32(ctx, 31, 0x18E8A8u);
    ctx->pc = 0x18E8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E8A0u;
    // 0x18e8a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E668u, 0x18E8A0u, 0x18E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8A8u;
label_18e8a8:
    // 0x18e8a8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18e8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18e8ac:
    // 0x18e8ac: 0x0  nop
    ctx->pc = 0x18e8acu;
    // NOP
label_18e8b0:
    // 0x18e8b0: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x18e8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_18e8b4:
    // 0x18e8b4: 0x8c44c8c8  lw          $a0, -0x3738($v0)
    ctx->pc = 0x18e8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953160)));
label_18e8b8:
    // 0x18e8b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18e8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18e8bc:
    // 0x18e8bc: 0xc060af6  jal         func_182BD8
label_18e8c0:
    if (ctx->pc == 0x18E8C0u) {
        ctx->pc = 0x18E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E8BCu;
        // 0x18e8c0: 0x3c120033  lui         $s2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E8C4u;
        goto label_18e8c4;
    }
    ctx->pc = 0x18E8BCu;
    SET_GPR_U32(ctx, 31, 0x18E8C4u);
    ctx->pc = 0x18E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E8BCu;
    // 0x18e8c0: 0x3c120033  lui         $s2, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x18E8BCu, 0x18E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8C4u;
label_18e8c4:
    // 0x18e8c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18e8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18e8c8:
    // 0x18e8c8: 0xc063926  jal         func_18E498
label_18e8cc:
    if (ctx->pc == 0x18E8CCu) {
        ctx->pc = 0x18E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E8C8u;
        // 0x18e8cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E8D0u;
        goto label_18e8d0;
    }
    ctx->pc = 0x18E8C8u;
    SET_GPR_U32(ctx, 31, 0x18E8D0u);
    ctx->pc = 0x18E8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E8C8u;
    // 0x18e8cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E498u, 0x18E8C8u, 0x18E8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8D0u;
label_18e8d0:
    // 0x18e8d0: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x18e8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18e8d4:
    // 0x18e8d4: 0xc6405000  lwc1        $f0, 0x5000($s2)
    ctx->pc = 0x18e8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18e8d8:
    // 0x18e8d8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x18e8d8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_18e8dc:
    // 0x18e8dc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18e8dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18e8e0:
    // 0x18e8e0: 0x0  nop
    ctx->pc = 0x18e8e0u;
    // NOP
label_18e8e4:
    // 0x18e8e4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_18e8e8:
    if (ctx->pc == 0x18E8E8u) {
        ctx->pc = 0x18E8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E8E4u;
        // 0x18e8e8: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E8ECu;
        goto label_18e8ec;
    }
    ctx->pc = 0x18E8E4u;
    {
        const bool branch_taken_0x18e8e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e8e4) {
            ctx->pc = 0x18E8E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E8E4u;
            // 0x18e8e8: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E8F8u;
            goto label_18e8f8;
        }
    }
    ctx->pc = 0x18E8ECu;
label_18e8ec:
    // 0x18e8ec: 0xc0783be  jal         func_1E0EF8
label_18e8f0:
    if (ctx->pc == 0x18E8F0u) {
        ctx->pc = 0x18E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E8ECu;
        // 0x18e8f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E8F4u;
        goto label_18e8f4;
    }
    ctx->pc = 0x18E8ECu;
    SET_GPR_U32(ctx, 31, 0x18E8F4u);
    ctx->pc = 0x18E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E8ECu;
    // 0x18e8f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0EF8u, 0x18E8ECu, 0x18E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8F4u;
label_18e8f4:
    // 0x18e8f4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x18e8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_18e8f8:
    // 0x18e8f8: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x18e8f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_18e8fc:
    // 0x18e8fc: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x18e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_18e900:
    // 0x18e900: 0x40f809  jalr        $v0
label_18e904:
    if (ctx->pc == 0x18E904u) {
        ctx->pc = 0x18E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E900u;
        // 0x18e904: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E908u;
        goto label_18e908;
    }
    ctx->pc = 0x18E900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18E908u);
        ctx->pc = 0x18E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E900u;
        // 0x18e904: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E900u, 0x18E908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18E908u;
label_18e908:
    // 0x18e908: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x18e908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_18e90c:
    // 0x18e90c: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x18e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_18e910:
    // 0x18e910: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18e910u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18e914:
    // 0x18e914: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_18e918:
    if (ctx->pc == 0x18E918u) {
        ctx->pc = 0x18E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E914u;
        // 0x18e918: 0xc441001c  lwc1        $f1, 0x1C($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E91Cu;
        goto label_18e91c;
    }
    ctx->pc = 0x18E914u;
    {
        const bool branch_taken_0x18e914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e914) {
            ctx->pc = 0x18E918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E914u;
            // 0x18e918: 0xc441001c  lwc1        $f1, 0x1C($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E91Cu;
            goto label_18e91c;
        }
    }
    ctx->pc = 0x18E91Cu;
label_18e91c:
    // 0x18e91c: 0xc46c0008  lwc1        $f12, 0x8($v1)
    ctx->pc = 0x18e91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_18e920:
    // 0x18e920: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x18e920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_18e924:
    // 0x18e924: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x18e924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18e928:
    // 0x18e928: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x18e928u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[1]);
label_18e92c:
    // 0x18e92c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x18e92cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_18e930:
    // 0x18e930: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x18e930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18e934:
    // 0x18e934: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x18e934u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_18e938:
    // 0x18e938: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x18e938u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
label_18e93c:
    // 0x18e93c: 0x46016328  max.s       $f12, $f12, $f1
    ctx->pc = 0x18e93cu;
    ctx->f[12] = std::max(ctx->f[12], ctx->f[1]);
label_18e940:
    // 0x18e940: 0xc64d5000  lwc1        $f13, 0x5000($s2)
    ctx->pc = 0x18e940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_18e944:
    // 0x18e944: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18e944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18e948:
    // 0x18e948: 0xc06399a  jal         func_18E668
label_18e94c:
    if (ctx->pc == 0x18E94Cu) {
        ctx->pc = 0x18E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E948u;
        // 0x18e94c: 0x46006329  min.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = std::min(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E950u;
        goto label_18e950;
    }
    ctx->pc = 0x18E948u;
    SET_GPR_U32(ctx, 31, 0x18E950u);
    ctx->pc = 0x18E94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E948u;
    // 0x18e94c: 0x46006329  min.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = std::min(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E668u, 0x18E948u, 0x18E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E950u;
label_18e950:
    // 0x18e950: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x18e950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_18e954:
    // 0x18e954: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18e954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18e958:
    // 0x18e958: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x18e958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18e95c:
    // 0x18e95c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18e960:
    // 0x18e960: 0x3e00008  jr          $ra
label_18e964:
    if (ctx->pc == 0x18E964u) {
        ctx->pc = 0x18E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E960u;
        // 0x18e964: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E968u;
        goto label_fallthrough_0x18e960;
    }
    ctx->pc = 0x18E960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E960u;
        // 0x18e964: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x18e960:
    ctx->pc = 0x18E968u;
}
