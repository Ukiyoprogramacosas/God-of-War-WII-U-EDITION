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

// Function: func_0023DAE8
// Address: 0x23dae8 - 0x23db88
void func_0023DAE8_0x23dae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023DAE8_0x23dae8");
#endif

    switch (ctx->pc) {
        case 0x23dae8u: goto label_23dae8;
        case 0x23daecu: goto label_23daec;
        case 0x23daf0u: goto label_23daf0;
        case 0x23daf4u: goto label_23daf4;
        case 0x23daf8u: goto label_23daf8;
        case 0x23dafcu: goto label_23dafc;
        case 0x23db00u: goto label_23db00;
        case 0x23db04u: goto label_23db04;
        case 0x23db08u: goto label_23db08;
        case 0x23db0cu: goto label_23db0c;
        case 0x23db10u: goto label_23db10;
        case 0x23db14u: goto label_23db14;
        case 0x23db18u: goto label_23db18;
        case 0x23db1cu: goto label_23db1c;
        case 0x23db20u: goto label_23db20;
        case 0x23db24u: goto label_23db24;
        case 0x23db28u: goto label_23db28;
        case 0x23db2cu: goto label_23db2c;
        case 0x23db30u: goto label_23db30;
        case 0x23db34u: goto label_23db34;
        case 0x23db38u: goto label_23db38;
        case 0x23db3cu: goto label_23db3c;
        case 0x23db40u: goto label_23db40;
        case 0x23db44u: goto label_23db44;
        case 0x23db48u: goto label_23db48;
        case 0x23db4cu: goto label_23db4c;
        case 0x23db50u: goto label_23db50;
        case 0x23db54u: goto label_23db54;
        case 0x23db58u: goto label_23db58;
        case 0x23db5cu: goto label_23db5c;
        case 0x23db60u: goto label_23db60;
        case 0x23db64u: goto label_23db64;
        case 0x23db68u: goto label_23db68;
        case 0x23db6cu: goto label_23db6c;
        case 0x23db70u: goto label_23db70;
        case 0x23db74u: goto label_23db74;
        case 0x23db78u: goto label_23db78;
        case 0x23db7cu: goto label_23db7c;
        case 0x23db80u: goto label_23db80;
        case 0x23db84u: goto label_23db84;
        default: break;
    }

    ctx->pc = 0x23dae8u;

label_23dae8:
    // 0x23dae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23dae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23daec:
    // 0x23daec: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x23daecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23daf0:
    // 0x23daf0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_23daf4:
    if (ctx->pc == 0x23DAF4u) {
        ctx->pc = 0x23DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAF0u;
        // 0x23daf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DAF8u;
        goto label_23daf8;
    }
    ctx->pc = 0x23DAF0u;
    {
        const bool branch_taken_0x23daf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAF0u;
        // 0x23daf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23daf0) {
            ctx->pc = 0x23DB10u;
            goto label_23db10;
        }
    }
    ctx->pc = 0x23DAF8u;
label_23daf8:
    // 0x23daf8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23daf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23dafc:
    // 0x23dafc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23dafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23db00:
    // 0x23db00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x23db00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_23db04:
    // 0x23db04: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23db04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23db08:
    // 0x23db08: 0x40f809  jalr        $v0
label_23db0c:
    if (ctx->pc == 0x23DB0Cu) {
        ctx->pc = 0x23DB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB08u;
        // 0x23db0c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DB10u;
        goto label_23db10;
    }
    ctx->pc = 0x23DB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23DB10u);
        ctx->pc = 0x23DB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB08u;
        // 0x23db0c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DB08u, 0x23DB10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DB10u;
label_23db10:
    // 0x23db10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23db10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23db14:
    // 0x23db14: 0x3e00008  jr          $ra
label_23db18:
    if (ctx->pc == 0x23DB18u) {
        ctx->pc = 0x23DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB14u;
        // 0x23db18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DB1Cu;
        goto label_23db1c;
    }
    ctx->pc = 0x23DB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB14u;
        // 0x23db18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DB1Cu;
label_23db1c:
    // 0x23db1c: 0x0  nop
    ctx->pc = 0x23db1cu;
    // NOP
label_23db20:
    // 0x23db20: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x23db20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_23db24:
    // 0x23db24: 0x0  nop
    ctx->pc = 0x23db24u;
    // NOP
label_23db28:
    // 0x23db28: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23db28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_23db2c:
    // 0x23db2c: 0x0  nop
    ctx->pc = 0x23db2cu;
    // NOP
label_23db30:
    // 0x23db30: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x23db30u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_23db34:
    // 0x23db34: 0x0  nop
    ctx->pc = 0x23db34u;
    // NOP
label_23db38:
    // 0x23db38: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x23db38u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_23db3c:
    // 0x23db3c: 0x0  nop
    ctx->pc = 0x23db3cu;
    // NOP
label_23db40:
    // 0x23db40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23db40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23db44:
    // 0x23db44: 0x0  nop
    ctx->pc = 0x23db44u;
    // NOP
label_23db48:
    // 0x23db48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23db48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23db4c:
    // 0x23db4c: 0x0  nop
    ctx->pc = 0x23db4cu;
    // NOP
label_23db50:
    // 0x23db50: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23db50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23db54:
    // 0x23db54: 0x0  nop
    ctx->pc = 0x23db54u;
    // NOP
label_23db58:
    // 0x23db58: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x23db58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_23db5c:
    // 0x23db5c: 0x0  nop
    ctx->pc = 0x23db5cu;
    // NOP
label_23db60:
    // 0x23db60: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23db60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23db64:
    // 0x23db64: 0x0  nop
    ctx->pc = 0x23db64u;
    // NOP
label_23db68:
    // 0x23db68: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23db68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23db6c:
    // 0x23db6c: 0x0  nop
    ctx->pc = 0x23db6cu;
    // NOP
label_23db70:
    // 0x23db70: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23db70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23db74:
    // 0x23db74: 0x0  nop
    ctx->pc = 0x23db74u;
    // NOP
label_23db78:
    // 0x23db78: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x23db78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
label_23db7c:
    // 0x23db7c: 0x0  nop
    ctx->pc = 0x23db7cu;
    // NOP
label_23db80:
    // 0x23db80: 0x24424a78  addiu       $v0, $v0, 0x4A78
    ctx->pc = 0x23db80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19064));
label_23db84:
    // 0x23db84: 0x0  nop
    ctx->pc = 0x23db84u;
    // NOP
    ctx->pc = 0x23db88u;
}
