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

// Function: func_0018EAE8
// Address: 0x18eae8 - 0x18eb40
void func_0018EAE8_0x18eae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018EAE8_0x18eae8");
#endif

    switch (ctx->pc) {
        case 0x18eb0cu: goto label_18eb0c;
        case 0x18eb24u: goto label_18eb24;
        default: break;
    }

    ctx->pc = 0x18eae8u;

    // 0x18eae8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18eae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18eaec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18eaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18eaf0: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x18eaf0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x18eaf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18eaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18eaf8: 0x8e02c8d4  lw          $v0, -0x372C($s0)
    ctx->pc = 0x18eaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C8D4u));
    // 0x18eafc: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x18EAFCu;
    {
        const bool branch_taken_0x18eafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18eafc) {
            ctx->pc = 0x18EB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18EAFCu;
            // 0x18eb00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18EB2Cu;
            goto label_18eb2c;
        }
    }
    ctx->pc = 0x18EB04u;
    // 0x18eb04: 0xc06f9a8  jal         func_1BE6A0
    ctx->pc = 0x18EB04u;
    SET_GPR_U32(ctx, 31, 0x18EB0Cu);
    ctx->pc = 0x1BE6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE6A0u, 0x18EB04u, 0x18EB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EB0Cu;
label_18eb0c:
    // 0x18eb0c: 0x8c440074  lw          $a0, 0x74($v0)
    ctx->pc = 0x18eb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x18eb10: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18eb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18eb14: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x18eb14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18eb18: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x18eb18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18eb1c: 0xc04f644  jal         func_13D910
    ctx->pc = 0x18EB1Cu;
    SET_GPR_U32(ctx, 31, 0x18EB24u);
    ctx->pc = 0x18EB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EB1Cu;
    // 0x18eb20: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x18EB1Cu, 0x18EB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EB24u;
label_18eb24:
    // 0x18eb24: 0xae02c8d4  sw          $v0, -0x372C($s0)
    ctx->pc = 0x18eb24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953172), GPR_U32(ctx, 2));
    // 0x18eb28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18eb28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18eb2c:
    // 0x18eb2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18eb2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18eb30: 0x3e00008  jr          $ra
    ctx->pc = 0x18EB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EB30u;
        // 0x18eb34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18EB38u;
    // 0x18eb38: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x18eb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18eb3c: 0x0  nop
    ctx->pc = 0x18eb3cu;
    // NOP
    ctx->pc = 0x18eb40u;
}
