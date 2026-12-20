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

// Function: func_00170820
// Address: 0x170820 - 0x1708b0
void func_00170820_0x170820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00170820_0x170820");
#endif

    switch (ctx->pc) {
        case 0x170820u: goto label_170820;
        case 0x170824u: goto label_170824;
        case 0x170828u: goto label_170828;
        case 0x17082cu: goto label_17082c;
        case 0x170830u: goto label_170830;
        case 0x170834u: goto label_170834;
        case 0x170838u: goto label_170838;
        case 0x17083cu: goto label_17083c;
        case 0x170840u: goto label_170840;
        case 0x170844u: goto label_170844;
        case 0x170848u: goto label_170848;
        case 0x17084cu: goto label_17084c;
        case 0x170850u: goto label_170850;
        case 0x170854u: goto label_170854;
        case 0x170858u: goto label_170858;
        case 0x17085cu: goto label_17085c;
        case 0x170860u: goto label_170860;
        case 0x170864u: goto label_170864;
        case 0x170868u: goto label_170868;
        case 0x17086cu: goto label_17086c;
        case 0x170870u: goto label_170870;
        case 0x170874u: goto label_170874;
        case 0x170878u: goto label_170878;
        case 0x17087cu: goto label_17087c;
        case 0x170880u: goto label_170880;
        case 0x170884u: goto label_170884;
        case 0x170888u: goto label_170888;
        case 0x17088cu: goto label_17088c;
        case 0x170890u: goto label_170890;
        case 0x170894u: goto label_170894;
        case 0x170898u: goto label_170898;
        case 0x17089cu: goto label_17089c;
        case 0x1708a0u: goto label_1708a0;
        case 0x1708a4u: goto label_1708a4;
        case 0x1708a8u: goto label_1708a8;
        case 0x1708acu: goto label_1708ac;
        default: break;
    }

    ctx->pc = 0x170820u;

label_170820:
    // 0x170820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x170820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_170824:
    // 0x170824: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x170824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_170828:
    // 0x170828: 0x8c820074  lw          $v0, 0x74($a0)
    ctx->pc = 0x170828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
label_17082c:
    // 0x17082c: 0x24840074  addiu       $a0, $a0, 0x74
    ctx->pc = 0x17082cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
label_170830:
    // 0x170830: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x170830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_170834:
    // 0x170834: 0x1044001a  beq         $v0, $a0, . + 4 + (0x1A << 2)
label_170838:
    if (ctx->pc == 0x170838u) {
        ctx->pc = 0x170838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170834u;
        // 0x170838: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17083Cu;
        goto label_17083c;
    }
    ctx->pc = 0x170834u;
    {
        const bool branch_taken_0x170834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x170838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170834u;
        // 0x170838: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170834) {
            ctx->pc = 0x1708A0u;
            goto label_1708a0;
        }
    }
    ctx->pc = 0x17083Cu;
label_17083c:
    // 0x17083c: 0x0  nop
    ctx->pc = 0x17083cu;
    // NOP
label_170840:
    // 0x170840: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x170840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_170844:
    // 0x170844: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x170844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170848:
    // 0x170848: 0x2462fff0  addiu       $v0, $v1, -0x10
    ctx->pc = 0x170848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_17084c:
    // 0x17084c: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x17084cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_170850:
    // 0x170850: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x170850u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_170854:
    // 0x170854: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x170854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_170858:
    // 0x170858: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_17085c:
    if (ctx->pc == 0x17085Cu) {
        ctx->pc = 0x17085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170858u;
        // 0x17085c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170860u;
        goto label_170860;
    }
    ctx->pc = 0x170858u;
    {
        const bool branch_taken_0x170858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170858u;
        // 0x17085c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170858) {
            ctx->pc = 0x170890u;
            goto label_170890;
        }
    }
    ctx->pc = 0x170860u;
label_170860:
    // 0x170860: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x170860u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_170864:
    // 0x170864: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x170864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_170868:
    // 0x170868: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x170868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_17086c:
    // 0x17086c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17086cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_170870:
    // 0x170870: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x170870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_170874:
    // 0x170874: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x170874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_170878:
    // 0x170878: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x170878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_17087c:
    // 0x17087c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x17087cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_170880:
    // 0x170880: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x170880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_170884:
    // 0x170884: 0x40f809  jalr        $v0
label_170888:
    if (ctx->pc == 0x170888u) {
        ctx->pc = 0x170888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170884u;
        // 0x170888: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17088Cu;
        goto label_17088c;
    }
    ctx->pc = 0x170884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17088Cu);
        ctx->pc = 0x170888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170884u;
        // 0x170888: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170884u, 0x17088Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17088Cu;
label_17088c:
    // 0x17088c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x17088cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_170890:
    // 0x170890: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x170890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_170894:
    // 0x170894: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x170894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_170898:
    // 0x170898: 0x1443ffe9  bne         $v0, $v1, . + 4 + (-0x17 << 2)
label_17089c:
    if (ctx->pc == 0x17089Cu) {
        ctx->pc = 0x17089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170898u;
        // 0x17089c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1708A0u;
        goto label_1708a0;
    }
    ctx->pc = 0x170898u;
    {
        const bool branch_taken_0x170898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x17089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170898u;
        // 0x17089c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170898) {
            ctx->pc = 0x170840u;
            if (runtime->eeCheckpointDue(24u)) {
                return;
            }
            goto label_170840;
        }
    }
    ctx->pc = 0x1708A0u;
label_1708a0:
    // 0x1708a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1708a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1708a4:
    // 0x1708a4: 0x3e00008  jr          $ra
label_1708a8:
    if (ctx->pc == 0x1708A8u) {
        ctx->pc = 0x1708A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708A4u;
        // 0x1708a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1708ACu;
        goto label_1708ac;
    }
    ctx->pc = 0x1708A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1708A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708A4u;
        // 0x1708a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1708A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1708ACu;
label_1708ac:
    // 0x1708ac: 0x0  nop
    ctx->pc = 0x1708acu;
    // NOP
    ctx->pc = 0x1708b0u;
}
