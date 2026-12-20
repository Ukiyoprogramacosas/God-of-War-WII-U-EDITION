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

// Function: func_001A1080
// Address: 0x1a1080 - 0x1a10c8
void func_001A1080_0x1a1080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A1080_0x1a1080");
#endif

    switch (ctx->pc) {
        case 0x1a1080u: goto label_1a1080;
        case 0x1a1084u: goto label_1a1084;
        case 0x1a1088u: goto label_1a1088;
        case 0x1a108cu: goto label_1a108c;
        case 0x1a1090u: goto label_1a1090;
        case 0x1a1094u: goto label_1a1094;
        case 0x1a1098u: goto label_1a1098;
        case 0x1a109cu: goto label_1a109c;
        case 0x1a10a0u: goto label_1a10a0;
        case 0x1a10a4u: goto label_1a10a4;
        case 0x1a10a8u: goto label_1a10a8;
        case 0x1a10acu: goto label_1a10ac;
        case 0x1a10b0u: goto label_1a10b0;
        case 0x1a10b4u: goto label_1a10b4;
        case 0x1a10b8u: goto label_1a10b8;
        case 0x1a10bcu: goto label_1a10bc;
        case 0x1a10c0u: goto label_1a10c0;
        case 0x1a10c4u: goto label_1a10c4;
        default: break;
    }

    ctx->pc = 0x1a1080u;

label_1a1080:
    // 0x1a1080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a1084:
    // 0x1a1084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a1088:
    // 0x1a1088: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1a1088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1a108c:
    // 0x1a108c: 0x844400c8  lh          $a0, 0xC8($v0)
    ctx->pc = 0x1a108cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 200)));
label_1a1090:
    // 0x1a1090: 0x8c4200cc  lw          $v0, 0xCC($v0)
    ctx->pc = 0x1a1090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
label_1a1094:
    // 0x1a1094: 0x40f809  jalr        $v0
label_1a1098:
    if (ctx->pc == 0x1A1098u) {
        ctx->pc = 0x1A1098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1094u;
        // 0x1a1098: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A109Cu;
        goto label_1a109c;
    }
    ctx->pc = 0x1A1094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A109Cu);
        ctx->pc = 0x1A1098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1094u;
        // 0x1a1098: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1094u, 0x1A109Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A109Cu;
label_1a109c:
    // 0x1a109c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1a109cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_1a10a0:
    // 0x1a10a0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1a10a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_1a10a4:
    // 0x1a10a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1a10a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a10a8:
    // 0x1a10a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1a10a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a10ac:
    // 0x1a10ac: 0x0  nop
    ctx->pc = 0x1a10acu;
    // NOP
label_1a10b0:
    // 0x1a10b0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_1a10b4:
    if (ctx->pc == 0x1A10B4u) {
        ctx->pc = 0x1A10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10B0u;
        // 0x1a10b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A10B8u;
        goto label_1a10b8;
    }
    ctx->pc = 0x1A10B0u;
    {
        const bool branch_taken_0x1a10b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10B0u;
        // 0x1a10b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a10b0) {
            ctx->pc = 0x1A10BCu;
            goto label_1a10bc;
        }
    }
    ctx->pc = 0x1A10B8u;
label_1a10b8:
    // 0x1a10b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a10b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a10bc:
    // 0x1a10bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a10bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a10c0:
    // 0x1a10c0: 0x3e00008  jr          $ra
label_1a10c4:
    if (ctx->pc == 0x1A10C4u) {
        ctx->pc = 0x1A10C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10C0u;
        // 0x1a10c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A10C8u;
        goto label_fallthrough_0x1a10c0;
    }
    ctx->pc = 0x1A10C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A10C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10C0u;
        // 0x1a10c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A10C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a10c0:
    ctx->pc = 0x1A10C8u;
}
