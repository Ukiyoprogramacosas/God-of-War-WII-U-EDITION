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

// Function: func_002657B0
// Address: 0x2657b0 - 0x2659b0
void func_002657B0_0x2657b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002657B0_0x2657b0");
#endif

    switch (ctx->pc) {
        case 0x2657b0u: goto label_2657b0;
        case 0x2657b4u: goto label_2657b4;
        case 0x2657b8u: goto label_2657b8;
        case 0x2657bcu: goto label_2657bc;
        case 0x2657c0u: goto label_2657c0;
        case 0x2657c4u: goto label_2657c4;
        case 0x2657c8u: goto label_2657c8;
        case 0x2657ccu: goto label_2657cc;
        case 0x2657d0u: goto label_2657d0;
        case 0x2657d4u: goto label_2657d4;
        case 0x2657d8u: goto label_2657d8;
        case 0x2657dcu: goto label_2657dc;
        case 0x2657e0u: goto label_2657e0;
        case 0x2657e4u: goto label_2657e4;
        case 0x2657e8u: goto label_2657e8;
        case 0x2657ecu: goto label_2657ec;
        case 0x2657f0u: goto label_2657f0;
        case 0x2657f4u: goto label_2657f4;
        case 0x2657f8u: goto label_2657f8;
        case 0x2657fcu: goto label_2657fc;
        case 0x265800u: goto label_265800;
        case 0x265804u: goto label_265804;
        case 0x265808u: goto label_265808;
        case 0x26580cu: goto label_26580c;
        case 0x265810u: goto label_265810;
        case 0x265814u: goto label_265814;
        case 0x265818u: goto label_265818;
        case 0x26581cu: goto label_26581c;
        case 0x265820u: goto label_265820;
        case 0x265824u: goto label_265824;
        case 0x265828u: goto label_265828;
        case 0x26582cu: goto label_26582c;
        case 0x265830u: goto label_265830;
        case 0x265834u: goto label_265834;
        case 0x265838u: goto label_265838;
        case 0x26583cu: goto label_26583c;
        case 0x265840u: goto label_265840;
        case 0x265844u: goto label_265844;
        case 0x265848u: goto label_265848;
        case 0x26584cu: goto label_26584c;
        case 0x265850u: goto label_265850;
        case 0x265854u: goto label_265854;
        case 0x265858u: goto label_265858;
        case 0x26585cu: goto label_26585c;
        case 0x265860u: goto label_265860;
        case 0x265864u: goto label_265864;
        case 0x265868u: goto label_265868;
        case 0x26586cu: goto label_26586c;
        case 0x265870u: goto label_265870;
        case 0x265874u: goto label_265874;
        case 0x265878u: goto label_265878;
        case 0x26587cu: goto label_26587c;
        case 0x265880u: goto label_265880;
        case 0x265884u: goto label_265884;
        case 0x265888u: goto label_265888;
        case 0x26588cu: goto label_26588c;
        case 0x265890u: goto label_265890;
        case 0x265894u: goto label_265894;
        case 0x265898u: goto label_265898;
        case 0x26589cu: goto label_26589c;
        case 0x2658a0u: goto label_2658a0;
        case 0x2658a4u: goto label_2658a4;
        case 0x2658a8u: goto label_2658a8;
        case 0x2658acu: goto label_2658ac;
        case 0x2658b0u: goto label_2658b0;
        case 0x2658b4u: goto label_2658b4;
        case 0x2658b8u: goto label_2658b8;
        case 0x2658bcu: goto label_2658bc;
        case 0x2658c0u: goto label_2658c0;
        case 0x2658c4u: goto label_2658c4;
        case 0x2658c8u: goto label_2658c8;
        case 0x2658ccu: goto label_2658cc;
        case 0x2658d0u: goto label_2658d0;
        case 0x2658d4u: goto label_2658d4;
        case 0x2658d8u: goto label_2658d8;
        case 0x2658dcu: goto label_2658dc;
        case 0x2658e0u: goto label_2658e0;
        case 0x2658e4u: goto label_2658e4;
        case 0x2658e8u: goto label_2658e8;
        case 0x2658ecu: goto label_2658ec;
        case 0x2658f0u: goto label_2658f0;
        case 0x2658f4u: goto label_2658f4;
        case 0x2658f8u: goto label_2658f8;
        case 0x2658fcu: goto label_2658fc;
        case 0x265900u: goto label_265900;
        case 0x265904u: goto label_265904;
        case 0x265908u: goto label_265908;
        case 0x26590cu: goto label_26590c;
        case 0x265910u: goto label_265910;
        case 0x265914u: goto label_265914;
        case 0x265918u: goto label_265918;
        case 0x26591cu: goto label_26591c;
        case 0x265920u: goto label_265920;
        case 0x265924u: goto label_265924;
        case 0x265928u: goto label_265928;
        case 0x26592cu: goto label_26592c;
        case 0x265930u: goto label_265930;
        case 0x265934u: goto label_265934;
        case 0x265938u: goto label_265938;
        case 0x26593cu: goto label_26593c;
        case 0x265940u: goto label_265940;
        case 0x265944u: goto label_265944;
        case 0x265948u: goto label_265948;
        case 0x26594cu: goto label_26594c;
        case 0x265950u: goto label_265950;
        case 0x265954u: goto label_265954;
        case 0x265958u: goto label_265958;
        case 0x26595cu: goto label_26595c;
        case 0x265960u: goto label_265960;
        case 0x265964u: goto label_265964;
        case 0x265968u: goto label_265968;
        case 0x26596cu: goto label_26596c;
        case 0x265970u: goto label_265970;
        case 0x265974u: goto label_265974;
        case 0x265978u: goto label_265978;
        case 0x26597cu: goto label_26597c;
        case 0x265980u: goto label_265980;
        case 0x265984u: goto label_265984;
        case 0x265988u: goto label_265988;
        case 0x26598cu: goto label_26598c;
        case 0x265990u: goto label_265990;
        case 0x265994u: goto label_265994;
        case 0x265998u: goto label_265998;
        case 0x26599cu: goto label_26599c;
        case 0x2659a0u: goto label_2659a0;
        case 0x2659a4u: goto label_2659a4;
        case 0x2659a8u: goto label_2659a8;
        case 0x2659acu: goto label_2659ac;
        default: break;
    }

    ctx->pc = 0x2657b0u;

label_2657b0:
    // 0x2657b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2657b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2657b4:
    // 0x2657b4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2657b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2657b8:
    // 0x2657b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2657b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2657bc:
    // 0x2657bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2657bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2657c0:
    // 0x2657c0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2657c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2657c4:
    // 0x2657c4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2657c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2657c8:
    // 0x2657c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2657c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2657cc:
    // 0x2657cc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2657ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2657d0:
    // 0x2657d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2657d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2657d4:
    // 0x2657d4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2657d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2657d8:
    // 0x2657d8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2657d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_2657dc:
    // 0x2657dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2657dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2657e0:
    // 0x2657e0: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x2657e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_2657e4:
    // 0x2657e4: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x2657e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2657e8:
    // 0x2657e8: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_2657ec:
    if (ctx->pc == 0x2657ECu) {
        ctx->pc = 0x2657ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2657E8u;
        // 0x2657ec: 0x24b20004  addiu       $s2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2657F0u;
        goto label_2657f0;
    }
    ctx->pc = 0x2657E8u;
    {
        const bool branch_taken_0x2657e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2657ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2657E8u;
        // 0x2657ec: 0x24b20004  addiu       $s2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2657e8) {
            ctx->pc = 0x265814u;
            goto label_265814;
        }
    }
    ctx->pc = 0x2657F0u;
label_2657f0:
    // 0x2657f0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2657f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2657f4:
    // 0x2657f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2657f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2657f8:
    // 0x2657f8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2657f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2657fc:
    // 0x2657fc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2657fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265800:
    // 0x265800: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265804:
    // 0x265804: 0x40f809  jalr        $v0
label_265808:
    if (ctx->pc == 0x265808u) {
        ctx->pc = 0x265808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265804u;
        // 0x265808: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26580Cu;
        goto label_26580c;
    }
    ctx->pc = 0x265804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26580Cu);
        ctx->pc = 0x265808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265804u;
        // 0x265808: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265804u, 0x26580Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26580Cu;
label_26580c:
    // 0x26580c: 0x1000005f  b           . + 4 + (0x5F << 2)
label_265810:
    if (ctx->pc == 0x265810u) {
        ctx->pc = 0x265810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26580Cu;
        // 0x265810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265814u;
        goto label_265814;
    }
    ctx->pc = 0x26580Cu;
    {
        const bool branch_taken_0x26580c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26580Cu;
        // 0x265810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26580c) {
            ctx->pc = 0x26598Cu;
            goto label_26598c;
        }
    }
    ctx->pc = 0x265814u;
label_265814:
    // 0x265814: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x265814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_265818:
    // 0x265818: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_26581c:
    if (ctx->pc == 0x26581Cu) {
        ctx->pc = 0x26581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265818u;
        // 0x26581c: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265820u;
        goto label_265820;
    }
    ctx->pc = 0x265818u;
    {
        const bool branch_taken_0x265818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265818u;
        // 0x26581c: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265818) {
            ctx->pc = 0x265830u;
            goto label_265830;
        }
    }
    ctx->pc = 0x265820u;
label_265820:
    // 0x265820: 0xc084ca4  jal         func_213290
label_265824:
    if (ctx->pc == 0x265824u) {
        ctx->pc = 0x265824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265820u;
        // 0x265824: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265828u;
        goto label_265828;
    }
    ctx->pc = 0x265820u;
    SET_GPR_U32(ctx, 31, 0x265828u);
    ctx->pc = 0x265824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265820u;
    // 0x265824: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213290u, 0x265820u, 0x265828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265828u;
label_265828:
    // 0x265828: 0x10000058  b           . + 4 + (0x58 << 2)
label_26582c:
    if (ctx->pc == 0x26582Cu) {
        ctx->pc = 0x26582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265828u;
        // 0x26582c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265830u;
        goto label_265830;
    }
    ctx->pc = 0x265828u;
    {
        const bool branch_taken_0x265828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265828u;
        // 0x26582c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265828) {
            ctx->pc = 0x26598Cu;
            goto label_26598c;
        }
    }
    ctx->pc = 0x265830u;
label_265830:
    // 0x265830: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_265834:
    if (ctx->pc == 0x265834u) {
        ctx->pc = 0x265834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265830u;
        // 0x265834: 0x2402040c  addiu       $v0, $zero, 0x40C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265838u;
        goto label_265838;
    }
    ctx->pc = 0x265830u;
    {
        const bool branch_taken_0x265830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x265834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265830u;
        // 0x265834: 0x2402040c  addiu       $v0, $zero, 0x40C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265830) {
            ctx->pc = 0x265848u;
            goto label_265848;
        }
    }
    ctx->pc = 0x265838u;
label_265838:
    // 0x265838: 0xc084d2c  jal         func_2134B0
label_26583c:
    if (ctx->pc == 0x26583Cu) {
        ctx->pc = 0x26583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265838u;
        // 0x26583c: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265840u;
        goto label_265840;
    }
    ctx->pc = 0x265838u;
    SET_GPR_U32(ctx, 31, 0x265840u);
    ctx->pc = 0x26583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265838u;
    // 0x26583c: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2134B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2134B0u, 0x265838u, 0x265840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265840u;
label_265840:
    // 0x265840: 0x10000052  b           . + 4 + (0x52 << 2)
label_265844:
    if (ctx->pc == 0x265844u) {
        ctx->pc = 0x265844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265840u;
        // 0x265844: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265848u;
        goto label_265848;
    }
    ctx->pc = 0x265840u;
    {
        const bool branch_taken_0x265840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265840u;
        // 0x265844: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265840) {
            ctx->pc = 0x26598Cu;
            goto label_26598c;
        }
    }
    ctx->pc = 0x265848u;
label_265848:
    // 0x265848: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
label_26584c:
    if (ctx->pc == 0x26584Cu) {
        ctx->pc = 0x26584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265848u;
        // 0x26584c: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265850u;
        goto label_265850;
    }
    ctx->pc = 0x265848u;
    {
        const bool branch_taken_0x265848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x265848) {
            ctx->pc = 0x26584Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265848u;
            // 0x26584c: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265860u;
            goto label_265860;
        }
    }
    ctx->pc = 0x265850u;
label_265850:
    // 0x265850: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x265850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_265854:
    // 0x265854: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
label_265858:
    if (ctx->pc == 0x265858u) {
        ctx->pc = 0x265858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265854u;
        // 0x265858: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26585Cu;
        goto label_26585c;
    }
    ctx->pc = 0x265854u;
    {
        const bool branch_taken_0x265854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x265854) {
            ctx->pc = 0x265858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265854u;
            // 0x265858: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2658A4u;
            goto label_2658a4;
        }
    }
    ctx->pc = 0x26585Cu;
label_26585c:
    // 0x26585c: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x26585cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_265860:
    // 0x265860: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x265860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_265864:
    // 0x265864: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x265864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265868:
    // 0x265868: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x265868u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26586c:
    // 0x26586c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26586cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265870:
    // 0x265870: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265874:
    // 0x265874: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265878:
    // 0x265878: 0x40f809  jalr        $v0
label_26587c:
    if (ctx->pc == 0x26587Cu) {
        ctx->pc = 0x26587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265878u;
        // 0x26587c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265880u;
        goto label_265880;
    }
    ctx->pc = 0x265878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265880u);
        ctx->pc = 0x26587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265878u;
        // 0x26587c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265878u, 0x265880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265880u;
label_265880:
    // 0x265880: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x265880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_265884:
    // 0x265884: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265888:
    // 0x265888: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x265888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26588c:
    // 0x26588c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26588cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265890:
    // 0x265890: 0xc09aa6e  jal         func_26A9B8
label_265894:
    if (ctx->pc == 0x265894u) {
        ctx->pc = 0x265894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265890u;
        // 0x265894: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265898u;
        goto label_265898;
    }
    ctx->pc = 0x265890u;
    SET_GPR_U32(ctx, 31, 0x265898u);
    ctx->pc = 0x265894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265890u;
    // 0x265894: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A9B8u, 0x265890u, 0x265898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265898u;
label_265898:
    // 0x265898: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x265898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_26589c:
    // 0x26589c: 0x1000003b  b           . + 4 + (0x3B << 2)
label_2658a0:
    if (ctx->pc == 0x2658A0u) {
        ctx->pc = 0x2658A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26589Cu;
        // 0x2658a0: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2658A4u;
        goto label_2658a4;
    }
    ctx->pc = 0x26589Cu;
    {
        const bool branch_taken_0x26589c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2658A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26589Cu;
        // 0x2658a0: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26589c) {
            ctx->pc = 0x26598Cu;
            goto label_26598c;
        }
    }
    ctx->pc = 0x2658A4u;
label_2658a4:
    // 0x2658a4: 0x54620032  bnel        $v1, $v0, . + 4 + (0x32 << 2)
label_2658a8:
    if (ctx->pc == 0x2658A8u) {
        ctx->pc = 0x2658A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658A4u;
        // 0x2658a8: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2658ACu;
        goto label_2658ac;
    }
    ctx->pc = 0x2658A4u;
    {
        const bool branch_taken_0x2658a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2658a4) {
            ctx->pc = 0x2658A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2658A4u;
            // 0x2658a8: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265970u;
            goto label_265970;
        }
    }
    ctx->pc = 0x2658ACu;
label_2658ac:
    // 0x2658ac: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x2658acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_2658b0:
    // 0x2658b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2658b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2658b4:
    // 0x2658b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2658b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2658b8:
    // 0x2658b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2658b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2658bc:
    // 0x2658bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2658bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2658c0:
    // 0x2658c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2658c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2658c4:
    // 0x2658c4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2658c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2658c8:
    // 0x2658c8: 0x40f809  jalr        $v0
label_2658cc:
    if (ctx->pc == 0x2658CCu) {
        ctx->pc = 0x2658CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658C8u;
        // 0x2658cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2658D0u;
        goto label_2658d0;
    }
    ctx->pc = 0x2658C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2658D0u);
        ctx->pc = 0x2658CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658C8u;
        // 0x2658cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2658C8u, 0x2658D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2658D0u;
label_2658d0:
    // 0x2658d0: 0xc08b104  jal         func_22C410
label_2658d4:
    if (ctx->pc == 0x2658D4u) {
        ctx->pc = 0x2658D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658D0u;
        // 0x2658d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2658D8u;
        goto label_2658d8;
    }
    ctx->pc = 0x2658D0u;
    SET_GPR_U32(ctx, 31, 0x2658D8u);
    ctx->pc = 0x2658D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2658D0u;
    // 0x2658d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C410u, 0x2658D0u, 0x2658D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2658D8u;
label_2658d8:
    // 0x2658d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2658d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2658dc:
    // 0x2658dc: 0xc08b104  jal         func_22C410
label_2658e0:
    if (ctx->pc == 0x2658E0u) {
        ctx->pc = 0x2658E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658DCu;
        // 0x2658e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2658E4u;
        goto label_2658e4;
    }
    ctx->pc = 0x2658DCu;
    SET_GPR_U32(ctx, 31, 0x2658E4u);
    ctx->pc = 0x2658E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2658DCu;
    // 0x2658e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C410u, 0x2658DCu, 0x2658E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2658E4u;
label_2658e4:
    // 0x2658e4: 0x8c550004  lw          $s5, 0x4($v0)
    ctx->pc = 0x2658e4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2658e8:
    // 0x2658e8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2658e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2658ec:
    // 0x2658ec: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_2658f0:
    if (ctx->pc == 0x2658F0u) {
        ctx->pc = 0x2658F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658ECu;
        // 0x2658f0: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2658F4u;
        goto label_2658f4;
    }
    ctx->pc = 0x2658ECu;
    {
        const bool branch_taken_0x2658ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2658F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658ECu;
        // 0x2658f0: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2658ec) {
            ctx->pc = 0x265930u;
            goto label_265930;
        }
    }
    ctx->pc = 0x2658F4u;
label_2658f4:
    // 0x2658f4: 0xc084a5c  jal         func_212970
label_2658f8:
    if (ctx->pc == 0x2658F8u) {
        ctx->pc = 0x2658F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658F4u;
        // 0x2658f8: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2658FCu;
        goto label_2658fc;
    }
    ctx->pc = 0x2658F4u;
    SET_GPR_U32(ctx, 31, 0x2658FCu);
    ctx->pc = 0x2658F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2658F4u;
    // 0x2658f8: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212970u, 0x2658F4u, 0x2658FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2658FCu;
label_2658fc:
    // 0x2658fc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2658fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_265900:
    // 0x265900: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x265900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265904:
    // 0x265904: 0x8c64e464  lw          $a0, -0x1B9C($v1)
    ctx->pc = 0x265904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960228)));
label_265908:
    // 0x265908: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x265908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26590c:
    // 0x26590c: 0xc060af6  jal         func_182BD8
label_265910:
    if (ctx->pc == 0x265910u) {
        ctx->pc = 0x265910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26590Cu;
        // 0x265910: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265914u;
        goto label_265914;
    }
    ctx->pc = 0x26590Cu;
    SET_GPR_U32(ctx, 31, 0x265914u);
    ctx->pc = 0x265910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26590Cu;
    // 0x265910: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x26590Cu, 0x265914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265914u;
label_265914:
    // 0x265914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265918:
    // 0x265918: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26591c:
    // 0x26591c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26591cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265920:
    // 0x265920: 0xc084cbc  jal         func_2132F0
label_265924:
    if (ctx->pc == 0x265924u) {
        ctx->pc = 0x265924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265920u;
        // 0x265924: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265928u;
        goto label_265928;
    }
    ctx->pc = 0x265920u;
    SET_GPR_U32(ctx, 31, 0x265928u);
    ctx->pc = 0x265924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265920u;
    // 0x265924: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2132F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2132F0u, 0x265920u, 0x265928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265928u;
label_265928:
    // 0x265928: 0x1000000a  b           . + 4 + (0xA << 2)
label_26592c:
    if (ctx->pc == 0x26592Cu) {
        ctx->pc = 0x26592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265928u;
        // 0x26592c: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265930u;
        goto label_265930;
    }
    ctx->pc = 0x265928u;
    {
        const bool branch_taken_0x265928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265928u;
        // 0x26592c: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265928) {
            ctx->pc = 0x265954u;
            goto label_265954;
        }
    }
    ctx->pc = 0x265930u;
label_265930:
    // 0x265930: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x265930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_265934:
    // 0x265934: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x265934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265938:
    // 0x265938: 0x8c44e464  lw          $a0, -0x1B9C($v0)
    ctx->pc = 0x265938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960228)));
label_26593c:
    // 0x26593c: 0xc060af6  jal         func_182BD8
label_265940:
    if (ctx->pc == 0x265940u) {
        ctx->pc = 0x265940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26593Cu;
        // 0x265940: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265944u;
        goto label_265944;
    }
    ctx->pc = 0x26593Cu;
    SET_GPR_U32(ctx, 31, 0x265944u);
    ctx->pc = 0x265940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26593Cu;
    // 0x265940: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x26593Cu, 0x265944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265944u;
label_265944:
    // 0x265944: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x265944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265948:
    // 0x265948: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x265948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26594c:
    // 0x26594c: 0xc084c1a  jal         func_213068
label_265950:
    if (ctx->pc == 0x265950u) {
        ctx->pc = 0x265950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26594Cu;
        // 0x265950: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265954u;
        goto label_265954;
    }
    ctx->pc = 0x26594Cu;
    SET_GPR_U32(ctx, 31, 0x265954u);
    ctx->pc = 0x265950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26594Cu;
    // 0x265950: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213068u, 0x26594Cu, 0x265954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265954u;
label_265954:
    // 0x265954: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x265954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265958:
    // 0x265958: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_26595c:
    if (ctx->pc == 0x26595Cu) {
        ctx->pc = 0x26595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265958u;
        // 0x26595c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265960u;
        goto label_265960;
    }
    ctx->pc = 0x265958u;
    {
        const bool branch_taken_0x265958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265958u;
        // 0x26595c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265958) {
            ctx->pc = 0x265964u;
            goto label_265964;
        }
    }
    ctx->pc = 0x265960u;
label_265960:
    // 0x265960: 0xac5201b0  sw          $s2, 0x1B0($v0)
    ctx->pc = 0x265960u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 18));
label_265964:
    // 0x265964: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x265964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_265968:
    // 0x265968: 0x10000008  b           . + 4 + (0x8 << 2)
label_26596c:
    if (ctx->pc == 0x26596Cu) {
        ctx->pc = 0x26596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265968u;
        // 0x26596c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265970u;
        goto label_265970;
    }
    ctx->pc = 0x265968u;
    {
        const bool branch_taken_0x265968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265968u;
        // 0x26596c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265968) {
            ctx->pc = 0x26598Cu;
            goto label_26598c;
        }
    }
    ctx->pc = 0x265970u;
label_265970:
    // 0x265970: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265974:
    // 0x265974: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x265974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265978:
    // 0x265978: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26597c:
    // 0x26597c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26597cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_265980:
    // 0x265980: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x265980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_265984:
    // 0x265984: 0x40f809  jalr        $v0
label_265988:
    if (ctx->pc == 0x265988u) {
        ctx->pc = 0x265988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265984u;
        // 0x265988: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26598Cu;
        goto label_26598c;
    }
    ctx->pc = 0x265984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26598Cu);
        ctx->pc = 0x265988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265984u;
        // 0x265988: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265984u, 0x26598Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26598Cu;
label_26598c:
    // 0x26598c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x26598cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_265990:
    // 0x265990: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x265990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_265994:
    // 0x265994: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x265994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_265998:
    // 0x265998: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x265998u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_26599c:
    // 0x26599c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x26599cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2659a0:
    // 0x2659a0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2659a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2659a4:
    // 0x2659a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2659a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2659a8:
    // 0x2659a8: 0x3e00008  jr          $ra
label_2659ac:
    if (ctx->pc == 0x2659ACu) {
        ctx->pc = 0x2659ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659A8u;
        // 0x2659ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2659B0u;
        goto label_fallthrough_0x2659a8;
    }
    ctx->pc = 0x2659A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2659ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659A8u;
        // 0x2659ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2659A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2659a8:
    ctx->pc = 0x2659B0u;
}
