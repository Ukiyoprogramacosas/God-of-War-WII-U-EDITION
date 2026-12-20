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

// Function: func_0020DCF8
// Address: 0x20dcf8 - 0x20dd58
void func_0020DCF8_0x20dcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020DCF8_0x20dcf8");
#endif

    switch (ctx->pc) {
        case 0x20dd38u: goto label_20dd38;
        default: break;
    }

    ctx->pc = 0x20dcf8u;

    // 0x20dcf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20dcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20dcfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20dcfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20dd00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x20dd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x20dd04: 0x8c90004c  lw          $s0, 0x4C($a0)
    ctx->pc = 0x20dd04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x20dd08: 0x5200000f  beql        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x20DD08u;
    {
        const bool branch_taken_0x20dd08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dd08) {
            ctx->pc = 0x20DD0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DD08u;
            // 0x20dd0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DD48u;
            goto label_20dd48;
        }
    }
    ctx->pc = 0x20DD10u;
    // 0x20dd10: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x20dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x20dd14: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x20DD14u;
    {
        const bool branch_taken_0x20dd14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20dd14) {
            ctx->pc = 0x20DD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DD14u;
            // 0x20dd18: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DD48u;
            goto label_20dd48;
        }
    }
    ctx->pc = 0x20DD1Cu;
    // 0x20dd1c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x20dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x20dd20: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x20dd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20dd24: 0x8c44e850  lw          $a0, -0x17B0($v0)
    ctx->pc = 0x20dd24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E850u));
    // 0x20dd28: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x20dd28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20dd2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20dd2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd30: 0xc057c7a  jal         func_15F1E8
    ctx->pc = 0x20DD30u;
    SET_GPR_U32(ctx, 31, 0x20DD38u);
    ctx->pc = 0x20DD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD30u;
    // 0x20dd34: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F1E8u, 0x20DD30u, 0x20DD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DD38u;
label_20dd38:
    // 0x20dd38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20dd3c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x20dd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x20dd40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x20dd40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20dd44: 0x0  nop
    ctx->pc = 0x20dd44u;
    // NOP
label_20dd48:
    // 0x20dd48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20dd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20dd4c: 0x3e00008  jr          $ra
    ctx->pc = 0x20DD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD4Cu;
        // 0x20dd50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DD54u;
    // 0x20dd54: 0x0  nop
    ctx->pc = 0x20dd54u;
    // NOP
    ctx->pc = 0x20dd58u;
}
