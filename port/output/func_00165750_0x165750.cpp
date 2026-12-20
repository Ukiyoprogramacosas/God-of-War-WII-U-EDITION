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

// Function: func_00165750
// Address: 0x165750 - 0x165868
void func_00165750_0x165750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00165750_0x165750");
#endif

    switch (ctx->pc) {
        case 0x1657a0u: goto label_1657a0;
        case 0x1657ecu: goto label_1657ec;
        case 0x165800u: goto label_165800;
        default: break;
    }

    ctx->pc = 0x165750u;

    // 0x165750: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x165750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x165754: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x165754u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165758: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x165758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x16575c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x16575cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x165760: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x165760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x165764: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x165764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x165768: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x165768u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x16576c: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x16576cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x165770: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x165770u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x165774: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x165774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x165778: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x165778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x16577c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x16577cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x165780: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x165780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x165784: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x165784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x165788: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x165788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x16578c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x16578cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x165790: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x165790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x165794: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x165794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x165798: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x165798u;
    SET_GPR_U32(ctx, 31, 0x1657A0u);
    ctx->pc = 0x16579Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165798u;
    // 0x16579c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x165798u, 0x1657A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1657A0u;
label_1657a0:
    // 0x1657a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1657a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1657a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1657a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657a8: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x1657a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x1657ac: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x1657acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x1657b0: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x1657b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1657b4: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x1657b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x1657b8: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x1657b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x1657bc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1657bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1657c0: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x1657c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1657c4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1657c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1657c8: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x1657c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1657cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1657ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657d0: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x1657d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x1657d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1657d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657d8: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x1657d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x1657dc: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x1657dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1657e0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1657e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1657e4: 0xc08e222  jal         func_238888
    ctx->pc = 0x1657E4u;
    SET_GPR_U32(ctx, 31, 0x1657ECu);
    ctx->pc = 0x1657E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1657E4u;
    // 0x1657e8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1657E4u, 0x1657ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1657ECu;
label_1657ec:
    // 0x1657ec: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1657ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1657f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1657f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1657f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657f8: 0xc08e222  jal         func_238888
    ctx->pc = 0x1657F8u;
    SET_GPR_U32(ctx, 31, 0x165800u);
    ctx->pc = 0x1657FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1657F8u;
    // 0x1657fc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1657F8u, 0x165800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165800u;
label_165800:
    // 0x165800: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x165800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x165804: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x165804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x165808: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x165808u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16580c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x16580cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x165810: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x165810u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165814: 0x2484b4f8  addiu       $a0, $a0, -0x4B08
    ctx->pc = 0x165814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948088));
    // 0x165818: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x165818u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16581c: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x16581cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x165820: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x165820u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x165824: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x165824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x165828: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x165828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x16582c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16582cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165830: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x165830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x165834: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x165834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x165838: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x165838u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x16583c: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x16583cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x165840: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x165840u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x165844: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x165844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x165848: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x165848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x16584c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x16584cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x165850: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x165850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x165854: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x165854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x165858: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x165858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16585c: 0x3e00008  jr          $ra
    ctx->pc = 0x16585Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16585Cu;
        // 0x165860: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16585Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165864u;
    // 0x165864: 0x0  nop
    ctx->pc = 0x165864u;
    // NOP
    ctx->pc = 0x165868u;
}
