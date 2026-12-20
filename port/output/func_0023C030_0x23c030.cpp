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

// Function: func_0023C030
// Address: 0x23c030 - 0x23c078
void func_0023C030_0x23c030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023C030_0x23c030");
#endif

    ctx->pc = 0x23c030u;

    // 0x23c030: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x23c030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x23c034: 0x460000e  bltz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x23C034u;
    {
        const bool branch_taken_0x23c034 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x23C038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C034u;
        // 0x23c038: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c034) {
            ctx->pc = 0x23C070u;
            goto label_23c070;
        }
    }
    ctx->pc = 0x23C03Cu;
    // 0x23c03c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x23c03cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x23c040: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x23c040u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x23c044: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x23C044u;
    {
        const bool branch_taken_0x23c044 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x23c044) {
            ctx->pc = 0x23C070u;
            goto label_23c070;
        }
    }
    ctx->pc = 0x23C04Cu;
    // 0x23c04c: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x23c04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x23c050: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23C050u;
    {
        const bool branch_taken_0x23c050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23c050) {
            ctx->pc = 0x23C054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C050u;
            // 0x23c054: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C070u;
            goto label_23c070;
        }
    }
    ctx->pc = 0x23C058u;
    // 0x23c058: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x23c058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x23c05c: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x23c05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x23c060: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x23c060u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x23c064: 0x0  nop
    ctx->pc = 0x23c064u;
    // NOP
    // 0x23c068: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x23C068u;
    {
        const bool branch_taken_0x23c068 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x23c068) {
            ctx->pc = 0x23C06Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C068u;
            // 0x23c06c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C070u;
            goto label_23c070;
        }
    }
    ctx->pc = 0x23C070u;
label_23c070:
    // 0x23c070: 0x3e00008  jr          $ra
    ctx->pc = 0x23C070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C070u;
        // 0x23c074: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C078u;
}
