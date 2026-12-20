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

// Function: func_00263110
// Address: 0x263110 - 0x263168
void func_00263110_0x263110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263110_0x263110");
#endif

    switch (ctx->pc) {
        case 0x26313cu: goto label_26313c;
        case 0x263150u: goto label_263150;
        default: break;
    }

    ctx->pc = 0x263110u;

    // 0x263110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x263110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x263114: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x263114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x263118: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x263118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x26311c: 0x244237b0  addiu       $v0, $v0, 0x37B0
    ctx->pc = 0x26311cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14256));
    // 0x263120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x263120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x263124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x263124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26312c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26312cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263130: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x263130u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x263134: 0xc048770  jal         func_121DC0
    ctx->pc = 0x263134u;
    SET_GPR_U32(ctx, 31, 0x26313Cu);
    ctx->pc = 0x263138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263134u;
    // 0x263138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121DC0u, 0x263134u, 0x26313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26313Cu;
label_26313c:
    // 0x26313c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x26313cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x263140: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x263140u;
    {
        const bool branch_taken_0x263140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x263144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263140u;
        // 0x263144: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263140) {
            ctx->pc = 0x263154u;
            goto label_263154;
        }
    }
    ctx->pc = 0x263148u;
    // 0x263148: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x263148u;
    SET_GPR_U32(ctx, 31, 0x263150u);
    ctx->pc = 0x26314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263148u;
    // 0x26314c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x263148u, 0x263150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263150u;
label_263150:
    // 0x263150: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x263150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_263154:
    // 0x263154: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x263154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26315c: 0x3e00008  jr          $ra
    ctx->pc = 0x26315Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26315Cu;
        // 0x263160: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26315Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263164u;
    // 0x263164: 0x0  nop
    ctx->pc = 0x263164u;
    // NOP
    ctx->pc = 0x263168u;
}
