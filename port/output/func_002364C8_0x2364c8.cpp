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

// Function: func_002364C8
// Address: 0x2364c8 - 0x236548
void func_002364C8_0x2364c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002364C8_0x2364c8");
#endif

    switch (ctx->pc) {
        case 0x2364f0u: goto label_2364f0;
        case 0x2364f8u: goto label_2364f8;
        case 0x23652cu: goto label_23652c;
        case 0x236538u: goto label_236538;
        default: break;
    }

    ctx->pc = 0x2364c8u;

    // 0x2364c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2364c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2364cc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2364ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2364d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2364d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2364d4: 0x2442f050  addiu       $v0, $v0, -0xFB0
    ctx->pc = 0x2364d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963280));
    // 0x2364d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2364d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2364dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2364dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2364e0: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x2364e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x2364e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2364e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2364e8: 0xc04198a  jal         func_106628
    ctx->pc = 0x2364E8u;
    SET_GPR_U32(ctx, 31, 0x2364F0u);
    ctx->pc = 0x2364ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2364E8u;
    // 0x2364ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x2364E8u, 0x2364F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2364F0u;
label_2364f0:
    // 0x2364f0: 0xc04060a  jal         func_101828
    ctx->pc = 0x2364F0u;
    SET_GPR_U32(ctx, 31, 0x2364F8u);
    ctx->pc = 0x2364F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2364F0u;
    // 0x2364f4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x2364F0u, 0x2364F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2364F8u;
label_2364f8:
    // 0x2364f8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2364f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2364fc: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2364fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x236500: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x236500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x236504: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x236504u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x236508: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x236508u;
    {
        const bool branch_taken_0x236508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x236508) {
            ctx->pc = 0x23650Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236508u;
            // 0x23650c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x236510u;
            goto label_236510;
        }
    }
    ctx->pc = 0x236510u;
label_236510:
    // 0x236510: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x236510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x236514: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x236514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x236518: 0x2012  mflo        $a0
    ctx->pc = 0x236518u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23651c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23651cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x236520: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x236520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x236524: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x236524u;
    SET_GPR_U32(ctx, 31, 0x23652Cu);
    ctx->pc = 0x236528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236524u;
    // 0x236528: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x236524u, 0x23652Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23652Cu;
label_23652c:
    // 0x23652c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23652cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236530: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x236530u;
    SET_GPR_U32(ctx, 31, 0x236538u);
    ctx->pc = 0x236534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236530u;
    // 0x236534: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x236530u, 0x236538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236538u;
label_236538:
    // 0x236538: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x236538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23653c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23653cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236540: 0x3e00008  jr          $ra
    ctx->pc = 0x236540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236540u;
        // 0x236544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236548u;
}
