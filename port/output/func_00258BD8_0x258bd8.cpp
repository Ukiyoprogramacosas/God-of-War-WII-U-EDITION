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

// Function: func_00258BD8
// Address: 0x258bd8 - 0x258d00
void func_00258BD8_0x258bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258BD8_0x258bd8");
#endif

    switch (ctx->pc) {
        case 0x258bf4u: goto label_258bf4;
        case 0x258c40u: goto label_258c40;
        case 0x258c54u: goto label_258c54;
        case 0x258c90u: goto label_258c90;
        default: break;
    }

    ctx->pc = 0x258bd8u;

    // 0x258bd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258bdc: 0x24040118  addiu       $a0, $zero, 0x118
    ctx->pc = 0x258bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
    // 0x258be0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258be4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x258be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258be8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258bec: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x258BECu;
    SET_GPR_U32(ctx, 31, 0x258BF4u);
    ctx->pc = 0x258BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258BECu;
    // 0x258bf0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x258BECu, 0x258BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258BF4u;
label_258bf4:
    // 0x258bf4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x258bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x258bf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x258bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258bfc: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x258bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x258c00: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x258c00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x258c04: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x258c04u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x258c08: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x258c08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x258c0c: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x258c0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x258c10: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x258c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x258c14: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x258c14u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x258c18: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x258c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x258c1c: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x258c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x258c20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x258c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c24: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x258c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x258c28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x258c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c2c: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x258c2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x258c30: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x258c30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x258c34: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x258c34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x258c38: 0xc08e222  jal         func_238888
    ctx->pc = 0x258C38u;
    SET_GPR_U32(ctx, 31, 0x258C40u);
    ctx->pc = 0x258C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C38u;
    // 0x258c3c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x258C38u, 0x258C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C40u;
label_258c40:
    // 0x258c40: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x258c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x258c44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x258c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x258c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c4c: 0xc08e222  jal         func_238888
    ctx->pc = 0x258C4Cu;
    SET_GPR_U32(ctx, 31, 0x258C54u);
    ctx->pc = 0x258C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C4Cu;
    // 0x258c50: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x258C4Cu, 0x258C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C54u;
label_258c54:
    // 0x258c54: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x258c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x258c58: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x258c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x258c5c: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x258c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x258c60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x258c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x258c64: 0x2463fc10  addiu       $v1, $v1, -0x3F0
    ctx->pc = 0x258c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966288));
    // 0x258c68: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x258c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x258c6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x258c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x258c70: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x258c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x258c74: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x258c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x258c78: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x258c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x258c7c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x258c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x258c80: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x258c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x258c84: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x258c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x258c88: 0xc08e43a  jal         func_2390E8
    ctx->pc = 0x258C88u;
    SET_GPR_U32(ctx, 31, 0x258C90u);
    ctx->pc = 0x258C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C88u;
    // 0x258c8c: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x258C88u, 0x258C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C90u;
label_258c90:
    // 0x258c90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x258c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x258c94: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x258c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x258c98: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x258c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x258c9c: 0x26040100  addiu       $a0, $s0, 0x100
    ctx->pc = 0x258c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x258ca0: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x258ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x258ca4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x258ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x258ca8: 0x96280000  lhu         $t0, 0x0($s1)
    ctx->pc = 0x258ca8u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x258cac: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x258cacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x258cb0: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x258cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x258cb4: 0x2463fb30  addiu       $v1, $v1, -0x4D0
    ctx->pc = 0x258cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966064));
    // 0x258cb8: 0xae020100  sw          $v0, 0x100($s0)
    ctx->pc = 0x258cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 2));
    // 0x258cbc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x258cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x258cc0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x258cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x258cc4: 0xa6080002  sh          $t0, 0x2($s0)
    ctx->pc = 0x258cc4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 8));
    // 0x258cc8: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x258cc8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x258ccc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x258cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x258cd0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x258cd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258cd4: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x258cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x258cd8: 0x24071400  addiu       $a3, $zero, 0x1400
    ctx->pc = 0x258cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    // 0x258cdc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x258cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258ce0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258ce8: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x258ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x258cec: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x258cecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x258cf0: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x258cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x258cf4: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x258cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x258cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x258CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258CF8u;
        // 0x258cfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258D00u;
}
