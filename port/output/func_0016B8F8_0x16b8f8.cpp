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

// Function: func_0016B8F8
// Address: 0x16b8f8 - 0x16b978
void func_0016B8F8_0x16b8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016B8F8_0x16b8f8");
#endif

    switch (ctx->pc) {
        case 0x16b8f8u: goto label_16b8f8;
        case 0x16b8fcu: goto label_16b8fc;
        case 0x16b900u: goto label_16b900;
        case 0x16b904u: goto label_16b904;
        case 0x16b908u: goto label_16b908;
        case 0x16b90cu: goto label_16b90c;
        case 0x16b910u: goto label_16b910;
        case 0x16b914u: goto label_16b914;
        case 0x16b918u: goto label_16b918;
        case 0x16b91cu: goto label_16b91c;
        case 0x16b920u: goto label_16b920;
        case 0x16b924u: goto label_16b924;
        case 0x16b928u: goto label_16b928;
        case 0x16b92cu: goto label_16b92c;
        case 0x16b930u: goto label_16b930;
        case 0x16b934u: goto label_16b934;
        case 0x16b938u: goto label_16b938;
        case 0x16b93cu: goto label_16b93c;
        case 0x16b940u: goto label_16b940;
        case 0x16b944u: goto label_16b944;
        case 0x16b948u: goto label_16b948;
        case 0x16b94cu: goto label_16b94c;
        case 0x16b950u: goto label_16b950;
        case 0x16b954u: goto label_16b954;
        case 0x16b958u: goto label_16b958;
        case 0x16b95cu: goto label_16b95c;
        case 0x16b960u: goto label_16b960;
        case 0x16b964u: goto label_16b964;
        case 0x16b968u: goto label_16b968;
        case 0x16b96cu: goto label_16b96c;
        case 0x16b970u: goto label_16b970;
        case 0x16b974u: goto label_16b974;
        default: break;
    }

    ctx->pc = 0x16b8f8u;

label_16b8f8:
    // 0x16b8f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16b8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16b8fc:
    // 0x16b8fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x16b8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_16b900:
    // 0x16b900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16b900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16b904:
    // 0x16b904: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16b904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16b908:
    // 0x16b908: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x16b908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_16b90c:
    // 0x16b90c: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x16b90cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_16b910:
    // 0x16b910: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x16b910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_16b914:
    // 0x16b914: 0x40f809  jalr        $v0
label_16b918:
    if (ctx->pc == 0x16B918u) {
        ctx->pc = 0x16B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B914u;
        // 0x16b918: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B91Cu;
        goto label_16b91c;
    }
    ctx->pc = 0x16B914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16B91Cu);
        ctx->pc = 0x16B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B914u;
        // 0x16b918: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B914u, 0x16B91Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B91Cu;
label_16b91c:
    // 0x16b91c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x16b91cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16b920:
    // 0x16b920: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x16b920u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_16b924:
    // 0x16b924: 0x0  nop
    ctx->pc = 0x16b924u;
    // NOP
label_16b928:
    // 0x16b928: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x16b928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_16b92c:
    // 0x16b92c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16b92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_16b930:
    // 0x16b930: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x16b930u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
label_16b934:
    // 0x16b934: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x16b934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_16b938:
    // 0x16b938: 0x0  nop
    ctx->pc = 0x16b938u;
    // NOP
label_16b93c:
    // 0x16b93c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_16b940:
    if (ctx->pc == 0x16B940u) {
        ctx->pc = 0x16B940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B93Cu;
        // 0x16b940: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B944u;
        goto label_16b944;
    }
    ctx->pc = 0x16B93Cu;
    {
        const bool branch_taken_0x16b93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b93c) {
            ctx->pc = 0x16B940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B93Cu;
            // 0x16b940: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B928u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_16b928;
        }
    }
    ctx->pc = 0x16B944u;
label_16b944:
    // 0x16b944: 0xa6000040  sh          $zero, 0x40($s0)
    ctx->pc = 0x16b944u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 0));
label_16b948:
    // 0x16b948: 0xfe000150  sd          $zero, 0x150($s0)
    ctx->pc = 0x16b948u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 336), GPR_U64(ctx, 0));
label_16b94c:
    // 0x16b94c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x16b94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16b950:
    // 0x16b950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b954:
    // 0x16b954: 0x3e00008  jr          $ra
label_16b958:
    if (ctx->pc == 0x16B958u) {
        ctx->pc = 0x16B958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B954u;
        // 0x16b958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B95Cu;
        goto label_16b95c;
    }
    ctx->pc = 0x16B954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B954u;
        // 0x16b958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B95Cu;
label_16b95c:
    // 0x16b95c: 0x0  nop
    ctx->pc = 0x16b95cu;
    // NOP
label_16b960:
    // 0x16b960: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x16b960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_16b964:
    // 0x16b964: 0x0  nop
    ctx->pc = 0x16b964u;
    // NOP
label_16b968:
    // 0x16b968: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x16b968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_16b96c:
    // 0x16b96c: 0x0  nop
    ctx->pc = 0x16b96cu;
    // NOP
label_16b970:
    // 0x16b970: 0x0  nop
    ctx->pc = 0x16b970u;
    // NOP
label_16b974:
    // 0x16b974: 0x0  nop
    ctx->pc = 0x16b974u;
    // NOP
    ctx->pc = 0x16b978u;
}
