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

// Function: func_00240980
// Address: 0x240980 - 0x240a98
void func_00240980_0x240980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240980_0x240980");
#endif

    switch (ctx->pc) {
        case 0x2409d0u: goto label_2409d0;
        case 0x240a1cu: goto label_240a1c;
        case 0x240a30u: goto label_240a30;
        default: break;
    }

    ctx->pc = 0x240980u;

    // 0x240980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x240980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x240984: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x240984u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240988: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x240988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x24098c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x24098cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x240990: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x240990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x240994: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x240994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x240998: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x240998u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24099c: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x24099cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x2409a0: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x2409a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x2409a4: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x2409a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x2409a8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x2409a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2409ac: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x2409acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x2409b0: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x2409b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x2409b4: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x2409b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x2409b8: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x2409b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x2409bc: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x2409bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x2409c0: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x2409c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x2409c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2409c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2409c8: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x2409C8u;
    SET_GPR_U32(ctx, 31, 0x2409D0u);
    ctx->pc = 0x2409CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2409C8u;
    // 0x2409cc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x2409C8u, 0x2409D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2409D0u;
label_2409d0:
    // 0x2409d0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2409d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2409d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2409d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2409d8: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x2409d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x2409dc: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x2409dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x2409e0: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x2409e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x2409e4: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x2409e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x2409e8: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x2409e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x2409ec: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2409ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2409f0: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x2409f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2409f4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x2409f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x2409f8: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x2409f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x2409fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2409fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a00: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x240a00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x240a04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a08: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x240a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x240a0c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x240a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x240a10: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x240a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x240a14: 0xc08e222  jal         func_238888
    ctx->pc = 0x240A14u;
    SET_GPR_U32(ctx, 31, 0x240A1Cu);
    ctx->pc = 0x240A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240A14u;
    // 0x240a18: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x240A14u, 0x240A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240A1Cu;
label_240a1c:
    // 0x240a1c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x240a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x240a20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x240a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a28: 0xc08e222  jal         func_238888
    ctx->pc = 0x240A28u;
    SET_GPR_U32(ctx, 31, 0x240A30u);
    ctx->pc = 0x240A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240A28u;
    // 0x240a2c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x240A28u, 0x240A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240A30u;
label_240a30:
    // 0x240a30: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x240a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x240a34: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x240a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x240a38: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x240a38u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x240a3c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x240a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x240a40: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x240a40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240a44: 0x2484bf28  addiu       $a0, $a0, -0x40D8
    ctx->pc = 0x240a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950696));
    // 0x240a48: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x240a48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x240a4c: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x240a4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x240a50: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x240a50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x240a54: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x240a54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x240a58: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x240a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x240a5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x240a5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a60: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x240a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x240a64: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x240a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x240a68: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x240a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x240a6c: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x240a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x240a70: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x240a70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x240a74: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x240a74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x240a78: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x240a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x240a7c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x240a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x240a80: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x240a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x240a84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x240a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240a88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x240a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x240A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A8Cu;
        // 0x240a90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240A94u;
    // 0x240a94: 0x0  nop
    ctx->pc = 0x240a94u;
    // NOP
    ctx->pc = 0x240a98u;
}
