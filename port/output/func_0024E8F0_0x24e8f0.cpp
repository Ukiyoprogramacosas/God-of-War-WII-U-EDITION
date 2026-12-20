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

// Function: func_0024E8F0
// Address: 0x24e8f0 - 0x24e9c8
void func_0024E8F0_0x24e8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E8F0_0x24e8f0");
#endif

    switch (ctx->pc) {
        case 0x24e8f0u: goto label_24e8f0;
        case 0x24e8f4u: goto label_24e8f4;
        case 0x24e8f8u: goto label_24e8f8;
        case 0x24e8fcu: goto label_24e8fc;
        case 0x24e900u: goto label_24e900;
        case 0x24e904u: goto label_24e904;
        case 0x24e908u: goto label_24e908;
        case 0x24e90cu: goto label_24e90c;
        case 0x24e910u: goto label_24e910;
        case 0x24e914u: goto label_24e914;
        case 0x24e918u: goto label_24e918;
        case 0x24e91cu: goto label_24e91c;
        case 0x24e920u: goto label_24e920;
        case 0x24e924u: goto label_24e924;
        case 0x24e928u: goto label_24e928;
        case 0x24e92cu: goto label_24e92c;
        case 0x24e930u: goto label_24e930;
        case 0x24e934u: goto label_24e934;
        case 0x24e938u: goto label_24e938;
        case 0x24e93cu: goto label_24e93c;
        case 0x24e940u: goto label_24e940;
        case 0x24e944u: goto label_24e944;
        case 0x24e948u: goto label_24e948;
        case 0x24e94cu: goto label_24e94c;
        case 0x24e950u: goto label_24e950;
        case 0x24e954u: goto label_24e954;
        case 0x24e958u: goto label_24e958;
        case 0x24e95cu: goto label_24e95c;
        case 0x24e960u: goto label_24e960;
        case 0x24e964u: goto label_24e964;
        case 0x24e968u: goto label_24e968;
        case 0x24e96cu: goto label_24e96c;
        case 0x24e970u: goto label_24e970;
        case 0x24e974u: goto label_24e974;
        case 0x24e978u: goto label_24e978;
        case 0x24e97cu: goto label_24e97c;
        case 0x24e980u: goto label_24e980;
        case 0x24e984u: goto label_24e984;
        case 0x24e988u: goto label_24e988;
        case 0x24e98cu: goto label_24e98c;
        case 0x24e990u: goto label_24e990;
        case 0x24e994u: goto label_24e994;
        case 0x24e998u: goto label_24e998;
        case 0x24e99cu: goto label_24e99c;
        case 0x24e9a0u: goto label_24e9a0;
        case 0x24e9a4u: goto label_24e9a4;
        case 0x24e9a8u: goto label_24e9a8;
        case 0x24e9acu: goto label_24e9ac;
        case 0x24e9b0u: goto label_24e9b0;
        case 0x24e9b4u: goto label_24e9b4;
        case 0x24e9b8u: goto label_24e9b8;
        case 0x24e9bcu: goto label_24e9bc;
        case 0x24e9c0u: goto label_24e9c0;
        case 0x24e9c4u: goto label_24e9c4;
        default: break;
    }

    ctx->pc = 0x24e8f0u;

label_24e8f0:
    // 0x24e8f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24e8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_24e8f4:
    // 0x24e8f4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x24e8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_24e8f8:
    // 0x24e8f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x24e8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_24e8fc:
    // 0x24e8fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24e8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24e900:
    // 0x24e900: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24e900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_24e904:
    // 0x24e904: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24e904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24e908:
    // 0x24e908: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x24e908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_24e90c:
    // 0x24e90c: 0x514c2  srl         $v0, $a1, 19
    ctx->pc = 0x24e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 19));
label_24e910:
    // 0x24e910: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24e910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24e914:
    // 0x24e914: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24e914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_24e918:
    // 0x24e918: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_24e91c:
    if (ctx->pc == 0x24E91Cu) {
        ctx->pc = 0x24E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E918u;
        // 0x24e91c: 0x53dc2  srl         $a3, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E920u;
        goto label_24e920;
    }
    ctx->pc = 0x24E918u;
    {
        const bool branch_taken_0x24e918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E918u;
        // 0x24e91c: 0x53dc2  srl         $a3, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e918) {
            ctx->pc = 0x24E940u;
            goto label_24e940;
        }
    }
    ctx->pc = 0x24E920u;
label_24e920:
    // 0x24e920: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x24e920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24e924:
    // 0x24e924: 0x52b82  srl         $a1, $a1, 14
    ctx->pc = 0x24e924u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 14));
label_24e928:
    // 0x24e928: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x24e928u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
label_24e92c:
    // 0x24e92c: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x24e92cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
label_24e930:
    // 0x24e930: 0xc05f69e  jal         func_17DA78
label_24e934:
    if (ctx->pc == 0x24E934u) {
        ctx->pc = 0x24E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E930u;
        // 0x24e934: 0x30e7000f  andi        $a3, $a3, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E938u;
        goto label_24e938;
    }
    ctx->pc = 0x24E930u;
    SET_GPR_U32(ctx, 31, 0x24E938u);
    ctx->pc = 0x24E934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E930u;
    // 0x24e934: 0x30e7000f  andi        $a3, $a3, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA78u, 0x24E930u, 0x24E938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E938u;
label_24e938:
    // 0x24e938: 0x10000003  b           . + 4 + (0x3 << 2)
label_24e93c:
    if (ctx->pc == 0x24E93Cu) {
        ctx->pc = 0x24E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E938u;
        // 0x24e93c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E940u;
        goto label_24e940;
    }
    ctx->pc = 0x24E938u;
    {
        const bool branch_taken_0x24e938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E938u;
        // 0x24e93c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e938) {
            ctx->pc = 0x24E948u;
            goto label_24e948;
        }
    }
    ctx->pc = 0x24E940u;
label_24e940:
    // 0x24e940: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x24e940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24e944:
    // 0x24e944: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x24e944u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_24e948:
    // 0x24e948: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x24e948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24e94c:
    // 0x24e94c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x24e94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_24e950:
    // 0x24e950: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x24e950u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
label_24e954:
    // 0x24e954: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24e954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_24e958:
    // 0x24e958: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x24e958u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_24e95c:
    // 0x24e95c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x24e95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_24e960:
    // 0x24e960: 0x40f809  jalr        $v0
label_24e964:
    if (ctx->pc == 0x24E964u) {
        ctx->pc = 0x24E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E960u;
        // 0x24e964: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E968u;
        goto label_24e968;
    }
    ctx->pc = 0x24E960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24E968u);
        ctx->pc = 0x24E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E960u;
        // 0x24e964: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E960u, 0x24E968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24E968u;
label_24e968:
    // 0x24e968: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x24e968u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_24e96c:
    // 0x24e96c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x24e96cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_24e970:
    // 0x24e970: 0x614c2  srl         $v0, $a2, 19
    ctx->pc = 0x24e970u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 19));
label_24e974:
    // 0x24e974: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24e974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24e978:
    // 0x24e978: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24e978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_24e97c:
    // 0x24e97c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_24e980:
    if (ctx->pc == 0x24E980u) {
        ctx->pc = 0x24E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E97Cu;
        // 0x24e980: 0xa7a30010  sh          $v1, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E984u;
        goto label_24e984;
    }
    ctx->pc = 0x24E97Cu;
    {
        const bool branch_taken_0x24e97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E97Cu;
        // 0x24e980: 0xa7a30010  sh          $v1, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e97c) {
            ctx->pc = 0x24E9ACu;
            goto label_24e9ac;
        }
    }
    ctx->pc = 0x24E984u;
label_24e984:
    // 0x24e984: 0x645c2  srl         $t0, $a2, 23
    ctx->pc = 0x24e984u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_24e988:
    // 0x24e988: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24e988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24e98c:
    // 0x24e98c: 0x63382  srl         $a2, $a2, 14
    ctx->pc = 0x24e98cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 14));
label_24e990:
    // 0x24e990: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x24e990u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
label_24e994:
    // 0x24e994: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x24e994u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
label_24e998:
    // 0x24e998: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x24e998u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
label_24e99c:
    // 0x24e99c: 0xc05f65c  jal         func_17D970
label_24e9a0:
    if (ctx->pc == 0x24E9A0u) {
        ctx->pc = 0x24E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E99Cu;
        // 0x24e9a0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E9A4u;
        goto label_24e9a4;
    }
    ctx->pc = 0x24E99Cu;
    SET_GPR_U32(ctx, 31, 0x24E9A4u);
    ctx->pc = 0x24E9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E99Cu;
    // 0x24e9a0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D970u, 0x24E99Cu, 0x24E9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E9A4u;
label_24e9a4:
    // 0x24e9a4: 0x10000004  b           . + 4 + (0x4 << 2)
label_24e9a8:
    if (ctx->pc == 0x24E9A8u) {
        ctx->pc = 0x24E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E9A4u;
        // 0x24e9a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E9ACu;
        goto label_24e9ac;
    }
    ctx->pc = 0x24E9A4u;
    {
        const bool branch_taken_0x24e9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E9A4u;
        // 0x24e9a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e9a4) {
            ctx->pc = 0x24E9B8u;
            goto label_24e9b8;
        }
    }
    ctx->pc = 0x24E9ACu;
label_24e9ac:
    // 0x24e9ac: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x24e9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24e9b0:
    // 0x24e9b0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x24e9b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_24e9b4:
    // 0x24e9b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x24e9b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_24e9b8:
    // 0x24e9b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x24e9b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_24e9bc:
    // 0x24e9bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24e9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_24e9c0:
    // 0x24e9c0: 0x3e00008  jr          $ra
label_24e9c4:
    if (ctx->pc == 0x24E9C4u) {
        ctx->pc = 0x24E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E9C0u;
        // 0x24e9c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E9C8u;
        goto label_fallthrough_0x24e9c0;
    }
    ctx->pc = 0x24E9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E9C0u;
        // 0x24e9c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x24e9c0:
    ctx->pc = 0x24E9C8u;
}
