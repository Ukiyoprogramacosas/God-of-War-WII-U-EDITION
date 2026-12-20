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

// Function: func_00243238
// Address: 0x243238 - 0x243298
void func_00243238_0x243238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00243238_0x243238");
#endif

    switch (ctx->pc) {
        case 0x24326cu: goto label_24326c;
        case 0x243280u: goto label_243280;
        default: break;
    }

    ctx->pc = 0x243238u;

    // 0x243238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x243238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24323c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24323cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x243240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x243240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x243244: 0x2442a380  addiu       $v0, $v0, -0x5C80
    ctx->pc = 0x243244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x243248: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x243248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24324c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24324cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x243250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x243254: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x243254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243258: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x243258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x24325c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x24325cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x243260: 0x8c44d2ac  lw          $a0, -0x2D54($v0)
    ctx->pc = 0x243260u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x243264: 0xc0797a2  jal         func_1E5E88
    ctx->pc = 0x243264u;
    SET_GPR_U32(ctx, 31, 0x24326Cu);
    ctx->pc = 0x243268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243264u;
    // 0x243268: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E88u, 0x243264u, 0x24326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24326Cu;
label_24326c:
    // 0x24326c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x24326cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x243270: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x243270u;
    {
        const bool branch_taken_0x243270 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x243274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243270u;
        // 0x243274: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243270) {
            ctx->pc = 0x243288u;
            goto label_243288;
        }
    }
    ctx->pc = 0x243278u;
    // 0x243278: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x243278u;
    SET_GPR_U32(ctx, 31, 0x243280u);
    ctx->pc = 0x24327Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243278u;
    // 0x24327c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x243278u, 0x243280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243280u;
label_243280:
    // 0x243280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x243280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243284: 0x0  nop
    ctx->pc = 0x243284u;
    // NOP
label_243288:
    // 0x243288: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x243288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24328c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24328cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243290: 0x3e00008  jr          $ra
    ctx->pc = 0x243290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243290u;
        // 0x243294: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243298u;
}
