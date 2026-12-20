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

// Function: func_001881D0
// Address: 0x1881d0 - 0x1882e8
void func_001881D0_0x1881d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001881D0_0x1881d0");
#endif

    switch (ctx->pc) {
        case 0x188220u: goto label_188220;
        case 0x18826cu: goto label_18826c;
        case 0x188280u: goto label_188280;
        default: break;
    }

    ctx->pc = 0x1881d0u;

    // 0x1881d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1881d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1881d4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1881d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1881d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1881d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1881dc: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x1881dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1881e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1881e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1881e4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1881e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1881e8: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x1881e8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1881ec: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x1881ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x1881f0: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x1881f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1881f4: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x1881f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1881f8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x1881f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1881fc: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1881fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x188200: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x188200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x188204: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x188204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x188208: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x188208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x18820c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x18820cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x188210: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x188210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x188214: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x188214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x188218: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x188218u;
    SET_GPR_U32(ctx, 31, 0x188220u);
    ctx->pc = 0x18821Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188218u;
    // 0x18821c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x188218u, 0x188220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188220u;
label_188220:
    // 0x188220: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x188220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188224: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x188224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188228: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x188228u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x18822c: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x18822cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x188230: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x188230u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x188234: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x188234u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x188238: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x188238u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x18823c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x18823cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x188240: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x188240u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x188244: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x188244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x188248: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x188248u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x18824c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18824cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188250: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x188250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x188254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x188254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188258: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x188258u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x18825c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x18825cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x188260: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x188260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x188264: 0xc08e222  jal         func_238888
    ctx->pc = 0x188264u;
    SET_GPR_U32(ctx, 31, 0x18826Cu);
    ctx->pc = 0x188268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188264u;
    // 0x188268: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x188264u, 0x18826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18826Cu;
label_18826c:
    // 0x18826c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x18826cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x188270: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x188270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188274: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x188274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188278: 0xc08e222  jal         func_238888
    ctx->pc = 0x188278u;
    SET_GPR_U32(ctx, 31, 0x188280u);
    ctx->pc = 0x18827Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188278u;
    // 0x18827c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x188278u, 0x188280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188280u;
label_188280:
    // 0x188280: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x188280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x188284: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x188284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x188288: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x188288u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18828c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x18828cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x188290: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x188290u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188294: 0x2484b0a8  addiu       $a0, $a0, -0x4F58
    ctx->pc = 0x188294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946984));
    // 0x188298: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x188298u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18829c: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x18829cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x1882a0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1882a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1882a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1882a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1882a8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1882a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x1882ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1882acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882b0: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1882b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x1882b4: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x1882b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x1882b8: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x1882b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x1882bc: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x1882bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x1882c0: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x1882c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x1882c4: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x1882c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x1882c8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x1882c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x1882cc: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x1882ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x1882d0: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x1882d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x1882d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1882d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1882d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1882d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1882dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1882DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1882E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1882DCu;
        // 0x1882e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1882DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1882E4u;
    // 0x1882e4: 0x0  nop
    ctx->pc = 0x1882e4u;
    // NOP
    ctx->pc = 0x1882e8u;
}
