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

// Function: func_0019D360
// Address: 0x19d360 - 0x19d3c8
void func_0019D360_0x19d360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019D360_0x19d360");
#endif

    switch (ctx->pc) {
        case 0x19d378u: goto label_19d378;
        case 0x19d3a0u: goto label_19d3a0;
        default: break;
    }

    ctx->pc = 0x19d360u;

    // 0x19d360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19d360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19d364: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19d364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19d368: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19d368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x19d36c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19d36cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19d370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19d374: 0x0  nop
    ctx->pc = 0x19d374u;
    // NOP
label_19d378:
    // 0x19d378: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x19d378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x19d37c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x19d37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x19d380: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x19d380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19d384: 0x2442e250  addiu       $v0, $v0, -0x1DB0
    ctx->pc = 0x19d384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959696));
    // 0x19d388: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x19d388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19d38c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19d38cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19d390: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D390u;
    {
        const bool branch_taken_0x19d390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D390u;
        // 0x19d394: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d390) {
            ctx->pc = 0x19D3A0u;
            goto label_19d3a0;
        }
    }
    ctx->pc = 0x19D398u;
    // 0x19d398: 0xc04c9da  jal         func_132768
    ctx->pc = 0x19D398u;
    SET_GPR_U32(ctx, 31, 0x19D3A0u);
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x19D398u, 0x19D3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D3A0u;
label_19d3a0:
    // 0x19d3a0: 0x2a220006  slti        $v0, $s1, 0x6
    ctx->pc = 0x19d3a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x19d3a4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x19D3A4u;
    {
        const bool branch_taken_0x19d3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D3A4u;
        // 0x19d3a8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d3a4) {
            ctx->pc = 0x19D378u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_19d378;
        }
    }
    ctx->pc = 0x19D3ACu;
    // 0x19d3ac: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19d3acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x19d3b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x19d3b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19d3b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19d3b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d3b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19d3b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d3bc: 0xac40c9d8  sw          $zero, -0x3628($v0)
    ctx->pc = 0x19d3bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29C9D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C9D8u, _value); } while (0);
    // 0x19d3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x19D3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D3C0u;
        // 0x19d3c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D3C8u;
}
