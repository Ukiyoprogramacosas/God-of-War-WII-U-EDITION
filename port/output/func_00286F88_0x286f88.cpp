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

// Function: func_00286F88
// Address: 0x286f88 - 0x287028
void func_00286F88_0x286f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00286F88_0x286f88");
#endif

    switch (ctx->pc) {
        case 0x286fb0u: goto label_286fb0;
        case 0x286fd0u: goto label_286fd0;
        case 0x286ff4u: goto label_286ff4;
        default: break;
    }

    ctx->pc = 0x286f88u;

    // 0x286f88: 0x3c030032  lui         $v1, 0x32
    ctx->pc = 0x286f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50 << 16));
    // 0x286f8c: 0x8c626990  lw          $v0, 0x6990($v1)
    ctx->pc = 0x286f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x326990u));
    // 0x286f90: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x286f90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x286f94: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x286f94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x286f98: 0xac656990  sw          $a1, 0x6990($v1)
    ctx->pc = 0x286f98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x326990u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x326990u, _value); } while (0);
    // 0x286f9c: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x286f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x286fa0: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x286fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x286fa4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x286fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x286fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x286FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286FA8u;
        // 0x286fac: 0xaca00010  sw          $zero, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286FB0u;
label_286fb0:
    // 0x286fb0: 0x3c020032  lui         $v0, 0x32
    ctx->pc = 0x286fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50 << 16));
    // 0x286fb4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x286fb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x286fb8: 0x8c436990  lw          $v1, 0x6990($v0)
    ctx->pc = 0x286fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x326990u));
    // 0x286fbc: 0x24456990  addiu       $a1, $v0, 0x6990
    ctx->pc = 0x286fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27024));
    // 0x286fc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x286fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x286fc4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x286FC4u;
    {
        const bool branch_taken_0x286fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x286FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286FC4u;
        // 0x286fc8: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286fc4) {
            ctx->pc = 0x287004u;
            goto label_287004;
        }
    }
    ctx->pc = 0x286FCCu;
    // 0x286fcc: 0x0  nop
    ctx->pc = 0x286fccu;
    // NOP
label_286fd0:
    // 0x286fd0: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x286fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x286fd4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x286fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x286fd8: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x286FD8u;
    {
        const bool branch_taken_0x286fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x286FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286FD8u;
        // 0x286fdc: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286fd8) {
            ctx->pc = 0x286FFCu;
            goto label_286ffc;
        }
    }
    ctx->pc = 0x286FE0u;
    // 0x286fe0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x286fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x286fe4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x286FE4u;
    {
        const bool branch_taken_0x286fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x286FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286FE4u;
        // 0x286fe8: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286fe4) {
            ctx->pc = 0x287014u;
            goto label_287014;
        }
    }
    ctx->pc = 0x286FECu;
    // 0x286fec: 0xc0a2cb0  jal         func_28B2C0
    ctx->pc = 0x286FECu;
    SET_GPR_U32(ctx, 31, 0x286FF4u);
    ctx->pc = 0x286FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286FECu;
    // 0x286ff0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B2C0u, 0x286FECu, 0x286FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286FF4u;
label_286ff4:
    // 0x286ff4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x286FF4u;
    {
        const bool branch_taken_0x286ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286FF4u;
        // 0x286ff8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286ff4) {
            ctx->pc = 0x287018u;
            goto label_287018;
        }
    }
    ctx->pc = 0x286FFCu;
label_286ffc:
    // 0x286ffc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x286FFCu;
    {
        const bool branch_taken_0x286ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x287000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286FFCu;
        // 0x287000: 0x26050014  addiu       $a1, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286ffc) {
            ctx->pc = 0x286FD0u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_286fd0;
        }
    }
    ctx->pc = 0x287004u;
label_287004:
    // 0x287004: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x287004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x287008: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x287008u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28700c: 0x80a2c50  j           func_28B140
    ctx->pc = 0x28700Cu;
    ctx->pc = 0x287010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28700Cu;
    // 0x287010: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B140u;
    func_0028B140_0x28b140(rdram, ctx, runtime); return;
    ctx->pc = 0x287014u;
label_287014:
    // 0x287014: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x287014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_287018:
    // 0x287018: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x287018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28701c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x28701cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x287020: 0x3e00008  jr          $ra
    ctx->pc = 0x287020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x287024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287020u;
        // 0x287024: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287028u;
}
