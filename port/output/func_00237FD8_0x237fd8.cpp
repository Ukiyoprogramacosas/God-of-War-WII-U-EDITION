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

// Function: func_00237FD8
// Address: 0x237fd8 - 0x238030
void func_00237FD8_0x237fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237FD8_0x237fd8");
#endif

    switch (ctx->pc) {
        case 0x237ff8u: goto label_237ff8;
        case 0x23800cu: goto label_23800c;
        case 0x238018u: goto label_238018;
        default: break;
    }

    ctx->pc = 0x237fd8u;

    // 0x237fd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237fdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237fe0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237fe4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237fe8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237ff0: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237FF0u;
    SET_GPR_U32(ctx, 31, 0x237FF8u);
    ctx->pc = 0x237FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237FF0u;
    // 0x237ff4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237FF0u, 0x237FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237FF8u;
label_237ff8:
    // 0x237ff8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237ff8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237ffc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237FFCu;
    {
        const bool branch_taken_0x237ffc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x238000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FFCu;
        // 0x238000: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237ffc) {
            ctx->pc = 0x23801Cu;
            goto label_23801c;
        }
    }
    ctx->pc = 0x238004u;
    // 0x238004: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x238004u;
    SET_GPR_U32(ctx, 31, 0x23800Cu);
    ctx->pc = 0x238008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238004u;
    // 0x238008: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x238004u, 0x23800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23800Cu;
label_23800c:
    // 0x23800c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23800cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238010: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x238010u;
    SET_GPR_U32(ctx, 31, 0x238018u);
    ctx->pc = 0x238014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238010u;
    // 0x238014: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x238010u, 0x238018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238018u;
label_238018:
    // 0x238018: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23801c:
    // 0x23801c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23801cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238024: 0x3e00008  jr          $ra
    ctx->pc = 0x238024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238024u;
        // 0x238028: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23802Cu;
    // 0x23802c: 0x0  nop
    ctx->pc = 0x23802cu;
    // NOP
    ctx->pc = 0x238030u;
}
