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

// Function: func_001C0BD0
// Address: 0x1c0bd0 - 0x1c0c70
void func_001C0BD0_0x1c0bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C0BD0_0x1c0bd0");
#endif

    switch (ctx->pc) {
        case 0x1c0c0cu: goto label_1c0c0c;
        case 0x1c0c3cu: goto label_1c0c3c;
        case 0x1c0c44u: goto label_1c0c44;
        case 0x1c0c5cu: goto label_1c0c5c;
        default: break;
    }

    ctx->pc = 0x1c0bd0u;

    // 0x1c0bd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c0bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c0bd4: 0x46006086  mov.s       $f2, $f12
    ctx->pc = 0x1c0bd4u;
    ctx->f[2] = FPU_MOV_S(ctx->f[12]);
    // 0x1c0bd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c0bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c0bdc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c0bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1c0be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c0be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c0be4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0be8: 0xc441ccc4  lwc1        $f1, -0x333C($v0)
    ctx->pc = 0x1c0be8u;
    { uint32_t bits = FAST_READ32(0x29CCC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0bec: 0xc60c0178  lwc1        $f12, 0x178($s0)
    ctx->pc = 0x1c0becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c0bf0: 0x46026001  sub.s       $f0, $f12, $f2
    ctx->pc = 0x1c0bf0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
    // 0x1c0bf4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1c0bf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c0bf8: 0x0  nop
    ctx->pc = 0x1c0bf8u;
    // NOP
    // 0x1c0bfc: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    ctx->pc = 0x1C0BFCu;
    {
        const bool branch_taken_0x1c0bfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c0bfc) {
            ctx->pc = 0x1C0C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0BFCu;
            // 0x1c0c00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0C54u;
            goto label_1c0c54;
        }
    }
    ctx->pc = 0x1C0C04u;
    // 0x1c0c04: 0xc0782a6  jal         func_1E0A98
    ctx->pc = 0x1C0C04u;
    SET_GPR_U32(ctx, 31, 0x1C0C0Cu);
    ctx->pc = 0x1C0C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C04u;
    // 0x1c0c08: 0x46016301  sub.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0A98u, 0x1C0C04u, 0x1C0C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C0Cu;
label_1c0c0c:
    // 0x1c0c0c: 0x8e0203e4  lw          $v0, 0x3E4($s0)
    ctx->pc = 0x1c0c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 996)));
    // 0x1c0c10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c0c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c0c14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0C14u;
    {
        const bool branch_taken_0x1c0c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C14u;
        // 0x1c0c18: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c14) {
            ctx->pc = 0x1C0C24u;
            goto label_1c0c24;
        }
    }
    ctx->pc = 0x1C0C1Cu;
    // 0x1c0c1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0C1Cu;
    {
        const bool branch_taken_0x1c0c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C1Cu;
        // 0x1c0c20: 0x8445cce4  lh          $a1, -0x331C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294954212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c1c) {
            ctx->pc = 0x1C0C2Cu;
            goto label_1c0c2c;
        }
    }
    ctx->pc = 0x1C0C24u;
label_1c0c24:
    // 0x1c0c24: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c0c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1c0c28: 0x8445ccd8  lh          $a1, -0x3328($v0)
    ctx->pc = 0x1c0c28u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x29CCD8u));
label_1c0c2c:
    // 0x1c0c2c: 0xae0003e8  sw          $zero, 0x3E8($s0)
    ctx->pc = 0x1c0c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1000), GPR_U32(ctx, 0));
    // 0x1c0c30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c0c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c34: 0xc06ff30  jal         func_1BFCC0
    ctx->pc = 0x1C0C34u;
    SET_GPR_U32(ctx, 31, 0x1C0C3Cu);
    ctx->pc = 0x1C0C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C34u;
    // 0x1c0c38: 0xc60c03e8  lwc1        $f12, 0x3E8($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFCC0u, 0x1C0C34u, 0x1C0C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C3Cu;
label_1c0c3c:
    // 0x1c0c3c: 0xc06ff7c  jal         func_1BFDF0
    ctx->pc = 0x1C0C3Cu;
    SET_GPR_U32(ctx, 31, 0x1C0C44u);
    ctx->pc = 0x1C0C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C3Cu;
    // 0x1c0c40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFDF0u, 0x1C0C3Cu, 0x1C0C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C44u;
label_1c0c44:
    // 0x1c0c44: 0x8e0203e4  lw          $v0, 0x3E4($s0)
    ctx->pc = 0x1c0c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 996)));
    // 0x1c0c48: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1c0c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x1c0c4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0C4Cu;
    {
        const bool branch_taken_0x1c0c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C4Cu;
        // 0x1c0c50: 0xae0203e4  sw          $v0, 0x3E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 996), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c4c) {
            ctx->pc = 0x1C0C5Cu;
            goto label_1c0c5c;
        }
    }
    ctx->pc = 0x1C0C54u;
label_1c0c54:
    // 0x1c0c54: 0xc0782a6  jal         func_1E0A98
    ctx->pc = 0x1C0C54u;
    SET_GPR_U32(ctx, 31, 0x1C0C5Cu);
    ctx->pc = 0x1C0C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C54u;
    // 0x1c0c58: 0x46001306  mov.s       $f12, $f2 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0A98u, 0x1C0C54u, 0x1C0C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C5Cu;
label_1c0c5c:
    // 0x1c0c5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c0c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c0c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0c64: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C64u;
        // 0x1c0c68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0C6Cu;
    // 0x1c0c6c: 0x0  nop
    ctx->pc = 0x1c0c6cu;
    // NOP
    ctx->pc = 0x1c0c70u;
}
