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

// Function: func_001FDFF8
// Address: 0x1fdff8 - 0x1fe048
void func_001FDFF8_0x1fdff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FDFF8_0x1fdff8");
#endif

    switch (ctx->pc) {
        case 0x1fe01cu: goto label_1fe01c;
        case 0x1fe02cu: goto label_1fe02c;
        default: break;
    }

    ctx->pc = 0x1fdff8u;

    // 0x1fdff8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fdff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fdffc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1fdffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1fe000: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1fe000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1fe004: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fe004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fe008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fe00c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1fe00cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe010: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1fe010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x1fe014: 0xc090aa6  jal         func_242A98
    ctx->pc = 0x1FE014u;
    SET_GPR_U32(ctx, 31, 0x1FE01Cu);
    ctx->pc = 0x1FE018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE014u;
    // 0x1fe018: 0x8e240320  lw          $a0, 0x320($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1FE014u, 0x1FE01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE01Cu;
label_1fe01c:
    // 0x1fe01c: 0xc440024c  lwc1        $f0, 0x24C($v0)
    ctx->pc = 0x1fe01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fe020: 0x8e240320  lw          $a0, 0x320($s1)
    ctx->pc = 0x1fe020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
    // 0x1fe024: 0xc090aa6  jal         func_242A98
    ctx->pc = 0x1FE024u;
    SET_GPR_U32(ctx, 31, 0x1FE02Cu);
    ctx->pc = 0x1FE028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE024u;
    // 0x1fe028: 0xe6000028  swc1        $f0, 0x28($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1FE024u, 0x1FE02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE02Cu;
label_1fe02c:
    // 0x1fe02c: 0xc4400250  lwc1        $f0, 0x250($v0)
    ctx->pc = 0x1fe02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fe030: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1fe030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fe034: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x1fe034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x1fe038: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1fe038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fe03c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fe03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fe040: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE040u;
        // 0x1fe044: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE048u;
}
