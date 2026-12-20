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

// Function: func_002361B0
// Address: 0x2361b0 - 0x236210
void func_002361B0_0x2361b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002361B0_0x2361b0");
#endif

    switch (ctx->pc) {
        case 0x2361dcu: goto label_2361dc;
        case 0x2361f4u: goto label_2361f4;
        default: break;
    }

    ctx->pc = 0x2361b0u;

    // 0x2361b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2361b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2361b4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2361b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2361b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2361b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2361bc: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x2361bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x2361c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2361c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2361c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2361c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2361c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2361c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2361cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2361ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2361d0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x2361d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x2361d4: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x2361D4u;
    SET_GPR_U32(ctx, 31, 0x2361DCu);
    ctx->pc = 0x2361D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2361D4u;
    // 0x2361d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x2361D4u, 0x2361DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2361DCu;
label_2361dc:
    // 0x2361dc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2361dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2361e0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2361E0u;
    {
        const bool branch_taken_0x2361e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2361E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2361E0u;
        // 0x2361e4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2361e0) {
            ctx->pc = 0x2361F8u;
            goto label_2361f8;
        }
    }
    ctx->pc = 0x2361E8u;
    // 0x2361e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2361e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2361ec: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2361ECu;
    SET_GPR_U32(ctx, 31, 0x2361F4u);
    ctx->pc = 0x2361F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2361ECu;
    // 0x2361f0: 0x8c44c708  lw          $a0, -0x38F8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952712)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2361ECu, 0x2361F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2361F4u;
label_2361f4:
    // 0x2361f4: 0x0  nop
    ctx->pc = 0x2361f4u;
    // NOP
label_2361f8:
    // 0x2361f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2361f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2361fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2361fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236204: 0x3e00008  jr          $ra
    ctx->pc = 0x236204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236204u;
        // 0x236208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23620Cu;
    // 0x23620c: 0x0  nop
    ctx->pc = 0x23620cu;
    // NOP
    ctx->pc = 0x236210u;
}
