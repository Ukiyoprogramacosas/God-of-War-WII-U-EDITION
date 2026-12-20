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

// Function: func_0024E9C8
// Address: 0x24e9c8 - 0x24ea28
void func_0024E9C8_0x24e9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E9C8_0x24e9c8");
#endif

    switch (ctx->pc) {
        case 0x24e9f4u: goto label_24e9f4;
        case 0x24ea0cu: goto label_24ea0c;
        default: break;
    }

    ctx->pc = 0x24e9c8u;

    // 0x24e9c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24e9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24e9cc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e9d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24e9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24e9d4: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x24e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x24e9d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24e9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24e9dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24e9dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24e9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24e9e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24e9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9e8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24e9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24e9ec: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x24E9ECu;
    SET_GPR_U32(ctx, 31, 0x24E9F4u);
    ctx->pc = 0x24E9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E9ECu;
    // 0x24e9f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x24E9ECu, 0x24E9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E9F4u;
label_24e9f4:
    // 0x24e9f4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x24e9f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x24e9f8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24E9F8u;
    {
        const bool branch_taken_0x24e9f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E9F8u;
        // 0x24e9fc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e9f8) {
            ctx->pc = 0x24EA10u;
            goto label_24ea10;
        }
    }
    ctx->pc = 0x24EA00u;
    // 0x24ea00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24ea00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea04: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x24EA04u;
    SET_GPR_U32(ctx, 31, 0x24EA0Cu);
    ctx->pc = 0x24EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA04u;
    // 0x24ea08: 0x8c44c718  lw          $a0, -0x38E8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952728)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x24EA04u, 0x24EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA0Cu;
label_24ea0c:
    // 0x24ea0c: 0x0  nop
    ctx->pc = 0x24ea0cu;
    // NOP
label_24ea10:
    // 0x24ea10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24ea10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24ea14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24ea14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ea18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ea18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ea1c: 0x3e00008  jr          $ra
    ctx->pc = 0x24EA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EA1Cu;
        // 0x24ea20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EA24u;
    // 0x24ea24: 0x0  nop
    ctx->pc = 0x24ea24u;
    // NOP
    ctx->pc = 0x24ea28u;
}
