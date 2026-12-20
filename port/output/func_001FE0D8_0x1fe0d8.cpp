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

// Function: func_001FE0D8
// Address: 0x1fe0d8 - 0x1fe158
void func_001FE0D8_0x1fe0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FE0D8_0x1fe0d8");
#endif

    switch (ctx->pc) {
        case 0x1fe100u: goto label_1fe100;
        case 0x1fe114u: goto label_1fe114;
        case 0x1fe11cu: goto label_1fe11c;
        case 0x1fe128u: goto label_1fe128;
        case 0x1fe138u: goto label_1fe138;
        default: break;
    }

    ctx->pc = 0x1fe0d8u;

    // 0x1fe0d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fe0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fe0dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1fe0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1fe0e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fe0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fe0e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1fe0e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe0e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1fe0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1fe0ec: 0x8cb00320  lw          $s0, 0x320($a1)
    ctx->pc = 0x1fe0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 800)));
    // 0x1fe0f0: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1fe0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x1fe0f4: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x1fe0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x1fe0f8: 0xc090aa6  jal         func_242A98
    ctx->pc = 0x1FE0F8u;
    SET_GPR_U32(ctx, 31, 0x1FE100u);
    ctx->pc = 0x1FE0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE0F8u;
    // 0x1fe0fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1FE0F8u, 0x1FE100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE100u;
label_1fe100:
    // 0x1fe100: 0x80420254  lb          $v0, 0x254($v0)
    ctx->pc = 0x1fe100u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 596)));
    // 0x1fe104: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FE104u;
    {
        const bool branch_taken_0x1fe104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe104) {
            ctx->pc = 0x1FE120u;
            goto label_1fe120;
        }
    }
    ctx->pc = 0x1FE10Cu;
    // 0x1fe10c: 0xc090aa6  jal         func_242A98
    ctx->pc = 0x1FE10Cu;
    SET_GPR_U32(ctx, 31, 0x1FE114u);
    ctx->pc = 0x1FE110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE10Cu;
    // 0x1fe110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1FE10Cu, 0x1FE114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE114u;
label_1fe114:
    // 0x1fe114: 0xc05e996  jal         func_17A658
    ctx->pc = 0x1FE114u;
    SET_GPR_U32(ctx, 31, 0x1FE11Cu);
    ctx->pc = 0x1FE118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE114u;
    // 0x1fe118: 0x24440254  addiu       $a0, $v0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1FE114u, 0x1FE11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE11Cu;
label_1fe11c:
    // 0x1fe11c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x1fe11cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_1fe120:
    // 0x1fe120: 0xc090aa6  jal         func_242A98
    ctx->pc = 0x1FE120u;
    SET_GPR_U32(ctx, 31, 0x1FE128u);
    ctx->pc = 0x1FE124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE120u;
    // 0x1fe124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1FE120u, 0x1FE128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE128u;
label_1fe128:
    // 0x1fe128: 0xc440024c  lwc1        $f0, 0x24C($v0)
    ctx->pc = 0x1fe128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fe12c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fe12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe130: 0xc090aa6  jal         func_242A98
    ctx->pc = 0x1FE130u;
    SET_GPR_U32(ctx, 31, 0x1FE138u);
    ctx->pc = 0x1FE134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE130u;
    // 0x1fe134: 0xe6200024  swc1        $f0, 0x24($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1FE130u, 0x1FE138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE138u;
label_1fe138:
    // 0x1fe138: 0xc4400250  lwc1        $f0, 0x250($v0)
    ctx->pc = 0x1fe138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fe13c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1fe13cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fe140: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x1fe140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x1fe144: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1fe144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fe148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fe148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fe14c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE14Cu;
        // 0x1fe150: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE154u;
    // 0x1fe154: 0x0  nop
    ctx->pc = 0x1fe154u;
    // NOP
    ctx->pc = 0x1fe158u;
}
