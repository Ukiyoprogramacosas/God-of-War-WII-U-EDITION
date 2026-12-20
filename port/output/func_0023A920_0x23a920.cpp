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

// Function: func_0023A920
// Address: 0x23a920 - 0x23aa40
void func_0023A920_0x23a920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023A920_0x23a920");
#endif

    switch (ctx->pc) {
        case 0x23a920u: goto label_23a920;
        case 0x23a924u: goto label_23a924;
        case 0x23a928u: goto label_23a928;
        case 0x23a92cu: goto label_23a92c;
        case 0x23a930u: goto label_23a930;
        case 0x23a934u: goto label_23a934;
        case 0x23a938u: goto label_23a938;
        case 0x23a93cu: goto label_23a93c;
        case 0x23a940u: goto label_23a940;
        case 0x23a944u: goto label_23a944;
        case 0x23a948u: goto label_23a948;
        case 0x23a94cu: goto label_23a94c;
        case 0x23a950u: goto label_23a950;
        case 0x23a954u: goto label_23a954;
        case 0x23a958u: goto label_23a958;
        case 0x23a95cu: goto label_23a95c;
        case 0x23a960u: goto label_23a960;
        case 0x23a964u: goto label_23a964;
        case 0x23a968u: goto label_23a968;
        case 0x23a96cu: goto label_23a96c;
        case 0x23a970u: goto label_23a970;
        case 0x23a974u: goto label_23a974;
        case 0x23a978u: goto label_23a978;
        case 0x23a97cu: goto label_23a97c;
        case 0x23a980u: goto label_23a980;
        case 0x23a984u: goto label_23a984;
        case 0x23a988u: goto label_23a988;
        case 0x23a98cu: goto label_23a98c;
        case 0x23a990u: goto label_23a990;
        case 0x23a994u: goto label_23a994;
        case 0x23a998u: goto label_23a998;
        case 0x23a99cu: goto label_23a99c;
        case 0x23a9a0u: goto label_23a9a0;
        case 0x23a9a4u: goto label_23a9a4;
        case 0x23a9a8u: goto label_23a9a8;
        case 0x23a9acu: goto label_23a9ac;
        case 0x23a9b0u: goto label_23a9b0;
        case 0x23a9b4u: goto label_23a9b4;
        case 0x23a9b8u: goto label_23a9b8;
        case 0x23a9bcu: goto label_23a9bc;
        case 0x23a9c0u: goto label_23a9c0;
        case 0x23a9c4u: goto label_23a9c4;
        case 0x23a9c8u: goto label_23a9c8;
        case 0x23a9ccu: goto label_23a9cc;
        case 0x23a9d0u: goto label_23a9d0;
        case 0x23a9d4u: goto label_23a9d4;
        case 0x23a9d8u: goto label_23a9d8;
        case 0x23a9dcu: goto label_23a9dc;
        case 0x23a9e0u: goto label_23a9e0;
        case 0x23a9e4u: goto label_23a9e4;
        case 0x23a9e8u: goto label_23a9e8;
        case 0x23a9ecu: goto label_23a9ec;
        case 0x23a9f0u: goto label_23a9f0;
        case 0x23a9f4u: goto label_23a9f4;
        case 0x23a9f8u: goto label_23a9f8;
        case 0x23a9fcu: goto label_23a9fc;
        case 0x23aa00u: goto label_23aa00;
        case 0x23aa04u: goto label_23aa04;
        case 0x23aa08u: goto label_23aa08;
        case 0x23aa0cu: goto label_23aa0c;
        case 0x23aa10u: goto label_23aa10;
        case 0x23aa14u: goto label_23aa14;
        case 0x23aa18u: goto label_23aa18;
        case 0x23aa1cu: goto label_23aa1c;
        case 0x23aa20u: goto label_23aa20;
        case 0x23aa24u: goto label_23aa24;
        case 0x23aa28u: goto label_23aa28;
        case 0x23aa2cu: goto label_23aa2c;
        case 0x23aa30u: goto label_23aa30;
        case 0x23aa34u: goto label_23aa34;
        case 0x23aa38u: goto label_23aa38;
        case 0x23aa3cu: goto label_23aa3c;
        default: break;
    }

    ctx->pc = 0x23a920u;

label_23a920:
    // 0x23a920: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23a920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23a924:
    // 0x23a924: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23a924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_23a928:
    // 0x23a928: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23a928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_23a92c:
    // 0x23a92c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23a92cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23a930:
    // 0x23a930: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23a930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_23a934:
    // 0x23a934: 0x26250048  addiu       $a1, $s1, 0x48
    ctx->pc = 0x23a934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
label_23a938:
    // 0x23a938: 0x8ca20080  lw          $v0, 0x80($a1)
    ctx->pc = 0x23a938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 128)));
label_23a93c:
    // 0x23a93c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
label_23a940:
    if (ctx->pc == 0x23A940u) {
        ctx->pc = 0x23A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A93Cu;
        // 0x23a940: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A944u;
        goto label_23a944;
    }
    ctx->pc = 0x23A93Cu;
    {
        const bool branch_taken_0x23a93c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x23A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A93Cu;
        // 0x23a940: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a93c) {
            ctx->pc = 0x23A950u;
            goto label_23a950;
        }
    }
    ctx->pc = 0x23A944u;
label_23a944:
    // 0x23a944: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x23a944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_23a948:
    // 0x23a948: 0x10000002  b           . + 4 + (0x2 << 2)
label_23a94c:
    if (ctx->pc == 0x23A94Cu) {
        ctx->pc = 0x23A94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A948u;
        // 0x23a94c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A950u;
        goto label_23a950;
    }
    ctx->pc = 0x23A948u;
    {
        const bool branch_taken_0x23a948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A948u;
        // 0x23a94c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a948) {
            ctx->pc = 0x23A954u;
            goto label_23a954;
        }
    }
    ctx->pc = 0x23A950u;
label_23a950:
    // 0x23a950: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23a950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23a954:
    // 0x23a954: 0x8ca30080  lw          $v1, 0x80($a1)
    ctx->pc = 0x23a954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 128)));
label_23a958:
    // 0x23a958: 0x26020038  addiu       $v0, $s0, 0x38
    ctx->pc = 0x23a958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_23a95c:
    // 0x23a95c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23a95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_23a960:
    // 0x23a960: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x23a960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_23a964:
    // 0x23a964: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x23a964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_23a968:
    // 0x23a968: 0xaca30080  sw          $v1, 0x80($a1)
    ctx->pc = 0x23a968u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 3));
label_23a96c:
    // 0x23a96c: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
label_23a970:
    if (ctx->pc == 0x23A970u) {
        ctx->pc = 0x23A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A96Cu;
        // 0x23a970: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A974u;
        goto label_23a974;
    }
    ctx->pc = 0x23A96Cu;
    {
        const bool branch_taken_0x23a96c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A96Cu;
        // 0x23a970: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a96c) {
            ctx->pc = 0x23A9CCu;
            goto label_23a9cc;
        }
    }
    ctx->pc = 0x23A974u;
label_23a974:
    // 0x23a974: 0x0  nop
    ctx->pc = 0x23a974u;
    // NOP
label_23a978:
    // 0x23a978: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23a978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23a97c:
    // 0x23a97c: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x23a97cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_23a980:
    // 0x23a980: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x23a980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_23a984:
    // 0x23a984: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x23a984u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_23a988:
    // 0x23a988: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
label_23a98c:
    if (ctx->pc == 0x23A98Cu) {
        ctx->pc = 0x23A98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A988u;
        // 0x23a98c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A990u;
        goto label_23a990;
    }
    ctx->pc = 0x23A988u;
    {
        const bool branch_taken_0x23a988 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x23A98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A988u;
        // 0x23a98c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a988) {
            ctx->pc = 0x23A9B8u;
            goto label_23a9b8;
        }
    }
    ctx->pc = 0x23A990u;
label_23a990:
    // 0x23a990: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23a990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_23a994:
    // 0x23a994: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23a994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_23a998:
    // 0x23a998: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23a998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_23a99c:
    // 0x23a99c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23a99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_23a9a0:
    // 0x23a9a0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a9a4:
    // 0x23a9a4: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x23a9a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_23a9a8:
    // 0x23a9a8: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x23a9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_23a9ac:
    // 0x23a9ac: 0x40f809  jalr        $v0
label_23a9b0:
    if (ctx->pc == 0x23A9B0u) {
        ctx->pc = 0x23A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A9ACu;
        // 0x23a9b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A9B4u;
        goto label_23a9b4;
    }
    ctx->pc = 0x23A9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A9B4u);
        ctx->pc = 0x23A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A9ACu;
        // 0x23a9b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A9ACu, 0x23A9B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A9B4u;
label_23a9b4:
    // 0x23a9b4: 0x0  nop
    ctx->pc = 0x23a9b4u;
    // NOP
label_23a9b8:
    // 0x23a9b8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23a9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23a9bc:
    // 0x23a9bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x23a9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23a9c0:
    // 0x23a9c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23a9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23a9c4:
    // 0x23a9c4: 0x1443ffec  bne         $v0, $v1, . + 4 + (-0x14 << 2)
label_23a9c8:
    if (ctx->pc == 0x23A9C8u) {
        ctx->pc = 0x23A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A9C4u;
        // 0x23a9c8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A9CCu;
        goto label_23a9cc;
    }
    ctx->pc = 0x23A9C4u;
    {
        const bool branch_taken_0x23a9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x23A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A9C4u;
        // 0x23a9c8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a9c4) {
            ctx->pc = 0x23A978u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_23a978;
        }
    }
    ctx->pc = 0x23A9CCu;
label_23a9cc:
    // 0x23a9cc: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x23a9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_23a9d0:
    // 0x23a9d0: 0x2463ddc8  addiu       $v1, $v1, -0x2238
    ctx->pc = 0x23a9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958536));
label_23a9d4:
    // 0x23a9d4: 0x8c620040  lw          $v0, 0x40($v1)
    ctx->pc = 0x23a9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
label_23a9d8:
    // 0x23a9d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23a9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_23a9dc:
    // 0x23a9dc: 0xac620040  sw          $v0, 0x40($v1)
    ctx->pc = 0x23a9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 2));
label_23a9e0:
    // 0x23a9e0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23a9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_23a9e4:
    // 0x23a9e4: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x23a9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_23a9e8:
    // 0x23a9e8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a9ec:
    // 0x23a9ec: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x23a9ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_23a9f0:
    // 0x23a9f0: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x23a9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_23a9f4:
    // 0x23a9f4: 0x40f809  jalr        $v0
label_23a9f8:
    if (ctx->pc == 0x23A9F8u) {
        ctx->pc = 0x23A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A9F4u;
        // 0x23a9f8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A9FCu;
        goto label_23a9fc;
    }
    ctx->pc = 0x23A9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A9FCu);
        ctx->pc = 0x23A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A9F4u;
        // 0x23a9f8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A9F4u, 0x23A9FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A9FCu;
label_23a9fc:
    // 0x23a9fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_23aa00:
    if (ctx->pc == 0x23AA00u) {
        ctx->pc = 0x23AA04u;
        goto label_23aa04;
    }
    ctx->pc = 0x23A9FCu;
    {
        const bool branch_taken_0x23a9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a9fc) {
            ctx->pc = 0x23AA18u;
            goto label_23aa18;
        }
    }
    ctx->pc = 0x23AA04u;
label_23aa04:
    // 0x23aa04: 0xc0962f0  jal         func_258BC0
label_23aa08:
    if (ctx->pc == 0x23AA08u) {
        ctx->pc = 0x23AA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA04u;
        // 0x23aa08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AA0Cu;
        goto label_23aa0c;
    }
    ctx->pc = 0x23AA04u;
    SET_GPR_U32(ctx, 31, 0x23AA0Cu);
    ctx->pc = 0x23AA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AA04u;
    // 0x23aa08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258BC0u, 0x23AA04u, 0x23AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA0Cu;
label_23aa0c:
    // 0x23aa0c: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x23aa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_23aa10:
    // 0x23aa10: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x23aa10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_23aa14:
    // 0x23aa14: 0xac43c74c  sw          $v1, -0x38B4($v0)
    ctx->pc = 0x23aa14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294952780), GPR_U32(ctx, 3));
label_23aa18:
    // 0x23aa18: 0xc05d67e  jal         func_1759F8
label_23aa1c:
    if (ctx->pc == 0x23AA1Cu) {
        ctx->pc = 0x23AA20u;
        goto label_23aa20;
    }
    ctx->pc = 0x23AA18u;
    SET_GPR_U32(ctx, 31, 0x23AA20u);
    ctx->pc = 0x1759F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1759F8u, 0x23AA18u, 0x23AA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA20u;
label_23aa20:
    // 0x23aa20: 0xc04f860  jal         func_13E180
label_23aa24:
    if (ctx->pc == 0x23AA24u) {
        ctx->pc = 0x23AA28u;
        goto label_23aa28;
    }
    ctx->pc = 0x23AA20u;
    SET_GPR_U32(ctx, 31, 0x23AA28u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x23AA20u, 0x23AA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA28u;
label_23aa28:
    // 0x23aa28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23aa28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23aa2c:
    // 0x23aa2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23aa2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23aa30:
    // 0x23aa30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23aa30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23aa34:
    // 0x23aa34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23aa34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23aa38:
    // 0x23aa38: 0x3e00008  jr          $ra
label_23aa3c:
    if (ctx->pc == 0x23AA3Cu) {
        ctx->pc = 0x23AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA38u;
        // 0x23aa3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AA40u;
        goto label_fallthrough_0x23aa38;
    }
    ctx->pc = 0x23AA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA38u;
        // 0x23aa3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23aa38:
    ctx->pc = 0x23AA40u;
}
