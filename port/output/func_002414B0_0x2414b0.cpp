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

// Function: func_002414B0
// Address: 0x2414b0 - 0x2415c8
void func_002414B0_0x2414b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002414B0_0x2414b0");
#endif

    switch (ctx->pc) {
        case 0x241500u: goto label_241500;
        case 0x24154cu: goto label_24154c;
        case 0x241560u: goto label_241560;
        default: break;
    }

    ctx->pc = 0x2414b0u;

    // 0x2414b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2414b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2414b4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2414b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2414b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2414b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2414bc: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x2414bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2414c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2414c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2414c4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2414c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2414c8: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x2414c8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2414cc: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x2414ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x2414d0: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x2414d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x2414d4: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x2414d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x2414d8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x2414d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2414dc: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x2414dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x2414e0: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x2414e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x2414e4: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x2414e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x2414e8: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x2414e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x2414ec: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x2414ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x2414f0: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x2414f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x2414f4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2414f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2414f8: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x2414F8u;
    SET_GPR_U32(ctx, 31, 0x241500u);
    ctx->pc = 0x2414FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2414F8u;
    // 0x2414fc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x2414F8u, 0x241500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241500u;
label_241500:
    // 0x241500: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x241500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241504: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x241504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241508: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x241508u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x24150c: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x24150cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x241510: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x241510u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x241514: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x241514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x241518: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x241518u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x24151c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x24151cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x241520: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x241520u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x241524: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x241524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x241528: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x241528u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x24152c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24152cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241530: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x241530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x241534: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x241534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241538: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x241538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x24153c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x24153cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x241540: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x241540u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x241544: 0xc08e222  jal         func_238888
    ctx->pc = 0x241544u;
    SET_GPR_U32(ctx, 31, 0x24154Cu);
    ctx->pc = 0x241548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241544u;
    // 0x241548: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x241544u, 0x24154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24154Cu;
label_24154c:
    // 0x24154c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24154cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x241550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x241550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241554: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x241554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241558: 0xc08e222  jal         func_238888
    ctx->pc = 0x241558u;
    SET_GPR_U32(ctx, 31, 0x241560u);
    ctx->pc = 0x24155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241558u;
    // 0x24155c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x241558u, 0x241560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241560u;
label_241560:
    // 0x241560: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x241560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241564: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x241564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x241568: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x241568u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x24156c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x24156cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x241570: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x241570u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241574: 0x2484b888  addiu       $a0, $a0, -0x4778
    ctx->pc = 0x241574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949000));
    // 0x241578: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x241578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24157c: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x24157cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x241580: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x241580u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x241584: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x241584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x241588: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x241588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x24158c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24158cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241590: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x241590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x241594: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x241594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x241598: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x241598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x24159c: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x24159cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x2415a0: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x2415a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x2415a4: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x2415a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x2415a8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2415a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x2415ac: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x2415acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x2415b0: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x2415b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x2415b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2415b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2415b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2415b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2415bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2415BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2415C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2415BCu;
        // 0x2415c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2415BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2415C4u;
    // 0x2415c4: 0x0  nop
    ctx->pc = 0x2415c4u;
    // NOP
    ctx->pc = 0x2415c8u;
}
