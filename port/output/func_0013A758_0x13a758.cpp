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

// Function: func_0013A758
// Address: 0x13a758 - 0x13a958
void func_0013A758_0x13a758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013A758_0x13a758");
#endif

    switch (ctx->pc) {
        case 0x13a758u: goto label_13a758;
        case 0x13a75cu: goto label_13a75c;
        case 0x13a760u: goto label_13a760;
        case 0x13a764u: goto label_13a764;
        case 0x13a768u: goto label_13a768;
        case 0x13a76cu: goto label_13a76c;
        case 0x13a770u: goto label_13a770;
        case 0x13a774u: goto label_13a774;
        case 0x13a778u: goto label_13a778;
        case 0x13a77cu: goto label_13a77c;
        case 0x13a780u: goto label_13a780;
        case 0x13a784u: goto label_13a784;
        case 0x13a788u: goto label_13a788;
        case 0x13a78cu: goto label_13a78c;
        case 0x13a790u: goto label_13a790;
        case 0x13a794u: goto label_13a794;
        case 0x13a798u: goto label_13a798;
        case 0x13a79cu: goto label_13a79c;
        case 0x13a7a0u: goto label_13a7a0;
        case 0x13a7a4u: goto label_13a7a4;
        case 0x13a7a8u: goto label_13a7a8;
        case 0x13a7acu: goto label_13a7ac;
        case 0x13a7b0u: goto label_13a7b0;
        case 0x13a7b4u: goto label_13a7b4;
        case 0x13a7b8u: goto label_13a7b8;
        case 0x13a7bcu: goto label_13a7bc;
        case 0x13a7c0u: goto label_13a7c0;
        case 0x13a7c4u: goto label_13a7c4;
        case 0x13a7c8u: goto label_13a7c8;
        case 0x13a7ccu: goto label_13a7cc;
        case 0x13a7d0u: goto label_13a7d0;
        case 0x13a7d4u: goto label_13a7d4;
        case 0x13a7d8u: goto label_13a7d8;
        case 0x13a7dcu: goto label_13a7dc;
        case 0x13a7e0u: goto label_13a7e0;
        case 0x13a7e4u: goto label_13a7e4;
        case 0x13a7e8u: goto label_13a7e8;
        case 0x13a7ecu: goto label_13a7ec;
        case 0x13a7f0u: goto label_13a7f0;
        case 0x13a7f4u: goto label_13a7f4;
        case 0x13a7f8u: goto label_13a7f8;
        case 0x13a7fcu: goto label_13a7fc;
        case 0x13a800u: goto label_13a800;
        case 0x13a804u: goto label_13a804;
        case 0x13a808u: goto label_13a808;
        case 0x13a80cu: goto label_13a80c;
        case 0x13a810u: goto label_13a810;
        case 0x13a814u: goto label_13a814;
        case 0x13a818u: goto label_13a818;
        case 0x13a81cu: goto label_13a81c;
        case 0x13a820u: goto label_13a820;
        case 0x13a824u: goto label_13a824;
        case 0x13a828u: goto label_13a828;
        case 0x13a82cu: goto label_13a82c;
        case 0x13a830u: goto label_13a830;
        case 0x13a834u: goto label_13a834;
        case 0x13a838u: goto label_13a838;
        case 0x13a83cu: goto label_13a83c;
        case 0x13a840u: goto label_13a840;
        case 0x13a844u: goto label_13a844;
        case 0x13a848u: goto label_13a848;
        case 0x13a84cu: goto label_13a84c;
        case 0x13a850u: goto label_13a850;
        case 0x13a854u: goto label_13a854;
        case 0x13a858u: goto label_13a858;
        case 0x13a85cu: goto label_13a85c;
        case 0x13a860u: goto label_13a860;
        case 0x13a864u: goto label_13a864;
        case 0x13a868u: goto label_13a868;
        case 0x13a86cu: goto label_13a86c;
        case 0x13a870u: goto label_13a870;
        case 0x13a874u: goto label_13a874;
        case 0x13a878u: goto label_13a878;
        case 0x13a87cu: goto label_13a87c;
        case 0x13a880u: goto label_13a880;
        case 0x13a884u: goto label_13a884;
        case 0x13a888u: goto label_13a888;
        case 0x13a88cu: goto label_13a88c;
        case 0x13a890u: goto label_13a890;
        case 0x13a894u: goto label_13a894;
        case 0x13a898u: goto label_13a898;
        case 0x13a89cu: goto label_13a89c;
        case 0x13a8a0u: goto label_13a8a0;
        case 0x13a8a4u: goto label_13a8a4;
        case 0x13a8a8u: goto label_13a8a8;
        case 0x13a8acu: goto label_13a8ac;
        case 0x13a8b0u: goto label_13a8b0;
        case 0x13a8b4u: goto label_13a8b4;
        case 0x13a8b8u: goto label_13a8b8;
        case 0x13a8bcu: goto label_13a8bc;
        case 0x13a8c0u: goto label_13a8c0;
        case 0x13a8c4u: goto label_13a8c4;
        case 0x13a8c8u: goto label_13a8c8;
        case 0x13a8ccu: goto label_13a8cc;
        case 0x13a8d0u: goto label_13a8d0;
        case 0x13a8d4u: goto label_13a8d4;
        case 0x13a8d8u: goto label_13a8d8;
        case 0x13a8dcu: goto label_13a8dc;
        case 0x13a8e0u: goto label_13a8e0;
        case 0x13a8e4u: goto label_13a8e4;
        case 0x13a8e8u: goto label_13a8e8;
        case 0x13a8ecu: goto label_13a8ec;
        case 0x13a8f0u: goto label_13a8f0;
        case 0x13a8f4u: goto label_13a8f4;
        case 0x13a8f8u: goto label_13a8f8;
        case 0x13a8fcu: goto label_13a8fc;
        case 0x13a900u: goto label_13a900;
        case 0x13a904u: goto label_13a904;
        case 0x13a908u: goto label_13a908;
        case 0x13a90cu: goto label_13a90c;
        case 0x13a910u: goto label_13a910;
        case 0x13a914u: goto label_13a914;
        case 0x13a918u: goto label_13a918;
        case 0x13a91cu: goto label_13a91c;
        case 0x13a920u: goto label_13a920;
        case 0x13a924u: goto label_13a924;
        case 0x13a928u: goto label_13a928;
        case 0x13a92cu: goto label_13a92c;
        case 0x13a930u: goto label_13a930;
        case 0x13a934u: goto label_13a934;
        case 0x13a938u: goto label_13a938;
        case 0x13a93cu: goto label_13a93c;
        case 0x13a940u: goto label_13a940;
        case 0x13a944u: goto label_13a944;
        case 0x13a948u: goto label_13a948;
        case 0x13a94cu: goto label_13a94c;
        case 0x13a950u: goto label_13a950;
        case 0x13a954u: goto label_13a954;
        default: break;
    }

    ctx->pc = 0x13a758u;

label_13a758:
    // 0x13a758: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13a758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_13a75c:
    // 0x13a75c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x13a75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_13a760:
    // 0x13a760: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x13a760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_13a764:
    // 0x13a764: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13a764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13a768:
    // 0x13a768: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x13a768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_13a76c:
    // 0x13a76c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x13a76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_13a770:
    // 0x13a770: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x13a770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_13a774:
    // 0x13a774: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13a774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_13a778:
    // 0x13a778: 0x7fa50010  sq          $a1, 0x10($sp)
    ctx->pc = 0x13a778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 5));
label_13a77c:
    // 0x13a77c: 0x44146000  mfc1        $s4, $f12
    ctx->pc = 0x13a77cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
label_13a780:
    // 0x13a780: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x13a780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_13a784:
    // 0x13a784: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_13a788:
    if (ctx->pc == 0x13A788u) {
        ctx->pc = 0x13A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A784u;
        // 0x13a788: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A78Cu;
        goto label_13a78c;
    }
    ctx->pc = 0x13A784u;
    {
        const bool branch_taken_0x13a784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A784u;
        // 0x13a788: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a784) {
            ctx->pc = 0x13A794u;
            goto label_13a794;
        }
    }
    ctx->pc = 0x13A78Cu;
label_13a78c:
    // 0x13a78c: 0x1000006a  b           . + 4 + (0x6A << 2)
label_13a790:
    if (ctx->pc == 0x13A790u) {
        ctx->pc = 0x13A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A78Cu;
        // 0x13a790: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A794u;
        goto label_13a794;
    }
    ctx->pc = 0x13A78Cu;
    {
        const bool branch_taken_0x13a78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A78Cu;
        // 0x13a790: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a78c) {
            ctx->pc = 0x13A938u;
            goto label_13a938;
        }
    }
    ctx->pc = 0x13A794u;
label_13a794:
    // 0x13a794: 0xde230080  ld          $v1, 0x80($s1)
    ctx->pc = 0x13a794u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 128)));
label_13a798:
    // 0x13a798: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x13a798u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_13a79c:
    // 0x13a79c: 0x50a30012  beql        $a1, $v1, . + 4 + (0x12 << 2)
label_13a7a0:
    if (ctx->pc == 0x13A7A0u) {
        ctx->pc = 0x13A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A79Cu;
        // 0x13a7a0: 0x8e22003c  lw          $v0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7A4u;
        goto label_13a7a4;
    }
    ctx->pc = 0x13A79Cu;
    {
        const bool branch_taken_0x13a79c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x13a79c) {
            ctx->pc = 0x13A7A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A79Cu;
            // 0x13a7a0: 0x8e22003c  lw          $v0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A7E8u;
            goto label_13a7e8;
        }
    }
    ctx->pc = 0x13A7A4u;
label_13a7a4:
    // 0x13a7a4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x13a7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13a7a8:
    // 0x13a7a8: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x13a7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_13a7ac:
    // 0x13a7ac: 0x8c500104  lw          $s0, 0x104($v0)
    ctx->pc = 0x13a7acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_13a7b0:
    // 0x13a7b0: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x13a7b0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_13a7b4:
    // 0x13a7b4: 0x50450004  beql        $v0, $a1, . + 4 + (0x4 << 2)
label_13a7b8:
    if (ctx->pc == 0x13A7B8u) {
        ctx->pc = 0x13A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7B4u;
        // 0x13a7b8: 0xde040040  ld          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7BCu;
        goto label_13a7bc;
    }
    ctx->pc = 0x13A7B4u;
    {
        const bool branch_taken_0x13a7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x13a7b4) {
            ctx->pc = 0x13A7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A7B4u;
            // 0x13a7b8: 0xde040040  ld          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A7C8u;
            goto label_13a7c8;
        }
    }
    ctx->pc = 0x13A7BCu;
label_13a7bc:
    // 0x13a7bc: 0xc04da64  jal         func_136990
label_13a7c0:
    if (ctx->pc == 0x13A7C0u) {
        ctx->pc = 0x13A7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7BCu;
        // 0x13a7c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7C4u;
        goto label_13a7c4;
    }
    ctx->pc = 0x13A7BCu;
    SET_GPR_U32(ctx, 31, 0x13A7C4u);
    ctx->pc = 0x13A7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A7BCu;
    // 0x13a7c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x13A7BCu, 0x13A7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7C4u;
label_13a7c4:
    // 0x13a7c4: 0xde040040  ld          $a0, 0x40($s0)
    ctx->pc = 0x13a7c4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_13a7c8:
    // 0x13a7c8: 0xde220080  ld          $v0, 0x80($s1)
    ctx->pc = 0x13a7c8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 128)));
label_13a7cc:
    // 0x13a7cc: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x13a7ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_13a7d0:
    // 0x13a7d0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_13a7d4:
    if (ctx->pc == 0x13A7D4u) {
        ctx->pc = 0x13A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7D0u;
        // 0x13a7d4: 0x8e22003c  lw          $v0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7D8u;
        goto label_13a7d8;
    }
    ctx->pc = 0x13A7D0u;
    {
        const bool branch_taken_0x13a7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a7d0) {
            ctx->pc = 0x13A7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A7D0u;
            // 0x13a7d4: 0x8e22003c  lw          $v0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A7E8u;
            goto label_13a7e8;
        }
    }
    ctx->pc = 0x13A7D8u;
label_13a7d8:
    // 0x13a7d8: 0xfe240080  sd          $a0, 0x80($s1)
    ctx->pc = 0x13a7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 128), GPR_U64(ctx, 4));
label_13a7dc:
    // 0x13a7dc: 0xc04ea9a  jal         func_13AA68
label_13a7e0:
    if (ctx->pc == 0x13A7E0u) {
        ctx->pc = 0x13A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7DCu;
        // 0x13a7e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7E4u;
        goto label_13a7e4;
    }
    ctx->pc = 0x13A7DCu;
    SET_GPR_U32(ctx, 31, 0x13A7E4u);
    ctx->pc = 0x13A7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A7DCu;
    // 0x13a7e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA68u, 0x13A7DCu, 0x13A7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7E4u;
label_13a7e4:
    // 0x13a7e4: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x13a7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_13a7e8:
    // 0x13a7e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13a7e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13a7ec:
    // 0x13a7ec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x13a7ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13a7f0:
    // 0x13a7f0: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
label_13a7f4:
    if (ctx->pc == 0x13A7F4u) {
        ctx->pc = 0x13A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7F0u;
        // 0x13a7f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7F8u;
        goto label_13a7f8;
    }
    ctx->pc = 0x13A7F0u;
    {
        const bool branch_taken_0x13a7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7F0u;
        // 0x13a7f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a7f0) {
            ctx->pc = 0x13A934u;
            goto label_13a934;
        }
    }
    ctx->pc = 0x13A7F8u;
label_13a7f8:
    // 0x13a7f8: 0x8e230088  lw          $v1, 0x88($s1)
    ctx->pc = 0x13a7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
label_13a7fc:
    // 0x13a7fc: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x13a7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_13a800:
    // 0x13a800: 0xdba10010  lqc2        $vf1, 0x10($sp)
    ctx->pc = 0x13a800u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_13a804:
    // 0x13a804: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13a808:
    // 0x13a808: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x13a808u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_13a80c:
    // 0x13a80c: 0x4be4096c  vsub.xyzw   $vf5, $vf1, $vf4
    ctx->pc = 0x13a80cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_13a810:
    // 0x13a810: 0x4be528ea  vmul.xyzw   $vf3, $vf5, $vf5
    ctx->pc = 0x13a810u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_13a814:
    // 0x13a814: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x13a814u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a818:
    // 0x13a818: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x13a818u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a81c:
    // 0x13a81c: 0x48b41000  qmtc2.ni    $s4, $vf2
    ctx->pc = 0x13a81cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 20));
label_13a820:
    // 0x13a820: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x13a820u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_13a824:
    // 0x13a824: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x13a824u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_13a828:
    // 0x13a828: 0x4a222080  vaddx.w     $vf2, $vf4, $vf2x
    ctx->pc = 0x13a828u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_13a82c:
    // 0x13a82c: 0x4b020083  vaddw.x     $vf2, $vf0, $vf2w
    ctx->pc = 0x13a82cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_13a830:
    // 0x13a830: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x13a830u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
label_13a834:
    // 0x13a834: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13a834u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_13a838:
    // 0x13a838: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x13a838u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_13a83c:
    // 0x13a83c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x13a83cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_13a840:
    // 0x13a840: 0x0  nop
    ctx->pc = 0x13a840u;
    // NOP
label_13a844:
    // 0x13a844: 0x45000035  bc1f        . + 4 + (0x35 << 2)
label_13a848:
    if (ctx->pc == 0x13A848u) {
        ctx->pc = 0x13A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A844u;
        // 0x13a848: 0x3c070033  lui         $a3, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A84Cu;
        goto label_13a84c;
    }
    ctx->pc = 0x13A844u;
    {
        const bool branch_taken_0x13a844 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x13A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A844u;
        // 0x13a848: 0x3c070033  lui         $a3, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a844) {
            ctx->pc = 0x13A91Cu;
            goto label_13a91c;
        }
    }
    ctx->pc = 0x13A84Cu;
label_13a84c:
    // 0x13a84c: 0x24e2f170  addiu       $v0, $a3, -0xE90
    ctx->pc = 0x13a84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963568));
label_13a850:
    // 0x13a850: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x13a850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_13a854:
    // 0x13a854: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
label_13a858:
    if (ctx->pc == 0x13A858u) {
        ctx->pc = 0x13A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A854u;
        // 0x13a858: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A85Cu;
        goto label_13a85c;
    }
    ctx->pc = 0x13A854u;
    {
        const bool branch_taken_0x13a854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A854u;
        // 0x13a858: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a854) {
            ctx->pc = 0x13A91Cu;
            goto label_13a91c;
        }
    }
    ctx->pc = 0x13A85Cu;
label_13a85c:
    // 0x13a85c: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x13a85cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
label_13a860:
    // 0x13a860: 0x4be1233c  vmove.xyzw  $vf1, $vf4
    ctx->pc = 0x13a860u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
label_13a864:
    // 0x13a864: 0x24c47790  addiu       $a0, $a2, 0x7790
    ctx->pc = 0x13a864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 30608));
label_13a868:
    // 0x13a868: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x13a868u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_13a86c:
    // 0x13a86c: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x13a86cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_13a870:
    // 0x13a870: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x13a870u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a874:
    // 0x13a874: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x13a874u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a878:
    // 0x13a878: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x13a878u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_13a87c:
    // 0x13a87c: 0x4a0003bf  vwaitq
    ctx->pc = 0x13a87cu;
    // VWAITQ (Q already resolved in this runtime)
label_13a880:
    // 0x13a880: 0x4bc0295c  vmulq.xyz   $vf5, $vf5, $Q
    ctx->pc = 0x13a880u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_13a884:
    // 0x13a884: 0x4a0002ff  vnop
    ctx->pc = 0x13a884u;
    // NOP operation, no action needed for VU0
label_13a888:
    // 0x13a888: 0x4a0002ff  vnop
    ctx->pc = 0x13a888u;
    // NOP operation, no action needed for VU0
label_13a88c:
    // 0x13a88c: 0x4be12b3c  vmove.xyzw  $vf1, $vf5
    ctx->pc = 0x13a88cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
label_13a890:
    // 0x13a890: 0xf8810010  sqc2        $vf1, 0x10($a0)
    ctx->pc = 0x13a890u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_13a894:
    // 0x13a894: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x13a894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_13a898:
    // 0x13a898: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x13a898u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a89c:
    // 0x13a89c: 0xf8810010  sqc2        $vf1, 0x10($a0)
    ctx->pc = 0x13a89cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_13a8a0:
    // 0x13a8a0: 0x4b040043  vaddw.x     $vf1, $vf0, $vf4w
    ctx->pc = 0x13a8a0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a8a4:
    // 0x13a8a4: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x13a8a4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_13a8a8:
    // 0x13a8a8: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x13a8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_13a8ac:
    // 0x13a8ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13a8acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_13a8b0:
    // 0x13a8b0: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x13a8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_13a8b4:
    // 0x13a8b4: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x13a8b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
label_13a8b8:
    // 0x13a8b8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x13a8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_13a8bc:
    // 0x13a8bc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x13a8bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_13a8c0:
    // 0x13a8c0: 0xa4820034  sh          $v0, 0x34($a0)
    ctx->pc = 0x13a8c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 2));
label_13a8c4:
    // 0x13a8c4: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_13a8c8:
    if (ctx->pc == 0x13A8C8u) {
        ctx->pc = 0x13A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A8C4u;
        // 0x13a8c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A8CCu;
        goto label_13a8cc;
    }
    ctx->pc = 0x13A8C4u;
    {
        const bool branch_taken_0x13a8c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A8C4u;
        // 0x13a8c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a8c4) {
            ctx->pc = 0x13A8F0u;
            goto label_13a8f0;
        }
    }
    ctx->pc = 0x13A8CCu;
label_13a8cc:
    // 0x13a8cc: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x13a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_13a8d0:
    // 0x13a8d0: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x13a8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_13a8d4:
    // 0x13a8d4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x13a8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_13a8d8:
    // 0x13a8d8: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x13a8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_13a8dc:
    // 0x13a8dc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13a8dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_13a8e0:
    // 0x13a8e0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x13a8e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_13a8e4:
    // 0x13a8e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_13a8e8:
    // 0x13a8e8: 0x24c47790  addiu       $a0, $a2, 0x7790
    ctx->pc = 0x13a8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 30608));
label_13a8ec:
    // 0x13a8ec: 0x0  nop
    ctx->pc = 0x13a8ecu;
    // NOP
label_13a8f0:
    // 0x13a8f0: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x13a8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_13a8f4:
    // 0x13a8f4: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x13a8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
label_13a8f8:
    // 0x13a8f8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x13a8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_13a8fc:
    // 0x13a8fc: 0x24e2f170  addiu       $v0, $a3, -0xE90
    ctx->pc = 0x13a8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963568));
label_13a900:
    // 0x13a900: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x13a900u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_13a904:
    // 0x13a904: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x13a904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_13a908:
    // 0x13a908: 0x40f809  jalr        $v0
label_13a90c:
    if (ctx->pc == 0x13A90Cu) {
        ctx->pc = 0x13A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A908u;
        // 0x13a90c: 0xac830038  sw          $v1, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A910u;
        goto label_13a910;
    }
    ctx->pc = 0x13A908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A910u);
        ctx->pc = 0x13A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A908u;
        // 0x13a90c: 0xac830038  sw          $v1, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A908u, 0x13A910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A910u;
label_13a910:
    // 0x13a910: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x13a910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_13a914:
    // 0x13a914: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
label_13a918:
    if (ctx->pc == 0x13A918u) {
        ctx->pc = 0x13A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A914u;
        // 0x13a918: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A91Cu;
        goto label_13a91c;
    }
    ctx->pc = 0x13A914u;
    {
        const bool branch_taken_0x13a914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A914u;
        // 0x13a918: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a914) {
            ctx->pc = 0x13A938u;
            goto label_13a938;
        }
    }
    ctx->pc = 0x13A91Cu;
label_13a91c:
    // 0x13a91c: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x13a91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_13a920:
    // 0x13a920: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x13a920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_13a924:
    // 0x13a924: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x13a924u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_13a928:
    // 0x13a928: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x13a928u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_13a92c:
    // 0x13a92c: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
label_13a930:
    if (ctx->pc == 0x13A930u) {
        ctx->pc = 0x13A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A92Cu;
        // 0x13a930: 0x3072ffff  andi        $s2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A934u;
        goto label_13a934;
    }
    ctx->pc = 0x13A92Cu;
    {
        const bool branch_taken_0x13a92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A92Cu;
        // 0x13a930: 0x3072ffff  andi        $s2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a92c) {
            ctx->pc = 0x13A7F8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_13a7f8;
        }
    }
    ctx->pc = 0x13A934u;
label_13a934:
    // 0x13a934: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x13a934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13a938:
    // 0x13a938: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x13a938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_13a93c:
    // 0x13a93c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x13a93cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_13a940:
    // 0x13a940: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x13a940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_13a944:
    // 0x13a944: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x13a944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_13a948:
    // 0x13a948: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x13a948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_13a94c:
    // 0x13a94c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13a94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_13a950:
    // 0x13a950: 0x3e00008  jr          $ra
label_13a954:
    if (ctx->pc == 0x13A954u) {
        ctx->pc = 0x13A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A950u;
        // 0x13a954: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A958u;
        goto label_fallthrough_0x13a950;
    }
    ctx->pc = 0x13A950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A950u;
        // 0x13a954: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13a950:
    ctx->pc = 0x13A958u;
}
