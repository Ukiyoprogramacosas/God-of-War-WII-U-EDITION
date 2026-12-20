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

// Function: func_0019C4B8
// Address: 0x19c4b8 - 0x19c528
void func_0019C4B8_0x19c4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019C4B8_0x19c4b8");
#endif

    switch (ctx->pc) {
        case 0x19c510u: goto label_19c510;
        default: break;
    }

    ctx->pc = 0x19c4b8u;

    // 0x19c4b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c4bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19c4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19c4c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c4c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19c4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c4c8: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x19c4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x19c4cc: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19c4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x19c4d0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19C4D0u;
    {
        const bool branch_taken_0x19c4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4D0u;
        // 0x19c4d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c4d0) {
            ctx->pc = 0x19C508u;
            goto label_19c508;
        }
    }
    ctx->pc = 0x19C4D8u;
    // 0x19c4d8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19c4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19c4dc: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19c4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
    // 0x19c4e0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19c4e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19c4e4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19c4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x19c4e8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x19c4ec: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19c4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x19c4f0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19c4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19c4f4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19c4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19c4f8: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C4F8u;
    {
        const bool branch_taken_0x19c4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x19c4f8) {
            ctx->pc = 0x19C508u;
            goto label_19c508;
        }
    }
    ctx->pc = 0x19C500u;
    // 0x19c500: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19c500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x19c504: 0x0  nop
    ctx->pc = 0x19c504u;
    // NOP
label_19c508:
    // 0x19c508: 0xc0721f0  jal         func_1C87C0
    ctx->pc = 0x19C508u;
    SET_GPR_U32(ctx, 31, 0x19C510u);
    ctx->pc = 0x1C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C87C0u, 0x19C508u, 0x19C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C510u;
label_19c510:
    // 0x19c510: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19c514: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x19c514u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c518: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19c518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c520: 0x3e00008  jr          $ra
    ctx->pc = 0x19C520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C520u;
        // 0x19c524: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C528u;
}
