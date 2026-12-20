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

// Function: func_0026AC58
// Address: 0x26ac58 - 0x26adc0
void func_0026AC58_0x26ac58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026AC58_0x26ac58");
#endif

    switch (ctx->pc) {
        case 0x26ac58u: goto label_26ac58;
        case 0x26ac5cu: goto label_26ac5c;
        case 0x26ac60u: goto label_26ac60;
        case 0x26ac64u: goto label_26ac64;
        case 0x26ac68u: goto label_26ac68;
        case 0x26ac6cu: goto label_26ac6c;
        case 0x26ac70u: goto label_26ac70;
        case 0x26ac74u: goto label_26ac74;
        case 0x26ac78u: goto label_26ac78;
        case 0x26ac7cu: goto label_26ac7c;
        case 0x26ac80u: goto label_26ac80;
        case 0x26ac84u: goto label_26ac84;
        case 0x26ac88u: goto label_26ac88;
        case 0x26ac8cu: goto label_26ac8c;
        case 0x26ac90u: goto label_26ac90;
        case 0x26ac94u: goto label_26ac94;
        case 0x26ac98u: goto label_26ac98;
        case 0x26ac9cu: goto label_26ac9c;
        case 0x26aca0u: goto label_26aca0;
        case 0x26aca4u: goto label_26aca4;
        case 0x26aca8u: goto label_26aca8;
        case 0x26acacu: goto label_26acac;
        case 0x26acb0u: goto label_26acb0;
        case 0x26acb4u: goto label_26acb4;
        case 0x26acb8u: goto label_26acb8;
        case 0x26acbcu: goto label_26acbc;
        case 0x26acc0u: goto label_26acc0;
        case 0x26acc4u: goto label_26acc4;
        case 0x26acc8u: goto label_26acc8;
        case 0x26acccu: goto label_26accc;
        case 0x26acd0u: goto label_26acd0;
        case 0x26acd4u: goto label_26acd4;
        case 0x26acd8u: goto label_26acd8;
        case 0x26acdcu: goto label_26acdc;
        case 0x26ace0u: goto label_26ace0;
        case 0x26ace4u: goto label_26ace4;
        case 0x26ace8u: goto label_26ace8;
        case 0x26acecu: goto label_26acec;
        case 0x26acf0u: goto label_26acf0;
        case 0x26acf4u: goto label_26acf4;
        case 0x26acf8u: goto label_26acf8;
        case 0x26acfcu: goto label_26acfc;
        case 0x26ad00u: goto label_26ad00;
        case 0x26ad04u: goto label_26ad04;
        case 0x26ad08u: goto label_26ad08;
        case 0x26ad0cu: goto label_26ad0c;
        case 0x26ad10u: goto label_26ad10;
        case 0x26ad14u: goto label_26ad14;
        case 0x26ad18u: goto label_26ad18;
        case 0x26ad1cu: goto label_26ad1c;
        case 0x26ad20u: goto label_26ad20;
        case 0x26ad24u: goto label_26ad24;
        case 0x26ad28u: goto label_26ad28;
        case 0x26ad2cu: goto label_26ad2c;
        case 0x26ad30u: goto label_26ad30;
        case 0x26ad34u: goto label_26ad34;
        case 0x26ad38u: goto label_26ad38;
        case 0x26ad3cu: goto label_26ad3c;
        case 0x26ad40u: goto label_26ad40;
        case 0x26ad44u: goto label_26ad44;
        case 0x26ad48u: goto label_26ad48;
        case 0x26ad4cu: goto label_26ad4c;
        case 0x26ad50u: goto label_26ad50;
        case 0x26ad54u: goto label_26ad54;
        case 0x26ad58u: goto label_26ad58;
        case 0x26ad5cu: goto label_26ad5c;
        case 0x26ad60u: goto label_26ad60;
        case 0x26ad64u: goto label_26ad64;
        case 0x26ad68u: goto label_26ad68;
        case 0x26ad6cu: goto label_26ad6c;
        case 0x26ad70u: goto label_26ad70;
        case 0x26ad74u: goto label_26ad74;
        case 0x26ad78u: goto label_26ad78;
        case 0x26ad7cu: goto label_26ad7c;
        case 0x26ad80u: goto label_26ad80;
        case 0x26ad84u: goto label_26ad84;
        case 0x26ad88u: goto label_26ad88;
        case 0x26ad8cu: goto label_26ad8c;
        case 0x26ad90u: goto label_26ad90;
        case 0x26ad94u: goto label_26ad94;
        case 0x26ad98u: goto label_26ad98;
        case 0x26ad9cu: goto label_26ad9c;
        case 0x26ada0u: goto label_26ada0;
        case 0x26ada4u: goto label_26ada4;
        case 0x26ada8u: goto label_26ada8;
        case 0x26adacu: goto label_26adac;
        case 0x26adb0u: goto label_26adb0;
        case 0x26adb4u: goto label_26adb4;
        case 0x26adb8u: goto label_26adb8;
        case 0x26adbcu: goto label_26adbc;
        default: break;
    }

    ctx->pc = 0x26ac58u;

label_26ac58:
    // 0x26ac58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26ac58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_26ac5c:
    // 0x26ac5c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x26ac5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26ac60:
    // 0x26ac60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x26ac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_26ac64:
    // 0x26ac64: 0x24020411  addiu       $v0, $zero, 0x411
    ctx->pc = 0x26ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1041));
label_26ac68:
    // 0x26ac68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26ac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_26ac6c:
    // 0x26ac6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26ac6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26ac70:
    // 0x26ac70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26ac70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26ac74:
    // 0x26ac74: 0x8ca30030  lw          $v1, 0x30($a1)
    ctx->pc = 0x26ac74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
label_26ac78:
    // 0x26ac78: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x26ac78u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_26ac7c:
    // 0x26ac7c: 0x1482001e  bne         $a0, $v0, . + 4 + (0x1E << 2)
label_26ac80:
    if (ctx->pc == 0x26AC80u) {
        ctx->pc = 0x26AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC7Cu;
        // 0x26ac80: 0x24700010  addiu       $s0, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AC84u;
        goto label_26ac84;
    }
    ctx->pc = 0x26AC7Cu;
    {
        const bool branch_taken_0x26ac7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x26AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC7Cu;
        // 0x26ac80: 0x24700010  addiu       $s0, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ac7c) {
            ctx->pc = 0x26ACF8u;
            goto label_26acf8;
        }
    }
    ctx->pc = 0x26AC84u;
label_26ac84:
    // 0x26ac84: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x26ac84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_26ac88:
    // 0x26ac88: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x26ac88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_26ac8c:
    // 0x26ac8c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x26ac8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_26ac90:
    // 0x26ac90: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_26ac94:
    if (ctx->pc == 0x26AC94u) {
        ctx->pc = 0x26AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC90u;
        // 0x26ac94: 0x8ca30034  lw          $v1, 0x34($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AC98u;
        goto label_26ac98;
    }
    ctx->pc = 0x26AC90u;
    {
        const bool branch_taken_0x26ac90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC90u;
        // 0x26ac94: 0x8ca30034  lw          $v1, 0x34($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ac90) {
            ctx->pc = 0x26ACC8u;
            goto label_26acc8;
        }
    }
    ctx->pc = 0x26AC98u;
label_26ac98:
    // 0x26ac98: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x26ac98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26ac9c:
    // 0x26ac9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26ac9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26aca0:
    // 0x26aca0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26aca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26aca4:
    // 0x26aca4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26aca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26aca8:
    // 0x26aca8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26aca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26acac:
    // 0x26acac: 0x40f809  jalr        $v0
label_26acb0:
    if (ctx->pc == 0x26ACB0u) {
        ctx->pc = 0x26ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACACu;
        // 0x26acb0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26ACB4u;
        goto label_26acb4;
    }
    ctx->pc = 0x26ACACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26ACB4u);
        ctx->pc = 0x26ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACACu;
        // 0x26acb0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26ACACu, 0x26ACB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26ACB4u;
label_26acb4:
    // 0x26acb4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x26acb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_26acb8:
    // 0x26acb8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x26acb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_26acbc:
    // 0x26acbc: 0xa6030072  sh          $v1, 0x72($s0)
    ctx->pc = 0x26acbcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 114), (uint16_t)GPR_U32(ctx, 3));
label_26acc0:
    // 0x26acc0: 0x1000003a  b           . + 4 + (0x3A << 2)
label_26acc4:
    if (ctx->pc == 0x26ACC4u) {
        ctx->pc = 0x26ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACC0u;
        // 0x26acc4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26ACC8u;
        goto label_26acc8;
    }
    ctx->pc = 0x26ACC0u;
    {
        const bool branch_taken_0x26acc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACC0u;
        // 0x26acc4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26acc0) {
            ctx->pc = 0x26ADACu;
            goto label_26adac;
        }
    }
    ctx->pc = 0x26ACC8u;
label_26acc8:
    // 0x26acc8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x26acc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26accc:
    // 0x26accc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26acccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26acd0:
    // 0x26acd0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26acd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26acd4:
    // 0x26acd4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26acd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26acd8:
    // 0x26acd8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26acd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26acdc:
    // 0x26acdc: 0x40f809  jalr        $v0
label_26ace0:
    if (ctx->pc == 0x26ACE0u) {
        ctx->pc = 0x26ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACDCu;
        // 0x26ace0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26ACE4u;
        goto label_26ace4;
    }
    ctx->pc = 0x26ACDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26ACE4u);
        ctx->pc = 0x26ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACDCu;
        // 0x26ace0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26ACDCu, 0x26ACE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26ACE4u;
label_26ace4:
    // 0x26ace4: 0xc0742ec  jal         func_1D0BB0
label_26ace8:
    if (ctx->pc == 0x26ACE8u) {
        ctx->pc = 0x26ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACE4u;
        // 0x26ace8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26ACECu;
        goto label_26acec;
    }
    ctx->pc = 0x26ACE4u;
    SET_GPR_U32(ctx, 31, 0x26ACECu);
    ctx->pc = 0x26ACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ACE4u;
    // 0x26ace8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0BB0u, 0x26ACE4u, 0x26ACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ACECu;
label_26acec:
    // 0x26acec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x26acecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_26acf0:
    // 0x26acf0: 0x1000002e  b           . + 4 + (0x2E << 2)
label_26acf4:
    if (ctx->pc == 0x26ACF4u) {
        ctx->pc = 0x26ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACF0u;
        // 0x26acf4: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26ACF8u;
        goto label_26acf8;
    }
    ctx->pc = 0x26ACF0u;
    {
        const bool branch_taken_0x26acf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACF0u;
        // 0x26acf4: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26acf0) {
            ctx->pc = 0x26ADACu;
            goto label_26adac;
        }
    }
    ctx->pc = 0x26ACF8u;
label_26acf8:
    // 0x26acf8: 0x24020409  addiu       $v0, $zero, 0x409
    ctx->pc = 0x26acf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1033));
label_26acfc:
    // 0x26acfc: 0x54820025  bnel        $a0, $v0, . + 4 + (0x25 << 2)
label_26ad00:
    if (ctx->pc == 0x26AD00u) {
        ctx->pc = 0x26AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACFCu;
        // 0x26ad00: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AD04u;
        goto label_26ad04;
    }
    ctx->pc = 0x26ACFCu;
    {
        const bool branch_taken_0x26acfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x26acfc) {
            ctx->pc = 0x26AD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26ACFCu;
            // 0x26ad00: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26AD94u;
            goto label_26ad94;
        }
    }
    ctx->pc = 0x26AD04u;
label_26ad04:
    // 0x26ad04: 0x8ca30034  lw          $v1, 0x34($a1)
    ctx->pc = 0x26ad04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_26ad08:
    // 0x26ad08: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x26ad08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26ad0c:
    // 0x26ad0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26ad0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26ad10:
    // 0x26ad10: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26ad10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26ad14:
    // 0x26ad14: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26ad14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26ad18:
    // 0x26ad18: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26ad18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26ad1c:
    // 0x26ad1c: 0x40f809  jalr        $v0
label_26ad20:
    if (ctx->pc == 0x26AD20u) {
        ctx->pc = 0x26AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD1Cu;
        // 0x26ad20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AD24u;
        goto label_26ad24;
    }
    ctx->pc = 0x26AD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26AD24u);
        ctx->pc = 0x26AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD1Cu;
        // 0x26ad20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AD1Cu, 0x26AD24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26AD24u;
label_26ad24:
    // 0x26ad24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26ad24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26ad28:
    // 0x26ad28: 0xc0742c4  jal         func_1D0B10
label_26ad2c:
    if (ctx->pc == 0x26AD2Cu) {
        ctx->pc = 0x26AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD28u;
        // 0x26ad2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AD30u;
        goto label_26ad30;
    }
    ctx->pc = 0x26AD28u;
    SET_GPR_U32(ctx, 31, 0x26AD30u);
    ctx->pc = 0x26AD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AD28u;
    // 0x26ad2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0B10u, 0x26AD28u, 0x26AD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AD30u;
label_26ad30:
    // 0x26ad30: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x26ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_26ad34:
    // 0x26ad34: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x26ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_26ad38:
    // 0x26ad38: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_26ad3c:
    if (ctx->pc == 0x26AD3Cu) {
        ctx->pc = 0x26AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD38u;
        // 0x26ad3c: 0x24420018  addiu       $v0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AD40u;
        goto label_26ad40;
    }
    ctx->pc = 0x26AD38u;
    {
        const bool branch_taken_0x26ad38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD38u;
        // 0x26ad3c: 0x24420018  addiu       $v0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ad38) {
            ctx->pc = 0x26AD60u;
            goto label_26ad60;
        }
    }
    ctx->pc = 0x26AD40u;
label_26ad40:
    // 0x26ad40: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x26ad40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_26ad44:
    // 0x26ad44: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x26ad44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_26ad48:
    // 0x26ad48: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26ad48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26ad4c:
    // 0x26ad4c: 0x8445000a  lh          $a1, 0xA($v0)
    ctx->pc = 0x26ad4cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_26ad50:
    // 0x26ad50: 0x4a20007  bltzl       $a1, . + 4 + (0x7 << 2)
label_26ad54:
    if (ctx->pc == 0x26AD54u) {
        ctx->pc = 0x26AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD50u;
        // 0x26ad54: 0x9603007c  lhu         $v1, 0x7C($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AD58u;
        goto label_26ad58;
    }
    ctx->pc = 0x26AD50u;
    {
        const bool branch_taken_0x26ad50 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x26ad50) {
            ctx->pc = 0x26AD54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26AD50u;
            // 0x26ad54: 0x9603007c  lhu         $v1, 0x7C($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26AD70u;
            goto label_26ad70;
        }
    }
    ctx->pc = 0x26AD58u;
label_26ad58:
    // 0x26ad58: 0x10000002  b           . + 4 + (0x2 << 2)
label_26ad5c:
    if (ctx->pc == 0x26AD5Cu) {
        ctx->pc = 0x26AD60u;
        goto label_26ad60;
    }
    ctx->pc = 0x26AD58u;
    {
        const bool branch_taken_0x26ad58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ad58) {
            ctx->pc = 0x26AD64u;
            goto label_26ad64;
        }
    }
    ctx->pc = 0x26AD60u;
label_26ad60:
    // 0x26ad60: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x26ad60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26ad64:
    // 0x26ad64: 0xc0742fe  jal         func_1D0BF8
label_26ad68:
    if (ctx->pc == 0x26AD68u) {
        ctx->pc = 0x26AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD64u;
        // 0x26ad68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AD6Cu;
        goto label_26ad6c;
    }
    ctx->pc = 0x26AD64u;
    SET_GPR_U32(ctx, 31, 0x26AD6Cu);
    ctx->pc = 0x26AD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AD64u;
    // 0x26ad68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0BF8u, 0x26AD64u, 0x26AD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AD6Cu;
label_26ad6c:
    // 0x26ad6c: 0x9603007c  lhu         $v1, 0x7C($s0)
    ctx->pc = 0x26ad6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 124)));
label_26ad70:
    // 0x26ad70: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x26ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_26ad74:
    // 0x26ad74: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
label_26ad78:
    if (ctx->pc == 0x26AD78u) {
        ctx->pc = 0x26AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD74u;
        // 0x26ad78: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AD7Cu;
        goto label_26ad7c;
    }
    ctx->pc = 0x26AD74u;
    {
        const bool branch_taken_0x26ad74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26ad74) {
            ctx->pc = 0x26AD78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26AD74u;
            // 0x26ad78: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26AD8Cu;
            goto label_26ad8c;
        }
    }
    ctx->pc = 0x26AD7Cu;
label_26ad7c:
    // 0x26ad7c: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x26ad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_26ad80:
    // 0x26ad80: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x26ad80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_26ad84:
    // 0x26ad84: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x26ad84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_26ad88:
    // 0x26ad88: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x26ad88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_26ad8c:
    // 0x26ad8c: 0x10000007  b           . + 4 + (0x7 << 2)
label_26ad90:
    if (ctx->pc == 0x26AD90u) {
        ctx->pc = 0x26AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD8Cu;
        // 0x26ad90: 0x24420018  addiu       $v0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AD94u;
        goto label_26ad94;
    }
    ctx->pc = 0x26AD8Cu;
    {
        const bool branch_taken_0x26ad8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD8Cu;
        // 0x26ad90: 0x24420018  addiu       $v0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ad8c) {
            ctx->pc = 0x26ADACu;
            goto label_26adac;
        }
    }
    ctx->pc = 0x26AD94u;
label_26ad94:
    // 0x26ad94: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x26ad94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_26ad98:
    // 0x26ad98: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26ad9c:
    // 0x26ad9c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26ad9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_26ada0:
    // 0x26ada0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26ada0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26ada4:
    // 0x26ada4: 0x40f809  jalr        $v0
label_26ada8:
    if (ctx->pc == 0x26ADA8u) {
        ctx->pc = 0x26ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ADA4u;
        // 0x26ada8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26ADACu;
        goto label_26adac;
    }
    ctx->pc = 0x26ADA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26ADACu);
        ctx->pc = 0x26ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ADA4u;
        // 0x26ada8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26ADA4u, 0x26ADACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26ADACu;
label_26adac:
    // 0x26adac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x26adacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26adb0:
    // 0x26adb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26adb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26adb4:
    // 0x26adb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26adb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26adb8:
    // 0x26adb8: 0x3e00008  jr          $ra
label_26adbc:
    if (ctx->pc == 0x26ADBCu) {
        ctx->pc = 0x26ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ADB8u;
        // 0x26adbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26ADC0u;
        goto label_fallthrough_0x26adb8;
    }
    ctx->pc = 0x26ADB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ADB8u;
        // 0x26adbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26ADB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26adb8:
    ctx->pc = 0x26ADC0u;
}
