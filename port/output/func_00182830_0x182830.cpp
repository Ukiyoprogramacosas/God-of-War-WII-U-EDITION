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

// Function: func_00182830
// Address: 0x182830 - 0x182970
void func_00182830_0x182830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00182830_0x182830");
#endif

    switch (ctx->pc) {
        case 0x182830u: goto label_182830;
        case 0x182834u: goto label_182834;
        case 0x182838u: goto label_182838;
        case 0x18283cu: goto label_18283c;
        case 0x182840u: goto label_182840;
        case 0x182844u: goto label_182844;
        case 0x182848u: goto label_182848;
        case 0x18284cu: goto label_18284c;
        case 0x182850u: goto label_182850;
        case 0x182854u: goto label_182854;
        case 0x182858u: goto label_182858;
        case 0x18285cu: goto label_18285c;
        case 0x182860u: goto label_182860;
        case 0x182864u: goto label_182864;
        case 0x182868u: goto label_182868;
        case 0x18286cu: goto label_18286c;
        case 0x182870u: goto label_182870;
        case 0x182874u: goto label_182874;
        case 0x182878u: goto label_182878;
        case 0x18287cu: goto label_18287c;
        case 0x182880u: goto label_182880;
        case 0x182884u: goto label_182884;
        case 0x182888u: goto label_182888;
        case 0x18288cu: goto label_18288c;
        case 0x182890u: goto label_182890;
        case 0x182894u: goto label_182894;
        case 0x182898u: goto label_182898;
        case 0x18289cu: goto label_18289c;
        case 0x1828a0u: goto label_1828a0;
        case 0x1828a4u: goto label_1828a4;
        case 0x1828a8u: goto label_1828a8;
        case 0x1828acu: goto label_1828ac;
        case 0x1828b0u: goto label_1828b0;
        case 0x1828b4u: goto label_1828b4;
        case 0x1828b8u: goto label_1828b8;
        case 0x1828bcu: goto label_1828bc;
        case 0x1828c0u: goto label_1828c0;
        case 0x1828c4u: goto label_1828c4;
        case 0x1828c8u: goto label_1828c8;
        case 0x1828ccu: goto label_1828cc;
        case 0x1828d0u: goto label_1828d0;
        case 0x1828d4u: goto label_1828d4;
        case 0x1828d8u: goto label_1828d8;
        case 0x1828dcu: goto label_1828dc;
        case 0x1828e0u: goto label_1828e0;
        case 0x1828e4u: goto label_1828e4;
        case 0x1828e8u: goto label_1828e8;
        case 0x1828ecu: goto label_1828ec;
        case 0x1828f0u: goto label_1828f0;
        case 0x1828f4u: goto label_1828f4;
        case 0x1828f8u: goto label_1828f8;
        case 0x1828fcu: goto label_1828fc;
        case 0x182900u: goto label_182900;
        case 0x182904u: goto label_182904;
        case 0x182908u: goto label_182908;
        case 0x18290cu: goto label_18290c;
        case 0x182910u: goto label_182910;
        case 0x182914u: goto label_182914;
        case 0x182918u: goto label_182918;
        case 0x18291cu: goto label_18291c;
        case 0x182920u: goto label_182920;
        case 0x182924u: goto label_182924;
        case 0x182928u: goto label_182928;
        case 0x18292cu: goto label_18292c;
        case 0x182930u: goto label_182930;
        case 0x182934u: goto label_182934;
        case 0x182938u: goto label_182938;
        case 0x18293cu: goto label_18293c;
        case 0x182940u: goto label_182940;
        case 0x182944u: goto label_182944;
        case 0x182948u: goto label_182948;
        case 0x18294cu: goto label_18294c;
        case 0x182950u: goto label_182950;
        case 0x182954u: goto label_182954;
        case 0x182958u: goto label_182958;
        case 0x18295cu: goto label_18295c;
        case 0x182960u: goto label_182960;
        case 0x182964u: goto label_182964;
        case 0x182968u: goto label_182968;
        case 0x18296cu: goto label_18296c;
        default: break;
    }

    ctx->pc = 0x182830u;

label_182830:
    // 0x182830: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x182830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_182834:
    // 0x182834: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x182834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_182838:
    // 0x182838: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x182838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18283c:
    // 0x18283c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x18283cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_182840:
    // 0x182840: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x182840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_182844:
    // 0x182844: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x182844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_182848:
    // 0x182848: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x182848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_18284c:
    // 0x18284c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18284cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_182850:
    // 0x182850: 0x24a52d78  addiu       $a1, $a1, 0x2D78
    ctx->pc = 0x182850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11640));
label_182854:
    // 0x182854: 0xc0a28ac  jal         func_28A2B0
label_182858:
    if (ctx->pc == 0x182858u) {
        ctx->pc = 0x182858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182854u;
        // 0x182858: 0x26260012  addiu       $a2, $s1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18285Cu;
        goto label_18285c;
    }
    ctx->pc = 0x182854u;
    SET_GPR_U32(ctx, 31, 0x18285Cu);
    ctx->pc = 0x182858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182854u;
    // 0x182858: 0x26260012  addiu       $a2, $s1, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x182854u, 0x18285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18285Cu;
label_18285c:
    // 0x18285c: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x18285cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_182860:
    // 0x182860: 0x96260010  lhu         $a2, 0x10($s1)
    ctx->pc = 0x182860u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_182864:
    // 0x182864: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x182864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_182868:
    // 0x182868: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x182868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_18286c:
    // 0x18286c: 0xc0a28ac  jal         func_28A2B0
label_182870:
    if (ctx->pc == 0x182870u) {
        ctx->pc = 0x182870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18286Cu;
        // 0x182870: 0x24a52d90  addiu       $a1, $a1, 0x2D90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182874u;
        goto label_182874;
    }
    ctx->pc = 0x18286Cu;
    SET_GPR_U32(ctx, 31, 0x182874u);
    ctx->pc = 0x182870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18286Cu;
    // 0x182870: 0x24a52d90  addiu       $a1, $a1, 0x2D90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x18286Cu, 0x182874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182874u;
label_182874:
    // 0x182874: 0x96250010  lhu         $a1, 0x10($s1)
    ctx->pc = 0x182874u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_182878:
    // 0x182878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x182878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18287c:
    // 0x18287c: 0xc060af6  jal         func_182BD8
label_182880:
    if (ctx->pc == 0x182880u) {
        ctx->pc = 0x182880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18287Cu;
        // 0x182880: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182884u;
        goto label_182884;
    }
    ctx->pc = 0x18287Cu;
    SET_GPR_U32(ctx, 31, 0x182884u);
    ctx->pc = 0x182880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18287Cu;
    // 0x182880: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x18287Cu, 0x182884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182884u;
label_182884:
    // 0x182884: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x182884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_182888:
    // 0x182888: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x182888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_18288c:
    // 0x18288c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18288cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_182890:
    // 0x182890: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x182890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_182894:
    // 0x182894: 0xc05ff44  jal         func_17FD10
label_182898:
    if (ctx->pc == 0x182898u) {
        ctx->pc = 0x182898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182894u;
        // 0x182898: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18289Cu;
        goto label_18289c;
    }
    ctx->pc = 0x182894u;
    SET_GPR_U32(ctx, 31, 0x18289Cu);
    ctx->pc = 0x182898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182894u;
    // 0x182898: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FD10u, 0x182894u, 0x18289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18289Cu;
label_18289c:
    // 0x18289c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_1828a0:
    if (ctx->pc == 0x1828A0u) {
        ctx->pc = 0x1828A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18289Cu;
        // 0x1828a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1828A4u;
        goto label_1828a4;
    }
    ctx->pc = 0x18289Cu;
    {
        const bool branch_taken_0x18289c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1828A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18289Cu;
        // 0x1828a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18289c) {
            ctx->pc = 0x182908u;
            goto label_182908;
        }
    }
    ctx->pc = 0x1828A4u;
label_1828a4:
    // 0x1828a4: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
label_1828a8:
    if (ctx->pc == 0x1828A8u) {
        ctx->pc = 0x1828A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1828A4u;
        // 0x1828a8: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1828ACu;
        goto label_1828ac;
    }
    ctx->pc = 0x1828A4u;
    {
        const bool branch_taken_0x1828a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1828A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1828A4u;
        // 0x1828a8: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1828a4) {
            ctx->pc = 0x1828E8u;
            goto label_1828e8;
        }
    }
    ctx->pc = 0x1828ACu;
label_1828ac:
    // 0x1828ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1828acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1828b0:
    // 0x1828b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x1828b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_1828b4:
    // 0x1828b4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1828b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1828b8:
    // 0x1828b8: 0x40f809  jalr        $v0
label_1828bc:
    if (ctx->pc == 0x1828BCu) {
        ctx->pc = 0x1828BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1828B8u;
        // 0x1828bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1828C0u;
        goto label_1828c0;
    }
    ctx->pc = 0x1828B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1828C0u);
        ctx->pc = 0x1828BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1828B8u;
        // 0x1828bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1828B8u, 0x1828C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1828C0u;
label_1828c0:
    // 0x1828c0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1828c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1828c4:
    // 0x1828c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1828c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1828c8:
    // 0x1828c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1828c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1828cc:
    // 0x1828cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1828ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1828d0:
    // 0x1828d0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x1828d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_1828d4:
    // 0x1828d4: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1828d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_1828d8:
    // 0x1828d8: 0x40f809  jalr        $v0
label_1828dc:
    if (ctx->pc == 0x1828DCu) {
        ctx->pc = 0x1828DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1828D8u;
        // 0x1828dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1828E0u;
        goto label_1828e0;
    }
    ctx->pc = 0x1828D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1828E0u);
        ctx->pc = 0x1828DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1828D8u;
        // 0x1828dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1828D8u, 0x1828E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1828E0u;
label_1828e0:
    // 0x1828e0: 0x10000018  b           . + 4 + (0x18 << 2)
label_1828e4:
    if (ctx->pc == 0x1828E4u) {
        ctx->pc = 0x1828E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1828E0u;
        // 0x1828e4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1828E8u;
        goto label_1828e8;
    }
    ctx->pc = 0x1828E0u;
    {
        const bool branch_taken_0x1828e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1828E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1828E0u;
        // 0x1828e4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1828e0) {
            ctx->pc = 0x182944u;
            goto label_182944;
        }
    }
    ctx->pc = 0x1828E8u;
label_1828e8:
    // 0x1828e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x1828e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_1828ec:
    // 0x1828ec: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1828ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1828f0:
    // 0x1828f0: 0x40f809  jalr        $v0
label_1828f4:
    if (ctx->pc == 0x1828F4u) {
        ctx->pc = 0x1828F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1828F0u;
        // 0x1828f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1828F8u;
        goto label_1828f8;
    }
    ctx->pc = 0x1828F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1828F8u);
        ctx->pc = 0x1828F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1828F0u;
        // 0x1828f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1828F0u, 0x1828F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1828F8u;
label_1828f8:
    // 0x1828f8: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x1828f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_1828fc:
    // 0x1828fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1828fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_182900:
    // 0x182900: 0x1000000f  b           . + 4 + (0xF << 2)
label_182904:
    if (ctx->pc == 0x182904u) {
        ctx->pc = 0x182904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182900u;
        // 0x182904: 0xa6020010  sh          $v0, 0x10($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182908u;
        goto label_182908;
    }
    ctx->pc = 0x182900u;
    {
        const bool branch_taken_0x182900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182900u;
        // 0x182904: 0xa6020010  sh          $v0, 0x10($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182900) {
            ctx->pc = 0x182940u;
            goto label_182940;
        }
    }
    ctx->pc = 0x182908u;
label_182908:
    // 0x182908: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x182908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_18290c:
    // 0x18290c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18290cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_182910:
    // 0x182910: 0x96270010  lhu         $a3, 0x10($s1)
    ctx->pc = 0x182910u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_182914:
    // 0x182914: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x182914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_182918:
    // 0x182918: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x182918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_18291c:
    // 0x18291c: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x18291cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_182920:
    // 0x182920: 0x40f809  jalr        $v0
label_182924:
    if (ctx->pc == 0x182924u) {
        ctx->pc = 0x182924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182920u;
        // 0x182924: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182928u;
        goto label_182928;
    }
    ctx->pc = 0x182920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x182928u);
        ctx->pc = 0x182924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182920u;
        // 0x182924: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182920u, 0x182928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x182928u;
label_182928:
    // 0x182928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x182928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18292c:
    // 0x18292c: 0x96260010  lhu         $a2, 0x10($s1)
    ctx->pc = 0x18292cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_182930:
    // 0x182930: 0x26240034  addiu       $a0, $s1, 0x34
    ctx->pc = 0x182930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_182934:
    // 0x182934: 0xc05db16  jal         func_176C58
label_182938:
    if (ctx->pc == 0x182938u) {
        ctx->pc = 0x182938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182934u;
        // 0x182938: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18293Cu;
        goto label_18293c;
    }
    ctx->pc = 0x182934u;
    SET_GPR_U32(ctx, 31, 0x18293Cu);
    ctx->pc = 0x182938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182934u;
    // 0x182938: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176C58u, 0x182934u, 0x18293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18293Cu;
label_18293c:
    // 0x18293c: 0x0  nop
    ctx->pc = 0x18293cu;
    // NOP
label_182940:
    // 0x182940: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x182940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_182944:
    // 0x182944: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x182944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_182948:
    // 0x182948: 0x8c44c74c  lw          $a0, -0x38B4($v0)
    ctx->pc = 0x182948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952780)));
label_18294c:
    // 0x18294c: 0xc05fb9c  jal         func_17EE70
label_182950:
    if (ctx->pc == 0x182950u) {
        ctx->pc = 0x182950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18294Cu;
        // 0x182950: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182954u;
        goto label_182954;
    }
    ctx->pc = 0x18294Cu;
    SET_GPR_U32(ctx, 31, 0x182954u);
    ctx->pc = 0x182950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18294Cu;
    // 0x182950: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17EE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EE70u, 0x18294Cu, 0x182954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182954u;
label_182954:
    // 0x182954: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x182954u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_182958:
    // 0x182958: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x182958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_18295c:
    // 0x18295c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x18295cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_182960:
    // 0x182960: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x182960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_182964:
    // 0x182964: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x182964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_182968:
    // 0x182968: 0x3e00008  jr          $ra
label_18296c:
    if (ctx->pc == 0x18296Cu) {
        ctx->pc = 0x18296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182968u;
        // 0x18296c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182970u;
        goto label_fallthrough_0x182968;
    }
    ctx->pc = 0x182968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182968u;
        // 0x18296c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x182968:
    ctx->pc = 0x182970u;
}
