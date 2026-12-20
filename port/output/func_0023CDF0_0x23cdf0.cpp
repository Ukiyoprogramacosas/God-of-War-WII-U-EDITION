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

// Function: func_0023CDF0
// Address: 0x23cdf0 - 0x23cf08
void func_0023CDF0_0x23cdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023CDF0_0x23cdf0");
#endif

    switch (ctx->pc) {
        case 0x23ce40u: goto label_23ce40;
        case 0x23ce8cu: goto label_23ce8c;
        case 0x23cea0u: goto label_23cea0;
        default: break;
    }

    ctx->pc = 0x23cdf0u;

    // 0x23cdf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23cdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23cdf4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23cdf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cdf8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23cdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23cdfc: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x23cdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x23ce00: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23ce00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23ce04: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x23ce04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x23ce08: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x23ce08u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23ce0c: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x23ce0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x23ce10: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x23ce10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x23ce14: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x23ce14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x23ce18: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x23ce18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x23ce1c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x23ce1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x23ce20: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x23ce20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x23ce24: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x23ce24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x23ce28: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x23ce28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x23ce2c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x23ce2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x23ce30: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x23ce30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x23ce34: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23ce34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23ce38: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x23CE38u;
    SET_GPR_U32(ctx, 31, 0x23CE40u);
    ctx->pc = 0x23CE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CE38u;
    // 0x23ce3c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23CE38u, 0x23CE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CE40u;
label_23ce40:
    // 0x23ce40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23ce40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ce44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23ce44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ce48: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x23ce48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x23ce4c: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x23ce4cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x23ce50: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x23ce50u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x23ce54: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x23ce54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x23ce58: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x23ce58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x23ce5c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23ce5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23ce60: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x23ce60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ce64: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x23ce64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x23ce68: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x23ce68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x23ce6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23ce6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ce70: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x23ce70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x23ce74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23ce74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ce78: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x23ce78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x23ce7c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x23ce7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x23ce80: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23ce80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23ce84: 0xc08e222  jal         func_238888
    ctx->pc = 0x23CE84u;
    SET_GPR_U32(ctx, 31, 0x23CE8Cu);
    ctx->pc = 0x23CE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CE84u;
    // 0x23ce88: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23CE84u, 0x23CE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CE8Cu;
label_23ce8c:
    // 0x23ce8c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23ce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x23ce90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23ce90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ce94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23ce94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ce98: 0xc08e222  jal         func_238888
    ctx->pc = 0x23CE98u;
    SET_GPR_U32(ctx, 31, 0x23CEA0u);
    ctx->pc = 0x23CE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CE98u;
    // 0x23ce9c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23CE98u, 0x23CEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CEA0u;
label_23cea0:
    // 0x23cea0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x23cea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23cea4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x23cea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x23cea8: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x23cea8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23ceac: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x23ceacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x23ceb0: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x23ceb0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ceb4: 0x2484e610  addiu       $a0, $a0, -0x19F0
    ctx->pc = 0x23ceb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960656));
    // 0x23ceb8: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x23ceb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23cebc: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x23cebcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x23cec0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x23cec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x23cec4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x23cec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x23cec8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x23cec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x23cecc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23ceccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ced0: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x23ced0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x23ced4: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x23ced4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x23ced8: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x23ced8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x23cedc: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x23cedcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x23cee0: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x23cee0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x23cee4: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x23cee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x23cee8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x23cee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x23ceec: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x23ceecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x23cef0: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x23cef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x23cef4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23cef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23cef8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23cef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23cefc: 0x3e00008  jr          $ra
    ctx->pc = 0x23CEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CEFCu;
        // 0x23cf00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CF04u;
    // 0x23cf04: 0x0  nop
    ctx->pc = 0x23cf04u;
    // NOP
    ctx->pc = 0x23cf08u;
}
