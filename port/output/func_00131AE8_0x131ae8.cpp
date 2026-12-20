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

// Function: func_00131AE8
// Address: 0x131ae8 - 0x131c18
void func_00131AE8_0x131ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00131AE8_0x131ae8");
#endif

    switch (ctx->pc) {
        case 0x131ae8u: goto label_131ae8;
        case 0x131aecu: goto label_131aec;
        case 0x131af0u: goto label_131af0;
        case 0x131af4u: goto label_131af4;
        case 0x131af8u: goto label_131af8;
        case 0x131afcu: goto label_131afc;
        case 0x131b00u: goto label_131b00;
        case 0x131b04u: goto label_131b04;
        case 0x131b08u: goto label_131b08;
        case 0x131b0cu: goto label_131b0c;
        case 0x131b10u: goto label_131b10;
        case 0x131b14u: goto label_131b14;
        case 0x131b18u: goto label_131b18;
        case 0x131b1cu: goto label_131b1c;
        case 0x131b20u: goto label_131b20;
        case 0x131b24u: goto label_131b24;
        case 0x131b28u: goto label_131b28;
        case 0x131b2cu: goto label_131b2c;
        case 0x131b30u: goto label_131b30;
        case 0x131b34u: goto label_131b34;
        case 0x131b38u: goto label_131b38;
        case 0x131b3cu: goto label_131b3c;
        case 0x131b40u: goto label_131b40;
        case 0x131b44u: goto label_131b44;
        case 0x131b48u: goto label_131b48;
        case 0x131b4cu: goto label_131b4c;
        case 0x131b50u: goto label_131b50;
        case 0x131b54u: goto label_131b54;
        case 0x131b58u: goto label_131b58;
        case 0x131b5cu: goto label_131b5c;
        case 0x131b60u: goto label_131b60;
        case 0x131b64u: goto label_131b64;
        case 0x131b68u: goto label_131b68;
        case 0x131b6cu: goto label_131b6c;
        case 0x131b70u: goto label_131b70;
        case 0x131b74u: goto label_131b74;
        case 0x131b78u: goto label_131b78;
        case 0x131b7cu: goto label_131b7c;
        case 0x131b80u: goto label_131b80;
        case 0x131b84u: goto label_131b84;
        case 0x131b88u: goto label_131b88;
        case 0x131b8cu: goto label_131b8c;
        case 0x131b90u: goto label_131b90;
        case 0x131b94u: goto label_131b94;
        case 0x131b98u: goto label_131b98;
        case 0x131b9cu: goto label_131b9c;
        case 0x131ba0u: goto label_131ba0;
        case 0x131ba4u: goto label_131ba4;
        case 0x131ba8u: goto label_131ba8;
        case 0x131bacu: goto label_131bac;
        case 0x131bb0u: goto label_131bb0;
        case 0x131bb4u: goto label_131bb4;
        case 0x131bb8u: goto label_131bb8;
        case 0x131bbcu: goto label_131bbc;
        case 0x131bc0u: goto label_131bc0;
        case 0x131bc4u: goto label_131bc4;
        case 0x131bc8u: goto label_131bc8;
        case 0x131bccu: goto label_131bcc;
        case 0x131bd0u: goto label_131bd0;
        case 0x131bd4u: goto label_131bd4;
        case 0x131bd8u: goto label_131bd8;
        case 0x131bdcu: goto label_131bdc;
        case 0x131be0u: goto label_131be0;
        case 0x131be4u: goto label_131be4;
        case 0x131be8u: goto label_131be8;
        case 0x131becu: goto label_131bec;
        case 0x131bf0u: goto label_131bf0;
        case 0x131bf4u: goto label_131bf4;
        case 0x131bf8u: goto label_131bf8;
        case 0x131bfcu: goto label_131bfc;
        case 0x131c00u: goto label_131c00;
        case 0x131c04u: goto label_131c04;
        case 0x131c08u: goto label_131c08;
        case 0x131c0cu: goto label_131c0c;
        case 0x131c10u: goto label_131c10;
        case 0x131c14u: goto label_131c14;
        default: break;
    }

    ctx->pc = 0x131ae8u;

label_131ae8:
    // 0x131ae8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x131ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_131aec:
    // 0x131aec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x131aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_131af0:
    // 0x131af0: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x131af0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_131af4:
    // 0x131af4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x131af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_131af8:
    // 0x131af8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x131af8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_131afc:
    // 0x131afc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x131afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_131b00:
    // 0x131b00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x131b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_131b04:
    // 0x131b04: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x131b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_131b08:
    // 0x131b08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_131b0c:
    if (ctx->pc == 0x131B0Cu) {
        ctx->pc = 0x131B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B08u;
        // 0x131b0c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131B10u;
        goto label_131b10;
    }
    ctx->pc = 0x131B08u;
    {
        const bool branch_taken_0x131b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x131B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B08u;
        // 0x131b0c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131b08) {
            ctx->pc = 0x131B18u;
            goto label_131b18;
        }
    }
    ctx->pc = 0x131B10u;
label_131b10:
    // 0x131b10: 0x10000002  b           . + 4 + (0x2 << 2)
label_131b14:
    if (ctx->pc == 0x131B14u) {
        ctx->pc = 0x131B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B10u;
        // 0x131b14: 0x8c42000c  lw          $v0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131B18u;
        goto label_131b18;
    }
    ctx->pc = 0x131B10u;
    {
        const bool branch_taken_0x131b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B10u;
        // 0x131b14: 0x8c42000c  lw          $v0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131b10) {
            ctx->pc = 0x131B1Cu;
            goto label_131b1c;
        }
    }
    ctx->pc = 0x131B18u;
label_131b18:
    // 0x131b18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x131b18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_131b1c:
    // 0x131b1c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x131b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_131b20:
    // 0x131b20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x131b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_131b24:
    // 0x131b24: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
label_131b28:
    if (ctx->pc == 0x131B28u) {
        ctx->pc = 0x131B2Cu;
        goto label_131b2c;
    }
    ctx->pc = 0x131B24u;
    {
        const bool branch_taken_0x131b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131b24) {
            ctx->pc = 0x131BF8u;
            goto label_131bf8;
        }
    }
    ctx->pc = 0x131B2Cu;
label_131b2c:
    // 0x131b2c: 0x0  nop
    ctx->pc = 0x131b2cu;
    // NOP
label_131b30:
    // 0x131b30: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x131b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_131b34:
    // 0x131b34: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x131b34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_131b38:
    // 0x131b38: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x131b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_131b3c:
    // 0x131b3c: 0x18400022  blez        $v0, . + 4 + (0x22 << 2)
label_131b40:
    if (ctx->pc == 0x131B40u) {
        ctx->pc = 0x131B44u;
        goto label_131b44;
    }
    ctx->pc = 0x131B3Cu;
    {
        const bool branch_taken_0x131b3c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x131b3c) {
            ctx->pc = 0x131BC8u;
            goto label_131bc8;
        }
    }
    ctx->pc = 0x131B44u;
label_131b44:
    // 0x131b44: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x131b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_131b48:
    // 0x131b48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x131b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_131b4c:
    // 0x131b4c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x131b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_131b50:
    // 0x131b50: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x131b50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_131b54:
    // 0x131b54: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x131b54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_131b58:
    // 0x131b58: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x131b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_131b5c:
    // 0x131b5c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x131b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_131b60:
    // 0x131b60: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x131b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_131b64:
    // 0x131b64: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x131b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_131b68:
    // 0x131b68: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x131b68u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
label_131b6c:
    // 0x131b6c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x131b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_131b70:
    // 0x131b70: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x131b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_131b74:
    // 0x131b74: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x131b74u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_131b78:
    // 0x131b78: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x131b78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_131b7c:
    // 0x131b7c: 0xc04f6c6  jal         func_13DB18
label_131b80:
    if (ctx->pc == 0x131B80u) {
        ctx->pc = 0x131B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B7Cu;
        // 0x131b80: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131B84u;
        goto label_131b84;
    }
    ctx->pc = 0x131B7Cu;
    SET_GPR_U32(ctx, 31, 0x131B84u);
    ctx->pc = 0x131B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131B7Cu;
    // 0x131b80: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x131B7Cu, 0x131B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131B84u;
label_131b84:
    // 0x131b84: 0xc04c398  jal         func_130E60
label_131b88:
    if (ctx->pc == 0x131B88u) {
        ctx->pc = 0x131B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B84u;
        // 0x131b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131B8Cu;
        goto label_131b8c;
    }
    ctx->pc = 0x131B84u;
    SET_GPR_U32(ctx, 31, 0x131B8Cu);
    ctx->pc = 0x131B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131B84u;
    // 0x131b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E60u, 0x131B84u, 0x131B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131B8Cu;
label_131b8c:
    // 0x131b8c: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x131b8cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_131b90:
    // 0x131b90: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x131b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_131b94:
    // 0x131b94: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x131b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_131b98:
    // 0x131b98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_131b9c:
    // 0x131b9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x131b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_131ba0:
    // 0x131ba0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x131ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_131ba4:
    // 0x131ba4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x131ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_131ba8:
    // 0x131ba8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x131ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_131bac:
    // 0x131bac: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x131bacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_131bb0:
    // 0x131bb0: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x131bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_131bb4:
    // 0x131bb4: 0x40f809  jalr        $v0
label_131bb8:
    if (ctx->pc == 0x131BB8u) {
        ctx->pc = 0x131BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BB4u;
        // 0x131bb8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131BBCu;
        goto label_131bbc;
    }
    ctx->pc = 0x131BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x131BBCu);
        ctx->pc = 0x131BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BB4u;
        // 0x131bb8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131BB4u, 0x131BBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131BBCu;
label_131bbc:
    // 0x131bbc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x131bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_131bc0:
    // 0x131bc0: 0x5c40ffe1  bgtzl       $v0, . + 4 + (-0x1F << 2)
label_131bc4:
    if (ctx->pc == 0x131BC4u) {
        ctx->pc = 0x131BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BC0u;
        // 0x131bc4: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131BC8u;
        goto label_131bc8;
    }
    ctx->pc = 0x131BC0u;
    {
        const bool branch_taken_0x131bc0 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x131bc0) {
            ctx->pc = 0x131BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131BC0u;
            // 0x131bc4: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x131B48u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_131b48;
        }
    }
    ctx->pc = 0x131BC8u;
label_131bc8:
    // 0x131bc8: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_131bcc:
    if (ctx->pc == 0x131BCCu) {
        ctx->pc = 0x131BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BC8u;
        // 0x131bcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131BD0u;
        goto label_131bd0;
    }
    ctx->pc = 0x131BC8u;
    {
        const bool branch_taken_0x131bc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x131BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BC8u;
        // 0x131bcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131bc8) {
            ctx->pc = 0x131BD8u;
            goto label_131bd8;
        }
    }
    ctx->pc = 0x131BD0u;
label_131bd0:
    // 0x131bd0: 0xc08e608  jal         func_239820
label_131bd4:
    if (ctx->pc == 0x131BD4u) {
        ctx->pc = 0x131BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BD0u;
        // 0x131bd4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131BD8u;
        goto label_131bd8;
    }
    ctx->pc = 0x131BD0u;
    SET_GPR_U32(ctx, 31, 0x131BD8u);
    ctx->pc = 0x131BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131BD0u;
    // 0x131bd4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239820u, 0x131BD0u, 0x131BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131BD8u;
label_131bd8:
    // 0x131bd8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x131bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_131bdc:
    // 0x131bdc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x131bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_131be0:
    // 0x131be0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_131be4:
    // 0x131be4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_131be8:
    // 0x131be8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x131be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_131bec:
    // 0x131bec: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
label_131bf0:
    if (ctx->pc == 0x131BF0u) {
        ctx->pc = 0x131BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BECu;
        // 0x131bf0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131BF4u;
        goto label_131bf4;
    }
    ctx->pc = 0x131BECu;
    {
        const bool branch_taken_0x131bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x131BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BECu;
        // 0x131bf0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131bec) {
            ctx->pc = 0x131B30u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_131b30;
        }
    }
    ctx->pc = 0x131BF4u;
label_131bf4:
    // 0x131bf4: 0x0  nop
    ctx->pc = 0x131bf4u;
    // NOP
label_131bf8:
    // 0x131bf8: 0xc08c2c6  jal         func_230B18
label_131bfc:
    if (ctx->pc == 0x131BFCu) {
        ctx->pc = 0x131BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BF8u;
        // 0x131bfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131C00u;
        goto label_131c00;
    }
    ctx->pc = 0x131BF8u;
    SET_GPR_U32(ctx, 31, 0x131C00u);
    ctx->pc = 0x131BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131BF8u;
    // 0x131bfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230B18u, 0x131BF8u, 0x131C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C00u;
label_131c00:
    // 0x131c00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x131c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_131c04:
    // 0x131c04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x131c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_131c08:
    // 0x131c08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x131c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_131c0c:
    // 0x131c0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x131c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_131c10:
    // 0x131c10: 0x3e00008  jr          $ra
label_131c14:
    if (ctx->pc == 0x131C14u) {
        ctx->pc = 0x131C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C10u;
        // 0x131c14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131C18u;
        goto label_fallthrough_0x131c10;
    }
    ctx->pc = 0x131C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C10u;
        // 0x131c14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x131c10:
    ctx->pc = 0x131C18u;
}
