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

// Function: func_0023B210
// Address: 0x23b210 - 0x23b268
void func_0023B210_0x23b210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023B210_0x23b210");
#endif

    switch (ctx->pc) {
        case 0x23b228u: goto label_23b228;
        default: break;
    }

    ctx->pc = 0x23b210u;

    // 0x23b210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23b210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23b214: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23b214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23b218: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23b218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b21c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23b220: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x23B220u;
    SET_GPR_U32(ctx, 31, 0x23B228u);
    ctx->pc = 0x23B224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B220u;
    // 0x23b224: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23B220u, 0x23B228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B228u;
label_23b228:
    // 0x23b228: 0x96050002  lhu         $a1, 0x2($s0)
    ctx->pc = 0x23b228u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23b22c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23b22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b230: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x23b230u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23b234: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x23b234u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x23b238: 0x51c00  sll         $v1, $a1, 16
    ctx->pc = 0x23b238u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x23b23c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x23b23cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x23b240: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23b240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b248: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x23b248u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x23b24c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x23b24cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x23b250: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x23b250u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x23b254: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x23b254u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x23b258: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x23b258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x23b25c: 0x3e00008  jr          $ra
    ctx->pc = 0x23B25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B25Cu;
        // 0x23b260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B264u;
    // 0x23b264: 0x0  nop
    ctx->pc = 0x23b264u;
    // NOP
    ctx->pc = 0x23b268u;
}
