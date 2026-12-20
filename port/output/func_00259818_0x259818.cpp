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

// Function: func_00259818
// Address: 0x259818 - 0x259880
void func_00259818_0x259818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259818_0x259818");
#endif

    switch (ctx->pc) {
        case 0x25984cu: goto label_25984c;
        case 0x259868u: goto label_259868;
        default: break;
    }

    ctx->pc = 0x259818u;

    // 0x259818: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25981c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25981cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259820: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259824: 0x24422c48  addiu       $v0, $v0, 0x2C48
    ctx->pc = 0x259824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11336));
    // 0x259828: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25982c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25982cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259834: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x259834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x259838: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x259838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25983c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25983Cu;
    {
        const bool branch_taken_0x25983c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x259840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25983Cu;
        // 0x259840: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25983c) {
            ctx->pc = 0x25984Cu;
            goto label_25984c;
        }
    }
    ctx->pc = 0x259844u;
    // 0x259844: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x259844u;
    SET_GPR_U32(ctx, 31, 0x25984Cu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x259844u, 0x25984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25984Cu;
label_25984c:
    // 0x25984c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25984cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259850: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x259850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x259854: 0x24422c60  addiu       $v0, $v0, 0x2C60
    ctx->pc = 0x259854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11360));
    // 0x259858: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x259858u;
    {
        const bool branch_taken_0x259858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259858u;
        // 0x25985c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259858) {
            ctx->pc = 0x259868u;
            goto label_259868;
        }
    }
    ctx->pc = 0x259860u;
    // 0x259860: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x259860u;
    SET_GPR_U32(ctx, 31, 0x259868u);
    ctx->pc = 0x259864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259860u;
    // 0x259864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x259860u, 0x259868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259868u;
label_259868:
    // 0x259868: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25986c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25986cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259874: 0x3e00008  jr          $ra
    ctx->pc = 0x259874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259874u;
        // 0x259878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25987Cu;
    // 0x25987c: 0x0  nop
    ctx->pc = 0x25987cu;
    // NOP
    ctx->pc = 0x259880u;
}
