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

// Function: func_0026B918
// Address: 0x26b918 - 0x26bb30
void func_0026B918_0x26b918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026B918_0x26b918");
#endif

    switch (ctx->pc) {
        case 0x26b918u: goto label_26b918;
        case 0x26b91cu: goto label_26b91c;
        case 0x26b920u: goto label_26b920;
        case 0x26b924u: goto label_26b924;
        case 0x26b928u: goto label_26b928;
        case 0x26b92cu: goto label_26b92c;
        case 0x26b930u: goto label_26b930;
        case 0x26b934u: goto label_26b934;
        case 0x26b938u: goto label_26b938;
        case 0x26b93cu: goto label_26b93c;
        case 0x26b940u: goto label_26b940;
        case 0x26b944u: goto label_26b944;
        case 0x26b948u: goto label_26b948;
        case 0x26b94cu: goto label_26b94c;
        case 0x26b950u: goto label_26b950;
        case 0x26b954u: goto label_26b954;
        case 0x26b958u: goto label_26b958;
        case 0x26b95cu: goto label_26b95c;
        case 0x26b960u: goto label_26b960;
        case 0x26b964u: goto label_26b964;
        case 0x26b968u: goto label_26b968;
        case 0x26b96cu: goto label_26b96c;
        case 0x26b970u: goto label_26b970;
        case 0x26b974u: goto label_26b974;
        case 0x26b978u: goto label_26b978;
        case 0x26b97cu: goto label_26b97c;
        case 0x26b980u: goto label_26b980;
        case 0x26b984u: goto label_26b984;
        case 0x26b988u: goto label_26b988;
        case 0x26b98cu: goto label_26b98c;
        case 0x26b990u: goto label_26b990;
        case 0x26b994u: goto label_26b994;
        case 0x26b998u: goto label_26b998;
        case 0x26b99cu: goto label_26b99c;
        case 0x26b9a0u: goto label_26b9a0;
        case 0x26b9a4u: goto label_26b9a4;
        case 0x26b9a8u: goto label_26b9a8;
        case 0x26b9acu: goto label_26b9ac;
        case 0x26b9b0u: goto label_26b9b0;
        case 0x26b9b4u: goto label_26b9b4;
        case 0x26b9b8u: goto label_26b9b8;
        case 0x26b9bcu: goto label_26b9bc;
        case 0x26b9c0u: goto label_26b9c0;
        case 0x26b9c4u: goto label_26b9c4;
        case 0x26b9c8u: goto label_26b9c8;
        case 0x26b9ccu: goto label_26b9cc;
        case 0x26b9d0u: goto label_26b9d0;
        case 0x26b9d4u: goto label_26b9d4;
        case 0x26b9d8u: goto label_26b9d8;
        case 0x26b9dcu: goto label_26b9dc;
        case 0x26b9e0u: goto label_26b9e0;
        case 0x26b9e4u: goto label_26b9e4;
        case 0x26b9e8u: goto label_26b9e8;
        case 0x26b9ecu: goto label_26b9ec;
        case 0x26b9f0u: goto label_26b9f0;
        case 0x26b9f4u: goto label_26b9f4;
        case 0x26b9f8u: goto label_26b9f8;
        case 0x26b9fcu: goto label_26b9fc;
        case 0x26ba00u: goto label_26ba00;
        case 0x26ba04u: goto label_26ba04;
        case 0x26ba08u: goto label_26ba08;
        case 0x26ba0cu: goto label_26ba0c;
        case 0x26ba10u: goto label_26ba10;
        case 0x26ba14u: goto label_26ba14;
        case 0x26ba18u: goto label_26ba18;
        case 0x26ba1cu: goto label_26ba1c;
        case 0x26ba20u: goto label_26ba20;
        case 0x26ba24u: goto label_26ba24;
        case 0x26ba28u: goto label_26ba28;
        case 0x26ba2cu: goto label_26ba2c;
        case 0x26ba30u: goto label_26ba30;
        case 0x26ba34u: goto label_26ba34;
        case 0x26ba38u: goto label_26ba38;
        case 0x26ba3cu: goto label_26ba3c;
        case 0x26ba40u: goto label_26ba40;
        case 0x26ba44u: goto label_26ba44;
        case 0x26ba48u: goto label_26ba48;
        case 0x26ba4cu: goto label_26ba4c;
        case 0x26ba50u: goto label_26ba50;
        case 0x26ba54u: goto label_26ba54;
        case 0x26ba58u: goto label_26ba58;
        case 0x26ba5cu: goto label_26ba5c;
        case 0x26ba60u: goto label_26ba60;
        case 0x26ba64u: goto label_26ba64;
        case 0x26ba68u: goto label_26ba68;
        case 0x26ba6cu: goto label_26ba6c;
        case 0x26ba70u: goto label_26ba70;
        case 0x26ba74u: goto label_26ba74;
        case 0x26ba78u: goto label_26ba78;
        case 0x26ba7cu: goto label_26ba7c;
        case 0x26ba80u: goto label_26ba80;
        case 0x26ba84u: goto label_26ba84;
        case 0x26ba88u: goto label_26ba88;
        case 0x26ba8cu: goto label_26ba8c;
        case 0x26ba90u: goto label_26ba90;
        case 0x26ba94u: goto label_26ba94;
        case 0x26ba98u: goto label_26ba98;
        case 0x26ba9cu: goto label_26ba9c;
        case 0x26baa0u: goto label_26baa0;
        case 0x26baa4u: goto label_26baa4;
        case 0x26baa8u: goto label_26baa8;
        case 0x26baacu: goto label_26baac;
        case 0x26bab0u: goto label_26bab0;
        case 0x26bab4u: goto label_26bab4;
        case 0x26bab8u: goto label_26bab8;
        case 0x26babcu: goto label_26babc;
        case 0x26bac0u: goto label_26bac0;
        case 0x26bac4u: goto label_26bac4;
        case 0x26bac8u: goto label_26bac8;
        case 0x26baccu: goto label_26bacc;
        case 0x26bad0u: goto label_26bad0;
        case 0x26bad4u: goto label_26bad4;
        case 0x26bad8u: goto label_26bad8;
        case 0x26badcu: goto label_26badc;
        case 0x26bae0u: goto label_26bae0;
        case 0x26bae4u: goto label_26bae4;
        case 0x26bae8u: goto label_26bae8;
        case 0x26baecu: goto label_26baec;
        case 0x26baf0u: goto label_26baf0;
        case 0x26baf4u: goto label_26baf4;
        case 0x26baf8u: goto label_26baf8;
        case 0x26bafcu: goto label_26bafc;
        case 0x26bb00u: goto label_26bb00;
        case 0x26bb04u: goto label_26bb04;
        case 0x26bb08u: goto label_26bb08;
        case 0x26bb0cu: goto label_26bb0c;
        case 0x26bb10u: goto label_26bb10;
        case 0x26bb14u: goto label_26bb14;
        case 0x26bb18u: goto label_26bb18;
        case 0x26bb1cu: goto label_26bb1c;
        case 0x26bb20u: goto label_26bb20;
        case 0x26bb24u: goto label_26bb24;
        case 0x26bb28u: goto label_26bb28;
        case 0x26bb2cu: goto label_26bb2c;
        default: break;
    }

    ctx->pc = 0x26b918u;

label_26b918:
    // 0x26b918: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26b918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_26b91c:
    // 0x26b91c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x26b91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_26b920:
    // 0x26b920: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x26b920u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
label_26b924:
    // 0x26b924: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26b924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_26b928:
    // 0x26b928: 0x8e621338  lw          $v0, 0x1338($s3)
    ctx->pc = 0x26b928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4920)));
label_26b92c:
    // 0x26b92c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26b92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_26b930:
    // 0x26b930: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26b930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_26b934:
    // 0x26b934: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
label_26b938:
    if (ctx->pc == 0x26B938u) {
        ctx->pc = 0x26B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B934u;
        // 0x26b938: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B93Cu;
        goto label_26b93c;
    }
    ctx->pc = 0x26B934u;
    {
        const bool branch_taken_0x26b934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B934u;
        // 0x26b938: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b934) {
            ctx->pc = 0x26BA1Cu;
            goto label_26ba1c;
        }
    }
    ctx->pc = 0x26B93Cu;
label_26b93c:
    // 0x26b93c: 0xc09aee6  jal         func_26BB98
label_26b940:
    if (ctx->pc == 0x26B940u) {
        ctx->pc = 0x26B944u;
        goto label_26b944;
    }
    ctx->pc = 0x26B93Cu;
    SET_GPR_U32(ctx, 31, 0x26B944u);
    ctx->pc = 0x26BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BB98u, 0x26B93Cu, 0x26B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B944u;
label_26b944:
    // 0x26b944: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
label_26b948:
    if (ctx->pc == 0x26B948u) {
        ctx->pc = 0x26B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B944u;
        // 0x26b948: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B94Cu;
        goto label_26b94c;
    }
    ctx->pc = 0x26B944u;
    {
        const bool branch_taken_0x26b944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B944u;
        // 0x26b948: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b944) {
            ctx->pc = 0x26BA1Cu;
            goto label_26ba1c;
        }
    }
    ctx->pc = 0x26B94Cu;
label_26b94c:
    // 0x26b94c: 0x8e221354  lw          $v0, 0x1354($s1)
    ctx->pc = 0x26b94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4948)));
label_26b950:
    // 0x26b950: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_26b954:
    if (ctx->pc == 0x26B954u) {
        ctx->pc = 0x26B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B950u;
        // 0x26b954: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B958u;
        goto label_26b958;
    }
    ctx->pc = 0x26B950u;
    {
        const bool branch_taken_0x26b950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B950u;
        // 0x26b954: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b950) {
            ctx->pc = 0x26B980u;
            goto label_26b980;
        }
    }
    ctx->pc = 0x26B958u;
label_26b958:
    // 0x26b958: 0x8e06139c  lw          $a2, 0x139C($s0)
    ctx->pc = 0x26b958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5020)));
label_26b95c:
    // 0x26b95c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_26b960:
    if (ctx->pc == 0x26B960u) {
        ctx->pc = 0x26B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B95Cu;
        // 0x26b960: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B964u;
        goto label_26b964;
    }
    ctx->pc = 0x26B95Cu;
    {
        const bool branch_taken_0x26b95c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B95Cu;
        // 0x26b960: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b95c) {
            ctx->pc = 0x26B974u;
            goto label_26b974;
        }
    }
    ctx->pc = 0x26B964u;
label_26b964:
    // 0x26b964: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x26b964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_26b968:
    // 0x26b968: 0x8c445604  lw          $a0, 0x5604($v0)
    ctx->pc = 0x26b968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 22020)));
label_26b96c:
    // 0x26b96c: 0xc0f809  jalr        $a2
label_26b970:
    if (ctx->pc == 0x26B970u) {
        ctx->pc = 0x26B970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B96Cu;
        // 0x26b970: 0xdc6513a0  ld          $a1, 0x13A0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 5024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B974u;
        goto label_26b974;
    }
    ctx->pc = 0x26B96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x26B974u);
        ctx->pc = 0x26B970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B96Cu;
        // 0x26b970: 0xdc6513a0  ld          $a1, 0x13A0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 5024)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B96Cu, 0x26B974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B974u;
label_26b974:
    // 0x26b974: 0xae00139c  sw          $zero, 0x139C($s0)
    ctx->pc = 0x26b974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5020), GPR_U32(ctx, 0));
label_26b978:
    // 0x26b978: 0x10000028  b           . + 4 + (0x28 << 2)
label_26b97c:
    if (ctx->pc == 0x26B97Cu) {
        ctx->pc = 0x26B97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B978u;
        // 0x26b97c: 0xae201354  sw          $zero, 0x1354($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4948), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B980u;
        goto label_26b980;
    }
    ctx->pc = 0x26B978u;
    {
        const bool branch_taken_0x26b978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B978u;
        // 0x26b97c: 0xae201354  sw          $zero, 0x1354($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4948), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b978) {
            ctx->pc = 0x26BA1Cu;
            goto label_26ba1c;
        }
    }
    ctx->pc = 0x26B980u;
label_26b980:
    // 0x26b980: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x26b980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_26b984:
    // 0x26b984: 0x3c12002a  lui         $s2, 0x2A
    ctx->pc = 0x26b984u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
label_26b988:
    // 0x26b988: 0x8c421378  lw          $v0, 0x1378($v0)
    ctx->pc = 0x26b988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4984)));
label_26b98c:
    // 0x26b98c: 0x26431358  addiu       $v1, $s2, 0x1358
    ctx->pc = 0x26b98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4952));
label_26b990:
    // 0x26b990: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x26b990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_26b994:
    // 0x26b994: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x26b994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_26b998:
    // 0x26b998: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x26b998u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_26b99c:
    // 0x26b99c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x26b99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_26b9a0:
    // 0x26b9a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26b9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26b9a4:
    // 0x26b9a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26b9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26b9a8:
    // 0x26b9a8: 0x1840001c  blez        $v0, . + 4 + (0x1C << 2)
label_26b9ac:
    if (ctx->pc == 0x26B9ACu) {
        ctx->pc = 0x26B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B9A8u;
        // 0x26b9ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B9B0u;
        goto label_26b9b0;
    }
    ctx->pc = 0x26B9A8u;
    {
        const bool branch_taken_0x26b9a8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x26B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B9A8u;
        // 0x26b9ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b9a8) {
            ctx->pc = 0x26BA1Cu;
            goto label_26ba1c;
        }
    }
    ctx->pc = 0x26B9B0u;
label_26b9b0:
    // 0x26b9b0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x26b9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_26b9b4:
    // 0x26b9b4: 0x0  nop
    ctx->pc = 0x26b9b4u;
    // NOP
label_26b9b8:
    // 0x26b9b8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x26b9b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26b9bc:
    // 0x26b9bc: 0x24421368  addiu       $v0, $v0, 0x1368
    ctx->pc = 0x26b9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4968));
label_26b9c0:
    // 0x26b9c0: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x26b9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_26b9c4:
    // 0x26b9c4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x26b9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_26b9c8:
    // 0x26b9c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26b9cc:
    // 0x26b9cc: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x26b9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_26b9d0:
    // 0x26b9d0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x26b9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_26b9d4:
    // 0x26b9d4: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
label_26b9d8:
    if (ctx->pc == 0x26B9D8u) {
        ctx->pc = 0x26B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B9D4u;
        // 0x26b9d8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B9DCu;
        goto label_26b9dc;
    }
    ctx->pc = 0x26B9D4u;
    {
        const bool branch_taken_0x26b9d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B9D4u;
        // 0x26b9d8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b9d4) {
            ctx->pc = 0x26B9FCu;
            goto label_26b9fc;
        }
    }
    ctx->pc = 0x26B9DCu;
label_26b9dc:
    // 0x26b9dc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x26b9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_26b9e0:
    // 0x26b9e0: 0x24421370  addiu       $v0, $v0, 0x1370
    ctx->pc = 0x26b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4976));
label_26b9e4:
    // 0x26b9e4: 0xdc850008  ld          $a1, 0x8($a0)
    ctx->pc = 0x26b9e4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_26b9e8:
    // 0x26b9e8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x26b9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_26b9ec:
    // 0x26b9ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26b9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26b9f0:
    // 0x26b9f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26b9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_26b9f4:
    // 0x26b9f4: 0xc0f809  jalr        $a2
label_26b9f8:
    if (ctx->pc == 0x26B9F8u) {
        ctx->pc = 0x26B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B9F4u;
        // 0x26b9f8: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B9FCu;
        goto label_26b9fc;
    }
    ctx->pc = 0x26B9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x26B9FCu);
        ctx->pc = 0x26B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B9F4u;
        // 0x26b9f8: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B9F4u, 0x26B9FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B9FCu;
label_26b9fc:
    // 0x26b9fc: 0x26421358  addiu       $v0, $s2, 0x1358
    ctx->pc = 0x26b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4952));
label_26ba00:
    // 0x26ba00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x26ba00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_26ba04:
    // 0x26ba04: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x26ba04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_26ba08:
    // 0x26ba08: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26ba0c:
    // 0x26ba0c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26ba0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26ba10:
    // 0x26ba10: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x26ba10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_26ba14:
    // 0x26ba14: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
label_26ba18:
    if (ctx->pc == 0x26BA18u) {
        ctx->pc = 0x26BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA14u;
        // 0x26ba18: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BA1Cu;
        goto label_26ba1c;
    }
    ctx->pc = 0x26BA14u;
    {
        const bool branch_taken_0x26ba14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA14u;
        // 0x26ba18: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ba14) {
            ctx->pc = 0x26B9B8u;
            if (runtime->eeCheckpointDue(25u)) {
                return;
            }
            goto label_26b9b8;
        }
    }
    ctx->pc = 0x26BA1Cu;
label_26ba1c:
    // 0x26ba1c: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x26ba1cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
label_26ba20:
    // 0x26ba20: 0x8e221380  lw          $v0, 0x1380($s1)
    ctx->pc = 0x26ba20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4992)));
label_26ba24:
    // 0x26ba24: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_26ba28:
    if (ctx->pc == 0x26BA28u) {
        ctx->pc = 0x26BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA24u;
        // 0x26ba28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BA2Cu;
        goto label_26ba2c;
    }
    ctx->pc = 0x26BA24u;
    {
        const bool branch_taken_0x26ba24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA24u;
        // 0x26ba28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ba24) {
            ctx->pc = 0x26BA6Cu;
            goto label_26ba6c;
        }
    }
    ctx->pc = 0x26BA2Cu;
label_26ba2c:
    // 0x26ba2c: 0xc0a4fa8  jal         func_293EA0
label_26ba30:
    if (ctx->pc == 0x26BA30u) {
        ctx->pc = 0x26BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA2Cu;
        // 0x26ba30: 0x3c100031  lui         $s0, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)49 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BA34u;
        goto label_26ba34;
    }
    ctx->pc = 0x26BA2Cu;
    SET_GPR_U32(ctx, 31, 0x26BA34u);
    ctx->pc = 0x26BA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BA2Cu;
    // 0x26ba30: 0x3c100031  lui         $s0, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)49 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293EA0u, 0x26BA2Cu, 0x26BA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BA34u;
label_26ba34:
    // 0x26ba34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26ba34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_26ba38:
    // 0x26ba38: 0x8e04a240  lw          $a0, -0x5DC0($s0)
    ctx->pc = 0x26ba38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943296)));
label_26ba3c:
    // 0x26ba3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26ba3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_26ba40:
    // 0x26ba40: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
label_26ba44:
    if (ctx->pc == 0x26BA44u) {
        ctx->pc = 0x26BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA40u;
        // 0x26ba44: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BA48u;
        goto label_26ba48;
    }
    ctx->pc = 0x26BA40u;
    {
        const bool branch_taken_0x26ba40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA40u;
        // 0x26ba44: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ba40) {
            ctx->pc = 0x26BA6Cu;
            goto label_26ba6c;
        }
    }
    ctx->pc = 0x26BA48u;
label_26ba48:
    // 0x26ba48: 0x8c431388  lw          $v1, 0x1388($v0)
    ctx->pc = 0x26ba48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5000)));
label_26ba4c:
    // 0x26ba4c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_26ba50:
    if (ctx->pc == 0x26BA50u) {
        ctx->pc = 0x26BA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA4Cu;
        // 0x26ba50: 0x24461388  addiu       $a2, $v0, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BA54u;
        goto label_26ba54;
    }
    ctx->pc = 0x26BA4Cu;
    {
        const bool branch_taken_0x26ba4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA4Cu;
        // 0x26ba50: 0x24461388  addiu       $a2, $v0, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 5000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ba4c) {
            ctx->pc = 0x26BA64u;
            goto label_26ba64;
        }
    }
    ctx->pc = 0x26BA54u;
label_26ba54:
    // 0x26ba54: 0xdcc50008  ld          $a1, 0x8($a2)
    ctx->pc = 0x26ba54u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 8)));
label_26ba58:
    // 0x26ba58: 0xac401388  sw          $zero, 0x1388($v0)
    ctx->pc = 0x26ba58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5000), GPR_U32(ctx, 0));
label_26ba5c:
    // 0x26ba5c: 0x60f809  jalr        $v1
label_26ba60:
    if (ctx->pc == 0x26BA60u) {
        ctx->pc = 0x26BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA5Cu;
        // 0x26ba60: 0xfcc00008  sd          $zero, 0x8($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BA64u;
        goto label_26ba64;
    }
    ctx->pc = 0x26BA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x26BA64u);
        ctx->pc = 0x26BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA5Cu;
        // 0x26ba60: 0xfcc00008  sd          $zero, 0x8($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26BA5Cu, 0x26BA64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26BA64u;
label_26ba64:
    // 0x26ba64: 0xae00a240  sw          $zero, -0x5DC0($s0)
    ctx->pc = 0x26ba64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294943296), GPR_U32(ctx, 0));
label_26ba68:
    // 0x26ba68: 0xae201380  sw          $zero, 0x1380($s1)
    ctx->pc = 0x26ba68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4992), GPR_U32(ctx, 0));
label_26ba6c:
    // 0x26ba6c: 0x8e621338  lw          $v0, 0x1338($s3)
    ctx->pc = 0x26ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4920)));
label_26ba70:
    // 0x26ba70: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_26ba74:
    if (ctx->pc == 0x26BA74u) {
        ctx->pc = 0x26BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA70u;
        // 0x26ba74: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BA78u;
        goto label_26ba78;
    }
    ctx->pc = 0x26BA70u;
    {
        const bool branch_taken_0x26ba70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA70u;
        // 0x26ba74: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ba70) {
            ctx->pc = 0x26BAB4u;
            goto label_26bab4;
        }
    }
    ctx->pc = 0x26BA78u;
label_26ba78:
    // 0x26ba78: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x26ba78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_26ba7c:
    // 0x26ba7c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x26ba7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_26ba80:
    // 0x26ba80: 0x8c421378  lw          $v0, 0x1378($v0)
    ctx->pc = 0x26ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4984)));
label_26ba84:
    // 0x26ba84: 0x24631358  addiu       $v1, $v1, 0x1358
    ctx->pc = 0x26ba84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4952));
label_26ba88:
    // 0x26ba88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26ba88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_26ba8c:
    // 0x26ba8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26ba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_26ba90:
    // 0x26ba90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26ba90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26ba94:
    // 0x26ba94: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26ba94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26ba98:
    // 0x26ba98: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_26ba9c:
    if (ctx->pc == 0x26BA9Cu) {
        ctx->pc = 0x26BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA98u;
        // 0x26ba9c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BAA0u;
        goto label_26baa0;
    }
    ctx->pc = 0x26BA98u;
    {
        const bool branch_taken_0x26ba98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA98u;
        // 0x26ba9c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ba98) {
            ctx->pc = 0x26BAB4u;
            goto label_26bab4;
        }
    }
    ctx->pc = 0x26BAA0u;
label_26baa0:
    // 0x26baa0: 0x8c42137c  lw          $v0, 0x137C($v0)
    ctx->pc = 0x26baa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4988)));
label_26baa4:
    // 0x26baa4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_26baa8:
    if (ctx->pc == 0x26BAA8u) {
        ctx->pc = 0x26BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAA4u;
        // 0x26baa8: 0x8e02134c  lw          $v0, 0x134C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4940)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BAACu;
        goto label_26baac;
    }
    ctx->pc = 0x26BAA4u;
    {
        const bool branch_taken_0x26baa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAA4u;
        // 0x26baa8: 0x8e02134c  lw          $v0, 0x134C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4940)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26baa4) {
            ctx->pc = 0x26BAB8u;
            goto label_26bab8;
        }
    }
    ctx->pc = 0x26BAACu;
label_26baac:
    // 0x26baac: 0xc09b12e  jal         func_26C4B8
label_26bab0:
    if (ctx->pc == 0x26BAB0u) {
        ctx->pc = 0x26BAB4u;
        goto label_26bab4;
    }
    ctx->pc = 0x26BAACu;
    SET_GPR_U32(ctx, 31, 0x26BAB4u);
    ctx->pc = 0x26C4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C4B8u, 0x26BAACu, 0x26BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BAB4u;
label_26bab4:
    // 0x26bab4: 0x8e02134c  lw          $v0, 0x134C($s0)
    ctx->pc = 0x26bab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4940)));
label_26bab8:
    // 0x26bab8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_26babc:
    if (ctx->pc == 0x26BABCu) {
        ctx->pc = 0x26BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAB8u;
        // 0x26babc: 0x8e621338  lw          $v0, 0x1338($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4920)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BAC0u;
        goto label_26bac0;
    }
    ctx->pc = 0x26BAB8u;
    {
        const bool branch_taken_0x26bab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAB8u;
        // 0x26babc: 0x8e621338  lw          $v0, 0x1338($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bab8) {
            ctx->pc = 0x26BAF4u;
            goto label_26baf4;
        }
    }
    ctx->pc = 0x26BAC0u;
label_26bac0:
    // 0x26bac0: 0xc09b196  jal         func_26C658
label_26bac4:
    if (ctx->pc == 0x26BAC4u) {
        ctx->pc = 0x26BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAC0u;
        // 0x26bac4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BAC8u;
        goto label_26bac8;
    }
    ctx->pc = 0x26BAC0u;
    SET_GPR_U32(ctx, 31, 0x26BAC8u);
    ctx->pc = 0x26BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BAC0u;
    // 0x26bac4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C658u, 0x26BAC0u, 0x26BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BAC8u;
label_26bac8:
    // 0x26bac8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x26bac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_26bacc:
    // 0x26bacc: 0x8c621350  lw          $v0, 0x1350($v1)
    ctx->pc = 0x26baccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4944)));
label_26bad0:
    // 0x26bad0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_26bad4:
    if (ctx->pc == 0x26BAD4u) {
        ctx->pc = 0x26BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAD0u;
        // 0x26bad4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BAD8u;
        goto label_26bad8;
    }
    ctx->pc = 0x26BAD0u;
    {
        const bool branch_taken_0x26bad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAD0u;
        // 0x26bad4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bad0) {
            ctx->pc = 0x26BAF0u;
            goto label_26baf0;
        }
    }
    ctx->pc = 0x26BAD8u;
label_26bad8:
    // 0x26bad8: 0xae00134c  sw          $zero, 0x134C($s0)
    ctx->pc = 0x26bad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4940), GPR_U32(ctx, 0));
label_26badc:
    // 0x26badc: 0x8c421348  lw          $v0, 0x1348($v0)
    ctx->pc = 0x26badcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4936)));
label_26bae0:
    // 0x26bae0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_26bae4:
    if (ctx->pc == 0x26BAE4u) {
        ctx->pc = 0x26BAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAE0u;
        // 0x26bae4: 0xac601350  sw          $zero, 0x1350($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4944), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BAE8u;
        goto label_26bae8;
    }
    ctx->pc = 0x26BAE0u;
    {
        const bool branch_taken_0x26bae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAE0u;
        // 0x26bae4: 0xac601350  sw          $zero, 0x1350($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4944), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bae0) {
            ctx->pc = 0x26BAF0u;
            goto label_26baf0;
        }
    }
    ctx->pc = 0x26BAE8u;
label_26bae8:
    // 0x26bae8: 0x40f809  jalr        $v0
label_26baec:
    if (ctx->pc == 0x26BAECu) {
        ctx->pc = 0x26BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAE8u;
        // 0x26baec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BAF0u;
        goto label_26baf0;
    }
    ctx->pc = 0x26BAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26BAF0u);
        ctx->pc = 0x26BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAE8u;
        // 0x26baec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26BAE8u, 0x26BAF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26BAF0u;
label_26baf0:
    // 0x26baf0: 0x8e621338  lw          $v0, 0x1338($s3)
    ctx->pc = 0x26baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4920)));
label_26baf4:
    // 0x26baf4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_26baf8:
    if (ctx->pc == 0x26BAF8u) {
        ctx->pc = 0x26BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAF4u;
        // 0x26baf8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BAFCu;
        goto label_26bafc;
    }
    ctx->pc = 0x26BAF4u;
    {
        const bool branch_taken_0x26baf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAF4u;
        // 0x26baf8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26baf4) {
            ctx->pc = 0x26BB08u;
            goto label_26bb08;
        }
    }
    ctx->pc = 0x26BAFCu;
label_26bafc:
    // 0x26bafc: 0x8e221380  lw          $v0, 0x1380($s1)
    ctx->pc = 0x26bafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4992)));
label_26bb00:
    // 0x26bb00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_26bb04:
    if (ctx->pc == 0x26BB04u) {
        ctx->pc = 0x26BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BB00u;
        // 0x26bb04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BB08u;
        goto label_26bb08;
    }
    ctx->pc = 0x26BB00u;
    {
        const bool branch_taken_0x26bb00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BB00u;
        // 0x26bb04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bb00) {
            ctx->pc = 0x26BB10u;
            goto label_26bb10;
        }
    }
    ctx->pc = 0x26BB08u;
label_26bb08:
    // 0x26bb08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26bb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26bb0c:
    // 0x26bb0c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26bb0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26bb10:
    // 0x26bb10: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x26bb10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_26bb14:
    // 0x26bb14: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26bb14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_26bb18:
    // 0x26bb18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26bb18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26bb1c:
    // 0x26bb1c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x26bb1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26bb20:
    // 0x26bb20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26bb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26bb24:
    // 0x26bb24: 0x3e00008  jr          $ra
label_26bb28:
    if (ctx->pc == 0x26BB28u) {
        ctx->pc = 0x26BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BB24u;
        // 0x26bb28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BB2Cu;
        goto label_26bb2c;
    }
    ctx->pc = 0x26BB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BB24u;
        // 0x26bb28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26BB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26BB2Cu;
label_26bb2c:
    // 0x26bb2c: 0x0  nop
    ctx->pc = 0x26bb2cu;
    // NOP
    ctx->pc = 0x26bb30u;
}
