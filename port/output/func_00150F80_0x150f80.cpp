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

// Function: func_00150F80
// Address: 0x150f80 - 0x151080
void func_00150F80_0x150f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00150F80_0x150f80");
#endif

    switch (ctx->pc) {
        case 0x150fd8u: goto label_150fd8;
        case 0x150fecu: goto label_150fec;
        case 0x151028u: goto label_151028;
        default: break;
    }

    ctx->pc = 0x150f80u;

    // 0x150f80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x150f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x150f84: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x150f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
    // 0x150f88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x150f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x150f8c: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x150f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x150f90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x150f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x150f94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x150f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150f98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x150f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x150f9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x150f9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150fa0: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x150fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
    // 0x150fa4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x150fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x150fa8: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x150fa8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x150fac: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x150facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
    // 0x150fb0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x150fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x150fb4: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x150fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x150fb8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x150fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x150fbc: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x150fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x150fc0: 0xa6070004  sh          $a3, 0x4($s0)
    ctx->pc = 0x150fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x150fc4: 0xa6080000  sh          $t0, 0x0($s0)
    ctx->pc = 0x150fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x150fc8: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x150fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
    // 0x150fcc: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x150fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x150fd0: 0xc08e222  jal         func_238888
    ctx->pc = 0x150FD0u;
    SET_GPR_U32(ctx, 31, 0x150FD8u);
    ctx->pc = 0x150FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150FD0u;
    // 0x150fd4: 0xa6020002  sh          $v0, 0x2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x150FD0u, 0x150FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150FD8u;
label_150fd8:
    // 0x150fd8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x150fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x150fdc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x150fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150fe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x150fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150fe4: 0xc08e222  jal         func_238888
    ctx->pc = 0x150FE4u;
    SET_GPR_U32(ctx, 31, 0x150FECu);
    ctx->pc = 0x150FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150FE4u;
    // 0x150fe8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x150FE4u, 0x150FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150FECu;
label_150fec:
    // 0x150fec: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x150fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x150ff0: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x150ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x150ff4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x150ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x150ff8: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x150ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x150ffc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x150ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x151000: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x151000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x151004: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x151004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x151008: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x151008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15100c: 0x2463fc10  addiu       $v1, $v1, -0x3F0
    ctx->pc = 0x15100cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966288));
    // 0x151010: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x151010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x151014: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x151014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x151018: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x151018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x15101c: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x15101cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x151020: 0xc08e43a  jal         func_2390E8
    ctx->pc = 0x151020u;
    SET_GPR_U32(ctx, 31, 0x151028u);
    ctx->pc = 0x151024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151020u;
    // 0x151024: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x151020u, 0x151028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151028u;
label_151028:
    // 0x151028: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x151028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x15102c: 0x96260000  lhu         $a2, 0x0($s1)
    ctx->pc = 0x15102cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x151030: 0x8c48c080  lw          $t0, -0x3F80($v0)
    ctx->pc = 0x151030u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x29C080u));
    // 0x151034: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x151034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x151038: 0x2463f880  addiu       $v1, $v1, -0x780
    ctx->pc = 0x151038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965376));
    // 0x15103c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x15103cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x151040: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x151040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151044: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x151044u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x151048: 0xa6060002  sh          $a2, 0x2($s0)
    ctx->pc = 0x151048u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x15104c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15104cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151050: 0xa6040006  sh          $a0, 0x6($s0)
    ctx->pc = 0x151050u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x151054: 0xae050030  sw          $a1, 0x30($s0)
    ctx->pc = 0x151054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 5));
    // 0x151058: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x151058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x15105c: 0xae080048  sw          $t0, 0x48($s0)
    ctx->pc = 0x15105cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 8));
    // 0x151060: 0xae07004c  sw          $a3, 0x4C($s0)
    ctx->pc = 0x151060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 7));
    // 0x151064: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x151064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x151068: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x151068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15106c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15106cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x151070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151074: 0x3e00008  jr          $ra
    ctx->pc = 0x151074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151074u;
        // 0x151078: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15107Cu;
    // 0x15107c: 0x0  nop
    ctx->pc = 0x15107cu;
    // NOP
    ctx->pc = 0x151080u;
}
