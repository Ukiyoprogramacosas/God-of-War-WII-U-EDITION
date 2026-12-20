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

// Function: func_0024EAD8
// Address: 0x24ead8 - 0x24eb40
void func_0024EAD8_0x24ead8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024EAD8_0x24ead8");
#endif

    switch (ctx->pc) {
        case 0x24eb18u: goto label_24eb18;
        default: break;
    }

    ctx->pc = 0x24ead8u;

    // 0x24ead8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ead8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24eadc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24eadcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24eae0: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x24eae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x24eae4: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x24eae4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24eae8: 0x614c2  srl         $v0, $a2, 19
    ctx->pc = 0x24eae8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 19));
    // 0x24eaec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24eaecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eaf0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24eaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24eaf4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24EAF4u;
    {
        const bool branch_taken_0x24eaf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EAF4u;
        // 0x24eaf8: 0x645c2  srl         $t0, $a2, 23 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eaf4) {
            ctx->pc = 0x24EB20u;
            goto label_24eb20;
        }
    }
    ctx->pc = 0x24EAFCu;
    // 0x24eafc: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x24eafcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24eb00: 0x63382  srl         $a2, $a2, 14
    ctx->pc = 0x24eb00u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 14));
    // 0x24eb04: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x24eb04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x24eb08: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x24eb08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x24eb0c: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x24eb0cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x24eb10: 0xc05f65c  jal         func_17D970
    ctx->pc = 0x24EB10u;
    SET_GPR_U32(ctx, 31, 0x24EB18u);
    ctx->pc = 0x24EB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EB10u;
    // 0x24eb14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D970u, 0x24EB10u, 0x24EB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB18u;
label_24eb18:
    // 0x24eb18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24EB18u;
    {
        const bool branch_taken_0x24eb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB18u;
        // 0x24eb1c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eb18) {
            ctx->pc = 0x24EB34u;
            goto label_24eb34;
        }
    }
    ctx->pc = 0x24EB20u;
label_24eb20:
    // 0x24eb20: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x24eb20u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24eb24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x24eb24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x24eb28: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x24eb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24eb2c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x24eb2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x24eb30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24eb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24eb34:
    // 0x24eb34: 0x3e00008  jr          $ra
    ctx->pc = 0x24EB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB34u;
        // 0x24eb38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EB3Cu;
    // 0x24eb3c: 0x0  nop
    ctx->pc = 0x24eb3cu;
    // NOP
    ctx->pc = 0x24eb40u;
}
