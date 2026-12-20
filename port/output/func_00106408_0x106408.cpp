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

// Function: func_00106408
// Address: 0x106408 - 0x106468
void func_00106408_0x106408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00106408_0x106408");
#endif

    switch (ctx->pc) {
        case 0x106408u: goto label_106408;
        case 0x10640cu: goto label_10640c;
        case 0x106410u: goto label_106410;
        case 0x106414u: goto label_106414;
        case 0x106418u: goto label_106418;
        case 0x10641cu: goto label_10641c;
        case 0x106420u: goto label_106420;
        case 0x106424u: goto label_106424;
        case 0x106428u: goto label_106428;
        case 0x10642cu: goto label_10642c;
        case 0x106430u: goto label_106430;
        case 0x106434u: goto label_106434;
        case 0x106438u: goto label_106438;
        case 0x10643cu: goto label_10643c;
        case 0x106440u: goto label_106440;
        case 0x106444u: goto label_106444;
        case 0x106448u: goto label_106448;
        case 0x10644cu: goto label_10644c;
        case 0x106450u: goto label_106450;
        case 0x106454u: goto label_106454;
        case 0x106458u: goto label_106458;
        case 0x10645cu: goto label_10645c;
        case 0x106460u: goto label_106460;
        case 0x106464u: goto label_106464;
        default: break;
    }

    ctx->pc = 0x106408u;

label_106408:
    // 0x106408: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x106408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_10640c:
    // 0x10640c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x10640cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_106410:
    // 0x106410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x106410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_106414:
    // 0x106414: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x106414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_106418:
    // 0x106418: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x106418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_10641c:
    // 0x10641c: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x10641cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_106420:
    // 0x106420: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x106420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_106424:
    // 0x106424: 0x40f809  jalr        $v0
label_106428:
    if (ctx->pc == 0x106428u) {
        ctx->pc = 0x106428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106424u;
        // 0x106428: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10642Cu;
        goto label_10642c;
    }
    ctx->pc = 0x106424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10642Cu);
        ctx->pc = 0x106428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106424u;
        // 0x106428: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106424u, 0x10642Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10642Cu;
label_10642c:
    // 0x10642c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x10642cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_106430:
    // 0x106430: 0x26030014  addiu       $v1, $s0, 0x14
    ctx->pc = 0x106430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_106434:
    // 0x106434: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x106434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_106438:
    // 0x106438: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x106438u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
label_10643c:
    // 0x10643c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x10643cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_106440:
    // 0x106440: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x106440u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_106444:
    // 0x106444: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x106444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_106448:
    // 0x106448: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x106448u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
label_10644c:
    // 0x10644c: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x10644cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_106450:
    // 0x106450: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x106450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_106454:
    // 0x106454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x106454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_106458:
    // 0x106458: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x106458u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
label_10645c:
    // 0x10645c: 0x3e00008  jr          $ra
label_106460:
    if (ctx->pc == 0x106460u) {
        ctx->pc = 0x106460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10645Cu;
        // 0x106460: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106464u;
        goto label_106464;
    }
    ctx->pc = 0x10645Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10645Cu;
        // 0x106460: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10645Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106464u;
label_106464:
    // 0x106464: 0x0  nop
    ctx->pc = 0x106464u;
    // NOP
    ctx->pc = 0x106468u;
}
