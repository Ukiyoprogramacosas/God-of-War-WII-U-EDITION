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

// Function: func_0017A4B8
// Address: 0x17a4b8 - 0x17a588
void func_0017A4B8_0x17a4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017A4B8_0x17a4b8");
#endif

    switch (ctx->pc) {
        case 0x17a4d4u: goto label_17a4d4;
        case 0x17a520u: goto label_17a520;
        case 0x17a534u: goto label_17a534;
        default: break;
    }

    ctx->pc = 0x17a4b8u;

    // 0x17a4b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17a4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17a4bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17a4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17a4c0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17a4c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a4c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x17a4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x17a4c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17a4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17a4cc: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x17A4CCu;
    SET_GPR_U32(ctx, 31, 0x17A4D4u);
    ctx->pc = 0x17A4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A4CCu;
    // 0x17a4d0: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x17A4CCu, 0x17A4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A4D4u;
label_17a4d4:
    // 0x17a4d4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x17a4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x17a4d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17a4d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a4dc: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x17a4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x17a4e0: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x17a4e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x17a4e4: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x17a4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x17a4e8: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x17a4e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x17a4ec: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x17a4ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x17a4f0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x17a4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x17a4f4: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x17a4f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x17a4f8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x17a4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x17a4fc: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x17a4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x17a500: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17a500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a504: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x17a504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x17a508: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17a508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a50c: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x17a50cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x17a510: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x17a510u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x17a514: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x17a514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x17a518: 0xc08e222  jal         func_238888
    ctx->pc = 0x17A518u;
    SET_GPR_U32(ctx, 31, 0x17A520u);
    ctx->pc = 0x17A51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A518u;
    // 0x17a51c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x17A518u, 0x17A520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A520u;
label_17a520:
    // 0x17a520: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x17a520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x17a524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17a524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a528: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17a528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a52c: 0xc08e222  jal         func_238888
    ctx->pc = 0x17A52Cu;
    SET_GPR_U32(ctx, 31, 0x17A534u);
    ctx->pc = 0x17A530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A52Cu;
    // 0x17a530: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x17A52Cu, 0x17A534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A534u;
label_17a534:
    // 0x17a534: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x17a534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x17a538: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x17a538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x17a53c: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x17a53cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x17a540: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x17a540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x17a544: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x17a544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x17a548: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x17a548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x17a54c: 0x24a5d6e8  addiu       $a1, $a1, -0x2918
    ctx->pc = 0x17a54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956776));
    // 0x17a550: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x17a550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x17a554: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x17a554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
    // 0x17a558: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17a558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a55c: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x17a55cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x17a560: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x17a560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x17a564: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x17a564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
    // 0x17a568: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x17a568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x17a56c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x17a56cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17a570: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17a570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17a574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a578: 0xac840008  sw          $a0, 0x8($a0)
    ctx->pc = 0x17a578u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 4));
    // 0x17a57c: 0xac840004  sw          $a0, 0x4($a0)
    ctx->pc = 0x17a57cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 4));
    // 0x17a580: 0x3e00008  jr          $ra
    ctx->pc = 0x17A580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A580u;
        // 0x17a584: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A588u;
}
