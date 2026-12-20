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

// Function: func_0019F868
// Address: 0x19f868 - 0x19f9c8
void func_0019F868_0x19f868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019F868_0x19f868");
#endif

    switch (ctx->pc) {
        case 0x19f868u: goto label_19f868;
        case 0x19f86cu: goto label_19f86c;
        case 0x19f870u: goto label_19f870;
        case 0x19f874u: goto label_19f874;
        case 0x19f878u: goto label_19f878;
        case 0x19f87cu: goto label_19f87c;
        case 0x19f880u: goto label_19f880;
        case 0x19f884u: goto label_19f884;
        case 0x19f888u: goto label_19f888;
        case 0x19f88cu: goto label_19f88c;
        case 0x19f890u: goto label_19f890;
        case 0x19f894u: goto label_19f894;
        case 0x19f898u: goto label_19f898;
        case 0x19f89cu: goto label_19f89c;
        case 0x19f8a0u: goto label_19f8a0;
        case 0x19f8a4u: goto label_19f8a4;
        case 0x19f8a8u: goto label_19f8a8;
        case 0x19f8acu: goto label_19f8ac;
        case 0x19f8b0u: goto label_19f8b0;
        case 0x19f8b4u: goto label_19f8b4;
        case 0x19f8b8u: goto label_19f8b8;
        case 0x19f8bcu: goto label_19f8bc;
        case 0x19f8c0u: goto label_19f8c0;
        case 0x19f8c4u: goto label_19f8c4;
        case 0x19f8c8u: goto label_19f8c8;
        case 0x19f8ccu: goto label_19f8cc;
        case 0x19f8d0u: goto label_19f8d0;
        case 0x19f8d4u: goto label_19f8d4;
        case 0x19f8d8u: goto label_19f8d8;
        case 0x19f8dcu: goto label_19f8dc;
        case 0x19f8e0u: goto label_19f8e0;
        case 0x19f8e4u: goto label_19f8e4;
        case 0x19f8e8u: goto label_19f8e8;
        case 0x19f8ecu: goto label_19f8ec;
        case 0x19f8f0u: goto label_19f8f0;
        case 0x19f8f4u: goto label_19f8f4;
        case 0x19f8f8u: goto label_19f8f8;
        case 0x19f8fcu: goto label_19f8fc;
        case 0x19f900u: goto label_19f900;
        case 0x19f904u: goto label_19f904;
        case 0x19f908u: goto label_19f908;
        case 0x19f90cu: goto label_19f90c;
        case 0x19f910u: goto label_19f910;
        case 0x19f914u: goto label_19f914;
        case 0x19f918u: goto label_19f918;
        case 0x19f91cu: goto label_19f91c;
        case 0x19f920u: goto label_19f920;
        case 0x19f924u: goto label_19f924;
        case 0x19f928u: goto label_19f928;
        case 0x19f92cu: goto label_19f92c;
        case 0x19f930u: goto label_19f930;
        case 0x19f934u: goto label_19f934;
        case 0x19f938u: goto label_19f938;
        case 0x19f93cu: goto label_19f93c;
        case 0x19f940u: goto label_19f940;
        case 0x19f944u: goto label_19f944;
        case 0x19f948u: goto label_19f948;
        case 0x19f94cu: goto label_19f94c;
        case 0x19f950u: goto label_19f950;
        case 0x19f954u: goto label_19f954;
        case 0x19f958u: goto label_19f958;
        case 0x19f95cu: goto label_19f95c;
        case 0x19f960u: goto label_19f960;
        case 0x19f964u: goto label_19f964;
        case 0x19f968u: goto label_19f968;
        case 0x19f96cu: goto label_19f96c;
        case 0x19f970u: goto label_19f970;
        case 0x19f974u: goto label_19f974;
        case 0x19f978u: goto label_19f978;
        case 0x19f97cu: goto label_19f97c;
        case 0x19f980u: goto label_19f980;
        case 0x19f984u: goto label_19f984;
        case 0x19f988u: goto label_19f988;
        case 0x19f98cu: goto label_19f98c;
        case 0x19f990u: goto label_19f990;
        case 0x19f994u: goto label_19f994;
        case 0x19f998u: goto label_19f998;
        case 0x19f99cu: goto label_19f99c;
        case 0x19f9a0u: goto label_19f9a0;
        case 0x19f9a4u: goto label_19f9a4;
        case 0x19f9a8u: goto label_19f9a8;
        case 0x19f9acu: goto label_19f9ac;
        case 0x19f9b0u: goto label_19f9b0;
        case 0x19f9b4u: goto label_19f9b4;
        case 0x19f9b8u: goto label_19f9b8;
        case 0x19f9bcu: goto label_19f9bc;
        case 0x19f9c0u: goto label_19f9c0;
        case 0x19f9c4u: goto label_19f9c4;
        default: break;
    }

    ctx->pc = 0x19f868u;

label_19f868:
    // 0x19f868: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19f868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19f86c:
    // 0x19f86c: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
label_19f870:
    // 0x19f870: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x19f870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_19f874:
    // 0x19f874: 0x2442f830  addiu       $v0, $v0, -0x7D0
    ctx->pc = 0x19f874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965296));
label_19f878:
    // 0x19f878: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x19f878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_19f87c:
    // 0x19f87c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19f87cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19f880:
    // 0x19f880: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x19f880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_19f884:
    // 0x19f884: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x19f884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_19f888:
    // 0x19f888: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19f888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_19f88c:
    // 0x19f88c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19f88cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19f890:
    // 0x19f890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19f894:
    // 0x19f894: 0xae620030  sw          $v0, 0x30($s3)
    ctx->pc = 0x19f894u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
label_19f898:
    // 0x19f898: 0x9082c9f8  lbu         $v0, -0x3608($a0)
    ctx->pc = 0x19f898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294953464)));
label_19f89c:
    // 0x19f89c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_19f8a0:
    // 0x19f8a0: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x19f8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_19f8a4:
    // 0x19f8a4: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x19f8a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_19f8a8:
    // 0x19f8a8: 0x14700003  bne         $v1, $s0, . + 4 + (0x3 << 2)
label_19f8ac:
    if (ctx->pc == 0x19F8ACu) {
        ctx->pc = 0x19F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8A8u;
        // 0x19f8ac: 0xa082c9f8  sb          $v0, -0x3608($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4294953464), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F8B0u;
        goto label_19f8b0;
    }
    ctx->pc = 0x19F8A8u;
    {
        const bool branch_taken_0x19f8a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x19F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8A8u;
        // 0x19f8ac: 0xa082c9f8  sb          $v0, -0x3608($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4294953464), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f8a8) {
            ctx->pc = 0x19F8B8u;
            goto label_19f8b8;
        }
    }
    ctx->pc = 0x19F8B0u;
label_19f8b0:
    // 0x19f8b0: 0xc067dc6  jal         func_19F718
label_19f8b4:
    if (ctx->pc == 0x19F8B4u) {
        ctx->pc = 0x19F8B8u;
        goto label_19f8b8;
    }
    ctx->pc = 0x19F8B0u;
    SET_GPR_U32(ctx, 31, 0x19F8B8u);
    ctx->pc = 0x19F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F718u, 0x19F8B0u, 0x19F8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F8B8u;
label_19f8b8:
    // 0x19f8b8: 0xc067e02  jal         func_19F808
label_19f8bc:
    if (ctx->pc == 0x19F8BCu) {
        ctx->pc = 0x19F8C0u;
        goto label_19f8c0;
    }
    ctx->pc = 0x19F8B8u;
    SET_GPR_U32(ctx, 31, 0x19F8C0u);
    ctx->pc = 0x19F808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F808u, 0x19F8B8u, 0x19F8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F8C0u;
label_19f8c0:
    // 0x19f8c0: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
label_19f8c4:
    if (ctx->pc == 0x19F8C4u) {
        ctx->pc = 0x19F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8C0u;
        // 0x19f8c4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F8C8u;
        goto label_19f8c8;
    }
    ctx->pc = 0x19F8C0u;
    {
        const bool branch_taken_0x19f8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8C0u;
        // 0x19f8c4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f8c0) {
            ctx->pc = 0x19F9A0u;
            goto label_19f9a0;
        }
    }
    ctx->pc = 0x19F8C8u;
label_19f8c8:
    // 0x19f8c8: 0x8e630064  lw          $v1, 0x64($s3)
    ctx->pc = 0x19f8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
label_19f8cc:
    // 0x19f8cc: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x19f8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_19f8d0:
    // 0x19f8d0: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x19f8d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
label_19f8d4:
    // 0x19f8d4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19f8d8:
    // 0x19f8d8: 0x14700005  bne         $v1, $s0, . + 4 + (0x5 << 2)
label_19f8dc:
    if (ctx->pc == 0x19F8DCu) {
        ctx->pc = 0x19F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8D8u;
        // 0x19f8dc: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F8E0u;
        goto label_19f8e0;
    }
    ctx->pc = 0x19F8D8u;
    {
        const bool branch_taken_0x19f8d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x19F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8D8u;
        // 0x19f8dc: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f8d8) {
            ctx->pc = 0x19F8F0u;
            goto label_19f8f0;
        }
    }
    ctx->pc = 0x19F8E0u;
label_19f8e0:
    // 0x19f8e0: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x19f8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_19f8e4:
    // 0x19f8e4: 0x8e500104  lw          $s0, 0x104($s2)
    ctx->pc = 0x19f8e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
label_19f8e8:
    // 0x19f8e8: 0x10000004  b           . + 4 + (0x4 << 2)
label_19f8ec:
    if (ctx->pc == 0x19F8ECu) {
        ctx->pc = 0x19F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8E8u;
        // 0x19f8ec: 0x24843f00  addiu       $a0, $a0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F8F0u;
        goto label_19f8f0;
    }
    ctx->pc = 0x19F8E8u;
    {
        const bool branch_taken_0x19f8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8E8u;
        // 0x19f8ec: 0x24843f00  addiu       $a0, $a0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f8e8) {
            ctx->pc = 0x19F8FCu;
            goto label_19f8fc;
        }
    }
    ctx->pc = 0x19F8F0u;
label_19f8f0:
    // 0x19f8f0: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x19f8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_19f8f4:
    // 0x19f8f4: 0x8e500104  lw          $s0, 0x104($s2)
    ctx->pc = 0x19f8f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
label_19f8f8:
    // 0x19f8f8: 0x24843ae0  addiu       $a0, $a0, 0x3AE0
    ctx->pc = 0x19f8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15072));
label_19f8fc:
    // 0x19f8fc: 0xc05d5e0  jal         func_175780
label_19f900:
    if (ctx->pc == 0x19F900u) {
        ctx->pc = 0x19F900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8FCu;
        // 0x19f900: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F904u;
        goto label_19f904;
    }
    ctx->pc = 0x19F8FCu;
    SET_GPR_U32(ctx, 31, 0x19F904u);
    ctx->pc = 0x19F900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F8FCu;
    // 0x19f900: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19F8FCu, 0x19F904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F904u;
label_19f904:
    // 0x19f904: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19f904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19f908:
    // 0x19f908: 0xc04e0d8  jal         func_138360
label_19f90c:
    if (ctx->pc == 0x19F90Cu) {
        ctx->pc = 0x19F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F908u;
        // 0x19f90c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F910u;
        goto label_19f910;
    }
    ctx->pc = 0x19F908u;
    SET_GPR_U32(ctx, 31, 0x19F910u);
    ctx->pc = 0x19F90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F908u;
    // 0x19f90c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x19F908u, 0x19F910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F910u;
label_19f910:
    // 0x19f910: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19f910u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f914:
    // 0x19f914: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x19f914u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_19f918:
    // 0x19f918: 0x8e05c9f0  lw          $a1, -0x3610($s0)
    ctx->pc = 0x19f918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953456)));
label_19f91c:
    // 0x19f91c: 0x84a30060  lh          $v1, 0x60($a1)
    ctx->pc = 0x19f91cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
label_19f920:
    // 0x19f920: 0x1071001f  beq         $v1, $s1, . + 4 + (0x1F << 2)
label_19f924:
    if (ctx->pc == 0x19F924u) {
        ctx->pc = 0x19F924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F920u;
        // 0x19f924: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F928u;
        goto label_19f928;
    }
    ctx->pc = 0x19F920u;
    {
        const bool branch_taken_0x19f920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x19F924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F920u;
        // 0x19f924: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f920) {
            ctx->pc = 0x19F9A0u;
            goto label_19f9a0;
        }
    }
    ctx->pc = 0x19F928u;
label_19f928:
    // 0x19f928: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
label_19f92c:
    if (ctx->pc == 0x19F92Cu) {
        ctx->pc = 0x19F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F928u;
        // 0x19f92c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F930u;
        goto label_19f930;
    }
    ctx->pc = 0x19F928u;
    {
        const bool branch_taken_0x19f928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19f928) {
            ctx->pc = 0x19F92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F928u;
            // 0x19f92c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F950u;
            goto label_19f950;
        }
    }
    ctx->pc = 0x19F930u;
label_19f930:
    // 0x19f930: 0xc04c55c  jal         func_131570
label_19f934:
    if (ctx->pc == 0x19F934u) {
        ctx->pc = 0x19F934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F930u;
        // 0x19f934: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F938u;
        goto label_19f938;
    }
    ctx->pc = 0x19F930u;
    SET_GPR_U32(ctx, 31, 0x19F938u);
    ctx->pc = 0x19F934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F930u;
    // 0x19f934: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131570u, 0x19F930u, 0x19F938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F938u;
label_19f938:
    // 0x19f938: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19f938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19f93c:
    // 0x19f93c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19f93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19f940:
    // 0x19f940: 0xc04c55c  jal         func_131570
label_19f944:
    if (ctx->pc == 0x19F944u) {
        ctx->pc = 0x19F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F940u;
        // 0x19f944: 0x8c45c9f4  lw          $a1, -0x360C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F948u;
        goto label_19f948;
    }
    ctx->pc = 0x19F940u;
    SET_GPR_U32(ctx, 31, 0x19F948u);
    ctx->pc = 0x19F944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F940u;
    // 0x19f944: 0x8c45c9f4  lw          $a1, -0x360C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131570u, 0x19F940u, 0x19F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F948u;
label_19f948:
    // 0x19f948: 0x8e05c9f0  lw          $a1, -0x3610($s0)
    ctx->pc = 0x19f948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953456)));
label_19f94c:
    // 0x19f94c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19f94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19f950:
    // 0x19f950: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19f950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19f954:
    // 0x19f954: 0xc04c518  jal         func_131460
label_19f958:
    if (ctx->pc == 0x19F958u) {
        ctx->pc = 0x19F958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F954u;
        // 0x19f958: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F95Cu;
        goto label_19f95c;
    }
    ctx->pc = 0x19F954u;
    SET_GPR_U32(ctx, 31, 0x19F95Cu);
    ctx->pc = 0x19F958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F954u;
    // 0x19f958: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131460u, 0x19F954u, 0x19F95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F95Cu;
label_19f95c:
    // 0x19f95c: 0x8e05c9f4  lw          $a1, -0x360C($s0)
    ctx->pc = 0x19f95cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953460)));
label_19f960:
    // 0x19f960: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19f960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19f964:
    // 0x19f964: 0xc04c518  jal         func_131460
label_19f968:
    if (ctx->pc == 0x19F968u) {
        ctx->pc = 0x19F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F964u;
        // 0x19f968: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F96Cu;
        goto label_19f96c;
    }
    ctx->pc = 0x19F964u;
    SET_GPR_U32(ctx, 31, 0x19F96Cu);
    ctx->pc = 0x19F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F964u;
    // 0x19f968: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131460u, 0x19F964u, 0x19F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F96Cu;
label_19f96c:
    // 0x19f96c: 0x8e05c9f4  lw          $a1, -0x360C($s0)
    ctx->pc = 0x19f96cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953460)));
label_19f970:
    // 0x19f970: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x19f970u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_19f974:
    // 0x19f974: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19f974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19f978:
    // 0x19f978: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x19f978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_19f97c:
    // 0x19f97c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19f97cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_19f980:
    // 0x19f980: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19f980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19f984:
    // 0x19f984: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19f984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19f988:
    // 0x19f988: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19f988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19f98c:
    // 0x19f98c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x19f98cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_19f990:
    // 0x19f990: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x19f990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_19f994:
    // 0x19f994: 0x40f809  jalr        $v0
label_19f998:
    if (ctx->pc == 0x19F998u) {
        ctx->pc = 0x19F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F994u;
        // 0x19f998: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F99Cu;
        goto label_19f99c;
    }
    ctx->pc = 0x19F994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19F99Cu);
        ctx->pc = 0x19F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F994u;
        // 0x19f998: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F994u, 0x19F99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19F99Cu;
label_19f99c:
    // 0x19f99c: 0x0  nop
    ctx->pc = 0x19f99cu;
    // NOP
label_19f9a0:
    // 0x19f9a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19f9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19f9a4:
    // 0x19f9a4: 0xa662002a  sh          $v0, 0x2A($s3)
    ctx->pc = 0x19f9a4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 42), (uint16_t)GPR_U32(ctx, 2));
label_19f9a8:
    // 0x19f9a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x19f9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_19f9ac:
    // 0x19f9ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x19f9acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_19f9b0:
    // 0x19f9b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19f9b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19f9b4:
    // 0x19f9b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x19f9b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19f9b8:
    // 0x19f9b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19f9bc:
    // 0x19f9bc: 0x3e00008  jr          $ra
label_19f9c0:
    if (ctx->pc == 0x19F9C0u) {
        ctx->pc = 0x19F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F9BCu;
        // 0x19f9c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F9C4u;
        goto label_19f9c4;
    }
    ctx->pc = 0x19F9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F9BCu;
        // 0x19f9c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F9C4u;
label_19f9c4:
    // 0x19f9c4: 0x0  nop
    ctx->pc = 0x19f9c4u;
    // NOP
    ctx->pc = 0x19f9c8u;
}
