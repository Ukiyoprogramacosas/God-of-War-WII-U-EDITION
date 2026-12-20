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

// Function: func_00133B78
// Address: 0x133b78 - 0x133c58
void func_00133B78_0x133b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00133B78_0x133b78");
#endif

    switch (ctx->pc) {
        case 0x133b78u: goto label_133b78;
        case 0x133b7cu: goto label_133b7c;
        case 0x133b80u: goto label_133b80;
        case 0x133b84u: goto label_133b84;
        case 0x133b88u: goto label_133b88;
        case 0x133b8cu: goto label_133b8c;
        case 0x133b90u: goto label_133b90;
        case 0x133b94u: goto label_133b94;
        case 0x133b98u: goto label_133b98;
        case 0x133b9cu: goto label_133b9c;
        case 0x133ba0u: goto label_133ba0;
        case 0x133ba4u: goto label_133ba4;
        case 0x133ba8u: goto label_133ba8;
        case 0x133bacu: goto label_133bac;
        case 0x133bb0u: goto label_133bb0;
        case 0x133bb4u: goto label_133bb4;
        case 0x133bb8u: goto label_133bb8;
        case 0x133bbcu: goto label_133bbc;
        case 0x133bc0u: goto label_133bc0;
        case 0x133bc4u: goto label_133bc4;
        case 0x133bc8u: goto label_133bc8;
        case 0x133bccu: goto label_133bcc;
        case 0x133bd0u: goto label_133bd0;
        case 0x133bd4u: goto label_133bd4;
        case 0x133bd8u: goto label_133bd8;
        case 0x133bdcu: goto label_133bdc;
        case 0x133be0u: goto label_133be0;
        case 0x133be4u: goto label_133be4;
        case 0x133be8u: goto label_133be8;
        case 0x133becu: goto label_133bec;
        case 0x133bf0u: goto label_133bf0;
        case 0x133bf4u: goto label_133bf4;
        case 0x133bf8u: goto label_133bf8;
        case 0x133bfcu: goto label_133bfc;
        case 0x133c00u: goto label_133c00;
        case 0x133c04u: goto label_133c04;
        case 0x133c08u: goto label_133c08;
        case 0x133c0cu: goto label_133c0c;
        case 0x133c10u: goto label_133c10;
        case 0x133c14u: goto label_133c14;
        case 0x133c18u: goto label_133c18;
        case 0x133c1cu: goto label_133c1c;
        case 0x133c20u: goto label_133c20;
        case 0x133c24u: goto label_133c24;
        case 0x133c28u: goto label_133c28;
        case 0x133c2cu: goto label_133c2c;
        case 0x133c30u: goto label_133c30;
        case 0x133c34u: goto label_133c34;
        case 0x133c38u: goto label_133c38;
        case 0x133c3cu: goto label_133c3c;
        case 0x133c40u: goto label_133c40;
        case 0x133c44u: goto label_133c44;
        case 0x133c48u: goto label_133c48;
        case 0x133c4cu: goto label_133c4c;
        case 0x133c50u: goto label_133c50;
        case 0x133c54u: goto label_133c54;
        default: break;
    }

    ctx->pc = 0x133b78u;

label_133b78:
    // 0x133b78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x133b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_133b7c:
    // 0x133b7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x133b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_133b80:
    // 0x133b80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x133b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_133b84:
    // 0x133b84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x133b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_133b88:
    // 0x133b88: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x133b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_133b8c:
    // 0x133b8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x133b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_133b90:
    // 0x133b90: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_133b94:
    if (ctx->pc == 0x133B94u) {
        ctx->pc = 0x133B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B90u;
        // 0x133b94: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133B98u;
        goto label_133b98;
    }
    ctx->pc = 0x133B90u;
    {
        const bool branch_taken_0x133b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x133B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B90u;
        // 0x133b94: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133b90) {
            ctx->pc = 0x133C10u;
            goto label_133c10;
        }
    }
    ctx->pc = 0x133B98u;
label_133b98:
    // 0x133b98: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x133b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_133b9c:
    // 0x133b9c: 0x26020080  addiu       $v0, $s0, 0x80
    ctx->pc = 0x133b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_133ba0:
    // 0x133ba0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x133ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_133ba4:
    // 0x133ba4: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_133ba8:
    if (ctx->pc == 0x133BA8u) {
        ctx->pc = 0x133BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133BA4u;
        // 0x133ba8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133BACu;
        goto label_133bac;
    }
    ctx->pc = 0x133BA4u;
    {
        const bool branch_taken_0x133ba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x133BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133BA4u;
        // 0x133ba8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133ba4) {
            ctx->pc = 0x133C08u;
            goto label_133c08;
        }
    }
    ctx->pc = 0x133BACu;
label_133bac:
    // 0x133bac: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x133bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_133bb0:
    // 0x133bb0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x133bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_133bb4:
    // 0x133bb4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x133bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_133bb8:
    // 0x133bb8: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x133bb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_133bbc:
    // 0x133bbc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x133bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_133bc0:
    // 0x133bc0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_133bc4:
    if (ctx->pc == 0x133BC4u) {
        ctx->pc = 0x133BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133BC0u;
        // 0x133bc4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133BC8u;
        goto label_133bc8;
    }
    ctx->pc = 0x133BC0u;
    {
        const bool branch_taken_0x133bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133BC0u;
        // 0x133bc4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133bc0) {
            ctx->pc = 0x133BF8u;
            goto label_133bf8;
        }
    }
    ctx->pc = 0x133BC8u;
label_133bc8:
    // 0x133bc8: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x133bc8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_133bcc:
    // 0x133bcc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x133bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_133bd0:
    // 0x133bd0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x133bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_133bd4:
    // 0x133bd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133bd8:
    // 0x133bd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x133bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_133bdc:
    // 0x133bdc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x133bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_133be0:
    // 0x133be0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x133be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_133be4:
    // 0x133be4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x133be4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_133be8:
    // 0x133be8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x133be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_133bec:
    // 0x133bec: 0x40f809  jalr        $v0
label_133bf0:
    if (ctx->pc == 0x133BF0u) {
        ctx->pc = 0x133BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133BECu;
        // 0x133bf0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133BF4u;
        goto label_133bf4;
    }
    ctx->pc = 0x133BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133BF4u);
        ctx->pc = 0x133BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133BECu;
        // 0x133bf0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133BECu, 0x133BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133BF4u;
label_133bf4:
    // 0x133bf4: 0x0  nop
    ctx->pc = 0x133bf4u;
    // NOP
label_133bf8:
    // 0x133bf8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x133bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_133bfc:
    // 0x133bfc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x133bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_133c00:
    // 0x133c00: 0x1462ffeb  bne         $v1, $v0, . + 4 + (-0x15 << 2)
label_133c04:
    if (ctx->pc == 0x133C04u) {
        ctx->pc = 0x133C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C00u;
        // 0x133c04: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133C08u;
        goto label_133c08;
    }
    ctx->pc = 0x133C00u;
    {
        const bool branch_taken_0x133c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x133C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C00u;
        // 0x133c04: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133c00) {
            ctx->pc = 0x133BB0u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_133bb0;
        }
    }
    ctx->pc = 0x133C08u;
label_133c08:
    // 0x133c08: 0x10000009  b           . + 4 + (0x9 << 2)
label_133c0c:
    if (ctx->pc == 0x133C0Cu) {
        ctx->pc = 0x133C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C08u;
        // 0x133c0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133C10u;
        goto label_133c10;
    }
    ctx->pc = 0x133C08u;
    {
        const bool branch_taken_0x133c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C08u;
        // 0x133c0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133c08) {
            ctx->pc = 0x133C30u;
            goto label_133c30;
        }
    }
    ctx->pc = 0x133C10u;
label_133c10:
    // 0x133c10: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x133c10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_133c14:
    // 0x133c14: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x133c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_133c18:
    // 0x133c18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_133c1c:
    if (ctx->pc == 0x133C1Cu) {
        ctx->pc = 0x133C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C18u;
        // 0x133c1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133C20u;
        goto label_133c20;
    }
    ctx->pc = 0x133C18u;
    {
        const bool branch_taken_0x133c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C18u;
        // 0x133c1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133c18) {
            ctx->pc = 0x133C30u;
            goto label_133c30;
        }
    }
    ctx->pc = 0x133C20u;
label_133c20:
    // 0x133c20: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x133c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_133c24:
    // 0x133c24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x133c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_133c28:
    // 0x133c28: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x133c28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
label_133c2c:
    // 0x133c2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x133c2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133c30:
    // 0x133c30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_133c34:
    if (ctx->pc == 0x133C34u) {
        ctx->pc = 0x133C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C30u;
        // 0x133c34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133C38u;
        goto label_133c38;
    }
    ctx->pc = 0x133C30u;
    {
        const bool branch_taken_0x133c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C30u;
        // 0x133c34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133c30) {
            ctx->pc = 0x133C44u;
            goto label_133c44;
        }
    }
    ctx->pc = 0x133C38u;
label_133c38:
    // 0x133c38: 0xc04cd7e  jal         func_1335F8
label_133c3c:
    if (ctx->pc == 0x133C3Cu) {
        ctx->pc = 0x133C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C38u;
        // 0x133c3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133C40u;
        goto label_133c40;
    }
    ctx->pc = 0x133C38u;
    SET_GPR_U32(ctx, 31, 0x133C40u);
    ctx->pc = 0x133C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C38u;
    // 0x133c3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1335F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1335F8u, 0x133C38u, 0x133C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C40u;
label_133c40:
    // 0x133c40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133c44:
    // 0x133c44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x133c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_133c48:
    // 0x133c48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_133c4c:
    // 0x133c4c: 0x3e00008  jr          $ra
label_133c50:
    if (ctx->pc == 0x133C50u) {
        ctx->pc = 0x133C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C4Cu;
        // 0x133c50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133C54u;
        goto label_133c54;
    }
    ctx->pc = 0x133C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C4Cu;
        // 0x133c50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133C54u;
label_133c54:
    // 0x133c54: 0x0  nop
    ctx->pc = 0x133c54u;
    // NOP
    ctx->pc = 0x133c58u;
}
