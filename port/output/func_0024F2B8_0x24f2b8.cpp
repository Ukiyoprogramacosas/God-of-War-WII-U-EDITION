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

// Function: func_0024F2B8
// Address: 0x24f2b8 - 0x24f318
void func_0024F2B8_0x24f2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F2B8_0x24f2b8");
#endif

    switch (ctx->pc) {
        case 0x24f2e4u: goto label_24f2e4;
        case 0x24f2fcu: goto label_24f2fc;
        default: break;
    }

    ctx->pc = 0x24f2b8u;

    // 0x24f2b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f2bc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24f2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24f2c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24f2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24f2c4: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x24f2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x24f2c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24f2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24f2cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24f2ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f2d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f2d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24f2d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f2d8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24f2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24f2dc: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x24F2DCu;
    SET_GPR_U32(ctx, 31, 0x24F2E4u);
    ctx->pc = 0x24F2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F2DCu;
    // 0x24f2e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x24F2DCu, 0x24F2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F2E4u;
label_24f2e4:
    // 0x24f2e4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x24f2e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x24f2e8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F2E8u;
    {
        const bool branch_taken_0x24f2e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F2E8u;
        // 0x24f2ec: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f2e8) {
            ctx->pc = 0x24F300u;
            goto label_24f300;
        }
    }
    ctx->pc = 0x24F2F0u;
    // 0x24f2f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24f2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f2f4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x24F2F4u;
    SET_GPR_U32(ctx, 31, 0x24F2FCu);
    ctx->pc = 0x24F2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F2F4u;
    // 0x24f2f8: 0x8c44c704  lw          $a0, -0x38FC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952708)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x24F2F4u, 0x24F2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F2FCu;
label_24f2fc:
    // 0x24f2fc: 0x0  nop
    ctx->pc = 0x24f2fcu;
    // NOP
label_24f300:
    // 0x24f300: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24f300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f304: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24f304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f30c: 0x3e00008  jr          $ra
    ctx->pc = 0x24F30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F30Cu;
        // 0x24f310: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F314u;
    // 0x24f314: 0x0  nop
    ctx->pc = 0x24f314u;
    // NOP
    ctx->pc = 0x24f318u;
}
