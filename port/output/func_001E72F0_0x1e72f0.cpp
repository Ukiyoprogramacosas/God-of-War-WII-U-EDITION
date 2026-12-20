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

// Function: func_001E72F0
// Address: 0x1e72f0 - 0x1e7338
void func_001E72F0_0x1e72f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E72F0_0x1e72f0");
#endif

    switch (ctx->pc) {
        case 0x1e72f0u: goto label_1e72f0;
        case 0x1e72f4u: goto label_1e72f4;
        case 0x1e72f8u: goto label_1e72f8;
        case 0x1e72fcu: goto label_1e72fc;
        case 0x1e7300u: goto label_1e7300;
        case 0x1e7304u: goto label_1e7304;
        case 0x1e7308u: goto label_1e7308;
        case 0x1e730cu: goto label_1e730c;
        case 0x1e7310u: goto label_1e7310;
        case 0x1e7314u: goto label_1e7314;
        case 0x1e7318u: goto label_1e7318;
        case 0x1e731cu: goto label_1e731c;
        case 0x1e7320u: goto label_1e7320;
        case 0x1e7324u: goto label_1e7324;
        case 0x1e7328u: goto label_1e7328;
        case 0x1e732cu: goto label_1e732c;
        case 0x1e7330u: goto label_1e7330;
        case 0x1e7334u: goto label_1e7334;
        default: break;
    }

    ctx->pc = 0x1e72f0u;

label_1e72f0:
    // 0x1e72f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e72f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1e72f4:
    // 0x1e72f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e72f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1e72f8:
    // 0x1e72f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e72f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1e72fc:
    // 0x1e72fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e72fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e7300:
    // 0x1e7300: 0x8e03032c  lw          $v1, 0x32C($s0)
    ctx->pc = 0x1e7300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
label_1e7304:
    // 0x1e7304: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_1e7308:
    if (ctx->pc == 0x1E7308u) {
        ctx->pc = 0x1E7308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7304u;
        // 0x1e7308: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E730Cu;
        goto label_1e730c;
    }
    ctx->pc = 0x1E7304u;
    {
        const bool branch_taken_0x1e7304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7304u;
        // 0x1e7308: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7304) {
            ctx->pc = 0x1E7320u;
            goto label_1e7320;
        }
    }
    ctx->pc = 0x1E730Cu;
label_1e730c:
    // 0x1e730c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x1e730cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_1e7310:
    // 0x1e7310: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x1e7310u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1e7314:
    // 0x1e7314: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e7314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1e7318:
    // 0x1e7318: 0x40f809  jalr        $v0
label_1e731c:
    if (ctx->pc == 0x1E731Cu) {
        ctx->pc = 0x1E731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7318u;
        // 0x1e731c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7320u;
        goto label_1e7320;
    }
    ctx->pc = 0x1E7318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E7320u);
        ctx->pc = 0x1E731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7318u;
        // 0x1e731c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7318u, 0x1E7320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E7320u;
label_1e7320:
    // 0x1e7320: 0xae00032c  sw          $zero, 0x32C($s0)
    ctx->pc = 0x1e7320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 812), GPR_U32(ctx, 0));
label_1e7324:
    // 0x1e7324: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e7324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e7328:
    // 0x1e7328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e7328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e732c:
    // 0x1e732c: 0x3e00008  jr          $ra
label_1e7330:
    if (ctx->pc == 0x1E7330u) {
        ctx->pc = 0x1E7330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E732Cu;
        // 0x1e7330: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7334u;
        goto label_1e7334;
    }
    ctx->pc = 0x1E732Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E732Cu;
        // 0x1e7330: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E732Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7334u;
label_1e7334:
    // 0x1e7334: 0x0  nop
    ctx->pc = 0x1e7334u;
    // NOP
    ctx->pc = 0x1e7338u;
}
