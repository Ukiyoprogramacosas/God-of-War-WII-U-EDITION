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

// Function: func_00259098
// Address: 0x259098 - 0x259100
void func_00259098_0x259098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259098_0x259098");
#endif

    switch (ctx->pc) {
        case 0x2590ccu: goto label_2590cc;
        case 0x2590e8u: goto label_2590e8;
        default: break;
    }

    ctx->pc = 0x259098u;

    // 0x259098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25909c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25909cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2590a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2590a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2590a4: 0x24422ca8  addiu       $v0, $v0, 0x2CA8
    ctx->pc = 0x2590a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11432));
    // 0x2590a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2590a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2590ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2590acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2590b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2590b4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2590b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2590b8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2590b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2590bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2590BCu;
    {
        const bool branch_taken_0x2590bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2590C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2590BCu;
        // 0x2590c0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2590bc) {
            ctx->pc = 0x2590CCu;
            goto label_2590cc;
        }
    }
    ctx->pc = 0x2590C4u;
    // 0x2590c4: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x2590C4u;
    SET_GPR_U32(ctx, 31, 0x2590CCu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x2590C4u, 0x2590CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2590CCu;
label_2590cc:
    // 0x2590cc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2590ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2590d0: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x2590d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x2590d4: 0x24422cc0  addiu       $v0, $v0, 0x2CC0
    ctx->pc = 0x2590d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11456));
    // 0x2590d8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2590D8u;
    {
        const bool branch_taken_0x2590d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2590DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2590D8u;
        // 0x2590dc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2590d8) {
            ctx->pc = 0x2590E8u;
            goto label_2590e8;
        }
    }
    ctx->pc = 0x2590E0u;
    // 0x2590e0: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x2590E0u;
    SET_GPR_U32(ctx, 31, 0x2590E8u);
    ctx->pc = 0x2590E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2590E0u;
    // 0x2590e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x2590E0u, 0x2590E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2590E8u;
label_2590e8:
    // 0x2590e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2590e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2590ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2590ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2590f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2590f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2590f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2590F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2590F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2590F4u;
        // 0x2590f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2590F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2590FCu;
    // 0x2590fc: 0x0  nop
    ctx->pc = 0x2590fcu;
    // NOP
    ctx->pc = 0x259100u;
}
