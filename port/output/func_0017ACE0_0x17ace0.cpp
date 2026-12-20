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

// Function: func_0017ACE0
// Address: 0x17ace0 - 0x17ad30
void func_0017ACE0_0x17ace0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017ACE0_0x17ace0");
#endif

    switch (ctx->pc) {
        case 0x17ad08u: goto label_17ad08;
        case 0x17ad1cu: goto label_17ad1c;
        default: break;
    }

    ctx->pc = 0x17ace0u;

    // 0x17ace0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17ace0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17ace4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x17ace4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x17ace8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17ace8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17acec: 0x2442d8e0  addiu       $v0, $v0, -0x2720
    ctx->pc = 0x17acecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957280));
    // 0x17acf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x17acf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x17acf4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17acf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17acf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17acf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17acfc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17acfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ad00: 0xc05ebba  jal         func_17AEE8
    ctx->pc = 0x17AD00u;
    SET_GPR_U32(ctx, 31, 0x17AD08u);
    ctx->pc = 0x17AD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AD00u;
    // 0x17ad04: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AEE8u, 0x17AD00u, 0x17AD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AD08u;
label_17ad08:
    // 0x17ad08: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x17ad08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x17ad0c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17AD0Cu;
    {
        const bool branch_taken_0x17ad0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD0Cu;
        // 0x17ad10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ad0c) {
            ctx->pc = 0x17AD20u;
            goto label_17ad20;
        }
    }
    ctx->pc = 0x17AD14u;
    // 0x17ad14: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x17AD14u;
    SET_GPR_U32(ctx, 31, 0x17AD1Cu);
    ctx->pc = 0x17AD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AD14u;
    // 0x17ad18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x17AD14u, 0x17AD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AD1Cu;
label_17ad1c:
    // 0x17ad1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x17ad1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_17ad20:
    // 0x17ad20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17ad20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ad24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17ad24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ad28: 0x3e00008  jr          $ra
    ctx->pc = 0x17AD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD28u;
        // 0x17ad2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AD30u;
}
