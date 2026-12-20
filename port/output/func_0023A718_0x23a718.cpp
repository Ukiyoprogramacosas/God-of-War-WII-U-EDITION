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

// Function: func_0023A718
// Address: 0x23a718 - 0x23a830
void func_0023A718_0x23a718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023A718_0x23a718");
#endif

    switch (ctx->pc) {
        case 0x23a768u: goto label_23a768;
        case 0x23a7b4u: goto label_23a7b4;
        case 0x23a7c8u: goto label_23a7c8;
        default: break;
    }

    ctx->pc = 0x23a718u;

    // 0x23a718: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23a718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23a71c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23a71cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a720: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23a720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23a724: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x23a724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x23a728: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23a728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23a72c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x23a72cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x23a730: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x23a730u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23a734: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x23a734u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x23a738: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x23a738u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x23a73c: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x23a73cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x23a740: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x23a740u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x23a744: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x23a744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x23a748: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x23a748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x23a74c: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x23a74cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x23a750: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x23a750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x23a754: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x23a754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x23a758: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x23a758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x23a75c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23a75cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23a760: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x23A760u;
    SET_GPR_U32(ctx, 31, 0x23A768u);
    ctx->pc = 0x23A764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A760u;
    // 0x23a764: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23A760u, 0x23A768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A768u;
label_23a768:
    // 0x23a768: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23a768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a76c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23a76cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a770: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x23a770u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x23a774: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x23a774u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x23a778: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x23a778u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x23a77c: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x23a77cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x23a780: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x23a780u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x23a784: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23a784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23a788: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x23a788u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a78c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x23a78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x23a790: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x23a790u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x23a794: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23a794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a798: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x23a798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x23a79c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23a79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7a0: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x23a7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x23a7a4: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x23a7a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x23a7a8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23a7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23a7ac: 0xc08e222  jal         func_238888
    ctx->pc = 0x23A7ACu;
    SET_GPR_U32(ctx, 31, 0x23A7B4u);
    ctx->pc = 0x23A7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A7ACu;
    // 0x23a7b0: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23A7ACu, 0x23A7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A7B4u;
label_23a7b4:
    // 0x23a7b4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23a7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x23a7b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23a7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23a7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7c0: 0xc08e222  jal         func_238888
    ctx->pc = 0x23A7C0u;
    SET_GPR_U32(ctx, 31, 0x23A7C8u);
    ctx->pc = 0x23A7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A7C0u;
    // 0x23a7c4: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23A7C0u, 0x23A7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A7C8u;
label_23a7c8:
    // 0x23a7c8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x23a7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23a7cc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x23a7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x23a7d0: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x23a7d0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23a7d4: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x23a7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x23a7d8: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x23a7d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a7dc: 0x2484fe10  addiu       $a0, $a0, -0x1F0
    ctx->pc = 0x23a7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966800));
    // 0x23a7e0: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x23a7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23a7e4: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x23a7e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x23a7e8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x23a7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x23a7ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x23a7ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x23a7f0: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x23a7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x23a7f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23a7f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7f8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x23a7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x23a7fc: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x23a7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x23a800: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x23a800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x23a804: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x23a804u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x23a808: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x23a808u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x23a80c: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x23a80cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x23a810: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x23a810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x23a814: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x23a814u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x23a818: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x23a818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x23a81c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23a81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23a820: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23a820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a824: 0x3e00008  jr          $ra
    ctx->pc = 0x23A824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A824u;
        // 0x23a828: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A82Cu;
    // 0x23a82c: 0x0  nop
    ctx->pc = 0x23a82cu;
    // NOP
    ctx->pc = 0x23a830u;
}
