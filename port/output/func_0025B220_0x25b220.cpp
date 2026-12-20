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

// Function: func_0025B220
// Address: 0x25b220 - 0x25b268
void func_0025B220_0x25b220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B220_0x25b220");
#endif

    switch (ctx->pc) {
        case 0x25b23cu: goto label_25b23c;
        default: break;
    }

    ctx->pc = 0x25b220u;

    // 0x25b220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25b220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25b224: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25b224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25b228: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b22c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25b230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b234: 0xc096402  jal         func_259008
    ctx->pc = 0x25B234u;
    SET_GPR_U32(ctx, 31, 0x25B23Cu);
    ctx->pc = 0x25B238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B234u;
    // 0x25b238: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259008u, 0x25B234u, 0x25B23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B23Cu;
label_25b23c:
    // 0x25b23c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x25b23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x25b240: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x25b240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x25b244: 0x24633598  addiu       $v1, $v1, 0x3598
    ctx->pc = 0x25b244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13720));
    // 0x25b248: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25b248u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b24c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x25b24cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x25b250: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25b250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b254: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b25c: 0x3e00008  jr          $ra
    ctx->pc = 0x25B25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B25Cu;
        // 0x25b260: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B264u;
    // 0x25b264: 0x0  nop
    ctx->pc = 0x25b264u;
    // NOP
    ctx->pc = 0x25b268u;
}
