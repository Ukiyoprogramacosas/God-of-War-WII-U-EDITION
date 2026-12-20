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

// Function: func_0018BD88
// Address: 0x18bd88 - 0x18bdc0
void func_0018BD88_0x18bd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018BD88_0x18bd88");
#endif

    switch (ctx->pc) {
        case 0x18bd88u: goto label_18bd88;
        case 0x18bd8cu: goto label_18bd8c;
        case 0x18bd90u: goto label_18bd90;
        case 0x18bd94u: goto label_18bd94;
        case 0x18bd98u: goto label_18bd98;
        case 0x18bd9cu: goto label_18bd9c;
        case 0x18bda0u: goto label_18bda0;
        case 0x18bda4u: goto label_18bda4;
        case 0x18bda8u: goto label_18bda8;
        case 0x18bdacu: goto label_18bdac;
        case 0x18bdb0u: goto label_18bdb0;
        case 0x18bdb4u: goto label_18bdb4;
        case 0x18bdb8u: goto label_18bdb8;
        case 0x18bdbcu: goto label_18bdbc;
        default: break;
    }

    ctx->pc = 0x18bd88u;

label_18bd88:
    // 0x18bd88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18bd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_18bd8c:
    // 0x18bd8c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x18bd8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18bd90:
    // 0x18bd90: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_18bd94:
    if (ctx->pc == 0x18BD94u) {
        ctx->pc = 0x18BD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BD90u;
        // 0x18bd94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BD98u;
        goto label_18bd98;
    }
    ctx->pc = 0x18BD90u;
    {
        const bool branch_taken_0x18bd90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BD90u;
        // 0x18bd94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bd90) {
            ctx->pc = 0x18BDB0u;
            goto label_18bdb0;
        }
    }
    ctx->pc = 0x18BD98u;
label_18bd98:
    // 0x18bd98: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x18bd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_18bd9c:
    // 0x18bd9c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x18bd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18bda0:
    // 0x18bda0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x18bda0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_18bda4:
    // 0x18bda4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x18bda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_18bda8:
    // 0x18bda8: 0x40f809  jalr        $v0
label_18bdac:
    if (ctx->pc == 0x18BDACu) {
        ctx->pc = 0x18BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BDA8u;
        // 0x18bdac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BDB0u;
        goto label_18bdb0;
    }
    ctx->pc = 0x18BDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18BDB0u);
        ctx->pc = 0x18BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BDA8u;
        // 0x18bdac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BDA8u, 0x18BDB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18BDB0u;
label_18bdb0:
    // 0x18bdb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18bdb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18bdb4:
    // 0x18bdb4: 0x3e00008  jr          $ra
label_18bdb8:
    if (ctx->pc == 0x18BDB8u) {
        ctx->pc = 0x18BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BDB4u;
        // 0x18bdb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BDBCu;
        goto label_18bdbc;
    }
    ctx->pc = 0x18BDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BDB4u;
        // 0x18bdb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BDBCu;
label_18bdbc:
    // 0x18bdbc: 0x0  nop
    ctx->pc = 0x18bdbcu;
    // NOP
    ctx->pc = 0x18bdc0u;
}
