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

// Function: func_00262F58
// Address: 0x262f58 - 0x262fb0
void func_00262F58_0x262f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00262F58_0x262f58");
#endif

    switch (ctx->pc) {
        case 0x262f84u: goto label_262f84;
        case 0x262f98u: goto label_262f98;
        default: break;
    }

    ctx->pc = 0x262f58u;

    // 0x262f58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x262f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x262f5c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x262f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x262f60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x262f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x262f64: 0x244238a0  addiu       $v0, $v0, 0x38A0
    ctx->pc = 0x262f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14496));
    // 0x262f68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x262f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x262f6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x262f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x262f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x262f74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x262f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262f78: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x262f78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x262f7c: 0xc098ccc  jal         func_263330
    ctx->pc = 0x262F7Cu;
    SET_GPR_U32(ctx, 31, 0x262F84u);
    ctx->pc = 0x262F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F7Cu;
    // 0x262f80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263330u, 0x262F7Cu, 0x262F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F84u;
label_262f84:
    // 0x262f84: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x262f84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x262f88: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x262F88u;
    {
        const bool branch_taken_0x262f88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x262F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F88u;
        // 0x262f8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262f88) {
            ctx->pc = 0x262F9Cu;
            goto label_262f9c;
        }
    }
    ctx->pc = 0x262F90u;
    // 0x262f90: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x262F90u;
    SET_GPR_U32(ctx, 31, 0x262F98u);
    ctx->pc = 0x262F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F90u;
    // 0x262f94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x262F90u, 0x262F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F98u;
label_262f98:
    // 0x262f98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x262f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_262f9c:
    // 0x262f9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x262f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x262FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FA4u;
        // 0x262fa8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262FACu;
    // 0x262fac: 0x0  nop
    ctx->pc = 0x262facu;
    // NOP
    ctx->pc = 0x262fb0u;
}
