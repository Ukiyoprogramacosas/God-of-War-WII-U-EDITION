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

// Function: func_0023CFB0
// Address: 0x23cfb0 - 0x23d070
void func_0023CFB0_0x23cfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023CFB0_0x23cfb0");
#endif

    switch (ctx->pc) {
        case 0x23cfb0u: goto label_23cfb0;
        case 0x23cfb4u: goto label_23cfb4;
        case 0x23cfb8u: goto label_23cfb8;
        case 0x23cfbcu: goto label_23cfbc;
        case 0x23cfc0u: goto label_23cfc0;
        case 0x23cfc4u: goto label_23cfc4;
        case 0x23cfc8u: goto label_23cfc8;
        case 0x23cfccu: goto label_23cfcc;
        case 0x23cfd0u: goto label_23cfd0;
        case 0x23cfd4u: goto label_23cfd4;
        case 0x23cfd8u: goto label_23cfd8;
        case 0x23cfdcu: goto label_23cfdc;
        case 0x23cfe0u: goto label_23cfe0;
        case 0x23cfe4u: goto label_23cfe4;
        case 0x23cfe8u: goto label_23cfe8;
        case 0x23cfecu: goto label_23cfec;
        case 0x23cff0u: goto label_23cff0;
        case 0x23cff4u: goto label_23cff4;
        case 0x23cff8u: goto label_23cff8;
        case 0x23cffcu: goto label_23cffc;
        case 0x23d000u: goto label_23d000;
        case 0x23d004u: goto label_23d004;
        case 0x23d008u: goto label_23d008;
        case 0x23d00cu: goto label_23d00c;
        case 0x23d010u: goto label_23d010;
        case 0x23d014u: goto label_23d014;
        case 0x23d018u: goto label_23d018;
        case 0x23d01cu: goto label_23d01c;
        case 0x23d020u: goto label_23d020;
        case 0x23d024u: goto label_23d024;
        case 0x23d028u: goto label_23d028;
        case 0x23d02cu: goto label_23d02c;
        case 0x23d030u: goto label_23d030;
        case 0x23d034u: goto label_23d034;
        case 0x23d038u: goto label_23d038;
        case 0x23d03cu: goto label_23d03c;
        case 0x23d040u: goto label_23d040;
        case 0x23d044u: goto label_23d044;
        case 0x23d048u: goto label_23d048;
        case 0x23d04cu: goto label_23d04c;
        case 0x23d050u: goto label_23d050;
        case 0x23d054u: goto label_23d054;
        case 0x23d058u: goto label_23d058;
        case 0x23d05cu: goto label_23d05c;
        case 0x23d060u: goto label_23d060;
        case 0x23d064u: goto label_23d064;
        case 0x23d068u: goto label_23d068;
        case 0x23d06cu: goto label_23d06c;
        default: break;
    }

    ctx->pc = 0x23cfb0u;

label_23cfb0:
    // 0x23cfb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23cfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23cfb4:
    // 0x23cfb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23cfb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_23cfb8:
    // 0x23cfb8: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x23cfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_23cfbc:
    // 0x23cfbc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23cfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_23cfc0:
    // 0x23cfc0: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_23cfc4:
    if (ctx->pc == 0x23CFC4u) {
        ctx->pc = 0x23CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFC0u;
        // 0x23cfc4: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CFC8u;
        goto label_23cfc8;
    }
    ctx->pc = 0x23CFC0u;
    {
        const bool branch_taken_0x23cfc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFC0u;
        // 0x23cfc4: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cfc0) {
            ctx->pc = 0x23D040u;
            goto label_23d040;
        }
    }
    ctx->pc = 0x23CFC8u;
label_23cfc8:
    // 0x23cfc8: 0x8ca3003c  lw          $v1, 0x3C($a1)
    ctx->pc = 0x23cfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_23cfcc:
    // 0x23cfcc: 0x24a2003c  addiu       $v0, $a1, 0x3C
    ctx->pc = 0x23cfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
label_23cfd0:
    // 0x23cfd0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23cfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_23cfd4:
    // 0x23cfd4: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_23cfd8:
    if (ctx->pc == 0x23CFD8u) {
        ctx->pc = 0x23CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFD4u;
        // 0x23cfd8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CFDCu;
        goto label_23cfdc;
    }
    ctx->pc = 0x23CFD4u;
    {
        const bool branch_taken_0x23cfd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x23CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFD4u;
        // 0x23cfd8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cfd4) {
            ctx->pc = 0x23D038u;
            goto label_23d038;
        }
    }
    ctx->pc = 0x23CFDCu;
label_23cfdc:
    // 0x23cfdc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23cfe0:
    // 0x23cfe0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23cfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_23cfe4:
    // 0x23cfe4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23cfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23cfe8:
    // 0x23cfe8: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x23cfe8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_23cfec:
    // 0x23cfec: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x23cfecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_23cff0:
    // 0x23cff0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_23cff4:
    if (ctx->pc == 0x23CFF4u) {
        ctx->pc = 0x23CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFF0u;
        // 0x23cff4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CFF8u;
        goto label_23cff8;
    }
    ctx->pc = 0x23CFF0u;
    {
        const bool branch_taken_0x23cff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFF0u;
        // 0x23cff4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cff0) {
            ctx->pc = 0x23D028u;
            goto label_23d028;
        }
    }
    ctx->pc = 0x23CFF8u;
label_23cff8:
    // 0x23cff8: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x23cff8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_23cffc:
    // 0x23cffc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_23d000:
    // 0x23d000: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23d000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_23d004:
    // 0x23d004: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23d008:
    // 0x23d008: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23d008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_23d00c:
    // 0x23d00c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23d00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_23d010:
    // 0x23d010: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23d010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23d014:
    // 0x23d014: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x23d014u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_23d018:
    // 0x23d018: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x23d018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_23d01c:
    // 0x23d01c: 0x40f809  jalr        $v0
label_23d020:
    if (ctx->pc == 0x23D020u) {
        ctx->pc = 0x23D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D01Cu;
        // 0x23d020: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D024u;
        goto label_23d024;
    }
    ctx->pc = 0x23D01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D024u);
        ctx->pc = 0x23D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D01Cu;
        // 0x23d020: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D01Cu, 0x23D024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D024u;
label_23d024:
    // 0x23d024: 0x0  nop
    ctx->pc = 0x23d024u;
    // NOP
label_23d028:
    // 0x23d028: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23d028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23d02c:
    // 0x23d02c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23d02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d030:
    // 0x23d030: 0x1462ffeb  bne         $v1, $v0, . + 4 + (-0x15 << 2)
label_23d034:
    if (ctx->pc == 0x23D034u) {
        ctx->pc = 0x23D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D030u;
        // 0x23d034: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D038u;
        goto label_23d038;
    }
    ctx->pc = 0x23D030u;
    {
        const bool branch_taken_0x23d030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D030u;
        // 0x23d034: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d030) {
            ctx->pc = 0x23CFE0u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_23cfe0;
        }
    }
    ctx->pc = 0x23D038u;
label_23d038:
    // 0x23d038: 0x10000009  b           . + 4 + (0x9 << 2)
label_23d03c:
    if (ctx->pc == 0x23D03Cu) {
        ctx->pc = 0x23D03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D038u;
        // 0x23d03c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D040u;
        goto label_23d040;
    }
    ctx->pc = 0x23D038u;
    {
        const bool branch_taken_0x23d038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D038u;
        // 0x23d03c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d038) {
            ctx->pc = 0x23D060u;
            goto label_23d060;
        }
    }
    ctx->pc = 0x23D040u;
label_23d040:
    // 0x23d040: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x23d040u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_23d044:
    // 0x23d044: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x23d044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_23d048:
    // 0x23d048: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_23d04c:
    if (ctx->pc == 0x23D04Cu) {
        ctx->pc = 0x23D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D048u;
        // 0x23d04c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D050u;
        goto label_23d050;
    }
    ctx->pc = 0x23D048u;
    {
        const bool branch_taken_0x23d048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D048u;
        // 0x23d04c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d048) {
            ctx->pc = 0x23D060u;
            goto label_23d060;
        }
    }
    ctx->pc = 0x23D050u;
label_23d050:
    // 0x23d050: 0x8ca20030  lw          $v0, 0x30($a1)
    ctx->pc = 0x23d050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
label_23d054:
    // 0x23d054: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23d054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_23d058:
    // 0x23d058: 0xaca20030  sw          $v0, 0x30($a1)
    ctx->pc = 0x23d058u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 2));
label_23d05c:
    // 0x23d05c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23d05cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23d060:
    // 0x23d060: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23d060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23d064:
    // 0x23d064: 0x3e00008  jr          $ra
label_23d068:
    if (ctx->pc == 0x23D068u) {
        ctx->pc = 0x23D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D064u;
        // 0x23d068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D06Cu;
        goto label_23d06c;
    }
    ctx->pc = 0x23D064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D064u;
        // 0x23d068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D06Cu;
label_23d06c:
    // 0x23d06c: 0x0  nop
    ctx->pc = 0x23d06cu;
    // NOP
    ctx->pc = 0x23d070u;
}
