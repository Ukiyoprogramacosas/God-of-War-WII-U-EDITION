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

// Function: func_00240F10
// Address: 0x240f10 - 0x241028
void func_00240F10_0x240f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240F10_0x240f10");
#endif

    switch (ctx->pc) {
        case 0x240f60u: goto label_240f60;
        case 0x240facu: goto label_240fac;
        case 0x240fc0u: goto label_240fc0;
        default: break;
    }

    ctx->pc = 0x240f10u;

    // 0x240f10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x240f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x240f14: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x240f14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240f18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x240f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x240f1c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x240f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x240f20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x240f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x240f24: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x240f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x240f28: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x240f28u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x240f2c: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x240f2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x240f30: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x240f30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x240f34: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x240f34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x240f38: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x240f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240f3c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x240f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x240f40: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x240f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x240f44: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x240f44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x240f48: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x240f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x240f4c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x240f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x240f50: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x240f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x240f54: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x240f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x240f58: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x240F58u;
    SET_GPR_U32(ctx, 31, 0x240F60u);
    ctx->pc = 0x240F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240F58u;
    // 0x240f5c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x240F58u, 0x240F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240F60u;
label_240f60:
    // 0x240f60: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x240f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240f64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x240f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240f68: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x240f68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x240f6c: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x240f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x240f70: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x240f70u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x240f74: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x240f74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x240f78: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x240f78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x240f7c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x240f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x240f80: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x240f80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x240f84: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x240f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x240f88: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x240f88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x240f8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x240f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240f90: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x240f90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x240f94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240f98: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x240f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x240f9c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x240f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x240fa0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x240fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x240fa4: 0xc08e222  jal         func_238888
    ctx->pc = 0x240FA4u;
    SET_GPR_U32(ctx, 31, 0x240FACu);
    ctx->pc = 0x240FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240FA4u;
    // 0x240fa8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x240FA4u, 0x240FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240FACu;
label_240fac:
    // 0x240fac: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x240facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x240fb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240fb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x240fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240fb8: 0xc08e222  jal         func_238888
    ctx->pc = 0x240FB8u;
    SET_GPR_U32(ctx, 31, 0x240FC0u);
    ctx->pc = 0x240FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240FB8u;
    // 0x240fbc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x240FB8u, 0x240FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240FC0u;
label_240fc0:
    // 0x240fc0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x240fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x240fc4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x240fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x240fc8: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x240fc8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x240fcc: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x240fccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x240fd0: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x240fd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240fd4: 0x2484ba28  addiu       $a0, $a0, -0x45D8
    ctx->pc = 0x240fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949416));
    // 0x240fd8: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x240fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x240fdc: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x240fdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x240fe0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x240fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x240fe4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x240fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x240fe8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x240fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x240fec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x240fecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240ff0: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x240ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x240ff4: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x240ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x240ff8: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x240ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x240ffc: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x240ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x241000: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x241000u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x241004: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x241004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x241008: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x241008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x24100c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x24100cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x241010: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x241010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x241014: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x241014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241018: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x241018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24101c: 0x3e00008  jr          $ra
    ctx->pc = 0x24101Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24101Cu;
        // 0x241020: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24101Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241024u;
    // 0x241024: 0x0  nop
    ctx->pc = 0x241024u;
    // NOP
    ctx->pc = 0x241028u;
}
