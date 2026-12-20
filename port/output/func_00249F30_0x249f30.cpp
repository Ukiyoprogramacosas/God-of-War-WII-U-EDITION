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

// Function: func_00249F30
// Address: 0x249f30 - 0x249f68
void func_00249F30_0x249f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249F30_0x249f30");
#endif

    switch (ctx->pc) {
        case 0x249f30u: goto label_249f30;
        case 0x249f34u: goto label_249f34;
        case 0x249f38u: goto label_249f38;
        case 0x249f3cu: goto label_249f3c;
        case 0x249f40u: goto label_249f40;
        case 0x249f44u: goto label_249f44;
        case 0x249f48u: goto label_249f48;
        case 0x249f4cu: goto label_249f4c;
        case 0x249f50u: goto label_249f50;
        case 0x249f54u: goto label_249f54;
        case 0x249f58u: goto label_249f58;
        case 0x249f5cu: goto label_249f5c;
        case 0x249f60u: goto label_249f60;
        case 0x249f64u: goto label_249f64;
        default: break;
    }

    ctx->pc = 0x249f30u;

label_249f30:
    // 0x249f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x249f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_249f34:
    // 0x249f34: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x249f34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_249f38:
    // 0x249f38: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_249f3c:
    if (ctx->pc == 0x249F3Cu) {
        ctx->pc = 0x249F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249F38u;
        // 0x249f3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249F40u;
        goto label_249f40;
    }
    ctx->pc = 0x249F38u;
    {
        const bool branch_taken_0x249f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x249F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249F38u;
        // 0x249f3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249f38) {
            ctx->pc = 0x249F58u;
            goto label_249f58;
        }
    }
    ctx->pc = 0x249F40u;
label_249f40:
    // 0x249f40: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x249f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_249f44:
    // 0x249f44: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x249f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_249f48:
    // 0x249f48: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x249f48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_249f4c:
    // 0x249f4c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x249f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_249f50:
    // 0x249f50: 0x40f809  jalr        $v0
label_249f54:
    if (ctx->pc == 0x249F54u) {
        ctx->pc = 0x249F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249F50u;
        // 0x249f54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249F58u;
        goto label_249f58;
    }
    ctx->pc = 0x249F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x249F58u);
        ctx->pc = 0x249F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249F50u;
        // 0x249f54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249F50u, 0x249F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x249F58u;
label_249f58:
    // 0x249f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_249f5c:
    // 0x249f5c: 0x3e00008  jr          $ra
label_249f60:
    if (ctx->pc == 0x249F60u) {
        ctx->pc = 0x249F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249F5Cu;
        // 0x249f60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249F64u;
        goto label_249f64;
    }
    ctx->pc = 0x249F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249F5Cu;
        // 0x249f60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249F64u;
label_249f64:
    // 0x249f64: 0x0  nop
    ctx->pc = 0x249f64u;
    // NOP
    ctx->pc = 0x249f68u;
}
