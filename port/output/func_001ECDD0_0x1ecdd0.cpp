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

// Function: func_001ECDD0
// Address: 0x1ecdd0 - 0x1ece40
void func_001ECDD0_0x1ecdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001ECDD0_0x1ecdd0");
#endif

    switch (ctx->pc) {
        case 0x1ece34u: goto label_1ece34;
        default: break;
    }

    ctx->pc = 0x1ecdd0u;

    // 0x1ecdd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ecdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ecdd4: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ECDD4u;
    {
        const bool branch_taken_0x1ecdd4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECDD4u;
        // 0x1ecdd8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecdd4) {
            ctx->pc = 0x1ECDE4u;
            goto label_1ecde4;
        }
    }
    ctx->pc = 0x1ECDDCu;
    // 0x1ecddc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1ECDDCu;
    {
        const bool branch_taken_0x1ecddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECDDCu;
        // 0x1ecde0: 0xc480017c  lwc1        $f0, 0x17C($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecddc) {
            ctx->pc = 0x1ECDF8u;
            goto label_1ecdf8;
        }
    }
    ctx->pc = 0x1ECDE4u;
label_1ecde4:
    // 0x1ecde4: 0xc481017c  lwc1        $f1, 0x17C($a0)
    ctx->pc = 0x1ecde4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecde8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ecde8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecdec: 0x46006028  max.s       $f0, $f12, $f0
    ctx->pc = 0x1ecdecu;
    ctx->f[0] = std::max(ctx->f[12], ctx->f[0]);
    // 0x1ecdf0: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x1ecdf0u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x1ecdf4: 0x0  nop
    ctx->pc = 0x1ecdf4u;
    // NOP
label_1ecdf8:
    // 0x1ecdf8: 0xe4800280  swc1        $f0, 0x280($a0)
    ctx->pc = 0x1ecdf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 640), bits); }
    // 0x1ecdfc: 0xc4800280  lwc1        $f0, 0x280($a0)
    ctx->pc = 0x1ecdfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ece00: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1ece00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ece04: 0xac860284  sw          $a2, 0x284($a0)
    ctx->pc = 0x1ece04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 644), GPR_U32(ctx, 6));
    // 0x1ece08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ece08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ece0c: 0x0  nop
    ctx->pc = 0x1ece0cu;
    // NOP
    // 0x1ece10: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1ECE10u;
    {
        const bool branch_taken_0x1ece10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ECE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECE10u;
        // 0x1ece14: 0x7c850270  sq          $a1, 0x270($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 624), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ece10) {
            ctx->pc = 0x1ECE34u;
            goto label_1ece34;
        }
    }
    ctx->pc = 0x1ECE18u;
    // 0x1ece18: 0xc4800178  lwc1        $f0, 0x178($a0)
    ctx->pc = 0x1ece18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ece1c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ece1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ece20: 0x0  nop
    ctx->pc = 0x1ece20u;
    // NOP
    // 0x1ece24: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1ECE24u;
    {
        const bool branch_taken_0x1ece24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ECE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECE24u;
        // 0x1ece28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ece24) {
            ctx->pc = 0x1ECE38u;
            goto label_1ece38;
        }
    }
    ctx->pc = 0x1ECE2Cu;
    // 0x1ece2c: 0xc07b30e  jal         func_1ECC38
    ctx->pc = 0x1ECE2Cu;
    SET_GPR_U32(ctx, 31, 0x1ECE34u);
    ctx->pc = 0x1ECC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECC38u, 0x1ECE2Cu, 0x1ECE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE34u;
label_1ece34:
    // 0x1ece34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ece34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ece38:
    // 0x1ece38: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECE38u;
        // 0x1ece3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECE40u;
}
