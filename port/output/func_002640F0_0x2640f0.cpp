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

// Function: func_002640F0
// Address: 0x2640f0 - 0x264138
void func_002640F0_0x2640f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002640F0_0x2640f0");
#endif

    switch (ctx->pc) {
        case 0x2640f0u: goto label_2640f0;
        case 0x2640f4u: goto label_2640f4;
        case 0x2640f8u: goto label_2640f8;
        case 0x2640fcu: goto label_2640fc;
        case 0x264100u: goto label_264100;
        case 0x264104u: goto label_264104;
        case 0x264108u: goto label_264108;
        case 0x26410cu: goto label_26410c;
        case 0x264110u: goto label_264110;
        case 0x264114u: goto label_264114;
        case 0x264118u: goto label_264118;
        case 0x26411cu: goto label_26411c;
        case 0x264120u: goto label_264120;
        case 0x264124u: goto label_264124;
        case 0x264128u: goto label_264128;
        case 0x26412cu: goto label_26412c;
        case 0x264130u: goto label_264130;
        case 0x264134u: goto label_264134;
        default: break;
    }

    ctx->pc = 0x2640f0u;

label_2640f0:
    // 0x2640f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2640f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2640f4:
    // 0x2640f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2640f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2640f8:
    // 0x2640f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2640f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2640fc:
    // 0x2640fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2640fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_264100:
    // 0x264100: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x264100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
label_264104:
    // 0x264104: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x264104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_264108:
    // 0x264108: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_26410c:
    if (ctx->pc == 0x26410Cu) {
        ctx->pc = 0x26410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264108u;
        // 0x26410c: 0xe440016c  swc1        $f0, 0x16C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 364), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x264110u;
        goto label_264110;
    }
    ctx->pc = 0x264108u;
    {
        const bool branch_taken_0x264108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x26410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264108u;
        // 0x26410c: 0xe440016c  swc1        $f0, 0x16C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 364), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x264108) {
            ctx->pc = 0x264128u;
            goto label_264128;
        }
    }
    ctx->pc = 0x264110u;
label_264110:
    // 0x264110: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x264110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_264114:
    // 0x264114: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264118:
    // 0x264118: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264118u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26411c:
    // 0x26411c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26411cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264120:
    // 0x264120: 0x40f809  jalr        $v0
label_264124:
    if (ctx->pc == 0x264124u) {
        ctx->pc = 0x264124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264120u;
        // 0x264124: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264128u;
        goto label_264128;
    }
    ctx->pc = 0x264120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264128u);
        ctx->pc = 0x264124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264120u;
        // 0x264124: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264120u, 0x264128u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264128u;
label_264128:
    // 0x264128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26412c:
    // 0x26412c: 0x3e00008  jr          $ra
label_264130:
    if (ctx->pc == 0x264130u) {
        ctx->pc = 0x264130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26412Cu;
        // 0x264130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264134u;
        goto label_264134;
    }
    ctx->pc = 0x26412Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26412Cu;
        // 0x264130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26412Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264134u;
label_264134:
    // 0x264134: 0x0  nop
    ctx->pc = 0x264134u;
    // NOP
    ctx->pc = 0x264138u;
}
