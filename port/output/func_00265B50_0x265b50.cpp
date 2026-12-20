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

// Function: func_00265B50
// Address: 0x265b50 - 0x265d50
void func_00265B50_0x265b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265B50_0x265b50");
#endif

    switch (ctx->pc) {
        case 0x265b50u: goto label_265b50;
        case 0x265b54u: goto label_265b54;
        case 0x265b58u: goto label_265b58;
        case 0x265b5cu: goto label_265b5c;
        case 0x265b60u: goto label_265b60;
        case 0x265b64u: goto label_265b64;
        case 0x265b68u: goto label_265b68;
        case 0x265b6cu: goto label_265b6c;
        case 0x265b70u: goto label_265b70;
        case 0x265b74u: goto label_265b74;
        case 0x265b78u: goto label_265b78;
        case 0x265b7cu: goto label_265b7c;
        case 0x265b80u: goto label_265b80;
        case 0x265b84u: goto label_265b84;
        case 0x265b88u: goto label_265b88;
        case 0x265b8cu: goto label_265b8c;
        case 0x265b90u: goto label_265b90;
        case 0x265b94u: goto label_265b94;
        case 0x265b98u: goto label_265b98;
        case 0x265b9cu: goto label_265b9c;
        case 0x265ba0u: goto label_265ba0;
        case 0x265ba4u: goto label_265ba4;
        case 0x265ba8u: goto label_265ba8;
        case 0x265bacu: goto label_265bac;
        case 0x265bb0u: goto label_265bb0;
        case 0x265bb4u: goto label_265bb4;
        case 0x265bb8u: goto label_265bb8;
        case 0x265bbcu: goto label_265bbc;
        case 0x265bc0u: goto label_265bc0;
        case 0x265bc4u: goto label_265bc4;
        case 0x265bc8u: goto label_265bc8;
        case 0x265bccu: goto label_265bcc;
        case 0x265bd0u: goto label_265bd0;
        case 0x265bd4u: goto label_265bd4;
        case 0x265bd8u: goto label_265bd8;
        case 0x265bdcu: goto label_265bdc;
        case 0x265be0u: goto label_265be0;
        case 0x265be4u: goto label_265be4;
        case 0x265be8u: goto label_265be8;
        case 0x265becu: goto label_265bec;
        case 0x265bf0u: goto label_265bf0;
        case 0x265bf4u: goto label_265bf4;
        case 0x265bf8u: goto label_265bf8;
        case 0x265bfcu: goto label_265bfc;
        case 0x265c00u: goto label_265c00;
        case 0x265c04u: goto label_265c04;
        case 0x265c08u: goto label_265c08;
        case 0x265c0cu: goto label_265c0c;
        case 0x265c10u: goto label_265c10;
        case 0x265c14u: goto label_265c14;
        case 0x265c18u: goto label_265c18;
        case 0x265c1cu: goto label_265c1c;
        case 0x265c20u: goto label_265c20;
        case 0x265c24u: goto label_265c24;
        case 0x265c28u: goto label_265c28;
        case 0x265c2cu: goto label_265c2c;
        case 0x265c30u: goto label_265c30;
        case 0x265c34u: goto label_265c34;
        case 0x265c38u: goto label_265c38;
        case 0x265c3cu: goto label_265c3c;
        case 0x265c40u: goto label_265c40;
        case 0x265c44u: goto label_265c44;
        case 0x265c48u: goto label_265c48;
        case 0x265c4cu: goto label_265c4c;
        case 0x265c50u: goto label_265c50;
        case 0x265c54u: goto label_265c54;
        case 0x265c58u: goto label_265c58;
        case 0x265c5cu: goto label_265c5c;
        case 0x265c60u: goto label_265c60;
        case 0x265c64u: goto label_265c64;
        case 0x265c68u: goto label_265c68;
        case 0x265c6cu: goto label_265c6c;
        case 0x265c70u: goto label_265c70;
        case 0x265c74u: goto label_265c74;
        case 0x265c78u: goto label_265c78;
        case 0x265c7cu: goto label_265c7c;
        case 0x265c80u: goto label_265c80;
        case 0x265c84u: goto label_265c84;
        case 0x265c88u: goto label_265c88;
        case 0x265c8cu: goto label_265c8c;
        case 0x265c90u: goto label_265c90;
        case 0x265c94u: goto label_265c94;
        case 0x265c98u: goto label_265c98;
        case 0x265c9cu: goto label_265c9c;
        case 0x265ca0u: goto label_265ca0;
        case 0x265ca4u: goto label_265ca4;
        case 0x265ca8u: goto label_265ca8;
        case 0x265cacu: goto label_265cac;
        case 0x265cb0u: goto label_265cb0;
        case 0x265cb4u: goto label_265cb4;
        case 0x265cb8u: goto label_265cb8;
        case 0x265cbcu: goto label_265cbc;
        case 0x265cc0u: goto label_265cc0;
        case 0x265cc4u: goto label_265cc4;
        case 0x265cc8u: goto label_265cc8;
        case 0x265cccu: goto label_265ccc;
        case 0x265cd0u: goto label_265cd0;
        case 0x265cd4u: goto label_265cd4;
        case 0x265cd8u: goto label_265cd8;
        case 0x265cdcu: goto label_265cdc;
        case 0x265ce0u: goto label_265ce0;
        case 0x265ce4u: goto label_265ce4;
        case 0x265ce8u: goto label_265ce8;
        case 0x265cecu: goto label_265cec;
        case 0x265cf0u: goto label_265cf0;
        case 0x265cf4u: goto label_265cf4;
        case 0x265cf8u: goto label_265cf8;
        case 0x265cfcu: goto label_265cfc;
        case 0x265d00u: goto label_265d00;
        case 0x265d04u: goto label_265d04;
        case 0x265d08u: goto label_265d08;
        case 0x265d0cu: goto label_265d0c;
        case 0x265d10u: goto label_265d10;
        case 0x265d14u: goto label_265d14;
        case 0x265d18u: goto label_265d18;
        case 0x265d1cu: goto label_265d1c;
        case 0x265d20u: goto label_265d20;
        case 0x265d24u: goto label_265d24;
        case 0x265d28u: goto label_265d28;
        case 0x265d2cu: goto label_265d2c;
        case 0x265d30u: goto label_265d30;
        case 0x265d34u: goto label_265d34;
        case 0x265d38u: goto label_265d38;
        case 0x265d3cu: goto label_265d3c;
        case 0x265d40u: goto label_265d40;
        case 0x265d44u: goto label_265d44;
        case 0x265d48u: goto label_265d48;
        case 0x265d4cu: goto label_265d4c;
        default: break;
    }

    ctx->pc = 0x265b50u;

label_265b50:
    // 0x265b50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x265b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_265b54:
    // 0x265b54: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x265b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_265b58:
    // 0x265b58: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x265b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_265b5c:
    // 0x265b5c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x265b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_265b60:
    // 0x265b60: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x265b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_265b64:
    // 0x265b64: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x265b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_265b68:
    // 0x265b68: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x265b68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_265b6c:
    // 0x265b6c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x265b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_265b70:
    // 0x265b70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x265b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_265b74:
    // 0x265b74: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x265b74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265b78:
    // 0x265b78: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x265b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_265b7c:
    // 0x265b7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x265b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_265b80:
    // 0x265b80: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x265b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_265b84:
    // 0x265b84: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x265b84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_265b88:
    // 0x265b88: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_265b8c:
    if (ctx->pc == 0x265B8Cu) {
        ctx->pc = 0x265B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B88u;
        // 0x265b8c: 0x24b20004  addiu       $s2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265B90u;
        goto label_265b90;
    }
    ctx->pc = 0x265B88u;
    {
        const bool branch_taken_0x265b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x265B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B88u;
        // 0x265b8c: 0x24b20004  addiu       $s2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265b88) {
            ctx->pc = 0x265BB4u;
            goto label_265bb4;
        }
    }
    ctx->pc = 0x265B90u;
label_265b90:
    // 0x265b90: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x265b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_265b94:
    // 0x265b94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x265b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265b98:
    // 0x265b98: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x265b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_265b9c:
    // 0x265b9c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265b9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265ba0:
    // 0x265ba0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265ba4:
    // 0x265ba4: 0x40f809  jalr        $v0
label_265ba8:
    if (ctx->pc == 0x265BA8u) {
        ctx->pc = 0x265BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BA4u;
        // 0x265ba8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BACu;
        goto label_265bac;
    }
    ctx->pc = 0x265BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265BACu);
        ctx->pc = 0x265BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BA4u;
        // 0x265ba8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265BA4u, 0x265BACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265BACu;
label_265bac:
    // 0x265bac: 0x1000005f  b           . + 4 + (0x5F << 2)
label_265bb0:
    if (ctx->pc == 0x265BB0u) {
        ctx->pc = 0x265BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BACu;
        // 0x265bb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BB4u;
        goto label_265bb4;
    }
    ctx->pc = 0x265BACu;
    {
        const bool branch_taken_0x265bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BACu;
        // 0x265bb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265bac) {
            ctx->pc = 0x265D2Cu;
            goto label_265d2c;
        }
    }
    ctx->pc = 0x265BB4u;
label_265bb4:
    // 0x265bb4: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x265bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_265bb8:
    // 0x265bb8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_265bbc:
    if (ctx->pc == 0x265BBCu) {
        ctx->pc = 0x265BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BB8u;
        // 0x265bbc: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BC0u;
        goto label_265bc0;
    }
    ctx->pc = 0x265BB8u;
    {
        const bool branch_taken_0x265bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x265BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BB8u;
        // 0x265bbc: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265bb8) {
            ctx->pc = 0x265BD0u;
            goto label_265bd0;
        }
    }
    ctx->pc = 0x265BC0u;
label_265bc0:
    // 0x265bc0: 0xc0852d6  jal         func_214B58
label_265bc4:
    if (ctx->pc == 0x265BC4u) {
        ctx->pc = 0x265BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BC0u;
        // 0x265bc4: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BC8u;
        goto label_265bc8;
    }
    ctx->pc = 0x265BC0u;
    SET_GPR_U32(ctx, 31, 0x265BC8u);
    ctx->pc = 0x265BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265BC0u;
    // 0x265bc4: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214B58u, 0x265BC0u, 0x265BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265BC8u;
label_265bc8:
    // 0x265bc8: 0x10000058  b           . + 4 + (0x58 << 2)
label_265bcc:
    if (ctx->pc == 0x265BCCu) {
        ctx->pc = 0x265BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BC8u;
        // 0x265bcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BD0u;
        goto label_265bd0;
    }
    ctx->pc = 0x265BC8u;
    {
        const bool branch_taken_0x265bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BC8u;
        // 0x265bcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265bc8) {
            ctx->pc = 0x265D2Cu;
            goto label_265d2c;
        }
    }
    ctx->pc = 0x265BD0u;
label_265bd0:
    // 0x265bd0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_265bd4:
    if (ctx->pc == 0x265BD4u) {
        ctx->pc = 0x265BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BD0u;
        // 0x265bd4: 0x2402040c  addiu       $v0, $zero, 0x40C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BD8u;
        goto label_265bd8;
    }
    ctx->pc = 0x265BD0u;
    {
        const bool branch_taken_0x265bd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x265BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BD0u;
        // 0x265bd4: 0x2402040c  addiu       $v0, $zero, 0x40C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265bd0) {
            ctx->pc = 0x265BE8u;
            goto label_265be8;
        }
    }
    ctx->pc = 0x265BD8u;
label_265bd8:
    // 0x265bd8: 0xc085392  jal         func_214E48
label_265bdc:
    if (ctx->pc == 0x265BDCu) {
        ctx->pc = 0x265BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BD8u;
        // 0x265bdc: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BE0u;
        goto label_265be0;
    }
    ctx->pc = 0x265BD8u;
    SET_GPR_U32(ctx, 31, 0x265BE0u);
    ctx->pc = 0x265BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265BD8u;
    // 0x265bdc: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214E48u, 0x265BD8u, 0x265BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265BE0u;
label_265be0:
    // 0x265be0: 0x10000052  b           . + 4 + (0x52 << 2)
label_265be4:
    if (ctx->pc == 0x265BE4u) {
        ctx->pc = 0x265BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BE0u;
        // 0x265be4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BE8u;
        goto label_265be8;
    }
    ctx->pc = 0x265BE0u;
    {
        const bool branch_taken_0x265be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BE0u;
        // 0x265be4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265be0) {
            ctx->pc = 0x265D2Cu;
            goto label_265d2c;
        }
    }
    ctx->pc = 0x265BE8u;
label_265be8:
    // 0x265be8: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
label_265bec:
    if (ctx->pc == 0x265BECu) {
        ctx->pc = 0x265BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BE8u;
        // 0x265bec: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BF0u;
        goto label_265bf0;
    }
    ctx->pc = 0x265BE8u;
    {
        const bool branch_taken_0x265be8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x265be8) {
            ctx->pc = 0x265BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265BE8u;
            // 0x265bec: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265C00u;
            goto label_265c00;
        }
    }
    ctx->pc = 0x265BF0u;
label_265bf0:
    // 0x265bf0: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x265bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_265bf4:
    // 0x265bf4: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
label_265bf8:
    if (ctx->pc == 0x265BF8u) {
        ctx->pc = 0x265BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BF4u;
        // 0x265bf8: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BFCu;
        goto label_265bfc;
    }
    ctx->pc = 0x265BF4u;
    {
        const bool branch_taken_0x265bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x265bf4) {
            ctx->pc = 0x265BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265BF4u;
            // 0x265bf8: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265C44u;
            goto label_265c44;
        }
    }
    ctx->pc = 0x265BFCu;
label_265bfc:
    // 0x265bfc: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x265bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_265c00:
    // 0x265c00: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x265c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_265c04:
    // 0x265c04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x265c04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265c08:
    // 0x265c08: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x265c08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265c0c:
    // 0x265c0c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265c10:
    // 0x265c10: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265c10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265c14:
    // 0x265c14: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265c18:
    // 0x265c18: 0x40f809  jalr        $v0
label_265c1c:
    if (ctx->pc == 0x265C1Cu) {
        ctx->pc = 0x265C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C18u;
        // 0x265c1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C20u;
        goto label_265c20;
    }
    ctx->pc = 0x265C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265C20u);
        ctx->pc = 0x265C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C18u;
        // 0x265c1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265C18u, 0x265C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265C20u;
label_265c20:
    // 0x265c20: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x265c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_265c24:
    // 0x265c24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265c28:
    // 0x265c28: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x265c28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_265c2c:
    // 0x265c2c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x265c2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265c30:
    // 0x265c30: 0xc09aa76  jal         func_26A9D8
label_265c34:
    if (ctx->pc == 0x265C34u) {
        ctx->pc = 0x265C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C30u;
        // 0x265c34: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C38u;
        goto label_265c38;
    }
    ctx->pc = 0x265C30u;
    SET_GPR_U32(ctx, 31, 0x265C38u);
    ctx->pc = 0x265C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C30u;
    // 0x265c34: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A9D8u, 0x265C30u, 0x265C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C38u;
label_265c38:
    // 0x265c38: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x265c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_265c3c:
    // 0x265c3c: 0x1000003b  b           . + 4 + (0x3B << 2)
label_265c40:
    if (ctx->pc == 0x265C40u) {
        ctx->pc = 0x265C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C3Cu;
        // 0x265c40: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C44u;
        goto label_265c44;
    }
    ctx->pc = 0x265C3Cu;
    {
        const bool branch_taken_0x265c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C3Cu;
        // 0x265c40: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265c3c) {
            ctx->pc = 0x265D2Cu;
            goto label_265d2c;
        }
    }
    ctx->pc = 0x265C44u;
label_265c44:
    // 0x265c44: 0x54620032  bnel        $v1, $v0, . + 4 + (0x32 << 2)
label_265c48:
    if (ctx->pc == 0x265C48u) {
        ctx->pc = 0x265C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C44u;
        // 0x265c48: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C4Cu;
        goto label_265c4c;
    }
    ctx->pc = 0x265C44u;
    {
        const bool branch_taken_0x265c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x265c44) {
            ctx->pc = 0x265C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265C44u;
            // 0x265c48: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265D10u;
            goto label_265d10;
        }
    }
    ctx->pc = 0x265C4Cu;
label_265c4c:
    // 0x265c4c: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x265c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_265c50:
    // 0x265c50: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x265c50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265c54:
    // 0x265c54: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x265c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_265c58:
    // 0x265c58: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x265c58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265c5c:
    // 0x265c5c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265c60:
    // 0x265c60: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265c64:
    // 0x265c64: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265c68:
    // 0x265c68: 0x40f809  jalr        $v0
label_265c6c:
    if (ctx->pc == 0x265C6Cu) {
        ctx->pc = 0x265C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C68u;
        // 0x265c6c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C70u;
        goto label_265c70;
    }
    ctx->pc = 0x265C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265C70u);
        ctx->pc = 0x265C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C68u;
        // 0x265c6c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265C68u, 0x265C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265C70u;
label_265c70:
    // 0x265c70: 0xc08b172  jal         func_22C5C8
label_265c74:
    if (ctx->pc == 0x265C74u) {
        ctx->pc = 0x265C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C70u;
        // 0x265c74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C78u;
        goto label_265c78;
    }
    ctx->pc = 0x265C70u;
    SET_GPR_U32(ctx, 31, 0x265C78u);
    ctx->pc = 0x265C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C70u;
    // 0x265c74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C5C8u, 0x265C70u, 0x265C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C78u;
label_265c78:
    // 0x265c78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x265c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265c7c:
    // 0x265c7c: 0xc08b172  jal         func_22C5C8
label_265c80:
    if (ctx->pc == 0x265C80u) {
        ctx->pc = 0x265C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C7Cu;
        // 0x265c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C84u;
        goto label_265c84;
    }
    ctx->pc = 0x265C7Cu;
    SET_GPR_U32(ctx, 31, 0x265C84u);
    ctx->pc = 0x265C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C7Cu;
    // 0x265c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C5C8u, 0x265C7Cu, 0x265C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C84u;
label_265c84:
    // 0x265c84: 0x8c550004  lw          $s5, 0x4($v0)
    ctx->pc = 0x265c84u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_265c88:
    // 0x265c88: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x265c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265c8c:
    // 0x265c8c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_265c90:
    if (ctx->pc == 0x265C90u) {
        ctx->pc = 0x265C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C8Cu;
        // 0x265c90: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C94u;
        goto label_265c94;
    }
    ctx->pc = 0x265C8Cu;
    {
        const bool branch_taken_0x265c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x265C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C8Cu;
        // 0x265c90: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265c8c) {
            ctx->pc = 0x265CD0u;
            goto label_265cd0;
        }
    }
    ctx->pc = 0x265C94u;
label_265c94:
    // 0x265c94: 0xc0850ec  jal         func_2143B0
label_265c98:
    if (ctx->pc == 0x265C98u) {
        ctx->pc = 0x265C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C94u;
        // 0x265c98: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C9Cu;
        goto label_265c9c;
    }
    ctx->pc = 0x265C94u;
    SET_GPR_U32(ctx, 31, 0x265C9Cu);
    ctx->pc = 0x265C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C94u;
    // 0x265c98: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2143B0u, 0x265C94u, 0x265C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C9Cu;
label_265c9c:
    // 0x265c9c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x265c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_265ca0:
    // 0x265ca0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x265ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265ca4:
    // 0x265ca4: 0x8c64e46c  lw          $a0, -0x1B94($v1)
    ctx->pc = 0x265ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960236)));
label_265ca8:
    // 0x265ca8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x265ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265cac:
    // 0x265cac: 0xc060af6  jal         func_182BD8
label_265cb0:
    if (ctx->pc == 0x265CB0u) {
        ctx->pc = 0x265CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CACu;
        // 0x265cb0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265CB4u;
        goto label_265cb4;
    }
    ctx->pc = 0x265CACu;
    SET_GPR_U32(ctx, 31, 0x265CB4u);
    ctx->pc = 0x265CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265CACu;
    // 0x265cb0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x265CACu, 0x265CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CB4u;
label_265cb4:
    // 0x265cb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265cb8:
    // 0x265cb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265cbc:
    // 0x265cbc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x265cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265cc0:
    // 0x265cc0: 0xc085322  jal         func_214C88
label_265cc4:
    if (ctx->pc == 0x265CC4u) {
        ctx->pc = 0x265CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CC0u;
        // 0x265cc4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265CC8u;
        goto label_265cc8;
    }
    ctx->pc = 0x265CC0u;
    SET_GPR_U32(ctx, 31, 0x265CC8u);
    ctx->pc = 0x265CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265CC0u;
    // 0x265cc4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214C88u, 0x265CC0u, 0x265CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CC8u;
label_265cc8:
    // 0x265cc8: 0x1000000a  b           . + 4 + (0xA << 2)
label_265ccc:
    if (ctx->pc == 0x265CCCu) {
        ctx->pc = 0x265CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CC8u;
        // 0x265ccc: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265CD0u;
        goto label_265cd0;
    }
    ctx->pc = 0x265CC8u;
    {
        const bool branch_taken_0x265cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CC8u;
        // 0x265ccc: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265cc8) {
            ctx->pc = 0x265CF4u;
            goto label_265cf4;
        }
    }
    ctx->pc = 0x265CD0u;
label_265cd0:
    // 0x265cd0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x265cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_265cd4:
    // 0x265cd4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x265cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265cd8:
    // 0x265cd8: 0x8c44e46c  lw          $a0, -0x1B94($v0)
    ctx->pc = 0x265cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960236)));
label_265cdc:
    // 0x265cdc: 0xc060af6  jal         func_182BD8
label_265ce0:
    if (ctx->pc == 0x265CE0u) {
        ctx->pc = 0x265CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CDCu;
        // 0x265ce0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265CE4u;
        goto label_265ce4;
    }
    ctx->pc = 0x265CDCu;
    SET_GPR_U32(ctx, 31, 0x265CE4u);
    ctx->pc = 0x265CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265CDCu;
    // 0x265ce0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x265CDCu, 0x265CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CE4u;
label_265ce4:
    // 0x265ce4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x265ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265ce8:
    // 0x265ce8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x265ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265cec:
    // 0x265cec: 0xc085256  jal         func_214958
label_265cf0:
    if (ctx->pc == 0x265CF0u) {
        ctx->pc = 0x265CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CECu;
        // 0x265cf0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265CF4u;
        goto label_265cf4;
    }
    ctx->pc = 0x265CECu;
    SET_GPR_U32(ctx, 31, 0x265CF4u);
    ctx->pc = 0x265CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265CECu;
    // 0x265cf0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214958u, 0x265CECu, 0x265CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CF4u;
label_265cf4:
    // 0x265cf4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x265cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265cf8:
    // 0x265cf8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_265cfc:
    if (ctx->pc == 0x265CFCu) {
        ctx->pc = 0x265CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CF8u;
        // 0x265cfc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265D00u;
        goto label_265d00;
    }
    ctx->pc = 0x265CF8u;
    {
        const bool branch_taken_0x265cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CF8u;
        // 0x265cfc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265cf8) {
            ctx->pc = 0x265D04u;
            goto label_265d04;
        }
    }
    ctx->pc = 0x265D00u;
label_265d00:
    // 0x265d00: 0xac5201b0  sw          $s2, 0x1B0($v0)
    ctx->pc = 0x265d00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 18));
label_265d04:
    // 0x265d04: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x265d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_265d08:
    // 0x265d08: 0x10000008  b           . + 4 + (0x8 << 2)
label_265d0c:
    if (ctx->pc == 0x265D0Cu) {
        ctx->pc = 0x265D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D08u;
        // 0x265d0c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265D10u;
        goto label_265d10;
    }
    ctx->pc = 0x265D08u;
    {
        const bool branch_taken_0x265d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D08u;
        // 0x265d0c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265d08) {
            ctx->pc = 0x265D2Cu;
            goto label_265d2c;
        }
    }
    ctx->pc = 0x265D10u;
label_265d10:
    // 0x265d10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265d14:
    // 0x265d14: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x265d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265d18:
    // 0x265d18: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265d1c:
    // 0x265d1c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x265d1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_265d20:
    // 0x265d20: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x265d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_265d24:
    // 0x265d24: 0x40f809  jalr        $v0
label_265d28:
    if (ctx->pc == 0x265D28u) {
        ctx->pc = 0x265D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D24u;
        // 0x265d28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265D2Cu;
        goto label_265d2c;
    }
    ctx->pc = 0x265D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265D2Cu);
        ctx->pc = 0x265D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D24u;
        // 0x265d28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265D24u, 0x265D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265D2Cu;
label_265d2c:
    // 0x265d2c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x265d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_265d30:
    // 0x265d30: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x265d30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_265d34:
    // 0x265d34: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x265d34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_265d38:
    // 0x265d38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x265d38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_265d3c:
    // 0x265d3c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x265d3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_265d40:
    // 0x265d40: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x265d40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_265d44:
    // 0x265d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265d48:
    // 0x265d48: 0x3e00008  jr          $ra
label_265d4c:
    if (ctx->pc == 0x265D4Cu) {
        ctx->pc = 0x265D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D48u;
        // 0x265d4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265D50u;
        goto label_fallthrough_0x265d48;
    }
    ctx->pc = 0x265D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D48u;
        // 0x265d4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265d48:
    ctx->pc = 0x265D50u;
}
