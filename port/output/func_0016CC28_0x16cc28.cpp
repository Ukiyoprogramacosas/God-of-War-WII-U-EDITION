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

// Function: func_0016CC28
// Address: 0x16cc28 - 0x16ccb8
void func_0016CC28_0x16cc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016CC28_0x16cc28");
#endif

    switch (ctx->pc) {
        case 0x16cc30u: goto label_16cc30;
        default: break;
    }

    ctx->pc = 0x16cc28u;

    // 0x16cc28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16cc28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cc2c: 0x0  nop
    ctx->pc = 0x16cc2cu;
    // NOP
label_16cc30:
    // 0x16cc30: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x16cc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x16cc34: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x16cc34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x16cc38: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x16cc38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16cc3c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x16cc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16cc40: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x16cc40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x16cc44: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x16CC44u;
    {
        const bool branch_taken_0x16cc44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC44u;
        // 0x16cc48: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cc44) {
            ctx->pc = 0x16CCACu;
            goto label_16ccac;
        }
    }
    ctx->pc = 0x16CC4Cu;
    // 0x16cc4c: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x16cc4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16cc50: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x16cc50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
    // 0x16cc54: 0x0  nop
    ctx->pc = 0x16cc54u;
    // NOP
    // 0x16cc58: 0x0  nop
    ctx->pc = 0x16cc58u;
    // NOP
    // 0x16cc5c: 0x0  nop
    ctx->pc = 0x16cc5cu;
    // NOP
    // 0x16cc60: 0x4580000  mtsab       $v0, 0x0
    ctx->pc = 0x16cc60u;
    ctx->sa = ((GPR_U32(ctx, 2) ^ (uint32_t)0) & 0xF) << 3;
    // 0x16cc64: 0x70a516e8  qfsrv       $v0, $a1, $a1
    ctx->pc = 0x16cc64u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 5), GPR_VEC(ctx, 5), ctx->sa & 0x7F));
    // 0x16cc68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16cc68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16cc6c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x16cc6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16cc70: 0x0  nop
    ctx->pc = 0x16cc70u;
    // NOP
    // 0x16cc74: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x16CC74u;
    {
        const bool branch_taken_0x16cc74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16cc74) {
            ctx->pc = 0x16CC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CC74u;
            // 0x16cc78: 0x460c0001  sub.s       $f0, $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16CC98u;
            goto label_16cc98;
        }
    }
    ctx->pc = 0x16CC7Cu;
    // 0x16cc7c: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x16cc7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x16cc80: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x16cc80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16cc84: 0x0  nop
    ctx->pc = 0x16cc84u;
    // NOP
    // 0x16cc88: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x16CC88u;
    {
        const bool branch_taken_0x16cc88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16CC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC88u;
        // 0x16cc8c: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cc88) {
            ctx->pc = 0x16CCACu;
            goto label_16ccac;
        }
    }
    ctx->pc = 0x16CC90u;
    // 0x16cc90: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x16CC90u;
    {
        const bool branch_taken_0x16cc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC90u;
        // 0x16cc94: 0x3047ffff  andi        $a3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cc90) {
            ctx->pc = 0x16CC30u;
            if (runtime->eeCheckpointDue(26u)) {
                return;
            }
            goto label_16cc30;
        }
    }
    ctx->pc = 0x16CC98u;
label_16cc98:
    // 0x16cc98: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x16cc98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16cc9c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x16CC9Cu;
    {
        const bool branch_taken_0x16cc9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16cc9c) {
            ctx->pc = 0x16CCACu;
            goto label_16ccac;
        }
    }
    ctx->pc = 0x16CCA4u;
    // 0x16cca4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x16CCA4u;
    {
        const bool branch_taken_0x16cca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCA4u;
        // 0x16cca8: 0x94c70002  lhu         $a3, 0x2($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cca4) {
            ctx->pc = 0x16CC30u;
            if (runtime->eeCheckpointDue(31u)) {
                return;
            }
            goto label_16cc30;
        }
    }
    ctx->pc = 0x16CCACu;
label_16ccac:
    // 0x16ccac: 0x3e00008  jr          $ra
    ctx->pc = 0x16CCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCACu;
        // 0x16ccb0: 0xa4870040  sh          $a3, 0x40($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 64), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CCB4u;
    // 0x16ccb4: 0x0  nop
    ctx->pc = 0x16ccb4u;
    // NOP
    ctx->pc = 0x16ccb8u;
}
