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

// Function: func_00174BF8
// Address: 0x174bf8 - 0x174d10
void func_00174BF8_0x174bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00174BF8_0x174bf8");
#endif

    switch (ctx->pc) {
        case 0x174c48u: goto label_174c48;
        case 0x174c94u: goto label_174c94;
        case 0x174ca8u: goto label_174ca8;
        default: break;
    }

    ctx->pc = 0x174bf8u;

    // 0x174bf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x174bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x174bfc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x174bfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x174c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x174c04: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x174c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x174c08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x174c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x174c0c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x174c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x174c10: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x174c10u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x174c14: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x174c14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x174c18: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x174c18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x174c1c: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x174c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x174c20: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x174c20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x174c24: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x174c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x174c28: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x174c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x174c2c: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x174c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x174c30: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x174c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x174c34: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x174c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x174c38: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x174c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x174c3c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x174c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x174c40: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x174C40u;
    SET_GPR_U32(ctx, 31, 0x174C48u);
    ctx->pc = 0x174C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174C40u;
    // 0x174c44: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x174C40u, 0x174C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174C48u;
label_174c48:
    // 0x174c48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x174c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174c4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x174c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c50: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x174c50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x174c54: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x174c54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x174c58: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x174c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x174c5c: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x174c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x174c60: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x174c60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x174c64: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x174c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x174c68: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x174c68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x174c6c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x174c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x174c70: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x174c70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x174c74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x174c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c78: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x174c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x174c7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x174c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c80: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x174c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x174c84: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x174c84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x174c88: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x174c88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x174c8c: 0xc08e222  jal         func_238888
    ctx->pc = 0x174C8Cu;
    SET_GPR_U32(ctx, 31, 0x174C94u);
    ctx->pc = 0x174C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174C8Cu;
    // 0x174c90: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x174C8Cu, 0x174C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174C94u;
label_174c94:
    // 0x174c94: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x174c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x174c98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x174c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x174c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174ca0: 0xc08e222  jal         func_238888
    ctx->pc = 0x174CA0u;
    SET_GPR_U32(ctx, 31, 0x174CA8u);
    ctx->pc = 0x174CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174CA0u;
    // 0x174ca4: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x174CA0u, 0x174CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174CA8u;
label_174ca8:
    // 0x174ca8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x174ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x174cac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x174cacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x174cb0: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x174cb0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x174cb4: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x174cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x174cb8: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x174cb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174cbc: 0x2484e390  addiu       $a0, $a0, -0x1C70
    ctx->pc = 0x174cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960016));
    // 0x174cc0: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x174cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x174cc4: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x174cc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x174cc8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x174cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x174ccc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x174cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x174cd0: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x174cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x174cd4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x174cd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174cd8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x174cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x174cdc: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x174cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x174ce0: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x174ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x174ce4: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x174ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x174ce8: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x174ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x174cec: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x174cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x174cf0: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x174cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x174cf4: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x174cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x174cf8: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x174cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x174cfc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x174cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x174d00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x174d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x174d04: 0x3e00008  jr          $ra
    ctx->pc = 0x174D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D04u;
        // 0x174d08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174D0Cu;
    // 0x174d0c: 0x0  nop
    ctx->pc = 0x174d0cu;
    // NOP
    ctx->pc = 0x174d10u;
}
