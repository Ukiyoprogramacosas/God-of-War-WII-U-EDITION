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

// Function: func_0023FC68
// Address: 0x23fc68 - 0x23fd80
void func_0023FC68_0x23fc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023FC68_0x23fc68");
#endif

    switch (ctx->pc) {
        case 0x23fcb8u: goto label_23fcb8;
        case 0x23fd04u: goto label_23fd04;
        case 0x23fd18u: goto label_23fd18;
        default: break;
    }

    ctx->pc = 0x23fc68u;

    // 0x23fc68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23fc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23fc6c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23fc6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fc70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23fc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23fc74: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x23fc74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x23fc78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23fc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23fc7c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x23fc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x23fc80: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x23fc80u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23fc84: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x23fc84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x23fc88: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x23fc88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x23fc8c: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x23fc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x23fc90: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x23fc90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x23fc94: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x23fc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x23fc98: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x23fc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x23fc9c: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x23fc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x23fca0: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x23fca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x23fca4: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x23fca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x23fca8: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x23fca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x23fcac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23fcacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23fcb0: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x23FCB0u;
    SET_GPR_U32(ctx, 31, 0x23FCB8u);
    ctx->pc = 0x23FCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FCB0u;
    // 0x23fcb4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23FCB0u, 0x23FCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FCB8u;
label_23fcb8:
    // 0x23fcb8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23fcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fcbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23fcbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fcc0: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x23fcc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x23fcc4: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x23fcc4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x23fcc8: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x23fcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x23fccc: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x23fcccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x23fcd0: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x23fcd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x23fcd4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23fcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23fcd8: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x23fcd8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x23fcdc: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x23fcdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x23fce0: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x23fce0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x23fce4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23fce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fce8: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x23fce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x23fcec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23fcecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fcf0: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x23fcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x23fcf4: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x23fcf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x23fcf8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23fcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23fcfc: 0xc08e222  jal         func_238888
    ctx->pc = 0x23FCFCu;
    SET_GPR_U32(ctx, 31, 0x23FD04u);
    ctx->pc = 0x23FD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FCFCu;
    // 0x23fd00: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23FCFCu, 0x23FD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD04u;
label_23fd04:
    // 0x23fd04: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23fd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x23fd08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23fd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fd0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23fd0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fd10: 0xc08e222  jal         func_238888
    ctx->pc = 0x23FD10u;
    SET_GPR_U32(ctx, 31, 0x23FD18u);
    ctx->pc = 0x23FD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FD10u;
    // 0x23fd14: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23FD10u, 0x23FD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD18u;
label_23fd18:
    // 0x23fd18: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x23fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23fd1c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x23fd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x23fd20: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x23fd20u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23fd24: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x23fd24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x23fd28: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x23fd28u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23fd2c: 0x2484c288  addiu       $a0, $a0, -0x3D78
    ctx->pc = 0x23fd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951560));
    // 0x23fd30: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x23fd30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23fd34: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x23fd34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x23fd38: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x23fd38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x23fd3c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x23fd3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x23fd40: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x23fd40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x23fd44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23fd44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fd48: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x23fd48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x23fd4c: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x23fd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x23fd50: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x23fd50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x23fd54: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x23fd54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x23fd58: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x23fd58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x23fd5c: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x23fd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x23fd60: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x23fd60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x23fd64: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x23fd64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x23fd68: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x23fd68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x23fd6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23fd6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23fd70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23fd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23fd74: 0x3e00008  jr          $ra
    ctx->pc = 0x23FD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FD74u;
        // 0x23fd78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FD7Cu;
    // 0x23fd7c: 0x0  nop
    ctx->pc = 0x23fd7cu;
    // NOP
    ctx->pc = 0x23fd80u;
}
