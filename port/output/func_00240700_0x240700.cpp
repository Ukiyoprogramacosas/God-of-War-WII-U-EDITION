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

// Function: func_00240700
// Address: 0x240700 - 0x240818
void func_00240700_0x240700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240700_0x240700");
#endif

    switch (ctx->pc) {
        case 0x240750u: goto label_240750;
        case 0x24079cu: goto label_24079c;
        case 0x2407b0u: goto label_2407b0;
        default: break;
    }

    ctx->pc = 0x240700u;

    // 0x240700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x240700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x240704: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x240704u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240708: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x240708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x24070c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x24070cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x240710: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x240710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x240714: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x240714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x240718: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x240718u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24071c: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x24071cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x240720: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x240720u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x240724: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x240724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x240728: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x240728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x24072c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x24072cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x240730: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x240730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x240734: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x240734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x240738: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x240738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x24073c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x24073cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x240740: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x240740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x240744: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x240744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x240748: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x240748u;
    SET_GPR_U32(ctx, 31, 0x240750u);
    ctx->pc = 0x24074Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240748u;
    // 0x24074c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x240748u, 0x240750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240750u;
label_240750:
    // 0x240750: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x240750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240754: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x240754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240758: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x240758u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x24075c: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x24075cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x240760: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x240760u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x240764: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x240764u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x240768: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x240768u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x24076c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x24076cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x240770: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x240770u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x240774: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x240774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x240778: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x240778u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x24077c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24077cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240780: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x240780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x240784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240788: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x240788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x24078c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x24078cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x240790: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x240790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x240794: 0xc08e222  jal         func_238888
    ctx->pc = 0x240794u;
    SET_GPR_U32(ctx, 31, 0x24079Cu);
    ctx->pc = 0x240798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240794u;
    // 0x240798: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x240794u, 0x24079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24079Cu;
label_24079c:
    // 0x24079c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24079cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2407a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2407a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2407a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2407a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2407a8: 0xc08e222  jal         func_238888
    ctx->pc = 0x2407A8u;
    SET_GPR_U32(ctx, 31, 0x2407B0u);
    ctx->pc = 0x2407ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2407A8u;
    // 0x2407ac: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x2407A8u, 0x2407B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2407B0u;
label_2407b0:
    // 0x2407b0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2407b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2407b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2407b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2407b8: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x2407b8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2407bc: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2407bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2407c0: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x2407c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2407c4: 0x24842468  addiu       $a0, $a0, 0x2468
    ctx->pc = 0x2407c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9320));
    // 0x2407c8: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x2407c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2407cc: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x2407ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x2407d0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x2407d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2407d4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2407d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2407d8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x2407d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x2407dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2407dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2407e0: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x2407e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x2407e4: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x2407e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x2407e8: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x2407e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x2407ec: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x2407ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x2407f0: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x2407f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x2407f4: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x2407f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x2407f8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2407f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x2407fc: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x2407fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x240800: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x240800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x240804: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x240804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240808: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x240808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24080c: 0x3e00008  jr          $ra
    ctx->pc = 0x24080Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24080Cu;
        // 0x240810: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24080Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240814u;
    // 0x240814: 0x0  nop
    ctx->pc = 0x240814u;
    // NOP
    ctx->pc = 0x240818u;
}
