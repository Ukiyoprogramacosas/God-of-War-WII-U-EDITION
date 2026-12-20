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

// Function: func_0026FA68
// Address: 0x26fa68 - 0x26fbd8
void func_0026FA68_0x26fa68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026FA68_0x26fa68");
#endif

    switch (ctx->pc) {
        case 0x26fa68u: goto label_26fa68;
        case 0x26fa6cu: goto label_26fa6c;
        case 0x26fa70u: goto label_26fa70;
        case 0x26fa74u: goto label_26fa74;
        case 0x26fa78u: goto label_26fa78;
        case 0x26fa7cu: goto label_26fa7c;
        case 0x26fa80u: goto label_26fa80;
        case 0x26fa84u: goto label_26fa84;
        case 0x26fa88u: goto label_26fa88;
        case 0x26fa8cu: goto label_26fa8c;
        case 0x26fa90u: goto label_26fa90;
        case 0x26fa94u: goto label_26fa94;
        case 0x26fa98u: goto label_26fa98;
        case 0x26fa9cu: goto label_26fa9c;
        case 0x26faa0u: goto label_26faa0;
        case 0x26faa4u: goto label_26faa4;
        case 0x26faa8u: goto label_26faa8;
        case 0x26faacu: goto label_26faac;
        case 0x26fab0u: goto label_26fab0;
        case 0x26fab4u: goto label_26fab4;
        case 0x26fab8u: goto label_26fab8;
        case 0x26fabcu: goto label_26fabc;
        case 0x26fac0u: goto label_26fac0;
        case 0x26fac4u: goto label_26fac4;
        case 0x26fac8u: goto label_26fac8;
        case 0x26faccu: goto label_26facc;
        case 0x26fad0u: goto label_26fad0;
        case 0x26fad4u: goto label_26fad4;
        case 0x26fad8u: goto label_26fad8;
        case 0x26fadcu: goto label_26fadc;
        case 0x26fae0u: goto label_26fae0;
        case 0x26fae4u: goto label_26fae4;
        case 0x26fae8u: goto label_26fae8;
        case 0x26faecu: goto label_26faec;
        case 0x26faf0u: goto label_26faf0;
        case 0x26faf4u: goto label_26faf4;
        case 0x26faf8u: goto label_26faf8;
        case 0x26fafcu: goto label_26fafc;
        case 0x26fb00u: goto label_26fb00;
        case 0x26fb04u: goto label_26fb04;
        case 0x26fb08u: goto label_26fb08;
        case 0x26fb0cu: goto label_26fb0c;
        case 0x26fb10u: goto label_26fb10;
        case 0x26fb14u: goto label_26fb14;
        case 0x26fb18u: goto label_26fb18;
        case 0x26fb1cu: goto label_26fb1c;
        case 0x26fb20u: goto label_26fb20;
        case 0x26fb24u: goto label_26fb24;
        case 0x26fb28u: goto label_26fb28;
        case 0x26fb2cu: goto label_26fb2c;
        case 0x26fb30u: goto label_26fb30;
        case 0x26fb34u: goto label_26fb34;
        case 0x26fb38u: goto label_26fb38;
        case 0x26fb3cu: goto label_26fb3c;
        case 0x26fb40u: goto label_26fb40;
        case 0x26fb44u: goto label_26fb44;
        case 0x26fb48u: goto label_26fb48;
        case 0x26fb4cu: goto label_26fb4c;
        case 0x26fb50u: goto label_26fb50;
        case 0x26fb54u: goto label_26fb54;
        case 0x26fb58u: goto label_26fb58;
        case 0x26fb5cu: goto label_26fb5c;
        case 0x26fb60u: goto label_26fb60;
        case 0x26fb64u: goto label_26fb64;
        case 0x26fb68u: goto label_26fb68;
        case 0x26fb6cu: goto label_26fb6c;
        case 0x26fb70u: goto label_26fb70;
        case 0x26fb74u: goto label_26fb74;
        case 0x26fb78u: goto label_26fb78;
        case 0x26fb7cu: goto label_26fb7c;
        case 0x26fb80u: goto label_26fb80;
        case 0x26fb84u: goto label_26fb84;
        case 0x26fb88u: goto label_26fb88;
        case 0x26fb8cu: goto label_26fb8c;
        case 0x26fb90u: goto label_26fb90;
        case 0x26fb94u: goto label_26fb94;
        case 0x26fb98u: goto label_26fb98;
        case 0x26fb9cu: goto label_26fb9c;
        case 0x26fba0u: goto label_26fba0;
        case 0x26fba4u: goto label_26fba4;
        case 0x26fba8u: goto label_26fba8;
        case 0x26fbacu: goto label_26fbac;
        case 0x26fbb0u: goto label_26fbb0;
        case 0x26fbb4u: goto label_26fbb4;
        case 0x26fbb8u: goto label_26fbb8;
        case 0x26fbbcu: goto label_26fbbc;
        case 0x26fbc0u: goto label_26fbc0;
        case 0x26fbc4u: goto label_26fbc4;
        case 0x26fbc8u: goto label_26fbc8;
        case 0x26fbccu: goto label_26fbcc;
        case 0x26fbd0u: goto label_26fbd0;
        case 0x26fbd4u: goto label_26fbd4;
        default: break;
    }

    ctx->pc = 0x26fa68u;

label_26fa68:
    // 0x26fa68: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x26fa68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_26fa6c:
    // 0x26fa6c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26fa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26fa70:
    // 0x26fa70: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x26fa70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_26fa74:
    // 0x26fa74: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x26fa74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_26fa78:
    // 0x26fa78: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26fa78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26fa7c:
    // 0x26fa7c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x26fa7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_26fa80:
    // 0x26fa80: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x26fa80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26fa84:
    // 0x26fa84: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x26fa84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
label_26fa88:
    // 0x26fa88: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x26fa88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
label_26fa8c:
    // 0x26fa8c: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
label_26fa90:
    if (ctx->pc == 0x26FA90u) {
        ctx->pc = 0x26FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FA8Cu;
        // 0x26fa90: 0x8e510040  lw          $s1, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FA94u;
        goto label_26fa94;
    }
    ctx->pc = 0x26FA8Cu;
    {
        const bool branch_taken_0x26fa8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x26FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FA8Cu;
        // 0x26fa90: 0x8e510040  lw          $s1, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fa8c) {
            ctx->pc = 0x26FAA0u;
            goto label_26faa0;
        }
    }
    ctx->pc = 0x26FA94u;
label_26fa94:
    // 0x26fa94: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x26fa94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_26fa98:
    // 0x26fa98: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_26fa9c:
    if (ctx->pc == 0x26FA9Cu) {
        ctx->pc = 0x26FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FA98u;
        // 0x26fa9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FAA0u;
        goto label_26faa0;
    }
    ctx->pc = 0x26FA98u;
    {
        const bool branch_taken_0x26fa98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FA98u;
        // 0x26fa9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fa98) {
            ctx->pc = 0x26FADCu;
            goto label_26fadc;
        }
    }
    ctx->pc = 0x26FAA0u;
label_26faa0:
    // 0x26faa0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x26faa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_26faa4:
    // 0x26faa4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_26faa8:
    if (ctx->pc == 0x26FAA8u) {
        ctx->pc = 0x26FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAA4u;
        // 0x26faa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FAACu;
        goto label_26faac;
    }
    ctx->pc = 0x26FAA4u;
    {
        const bool branch_taken_0x26faa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAA4u;
        // 0x26faa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26faa4) {
            ctx->pc = 0x26FAB8u;
            goto label_26fab8;
        }
    }
    ctx->pc = 0x26FAACu;
label_26faac:
    // 0x26faac: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26faacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_26fab0:
    // 0x26fab0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26fab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26fab4:
    // 0x26fab4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x26fab4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_26fab8:
    // 0x26fab8: 0xc09bdec  jal         func_26F7B0
label_26fabc:
    if (ctx->pc == 0x26FABCu) {
        ctx->pc = 0x26FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAB8u;
        // 0x26fabc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FAC0u;
        goto label_26fac0;
    }
    ctx->pc = 0x26FAB8u;
    SET_GPR_U32(ctx, 31, 0x26FAC0u);
    ctx->pc = 0x26FABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FAB8u;
    // 0x26fabc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F7B0u, 0x26FAB8u, 0x26FAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FAC0u;
label_26fac0:
    // 0x26fac0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_26fac4:
    if (ctx->pc == 0x26FAC4u) {
        ctx->pc = 0x26FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAC0u;
        // 0x26fac4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FAC8u;
        goto label_26fac8;
    }
    ctx->pc = 0x26FAC0u;
    {
        const bool branch_taken_0x26fac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAC0u;
        // 0x26fac4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fac0) {
            ctx->pc = 0x26FAD4u;
            goto label_26fad4;
        }
    }
    ctx->pc = 0x26FAC8u;
label_26fac8:
    // 0x26fac8: 0xc09c062  jal         func_270188
label_26facc:
    if (ctx->pc == 0x26FACCu) {
        ctx->pc = 0x26FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAC8u;
        // 0x26facc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FAD0u;
        goto label_26fad0;
    }
    ctx->pc = 0x26FAC8u;
    SET_GPR_U32(ctx, 31, 0x26FAD0u);
    ctx->pc = 0x26FACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FAC8u;
    // 0x26facc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270188u, 0x26FAC8u, 0x26FAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FAD0u;
label_26fad0:
    // 0x26fad0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x26fad0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_26fad4:
    // 0x26fad4: 0x1000001b  b           . + 4 + (0x1B << 2)
label_26fad8:
    if (ctx->pc == 0x26FAD8u) {
        ctx->pc = 0x26FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAD4u;
        // 0x26fad8: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FADCu;
        goto label_26fadc;
    }
    ctx->pc = 0x26FAD4u;
    {
        const bool branch_taken_0x26fad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAD4u;
        // 0x26fad8: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fad4) {
            ctx->pc = 0x26FB44u;
            goto label_26fb44;
        }
    }
    ctx->pc = 0x26FADCu;
label_26fadc:
    // 0x26fadc: 0xc09bdec  jal         func_26F7B0
label_26fae0:
    if (ctx->pc == 0x26FAE0u) {
        ctx->pc = 0x26FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FADCu;
        // 0x26fae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FAE4u;
        goto label_26fae4;
    }
    ctx->pc = 0x26FADCu;
    SET_GPR_U32(ctx, 31, 0x26FAE4u);
    ctx->pc = 0x26FAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FADCu;
    // 0x26fae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F7B0u, 0x26FADCu, 0x26FAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FAE4u;
label_26fae4:
    // 0x26fae4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26fae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26fae8:
    // 0x26fae8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x26fae8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26faec:
    // 0x26faec: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
label_26faf0:
    if (ctx->pc == 0x26FAF0u) {
        ctx->pc = 0x26FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAECu;
        // 0x26faf0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FAF4u;
        goto label_26faf4;
    }
    ctx->pc = 0x26FAECu;
    {
        const bool branch_taken_0x26faec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAECu;
        // 0x26faf0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26faec) {
            ctx->pc = 0x26FB40u;
            goto label_26fb40;
        }
    }
    ctx->pc = 0x26FAF4u;
label_26faf4:
    // 0x26faf4: 0x8e460040  lw          $a2, 0x40($s2)
    ctx->pc = 0x26faf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_26faf8:
    // 0x26faf8: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_26fafc:
    if (ctx->pc == 0x26FAFCu) {
        ctx->pc = 0x26FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAF8u;
        // 0x26fafc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FB00u;
        goto label_26fb00;
    }
    ctx->pc = 0x26FAF8u;
    {
        const bool branch_taken_0x26faf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAF8u;
        // 0x26fafc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26faf8) {
            ctx->pc = 0x26FB44u;
            goto label_26fb44;
        }
    }
    ctx->pc = 0x26FB00u;
label_26fb00:
    // 0x26fb00: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x26fb00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_26fb04:
    // 0x26fb04: 0x50e00010  beql        $a3, $zero, . + 4 + (0x10 << 2)
label_26fb08:
    if (ctx->pc == 0x26FB08u) {
        ctx->pc = 0x26FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB04u;
        // 0x26fb08: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FB0Cu;
        goto label_26fb0c;
    }
    ctx->pc = 0x26FB04u;
    {
        const bool branch_taken_0x26fb04 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fb04) {
            ctx->pc = 0x26FB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26FB04u;
            // 0x26fb08: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26FB48u;
            goto label_26fb48;
        }
    }
    ctx->pc = 0x26FB0Cu;
label_26fb0c:
    // 0x26fb0c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x26fb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_26fb10:
    // 0x26fb10: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x26fb10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_26fb14:
    // 0x26fb14: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x26fb14u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26fb18:
    // 0x26fb18: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x26fb18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_26fb1c:
    // 0x26fb1c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x26fb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_26fb20:
    // 0x26fb20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26fb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26fb24:
    // 0x26fb24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26fb24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26fb28:
    // 0x26fb28: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x26fb28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_26fb2c:
    // 0x26fb2c: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x26fb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_26fb30:
    // 0x26fb30: 0xe0f809  jalr        $a3
label_26fb34:
    if (ctx->pc == 0x26FB34u) {
        ctx->pc = 0x26FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB30u;
        // 0x26fb34: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FB38u;
        goto label_26fb38;
    }
    ctx->pc = 0x26FB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x26FB38u);
        ctx->pc = 0x26FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB30u;
        // 0x26fb34: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FB30u, 0x26FB38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26FB38u;
label_26fb38:
    // 0x26fb38: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x26fb38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_26fb3c:
    // 0x26fb3c: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x26fb3cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26fb40:
    // 0x26fb40: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x26fb40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26fb44:
    // 0x26fb44: 0x8e220878  lw          $v0, 0x878($s1)
    ctx->pc = 0x26fb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
label_26fb48:
    // 0x26fb48: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_26fb4c:
    if (ctx->pc == 0x26FB4Cu) {
        ctx->pc = 0x26FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB48u;
        // 0x26fb4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FB50u;
        goto label_26fb50;
    }
    ctx->pc = 0x26FB48u;
    {
        const bool branch_taken_0x26fb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB48u;
        // 0x26fb4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fb48) {
            ctx->pc = 0x26FBBCu;
            goto label_26fbbc;
        }
    }
    ctx->pc = 0x26FB50u;
label_26fb50:
    // 0x26fb50: 0x8e250128  lw          $a1, 0x128($s1)
    ctx->pc = 0x26fb50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_26fb54:
    // 0x26fb54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26fb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26fb58:
    // 0x26fb58: 0xc09c360  jal         func_270D80
label_26fb5c:
    if (ctx->pc == 0x26FB5Cu) {
        ctx->pc = 0x26FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB58u;
        // 0x26fb5c: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FB60u;
        goto label_26fb60;
    }
    ctx->pc = 0x26FB58u;
    SET_GPR_U32(ctx, 31, 0x26FB60u);
    ctx->pc = 0x26FB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FB58u;
    // 0x26fb5c: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270D80u, 0x26FB58u, 0x26FB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FB60u;
label_26fb60:
    // 0x26fb60: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x26fb60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_26fb64:
    // 0x26fb64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x26fb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_26fb68:
    // 0x26fb68: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
label_26fb6c:
    if (ctx->pc == 0x26FB6Cu) {
        ctx->pc = 0x26FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB68u;
        // 0x26fb6c: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FB70u;
        goto label_26fb70;
    }
    ctx->pc = 0x26FB68u;
    {
        const bool branch_taken_0x26fb68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26fb68) {
            ctx->pc = 0x26FB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26FB68u;
            // 0x26fb6c: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26FB88u;
            goto label_26fb88;
        }
    }
    ctx->pc = 0x26FB70u;
label_26fb70:
    // 0x26fb70: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
label_26fb74:
    if (ctx->pc == 0x26FB74u) {
        ctx->pc = 0x26FB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB70u;
        // 0x26fb74: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FB78u;
        goto label_26fb78;
    }
    ctx->pc = 0x26FB70u;
    {
        const bool branch_taken_0x26fb70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x26fb70) {
            ctx->pc = 0x26FB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26FB70u;
            // 0x26fb74: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26FB88u;
            goto label_26fb88;
        }
    }
    ctx->pc = 0x26FB78u;
label_26fb78:
    // 0x26fb78: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x26fb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
label_26fb7c:
    // 0x26fb7c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x26fb7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_26fb80:
    // 0x26fb80: 0xae220130  sw          $v0, 0x130($s1)
    ctx->pc = 0x26fb80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 304), GPR_U32(ctx, 2));
label_26fb84:
    // 0x26fb84: 0x8e2300c0  lw          $v1, 0xC0($s1)
    ctx->pc = 0x26fb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_26fb88:
    // 0x26fb88: 0x8e220128  lw          $v0, 0x128($s1)
    ctx->pc = 0x26fb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_26fb8c:
    // 0x26fb8c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x26fb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_26fb90:
    // 0x26fb90: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x26fb90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_26fb94:
    // 0x26fb94: 0x8e230130  lw          $v1, 0x130($s1)
    ctx->pc = 0x26fb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
label_26fb98:
    // 0x26fb98: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_26fb9c:
    if (ctx->pc == 0x26FB9Cu) {
        ctx->pc = 0x26FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB98u;
        // 0x26fb9c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FBA0u;
        goto label_26fba0;
    }
    ctx->pc = 0x26FB98u;
    {
        const bool branch_taken_0x26fb98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB98u;
        // 0x26fb9c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fb98) {
            ctx->pc = 0x26FBBCu;
            goto label_26fbbc;
        }
    }
    ctx->pc = 0x26FBA0u;
label_26fba0:
    // 0x26fba0: 0x8e220128  lw          $v0, 0x128($s1)
    ctx->pc = 0x26fba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_26fba4:
    // 0x26fba4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x26fba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_26fba8:
    // 0x26fba8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26fba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_26fbac:
    // 0x26fbac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x26fbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_26fbb0:
    // 0x26fbb0: 0xae220128  sw          $v0, 0x128($s1)
    ctx->pc = 0x26fbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 296), GPR_U32(ctx, 2));
label_26fbb4:
    // 0x26fbb4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x26fbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_26fbb8:
    // 0x26fbb8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x26fbb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26fbbc:
    // 0x26fbbc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x26fbbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_26fbc0:
    // 0x26fbc0: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x26fbc0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_26fbc4:
    // 0x26fbc4: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x26fbc4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_26fbc8:
    // 0x26fbc8: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x26fbc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_26fbcc:
    // 0x26fbcc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x26fbccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26fbd0:
    // 0x26fbd0: 0x3e00008  jr          $ra
label_26fbd4:
    if (ctx->pc == 0x26FBD4u) {
        ctx->pc = 0x26FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FBD0u;
        // 0x26fbd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26FBD8u;
        goto label_fallthrough_0x26fbd0;
    }
    ctx->pc = 0x26FBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FBD0u;
        // 0x26fbd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26fbd0:
    ctx->pc = 0x26FBD8u;
}
