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

// Function: func_0012BFF0
// Address: 0x12bff0 - 0x12c108
void func_0012BFF0_0x12bff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012BFF0_0x12bff0");
#endif

    switch (ctx->pc) {
        case 0x12c040u: goto label_12c040;
        case 0x12c08cu: goto label_12c08c;
        case 0x12c0a0u: goto label_12c0a0;
        default: break;
    }

    ctx->pc = 0x12bff0u;

    // 0x12bff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12bff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12bff4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x12bff4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bff8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x12bff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x12bffc: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x12bffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x12c000: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12c000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12c004: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x12c004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x12c008: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x12c008u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x12c00c: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x12c00cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x12c010: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x12c010u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x12c014: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x12c014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x12c018: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x12c018u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x12c01c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x12c01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x12c020: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x12c020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x12c024: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x12c024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x12c028: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x12c028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x12c02c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x12c02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x12c030: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x12c030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x12c034: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x12c034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x12c038: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x12C038u;
    SET_GPR_U32(ctx, 31, 0x12C040u);
    ctx->pc = 0x12C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C038u;
    // 0x12c03c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x12C038u, 0x12C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C040u;
label_12c040:
    // 0x12c040: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x12c040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c044: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12c044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c048: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x12c048u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x12c04c: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x12c04cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x12c050: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x12c050u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x12c054: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x12c054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x12c058: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x12c058u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x12c05c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x12c05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x12c060: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x12c060u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x12c064: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x12c064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x12c068: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x12c068u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x12c06c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x12c06cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c070: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x12c070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x12c074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12c074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c078: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x12c078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x12c07c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x12c07cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x12c080: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x12c080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x12c084: 0xc08e222  jal         func_238888
    ctx->pc = 0x12C084u;
    SET_GPR_U32(ctx, 31, 0x12C08Cu);
    ctx->pc = 0x12C088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C084u;
    // 0x12c088: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x12C084u, 0x12C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C08Cu;
label_12c08c:
    // 0x12c08c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x12c08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x12c090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12c090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c094: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x12c094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c098: 0xc08e222  jal         func_238888
    ctx->pc = 0x12C098u;
    SET_GPR_U32(ctx, 31, 0x12C0A0u);
    ctx->pc = 0x12C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C098u;
    // 0x12c09c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x12C098u, 0x12C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C0A0u;
label_12c0a0:
    // 0x12c0a0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x12c0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x12c0a4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x12c0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x12c0a8: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x12c0a8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12c0ac: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x12c0acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x12c0b0: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x12c0b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c0b4: 0x2484c638  addiu       $a0, $a0, -0x39C8
    ctx->pc = 0x12c0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952504));
    // 0x12c0b8: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x12c0b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12c0bc: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x12c0bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x12c0c0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x12c0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x12c0c4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x12c0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x12c0c8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x12c0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x12c0cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x12c0ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c0d0: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x12c0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x12c0d4: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x12c0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x12c0d8: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x12c0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x12c0dc: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x12c0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x12c0e0: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x12c0e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x12c0e4: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x12c0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x12c0e8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x12c0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x12c0ec: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x12c0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x12c0f0: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x12c0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x12c0f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x12c0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12c0f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12c0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x12C0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0FCu;
        // 0x12c100: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C104u;
    // 0x12c104: 0x0  nop
    ctx->pc = 0x12c104u;
    // NOP
    ctx->pc = 0x12c108u;
}
