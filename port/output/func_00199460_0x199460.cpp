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

// Function: func_00199460
// Address: 0x199460 - 0x1994f8
void func_00199460_0x199460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00199460_0x199460");
#endif

    switch (ctx->pc) {
        case 0x1994dcu: goto label_1994dc;
        default: break;
    }

    ctx->pc = 0x199460u;

    // 0x199460: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x199460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x199464: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x199464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x199468: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x199468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19946c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19946cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199470: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x199470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x199474: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x199474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x199478: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x199478u;
    {
        const bool branch_taken_0x199478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199478u;
        // 0x19947c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199478) {
            ctx->pc = 0x1994B0u;
            goto label_1994b0;
        }
    }
    ctx->pc = 0x199480u;
    // 0x199480: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x199480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x199484: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x199484u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
    // 0x199488: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x199488u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19948c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19948cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x199490: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x199490u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x199494: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x199494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x199498: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x199498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19949c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19949cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1994a0: 0x54440004  bnel        $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1994A0u;
    {
        const bool branch_taken_0x1994a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1994a0) {
            ctx->pc = 0x1994A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1994A0u;
            // 0x1994a4: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1994B4u;
            goto label_1994b4;
        }
    }
    ctx->pc = 0x1994A8u;
    // 0x1994a8: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x1994a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1994ac: 0x0  nop
    ctx->pc = 0x1994acu;
    // NOP
label_1994b0:
    // 0x1994b0: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1994b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1994b4:
    // 0x1994b4: 0x24020412  addiu       $v0, $zero, 0x412
    ctx->pc = 0x1994b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1042));
    // 0x1994b8: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x1994b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1994bc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1994bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1994c0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1994c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1994c4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1994c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1994c8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1994c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1994cc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1994ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1994d0: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x1994d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E89Cu));
    // 0x1994d4: 0xc047d6a  jal         func_11F5A8
    ctx->pc = 0x1994D4u;
    SET_GPR_U32(ctx, 31, 0x1994DCu);
    ctx->pc = 0x1994D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1994D4u;
    // 0x1994d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x1994D4u, 0x1994DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1994DCu;
label_1994dc:
    // 0x1994dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1994dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1994e0: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x1994e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x1994e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1994e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1994e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1994e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1994ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1994ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1994F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1994ECu;
        // 0x1994f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1994ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1994F4u;
    // 0x1994f4: 0x0  nop
    ctx->pc = 0x1994f4u;
    // NOP
    ctx->pc = 0x1994f8u;
}
