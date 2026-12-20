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

// Function: func_0023E028
// Address: 0x23e028 - 0x23e200
void func_0023E028_0x23e028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E028_0x23e028");
#endif

    switch (ctx->pc) {
        case 0x23e078u: goto label_23e078;
        case 0x23e0c4u: goto label_23e0c4;
        case 0x23e0d8u: goto label_23e0d8;
        case 0x23e17cu: goto label_23e17c;
        case 0x23e1a0u: goto label_23e1a0;
        case 0x23e1b4u: goto label_23e1b4;
        case 0x23e1e4u: goto label_23e1e4;
        default: break;
    }

    ctx->pc = 0x23e028u;

    // 0x23e028: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23e028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23e02c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23e02cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e030: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23e030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23e034: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x23e034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x23e038: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23e038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23e03c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x23e03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x23e040: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x23e040u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23e044: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x23e044u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x23e048: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x23e048u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x23e04c: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x23e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x23e050: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x23e050u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x23e054: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x23e054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x23e058: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x23e058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x23e05c: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x23e05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x23e060: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x23e060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x23e064: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x23e064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x23e068: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x23e068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x23e06c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23e06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23e070: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x23E070u;
    SET_GPR_U32(ctx, 31, 0x23E078u);
    ctx->pc = 0x23E074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E070u;
    // 0x23e074: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23E070u, 0x23E078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E078u;
label_23e078:
    // 0x23e078: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23e078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e07c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23e07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e080: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x23e080u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x23e084: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x23e084u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x23e088: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x23e088u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x23e08c: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x23e08cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x23e090: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x23e090u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x23e094: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23e094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23e098: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x23e098u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e09c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x23e09cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x23e0a0: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x23e0a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x23e0a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23e0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e0a8: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x23e0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x23e0ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23e0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e0b0: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x23e0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x23e0b4: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x23e0b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x23e0b8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23e0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23e0bc: 0xc08e222  jal         func_238888
    ctx->pc = 0x23E0BCu;
    SET_GPR_U32(ctx, 31, 0x23E0C4u);
    ctx->pc = 0x23E0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E0BCu;
    // 0x23e0c0: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23E0BCu, 0x23E0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E0C4u;
label_23e0c4:
    // 0x23e0c4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x23e0c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23e0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e0cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23e0ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e0d0: 0xc08e222  jal         func_238888
    ctx->pc = 0x23E0D0u;
    SET_GPR_U32(ctx, 31, 0x23E0D8u);
    ctx->pc = 0x23E0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E0D0u;
    // 0x23e0d4: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23E0D0u, 0x23E0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E0D8u;
label_23e0d8:
    // 0x23e0d8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x23e0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23e0dc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x23e0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x23e0e0: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x23e0e0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23e0e4: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x23e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x23e0e8: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x23e0e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e0ec: 0x24842998  addiu       $a0, $a0, 0x2998
    ctx->pc = 0x23e0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10648));
    // 0x23e0f0: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x23e0f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23e0f4: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x23e0f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x23e0f8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x23e0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x23e0fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x23e0fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x23e100: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x23e100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x23e104: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23e104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e108: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x23e108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x23e10c: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x23e10cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x23e110: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x23e110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x23e114: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x23e114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x23e118: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x23e118u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x23e11c: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x23e11cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x23e120: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x23e120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x23e124: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x23e124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x23e128: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x23e128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x23e12c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23e12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23e130: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23e130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e134: 0x3e00008  jr          $ra
    ctx->pc = 0x23E134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E134u;
        // 0x23e138: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E13Cu;
    // 0x23e13c: 0x0  nop
    ctx->pc = 0x23e13cu;
    // NOP
    // 0x23e140: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23e140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23e144: 0x0  nop
    ctx->pc = 0x23e144u;
    // NOP
    // 0x23e148: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23e148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23e14c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23e150: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23e150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23e154: 0x2442d0f8  addiu       $v0, $v0, -0x2F08
    ctx->pc = 0x23e154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955256));
    // 0x23e158: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23e158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23e15c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23e15cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e160: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23e160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23e164: 0x2611003c  addiu       $s1, $s0, 0x3C
    ctx->pc = 0x23e164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x23e168: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23e168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23e16c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23e16cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e170: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x23e170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x23e174: 0xc04f6ca  jal         func_13DB28
    ctx->pc = 0x23E174u;
    SET_GPR_U32(ctx, 31, 0x23E17Cu);
    ctx->pc = 0x23E178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E174u;
    // 0x23e178: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB28u, 0x23E174u, 0x23E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E17Cu;
label_23e17c:
    // 0x23e17c: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x23e17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x23e180: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23e180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23e184: 0x2442fc10  addiu       $v0, $v0, -0x3F0
    ctx->pc = 0x23e184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
    // 0x23e188: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x23e188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x23e18c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x23e18cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x23e190: 0x1071000c  beq         $v1, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x23E190u;
    {
        const bool branch_taken_0x23e190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x23E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E190u;
        // 0x23e194: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e190) {
            ctx->pc = 0x23E1C4u;
            goto label_23e1c4;
        }
    }
    ctx->pc = 0x23E198u;
    // 0x23e198: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x23e198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23e19c: 0x0  nop
    ctx->pc = 0x23e19cu;
    // NOP
label_23e1a0:
    // 0x23e1a0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23e1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23e1a4: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23e1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x23e1a8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x23e1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23e1ac: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23E1ACu;
    SET_GPR_U32(ctx, 31, 0x23E1B4u);
    ctx->pc = 0x23E1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E1ACu;
    // 0x23e1b0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23E1ACu, 0x23E1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E1B4u;
label_23e1b4:
    // 0x23e1b4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23e1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23e1b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23e1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e1bc: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23E1BCu;
    {
        const bool branch_taken_0x23e1bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E1BCu;
        // 0x23e1c0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e1bc) {
            ctx->pc = 0x23E1A0u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_23e1a0;
        }
    }
    ctx->pc = 0x23E1C4u;
label_23e1c4:
    // 0x23e1c4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23e1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23e1c8: 0xae310004  sw          $s1, 0x4($s1)
    ctx->pc = 0x23e1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 17));
    // 0x23e1cc: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x23e1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x23e1d0: 0xae310000  sw          $s1, 0x0($s1)
    ctx->pc = 0x23e1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 17));
    // 0x23e1d4: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x23e1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x23e1d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23e1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e1dc: 0xc08e218  jal         func_238860
    ctx->pc = 0x23E1DCu;
    SET_GPR_U32(ctx, 31, 0x23E1E4u);
    ctx->pc = 0x23E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E1DCu;
    // 0x23e1e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x23E1DCu, 0x23E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E1E4u;
label_23e1e4:
    // 0x23e1e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23e1e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e1e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23e1e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23e1ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23e1ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e1f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23e1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x23E1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E1F4u;
        // 0x23e1f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E1FCu;
    // 0x23e1fc: 0x0  nop
    ctx->pc = 0x23e1fcu;
    // NOP
    ctx->pc = 0x23e200u;
}
