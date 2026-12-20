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

// Function: func_00237BC8
// Address: 0x237bc8 - 0x237c20
void func_00237BC8_0x237bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237BC8_0x237bc8");
#endif

    switch (ctx->pc) {
        case 0x237be8u: goto label_237be8;
        case 0x237bfcu: goto label_237bfc;
        case 0x237c08u: goto label_237c08;
        default: break;
    }

    ctx->pc = 0x237bc8u;

    // 0x237bc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237bcc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237bd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237bd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237bd8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237bd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237bdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237be0: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237BE0u;
    SET_GPR_U32(ctx, 31, 0x237BE8u);
    ctx->pc = 0x237BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237BE0u;
    // 0x237be4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237BE0u, 0x237BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BE8u;
label_237be8:
    // 0x237be8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237be8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237bec: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237BECu;
    {
        const bool branch_taken_0x237bec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BECu;
        // 0x237bf0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237bec) {
            ctx->pc = 0x237C0Cu;
            goto label_237c0c;
        }
    }
    ctx->pc = 0x237BF4u;
    // 0x237bf4: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237BF4u;
    SET_GPR_U32(ctx, 31, 0x237BFCu);
    ctx->pc = 0x237BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237BF4u;
    // 0x237bf8: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237BF4u, 0x237BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BFCu;
label_237bfc:
    // 0x237bfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c00: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237C00u;
    SET_GPR_U32(ctx, 31, 0x237C08u);
    ctx->pc = 0x237C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237C00u;
    // 0x237c04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237C00u, 0x237C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237C08u;
label_237c08:
    // 0x237c08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237c0c:
    // 0x237c0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237c0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237c14: 0x3e00008  jr          $ra
    ctx->pc = 0x237C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C14u;
        // 0x237c18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237C1Cu;
    // 0x237c1c: 0x0  nop
    ctx->pc = 0x237c1cu;
    // NOP
    ctx->pc = 0x237c20u;
}
