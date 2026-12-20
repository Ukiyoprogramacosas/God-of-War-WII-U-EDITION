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

// Function: func_001A53D8
// Address: 0x1a53d8 - 0x1a5440
void func_001A53D8_0x1a53d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A53D8_0x1a53d8");
#endif

    switch (ctx->pc) {
        case 0x1a53d8u: goto label_1a53d8;
        case 0x1a53dcu: goto label_1a53dc;
        case 0x1a53e0u: goto label_1a53e0;
        case 0x1a53e4u: goto label_1a53e4;
        case 0x1a53e8u: goto label_1a53e8;
        case 0x1a53ecu: goto label_1a53ec;
        case 0x1a53f0u: goto label_1a53f0;
        case 0x1a53f4u: goto label_1a53f4;
        case 0x1a53f8u: goto label_1a53f8;
        case 0x1a53fcu: goto label_1a53fc;
        case 0x1a5400u: goto label_1a5400;
        case 0x1a5404u: goto label_1a5404;
        case 0x1a5408u: goto label_1a5408;
        case 0x1a540cu: goto label_1a540c;
        case 0x1a5410u: goto label_1a5410;
        case 0x1a5414u: goto label_1a5414;
        case 0x1a5418u: goto label_1a5418;
        case 0x1a541cu: goto label_1a541c;
        case 0x1a5420u: goto label_1a5420;
        case 0x1a5424u: goto label_1a5424;
        case 0x1a5428u: goto label_1a5428;
        case 0x1a542cu: goto label_1a542c;
        case 0x1a5430u: goto label_1a5430;
        case 0x1a5434u: goto label_1a5434;
        case 0x1a5438u: goto label_1a5438;
        case 0x1a543cu: goto label_1a543c;
        default: break;
    }

    ctx->pc = 0x1a53d8u;

label_1a53d8:
    // 0x1a53d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a53d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a53dc:
    // 0x1a53dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a53dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1a53e0:
    // 0x1a53e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a53e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a53e4:
    // 0x1a53e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a53e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a53e8:
    // 0x1a53e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a53e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a53ec:
    // 0x1a53ec: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1a53ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1a53f0:
    // 0x1a53f0: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x1a53f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_1a53f4:
    // 0x1a53f4: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1a53f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1a53f8:
    // 0x1a53f8: 0x40f809  jalr        $v0
label_1a53fc:
    if (ctx->pc == 0x1A53FCu) {
        ctx->pc = 0x1A53FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A53F8u;
        // 0x1a53fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A5400u;
        goto label_1a5400;
    }
    ctx->pc = 0x1A53F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A5400u);
        ctx->pc = 0x1A53FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A53F8u;
        // 0x1a53fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A53F8u, 0x1A5400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A5400u;
label_1a5400:
    // 0x1a5400: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1a5400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1a5404:
    // 0x1a5404: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a5404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a5408:
    // 0x1a5408: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x1a5408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_1a540c:
    // 0x1a540c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1a540cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1a5410:
    // 0x1a5410: 0x40f809  jalr        $v0
label_1a5414:
    if (ctx->pc == 0x1A5414u) {
        ctx->pc = 0x1A5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5410u;
        // 0x1a5414: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A5418u;
        goto label_1a5418;
    }
    ctx->pc = 0x1A5410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A5418u);
        ctx->pc = 0x1A5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5410u;
        // 0x1a5414: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5410u, 0x1A5418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A5418u;
label_1a5418:
    // 0x1a5418: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x1a5418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_1a541c:
    // 0x1a541c: 0xc08b46e  jal         func_22D1B8
label_1a5420:
    if (ctx->pc == 0x1A5420u) {
        ctx->pc = 0x1A5420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A541Cu;
        // 0x1a5420: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A5424u;
        goto label_1a5424;
    }
    ctx->pc = 0x1A541Cu;
    SET_GPR_U32(ctx, 31, 0x1A5424u);
    ctx->pc = 0x1A5420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A541Cu;
    // 0x1a5420: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D1B8u, 0x1A541Cu, 0x1A5424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5424u;
label_1a5424:
    // 0x1a5424: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a5424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5428:
    // 0x1a5428: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a5428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a542c:
    // 0x1a542c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1a542cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_1a5430:
    // 0x1a5430: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a5430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a5434:
    // 0x1a5434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a5434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a5438:
    // 0x1a5438: 0x3e00008  jr          $ra
label_1a543c:
    if (ctx->pc == 0x1A543Cu) {
        ctx->pc = 0x1A543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5438u;
        // 0x1a543c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A5440u;
        goto label_fallthrough_0x1a5438;
    }
    ctx->pc = 0x1A5438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5438u;
        // 0x1a543c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a5438:
    ctx->pc = 0x1A5440u;
}
