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

// Function: func_0011C8D0
// Address: 0x11c8d0 - 0x11c920
void func_0011C8D0_0x11c8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C8D0_0x11c8d0");
#endif

    switch (ctx->pc) {
        case 0x11c8d0u: goto label_11c8d0;
        case 0x11c8d4u: goto label_11c8d4;
        case 0x11c8d8u: goto label_11c8d8;
        case 0x11c8dcu: goto label_11c8dc;
        case 0x11c8e0u: goto label_11c8e0;
        case 0x11c8e4u: goto label_11c8e4;
        case 0x11c8e8u: goto label_11c8e8;
        case 0x11c8ecu: goto label_11c8ec;
        case 0x11c8f0u: goto label_11c8f0;
        case 0x11c8f4u: goto label_11c8f4;
        case 0x11c8f8u: goto label_11c8f8;
        case 0x11c8fcu: goto label_11c8fc;
        case 0x11c900u: goto label_11c900;
        case 0x11c904u: goto label_11c904;
        case 0x11c908u: goto label_11c908;
        case 0x11c90cu: goto label_11c90c;
        case 0x11c910u: goto label_11c910;
        case 0x11c914u: goto label_11c914;
        case 0x11c918u: goto label_11c918;
        case 0x11c91cu: goto label_11c91c;
        default: break;
    }

    ctx->pc = 0x11c8d0u;

label_11c8d0:
    // 0x11c8d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11c8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_11c8d4:
    // 0x11c8d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x11c8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_11c8d8:
    // 0x11c8d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11c8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_11c8dc:
    // 0x11c8dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x11c8dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_11c8e0:
    // 0x11c8e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11c8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11c8e4:
    // 0x11c8e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11c8e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11c8e8:
    // 0x11c8e8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11c8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11c8ec:
    // 0x11c8ec: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x11c8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_11c8f0:
    // 0x11c8f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x11c8f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_11c8f4:
    // 0x11c8f4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x11c8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_11c8f8:
    // 0x11c8f8: 0x40f809  jalr        $v0
label_11c8fc:
    if (ctx->pc == 0x11C8FCu) {
        ctx->pc = 0x11C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C8F8u;
        // 0x11c8fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C900u;
        goto label_11c900;
    }
    ctx->pc = 0x11C8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C900u);
        ctx->pc = 0x11C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C8F8u;
        // 0x11c8fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C8F8u, 0x11C900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C900u;
label_11c900:
    // 0x11c900: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x11c900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_11c904:
    // 0x11c904: 0xc04f6c6  jal         func_13DB18
label_11c908:
    if (ctx->pc == 0x11C908u) {
        ctx->pc = 0x11C908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C904u;
        // 0x11c908: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C90Cu;
        goto label_11c90c;
    }
    ctx->pc = 0x11C904u;
    SET_GPR_U32(ctx, 31, 0x11C90Cu);
    ctx->pc = 0x11C908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C904u;
    // 0x11c908: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x11C904u, 0x11C90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C90Cu;
label_11c90c:
    // 0x11c90c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x11c90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11c910:
    // 0x11c910: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11c910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11c914:
    // 0x11c914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11c914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11c918:
    // 0x11c918: 0x3e00008  jr          $ra
label_11c91c:
    if (ctx->pc == 0x11C91Cu) {
        ctx->pc = 0x11C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C918u;
        // 0x11c91c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C920u;
        goto label_fallthrough_0x11c918;
    }
    ctx->pc = 0x11C918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C918u;
        // 0x11c91c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x11c918:
    ctx->pc = 0x11C920u;
}
