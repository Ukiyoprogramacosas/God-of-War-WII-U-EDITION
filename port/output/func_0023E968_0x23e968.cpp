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

// Function: func_0023E968
// Address: 0x23e968 - 0x23ea68
void func_0023E968_0x23e968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E968_0x23e968");
#endif

    switch (ctx->pc) {
        case 0x23e968u: goto label_23e968;
        case 0x23e96cu: goto label_23e96c;
        case 0x23e970u: goto label_23e970;
        case 0x23e974u: goto label_23e974;
        case 0x23e978u: goto label_23e978;
        case 0x23e97cu: goto label_23e97c;
        case 0x23e980u: goto label_23e980;
        case 0x23e984u: goto label_23e984;
        case 0x23e988u: goto label_23e988;
        case 0x23e98cu: goto label_23e98c;
        case 0x23e990u: goto label_23e990;
        case 0x23e994u: goto label_23e994;
        case 0x23e998u: goto label_23e998;
        case 0x23e99cu: goto label_23e99c;
        case 0x23e9a0u: goto label_23e9a0;
        case 0x23e9a4u: goto label_23e9a4;
        case 0x23e9a8u: goto label_23e9a8;
        case 0x23e9acu: goto label_23e9ac;
        case 0x23e9b0u: goto label_23e9b0;
        case 0x23e9b4u: goto label_23e9b4;
        case 0x23e9b8u: goto label_23e9b8;
        case 0x23e9bcu: goto label_23e9bc;
        case 0x23e9c0u: goto label_23e9c0;
        case 0x23e9c4u: goto label_23e9c4;
        case 0x23e9c8u: goto label_23e9c8;
        case 0x23e9ccu: goto label_23e9cc;
        case 0x23e9d0u: goto label_23e9d0;
        case 0x23e9d4u: goto label_23e9d4;
        case 0x23e9d8u: goto label_23e9d8;
        case 0x23e9dcu: goto label_23e9dc;
        case 0x23e9e0u: goto label_23e9e0;
        case 0x23e9e4u: goto label_23e9e4;
        case 0x23e9e8u: goto label_23e9e8;
        case 0x23e9ecu: goto label_23e9ec;
        case 0x23e9f0u: goto label_23e9f0;
        case 0x23e9f4u: goto label_23e9f4;
        case 0x23e9f8u: goto label_23e9f8;
        case 0x23e9fcu: goto label_23e9fc;
        case 0x23ea00u: goto label_23ea00;
        case 0x23ea04u: goto label_23ea04;
        case 0x23ea08u: goto label_23ea08;
        case 0x23ea0cu: goto label_23ea0c;
        case 0x23ea10u: goto label_23ea10;
        case 0x23ea14u: goto label_23ea14;
        case 0x23ea18u: goto label_23ea18;
        case 0x23ea1cu: goto label_23ea1c;
        case 0x23ea20u: goto label_23ea20;
        case 0x23ea24u: goto label_23ea24;
        case 0x23ea28u: goto label_23ea28;
        case 0x23ea2cu: goto label_23ea2c;
        case 0x23ea30u: goto label_23ea30;
        case 0x23ea34u: goto label_23ea34;
        case 0x23ea38u: goto label_23ea38;
        case 0x23ea3cu: goto label_23ea3c;
        case 0x23ea40u: goto label_23ea40;
        case 0x23ea44u: goto label_23ea44;
        case 0x23ea48u: goto label_23ea48;
        case 0x23ea4cu: goto label_23ea4c;
        case 0x23ea50u: goto label_23ea50;
        case 0x23ea54u: goto label_23ea54;
        case 0x23ea58u: goto label_23ea58;
        case 0x23ea5cu: goto label_23ea5c;
        case 0x23ea60u: goto label_23ea60;
        case 0x23ea64u: goto label_23ea64;
        default: break;
    }

    ctx->pc = 0x23e968u;

label_23e968:
    // 0x23e968: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23e96c:
    // 0x23e96c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23e96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23e970:
    // 0x23e970: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23e970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_23e974:
    // 0x23e974: 0x2442cb18  addiu       $v0, $v0, -0x34E8
    ctx->pc = 0x23e974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953752));
label_23e978:
    // 0x23e978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23e97c:
    // 0x23e97c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23e97cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23e980:
    // 0x23e980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23e984:
    // 0x23e984: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x23e984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_23e988:
    // 0x23e988: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x23e988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_23e98c:
    // 0x23e98c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_23e990:
    if (ctx->pc == 0x23E990u) {
        ctx->pc = 0x23E990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E98Cu;
        // 0x23e990: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E994u;
        goto label_23e994;
    }
    ctx->pc = 0x23E98Cu;
    {
        const bool branch_taken_0x23e98c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E98Cu;
        // 0x23e990: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e98c) {
            ctx->pc = 0x23E9ACu;
            goto label_23e9ac;
        }
    }
    ctx->pc = 0x23E994u;
label_23e994:
    // 0x23e994: 0x8c620658  lw          $v0, 0x658($v1)
    ctx->pc = 0x23e994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1624)));
label_23e998:
    // 0x23e998: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23e998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23e99c:
    // 0x23e99c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x23e99cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_23e9a0:
    // 0x23e9a0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23e9a4:
    // 0x23e9a4: 0x40f809  jalr        $v0
label_23e9a8:
    if (ctx->pc == 0x23E9A8u) {
        ctx->pc = 0x23E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9A4u;
        // 0x23e9a8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E9ACu;
        goto label_23e9ac;
    }
    ctx->pc = 0x23E9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23E9ACu);
        ctx->pc = 0x23E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9A4u;
        // 0x23e9a8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E9A4u, 0x23E9ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E9ACu;
label_23e9ac:
    // 0x23e9ac: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23e9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23e9b0:
    // 0x23e9b0: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x23e9b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_23e9b4:
    // 0x23e9b4: 0x2442cb40  addiu       $v0, $v0, -0x34C0
    ctx->pc = 0x23e9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953792));
label_23e9b8:
    // 0x23e9b8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_23e9bc:
    if (ctx->pc == 0x23E9BCu) {
        ctx->pc = 0x23E9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9B8u;
        // 0x23e9bc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E9C0u;
        goto label_23e9c0;
    }
    ctx->pc = 0x23E9B8u;
    {
        const bool branch_taken_0x23e9b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9B8u;
        // 0x23e9bc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e9b8) {
            ctx->pc = 0x23E9C8u;
            goto label_23e9c8;
        }
    }
    ctx->pc = 0x23E9C0u;
label_23e9c0:
    // 0x23e9c0: 0xc04f6e6  jal         func_13DB98
label_23e9c4:
    if (ctx->pc == 0x23E9C4u) {
        ctx->pc = 0x23E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9C0u;
        // 0x23e9c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E9C8u;
        goto label_23e9c8;
    }
    ctx->pc = 0x23E9C0u;
    SET_GPR_U32(ctx, 31, 0x23E9C8u);
    ctx->pc = 0x23E9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E9C0u;
    // 0x23e9c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x23E9C0u, 0x23E9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9C8u;
label_23e9c8:
    // 0x23e9c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23e9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23e9cc:
    // 0x23e9cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23e9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23e9d0:
    // 0x23e9d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23e9d4:
    // 0x23e9d4: 0x3e00008  jr          $ra
label_23e9d8:
    if (ctx->pc == 0x23E9D8u) {
        ctx->pc = 0x23E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9D4u;
        // 0x23e9d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E9DCu;
        goto label_23e9dc;
    }
    ctx->pc = 0x23E9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9D4u;
        // 0x23e9d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E9DCu;
label_23e9dc:
    // 0x23e9dc: 0x0  nop
    ctx->pc = 0x23e9dcu;
    // NOP
label_23e9e0:
    // 0x23e9e0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23e9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_23e9e4:
    // 0x23e9e4: 0x0  nop
    ctx->pc = 0x23e9e4u;
    // NOP
label_23e9e8:
    // 0x23e9e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23e9ec:
    // 0x23e9ec: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23e9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23e9f0:
    // 0x23e9f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23e9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_23e9f4:
    // 0x23e9f4: 0x2442caf0  addiu       $v0, $v0, -0x3510
    ctx->pc = 0x23e9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953712));
label_23e9f8:
    // 0x23e9f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23e9fc:
    // 0x23e9fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23e9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23ea00:
    // 0x23ea00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ea00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23ea04:
    // 0x23ea04: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x23ea04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_23ea08:
    // 0x23ea08: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x23ea08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_23ea0c:
    // 0x23ea0c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_23ea10:
    if (ctx->pc == 0x23EA10u) {
        ctx->pc = 0x23EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA0Cu;
        // 0x23ea10: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EA14u;
        goto label_23ea14;
    }
    ctx->pc = 0x23EA0Cu;
    {
        const bool branch_taken_0x23ea0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA0Cu;
        // 0x23ea10: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ea0c) {
            ctx->pc = 0x23EA2Cu;
            goto label_23ea2c;
        }
    }
    ctx->pc = 0x23EA14u;
label_23ea14:
    // 0x23ea14: 0x8c620658  lw          $v0, 0x658($v1)
    ctx->pc = 0x23ea14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1624)));
label_23ea18:
    // 0x23ea18: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23ea18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23ea1c:
    // 0x23ea1c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x23ea1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_23ea20:
    // 0x23ea20: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23ea20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23ea24:
    // 0x23ea24: 0x40f809  jalr        $v0
label_23ea28:
    if (ctx->pc == 0x23EA28u) {
        ctx->pc = 0x23EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA24u;
        // 0x23ea28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EA2Cu;
        goto label_23ea2c;
    }
    ctx->pc = 0x23EA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23EA2Cu);
        ctx->pc = 0x23EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA24u;
        // 0x23ea28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EA24u, 0x23EA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23EA2Cu;
label_23ea2c:
    // 0x23ea2c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23ea2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23ea30:
    // 0x23ea30: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x23ea30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_23ea34:
    // 0x23ea34: 0x2442cb40  addiu       $v0, $v0, -0x34C0
    ctx->pc = 0x23ea34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953792));
label_23ea38:
    // 0x23ea38: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_23ea3c:
    if (ctx->pc == 0x23EA3Cu) {
        ctx->pc = 0x23EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA38u;
        // 0x23ea3c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EA40u;
        goto label_23ea40;
    }
    ctx->pc = 0x23EA38u;
    {
        const bool branch_taken_0x23ea38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA38u;
        // 0x23ea3c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ea38) {
            ctx->pc = 0x23EA48u;
            goto label_23ea48;
        }
    }
    ctx->pc = 0x23EA40u;
label_23ea40:
    // 0x23ea40: 0xc04f6e6  jal         func_13DB98
label_23ea44:
    if (ctx->pc == 0x23EA44u) {
        ctx->pc = 0x23EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA40u;
        // 0x23ea44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EA48u;
        goto label_23ea48;
    }
    ctx->pc = 0x23EA40u;
    SET_GPR_U32(ctx, 31, 0x23EA48u);
    ctx->pc = 0x23EA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EA40u;
    // 0x23ea44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x23EA40u, 0x23EA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA48u;
label_23ea48:
    // 0x23ea48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23ea48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23ea4c:
    // 0x23ea4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23ea4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23ea50:
    // 0x23ea50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ea50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23ea54:
    // 0x23ea54: 0x3e00008  jr          $ra
label_23ea58:
    if (ctx->pc == 0x23EA58u) {
        ctx->pc = 0x23EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA54u;
        // 0x23ea58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EA5Cu;
        goto label_23ea5c;
    }
    ctx->pc = 0x23EA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA54u;
        // 0x23ea58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EA5Cu;
label_23ea5c:
    // 0x23ea5c: 0x0  nop
    ctx->pc = 0x23ea5cu;
    // NOP
label_23ea60:
    // 0x23ea60: 0x0  nop
    ctx->pc = 0x23ea60u;
    // NOP
label_23ea64:
    // 0x23ea64: 0x0  nop
    ctx->pc = 0x23ea64u;
    // NOP
    ctx->pc = 0x23ea68u;
}
