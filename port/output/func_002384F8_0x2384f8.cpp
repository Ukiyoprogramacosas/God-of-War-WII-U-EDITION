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

// Function: func_002384F8
// Address: 0x2384f8 - 0x238548
void func_002384F8_0x2384f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002384F8_0x2384f8");
#endif

    switch (ctx->pc) {
        case 0x238518u: goto label_238518;
        case 0x238530u: goto label_238530;
        default: break;
    }

    ctx->pc = 0x2384f8u;

    // 0x2384f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2384f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2384fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2384fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238500: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x238504: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x238504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238508: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23850c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23850cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238510: 0xc04e1d0  jal         func_138740
    ctx->pc = 0x238510u;
    SET_GPR_U32(ctx, 31, 0x238518u);
    ctx->pc = 0x238514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238510u;
    // 0x238514: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138740u, 0x238510u, 0x238518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238518u;
label_238518:
    // 0x238518: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x238518u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x23851c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23851Cu;
    {
        const bool branch_taken_0x23851c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x238520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23851Cu;
        // 0x238520: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23851c) {
            ctx->pc = 0x238530u;
            goto label_238530;
        }
    }
    ctx->pc = 0x238524u;
    // 0x238524: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238528: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x238528u;
    SET_GPR_U32(ctx, 31, 0x238530u);
    ctx->pc = 0x23852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238528u;
    // 0x23852c: 0x8c44be10  lw          $a0, -0x41F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x238528u, 0x238530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238530u;
label_238530:
    // 0x238530: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238534: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23853c: 0x3e00008  jr          $ra
    ctx->pc = 0x23853Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23853Cu;
        // 0x238540: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23853Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238544u;
    // 0x238544: 0x0  nop
    ctx->pc = 0x238544u;
    // NOP
    ctx->pc = 0x238548u;
}
