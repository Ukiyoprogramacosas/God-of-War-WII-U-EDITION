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

// Function: func_0011CA70
// Address: 0x11ca70 - 0x11cb70
void func_0011CA70_0x11ca70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011CA70_0x11ca70");
#endif

    switch (ctx->pc) {
        case 0x11ca70u: goto label_11ca70;
        case 0x11ca74u: goto label_11ca74;
        case 0x11ca78u: goto label_11ca78;
        case 0x11ca7cu: goto label_11ca7c;
        case 0x11ca80u: goto label_11ca80;
        case 0x11ca84u: goto label_11ca84;
        case 0x11ca88u: goto label_11ca88;
        case 0x11ca8cu: goto label_11ca8c;
        case 0x11ca90u: goto label_11ca90;
        case 0x11ca94u: goto label_11ca94;
        case 0x11ca98u: goto label_11ca98;
        case 0x11ca9cu: goto label_11ca9c;
        case 0x11caa0u: goto label_11caa0;
        case 0x11caa4u: goto label_11caa4;
        case 0x11caa8u: goto label_11caa8;
        case 0x11caacu: goto label_11caac;
        case 0x11cab0u: goto label_11cab0;
        case 0x11cab4u: goto label_11cab4;
        case 0x11cab8u: goto label_11cab8;
        case 0x11cabcu: goto label_11cabc;
        case 0x11cac0u: goto label_11cac0;
        case 0x11cac4u: goto label_11cac4;
        case 0x11cac8u: goto label_11cac8;
        case 0x11caccu: goto label_11cacc;
        case 0x11cad0u: goto label_11cad0;
        case 0x11cad4u: goto label_11cad4;
        case 0x11cad8u: goto label_11cad8;
        case 0x11cadcu: goto label_11cadc;
        case 0x11cae0u: goto label_11cae0;
        case 0x11cae4u: goto label_11cae4;
        case 0x11cae8u: goto label_11cae8;
        case 0x11caecu: goto label_11caec;
        case 0x11caf0u: goto label_11caf0;
        case 0x11caf4u: goto label_11caf4;
        case 0x11caf8u: goto label_11caf8;
        case 0x11cafcu: goto label_11cafc;
        case 0x11cb00u: goto label_11cb00;
        case 0x11cb04u: goto label_11cb04;
        case 0x11cb08u: goto label_11cb08;
        case 0x11cb0cu: goto label_11cb0c;
        case 0x11cb10u: goto label_11cb10;
        case 0x11cb14u: goto label_11cb14;
        case 0x11cb18u: goto label_11cb18;
        case 0x11cb1cu: goto label_11cb1c;
        case 0x11cb20u: goto label_11cb20;
        case 0x11cb24u: goto label_11cb24;
        case 0x11cb28u: goto label_11cb28;
        case 0x11cb2cu: goto label_11cb2c;
        case 0x11cb30u: goto label_11cb30;
        case 0x11cb34u: goto label_11cb34;
        case 0x11cb38u: goto label_11cb38;
        case 0x11cb3cu: goto label_11cb3c;
        case 0x11cb40u: goto label_11cb40;
        case 0x11cb44u: goto label_11cb44;
        case 0x11cb48u: goto label_11cb48;
        case 0x11cb4cu: goto label_11cb4c;
        case 0x11cb50u: goto label_11cb50;
        case 0x11cb54u: goto label_11cb54;
        case 0x11cb58u: goto label_11cb58;
        case 0x11cb5cu: goto label_11cb5c;
        case 0x11cb60u: goto label_11cb60;
        case 0x11cb64u: goto label_11cb64;
        case 0x11cb68u: goto label_11cb68;
        case 0x11cb6cu: goto label_11cb6c;
        default: break;
    }

    ctx->pc = 0x11ca70u;

label_11ca70:
    // 0x11ca70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11ca70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_11ca74:
    // 0x11ca74: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x11ca74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_11ca78:
    // 0x11ca78: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x11ca78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_11ca7c:
    // 0x11ca7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11ca7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11ca80:
    // 0x11ca80: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x11ca80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_11ca84:
    // 0x11ca84: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x11ca84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_11ca88:
    // 0x11ca88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x11ca88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_11ca8c:
    // 0x11ca8c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x11ca8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_11ca90:
    // 0x11ca90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11ca90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11ca94:
    // 0x11ca94: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11ca98:
    // 0x11ca98: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x11ca98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_11ca9c:
    // 0x11ca9c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11ca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11caa0:
    // 0x11caa0: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x11caa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_11caa4:
    // 0x11caa4: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x11caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_11caa8:
    // 0x11caa8: 0x40f809  jalr        $v0
label_11caac:
    if (ctx->pc == 0x11CAACu) {
        ctx->pc = 0x11CAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CAA8u;
        // 0x11caac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CAB0u;
        goto label_11cab0;
    }
    ctx->pc = 0x11CAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CAB0u);
        ctx->pc = 0x11CAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CAA8u;
        // 0x11caac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CAA8u, 0x11CAB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CAB0u;
label_11cab0:
    // 0x11cab0: 0x8e110024  lw          $s1, 0x24($s0)
    ctx->pc = 0x11cab0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_11cab4:
    // 0x11cab4: 0x12200025  beqz        $s1, . + 4 + (0x25 << 2)
label_11cab8:
    if (ctx->pc == 0x11CAB8u) {
        ctx->pc = 0x11CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CAB4u;
        // 0x11cab8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CABCu;
        goto label_11cabc;
    }
    ctx->pc = 0x11CAB4u;
    {
        const bool branch_taken_0x11cab4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CAB4u;
        // 0x11cab8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cab4) {
            ctx->pc = 0x11CB4Cu;
            goto label_11cb4c;
        }
    }
    ctx->pc = 0x11CABCu;
label_11cabc:
    // 0x11cabc: 0x2622fff8  addiu       $v0, $s1, -0x8
    ctx->pc = 0x11cabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
label_11cac0:
    // 0x11cac0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11cac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11cac4:
    // 0x11cac4: 0x51800b  movn        $s0, $v0, $s1
    ctx->pc = 0x11cac4u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_11cac8:
    // 0x11cac8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x11cac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_11cacc:
    // 0x11cacc: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_11cad0:
    if (ctx->pc == 0x11CAD0u) {
        ctx->pc = 0x11CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CACCu;
        // 0x11cad0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CAD4u;
        goto label_11cad4;
    }
    ctx->pc = 0x11CACCu;
    {
        const bool branch_taken_0x11cacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CACCu;
        // 0x11cad0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cacc) {
            ctx->pc = 0x11CB40u;
            goto label_11cb40;
        }
    }
    ctx->pc = 0x11CAD4u;
label_11cad4:
    // 0x11cad4: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x11cad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_11cad8:
    // 0x11cad8: 0x1265000d  beq         $s3, $a1, . + 4 + (0xD << 2)
label_11cadc:
    if (ctx->pc == 0x11CADCu) {
        ctx->pc = 0x11CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CAD8u;
        // 0x11cadc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CAE0u;
        goto label_11cae0;
    }
    ctx->pc = 0x11CAD8u;
    {
        const bool branch_taken_0x11cad8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 5));
        ctx->pc = 0x11CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CAD8u;
        // 0x11cadc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cad8) {
            ctx->pc = 0x11CB10u;
            goto label_11cb10;
        }
    }
    ctx->pc = 0x11CAE0u;
label_11cae0:
    // 0x11cae0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x11cae0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_11cae4:
    // 0x11cae4: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x11cae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_11cae8:
    // 0x11cae8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11cae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11caec:
    // 0x11caec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11caecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_11caf0:
    // 0x11caf0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x11caf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11caf4:
    // 0x11caf4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11caf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_11caf8:
    // 0x11caf8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11caf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11cafc:
    // 0x11cafc: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x11cafcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_11cb00:
    // 0x11cb00: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x11cb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_11cb04:
    // 0x11cb04: 0x40f809  jalr        $v0
label_11cb08:
    if (ctx->pc == 0x11CB08u) {
        ctx->pc = 0x11CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB04u;
        // 0x11cb08: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CB0Cu;
        goto label_11cb0c;
    }
    ctx->pc = 0x11CB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CB0Cu);
        ctx->pc = 0x11CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB04u;
        // 0x11cb08: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CB04u, 0x11CB0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CB0Cu;
label_11cb0c:
    // 0x11cb0c: 0x0  nop
    ctx->pc = 0x11cb0cu;
    // NOP
label_11cb10:
    // 0x11cb10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11cb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11cb14:
    // 0x11cb14: 0xc0472f4  jal         func_11CBD0
label_11cb18:
    if (ctx->pc == 0x11CB18u) {
        ctx->pc = 0x11CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB14u;
        // 0x11cb18: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CB1Cu;
        goto label_11cb1c;
    }
    ctx->pc = 0x11CB14u;
    SET_GPR_U32(ctx, 31, 0x11CB1Cu);
    ctx->pc = 0x11CB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CB14u;
    // 0x11cb18: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CBD0u, 0x11CB14u, 0x11CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CB1Cu;
label_11cb1c:
    // 0x11cb1c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
label_11cb20:
    if (ctx->pc == 0x11CB20u) {
        ctx->pc = 0x11CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB1Cu;
        // 0x11cb20: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CB24u;
        goto label_11cb24;
    }
    ctx->pc = 0x11CB1Cu;
    {
        const bool branch_taken_0x11cb1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB1Cu;
        // 0x11cb20: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb1c) {
            ctx->pc = 0x11CB40u;
            goto label_11cb40;
        }
    }
    ctx->pc = 0x11CB24u;
label_11cb24:
    // 0x11cb24: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x11cb24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_11cb28:
    // 0x11cb28: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11cb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11cb2c:
    // 0x11cb2c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x11cb2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_11cb30:
    // 0x11cb30: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x11cb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_11cb34:
    // 0x11cb34: 0x40f809  jalr        $v0
label_11cb38:
    if (ctx->pc == 0x11CB38u) {
        ctx->pc = 0x11CB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB34u;
        // 0x11cb38: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CB3Cu;
        goto label_11cb3c;
    }
    ctx->pc = 0x11CB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CB3Cu);
        ctx->pc = 0x11CB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB34u;
        // 0x11cb38: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CB34u, 0x11CB3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CB3Cu;
label_11cb3c:
    // 0x11cb3c: 0x0  nop
    ctx->pc = 0x11cb3cu;
    // NOP
label_11cb40:
    // 0x11cb40: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x11cb40u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_11cb44:
    // 0x11cb44: 0x1620ffde  bnez        $s1, . + 4 + (-0x22 << 2)
label_11cb48:
    if (ctx->pc == 0x11CB48u) {
        ctx->pc = 0x11CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB44u;
        // 0x11cb48: 0x2622fff8  addiu       $v0, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CB4Cu;
        goto label_11cb4c;
    }
    ctx->pc = 0x11CB44u;
    {
        const bool branch_taken_0x11cb44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB44u;
        // 0x11cb48: 0x2622fff8  addiu       $v0, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb44) {
            ctx->pc = 0x11CAC0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11cac0;
        }
    }
    ctx->pc = 0x11CB4Cu;
label_11cb4c:
    // 0x11cb4c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x11cb4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_11cb50:
    // 0x11cb50: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x11cb50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11cb54:
    // 0x11cb54: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x11cb54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11cb58:
    // 0x11cb58: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x11cb58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11cb5c:
    // 0x11cb5c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x11cb5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11cb60:
    // 0x11cb60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11cb60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11cb64:
    // 0x11cb64: 0x3e00008  jr          $ra
label_11cb68:
    if (ctx->pc == 0x11CB68u) {
        ctx->pc = 0x11CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB64u;
        // 0x11cb68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CB6Cu;
        goto label_11cb6c;
    }
    ctx->pc = 0x11CB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB64u;
        // 0x11cb68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CB6Cu;
label_11cb6c:
    // 0x11cb6c: 0x0  nop
    ctx->pc = 0x11cb6cu;
    // NOP
    ctx->pc = 0x11cb70u;
}
