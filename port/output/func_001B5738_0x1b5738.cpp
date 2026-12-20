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

// Function: func_001B5738
// Address: 0x1b5738 - 0x1b5798
void func_001B5738_0x1b5738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B5738_0x1b5738");
#endif

    switch (ctx->pc) {
        case 0x1b5764u: goto label_1b5764;
        case 0x1b5780u: goto label_1b5780;
        default: break;
    }

    ctx->pc = 0x1b5738u;

    // 0x1b5738: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b5738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b573c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1b573cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1b5740: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1b5740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1b5744: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b5744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b5748: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b5748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b574c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b574cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5750: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b5750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5754: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b5754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5758: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b5758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b575c: 0xc0a441e  jal         func_291078
    ctx->pc = 0x1B575Cu;
    SET_GPR_U32(ctx, 31, 0x1B5764u);
    ctx->pc = 0x1B5760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B575Cu;
    // 0x1b5760: 0x24840005  addiu       $a0, $a0, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291078u, 0x1B575Cu, 0x1B5764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5764u;
label_1b5764:
    // 0x1b5764: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1b5764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b5768: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b5768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b576c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1b576cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1b5770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b5770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5774: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x1b5774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b5778: 0xc06e066  jal         func_1B8198
    ctx->pc = 0x1B5778u;
    SET_GPR_U32(ctx, 31, 0x1B5780u);
    ctx->pc = 0x1B577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5778u;
    // 0x1b577c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8198u, 0x1B5778u, 0x1B5780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5780u;
label_1b5780:
    // 0x1b5780: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1b5780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5784: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b5784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5788: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b578c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B578Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B578Cu;
        // 0x1b5790: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B578Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5794u;
    // 0x1b5794: 0x0  nop
    ctx->pc = 0x1b5794u;
    // NOP
    ctx->pc = 0x1b5798u;
}
