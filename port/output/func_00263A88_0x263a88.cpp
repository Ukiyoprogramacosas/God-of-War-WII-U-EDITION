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

// Function: func_00263A88
// Address: 0x263a88 - 0x263d08
void func_00263A88_0x263a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263A88_0x263a88");
#endif

    switch (ctx->pc) {
        case 0x263a88u: goto label_263a88;
        case 0x263a8cu: goto label_263a8c;
        case 0x263a90u: goto label_263a90;
        case 0x263a94u: goto label_263a94;
        case 0x263a98u: goto label_263a98;
        case 0x263a9cu: goto label_263a9c;
        case 0x263aa0u: goto label_263aa0;
        case 0x263aa4u: goto label_263aa4;
        case 0x263aa8u: goto label_263aa8;
        case 0x263aacu: goto label_263aac;
        case 0x263ab0u: goto label_263ab0;
        case 0x263ab4u: goto label_263ab4;
        case 0x263ab8u: goto label_263ab8;
        case 0x263abcu: goto label_263abc;
        case 0x263ac0u: goto label_263ac0;
        case 0x263ac4u: goto label_263ac4;
        case 0x263ac8u: goto label_263ac8;
        case 0x263accu: goto label_263acc;
        case 0x263ad0u: goto label_263ad0;
        case 0x263ad4u: goto label_263ad4;
        case 0x263ad8u: goto label_263ad8;
        case 0x263adcu: goto label_263adc;
        case 0x263ae0u: goto label_263ae0;
        case 0x263ae4u: goto label_263ae4;
        case 0x263ae8u: goto label_263ae8;
        case 0x263aecu: goto label_263aec;
        case 0x263af0u: goto label_263af0;
        case 0x263af4u: goto label_263af4;
        case 0x263af8u: goto label_263af8;
        case 0x263afcu: goto label_263afc;
        case 0x263b00u: goto label_263b00;
        case 0x263b04u: goto label_263b04;
        case 0x263b08u: goto label_263b08;
        case 0x263b0cu: goto label_263b0c;
        case 0x263b10u: goto label_263b10;
        case 0x263b14u: goto label_263b14;
        case 0x263b18u: goto label_263b18;
        case 0x263b1cu: goto label_263b1c;
        case 0x263b20u: goto label_263b20;
        case 0x263b24u: goto label_263b24;
        case 0x263b28u: goto label_263b28;
        case 0x263b2cu: goto label_263b2c;
        case 0x263b30u: goto label_263b30;
        case 0x263b34u: goto label_263b34;
        case 0x263b38u: goto label_263b38;
        case 0x263b3cu: goto label_263b3c;
        case 0x263b40u: goto label_263b40;
        case 0x263b44u: goto label_263b44;
        case 0x263b48u: goto label_263b48;
        case 0x263b4cu: goto label_263b4c;
        case 0x263b50u: goto label_263b50;
        case 0x263b54u: goto label_263b54;
        case 0x263b58u: goto label_263b58;
        case 0x263b5cu: goto label_263b5c;
        case 0x263b60u: goto label_263b60;
        case 0x263b64u: goto label_263b64;
        case 0x263b68u: goto label_263b68;
        case 0x263b6cu: goto label_263b6c;
        case 0x263b70u: goto label_263b70;
        case 0x263b74u: goto label_263b74;
        case 0x263b78u: goto label_263b78;
        case 0x263b7cu: goto label_263b7c;
        case 0x263b80u: goto label_263b80;
        case 0x263b84u: goto label_263b84;
        case 0x263b88u: goto label_263b88;
        case 0x263b8cu: goto label_263b8c;
        case 0x263b90u: goto label_263b90;
        case 0x263b94u: goto label_263b94;
        case 0x263b98u: goto label_263b98;
        case 0x263b9cu: goto label_263b9c;
        case 0x263ba0u: goto label_263ba0;
        case 0x263ba4u: goto label_263ba4;
        case 0x263ba8u: goto label_263ba8;
        case 0x263bacu: goto label_263bac;
        case 0x263bb0u: goto label_263bb0;
        case 0x263bb4u: goto label_263bb4;
        case 0x263bb8u: goto label_263bb8;
        case 0x263bbcu: goto label_263bbc;
        case 0x263bc0u: goto label_263bc0;
        case 0x263bc4u: goto label_263bc4;
        case 0x263bc8u: goto label_263bc8;
        case 0x263bccu: goto label_263bcc;
        case 0x263bd0u: goto label_263bd0;
        case 0x263bd4u: goto label_263bd4;
        case 0x263bd8u: goto label_263bd8;
        case 0x263bdcu: goto label_263bdc;
        case 0x263be0u: goto label_263be0;
        case 0x263be4u: goto label_263be4;
        case 0x263be8u: goto label_263be8;
        case 0x263becu: goto label_263bec;
        case 0x263bf0u: goto label_263bf0;
        case 0x263bf4u: goto label_263bf4;
        case 0x263bf8u: goto label_263bf8;
        case 0x263bfcu: goto label_263bfc;
        case 0x263c00u: goto label_263c00;
        case 0x263c04u: goto label_263c04;
        case 0x263c08u: goto label_263c08;
        case 0x263c0cu: goto label_263c0c;
        case 0x263c10u: goto label_263c10;
        case 0x263c14u: goto label_263c14;
        case 0x263c18u: goto label_263c18;
        case 0x263c1cu: goto label_263c1c;
        case 0x263c20u: goto label_263c20;
        case 0x263c24u: goto label_263c24;
        case 0x263c28u: goto label_263c28;
        case 0x263c2cu: goto label_263c2c;
        case 0x263c30u: goto label_263c30;
        case 0x263c34u: goto label_263c34;
        case 0x263c38u: goto label_263c38;
        case 0x263c3cu: goto label_263c3c;
        case 0x263c40u: goto label_263c40;
        case 0x263c44u: goto label_263c44;
        case 0x263c48u: goto label_263c48;
        case 0x263c4cu: goto label_263c4c;
        case 0x263c50u: goto label_263c50;
        case 0x263c54u: goto label_263c54;
        case 0x263c58u: goto label_263c58;
        case 0x263c5cu: goto label_263c5c;
        case 0x263c60u: goto label_263c60;
        case 0x263c64u: goto label_263c64;
        case 0x263c68u: goto label_263c68;
        case 0x263c6cu: goto label_263c6c;
        case 0x263c70u: goto label_263c70;
        case 0x263c74u: goto label_263c74;
        case 0x263c78u: goto label_263c78;
        case 0x263c7cu: goto label_263c7c;
        case 0x263c80u: goto label_263c80;
        case 0x263c84u: goto label_263c84;
        case 0x263c88u: goto label_263c88;
        case 0x263c8cu: goto label_263c8c;
        case 0x263c90u: goto label_263c90;
        case 0x263c94u: goto label_263c94;
        case 0x263c98u: goto label_263c98;
        case 0x263c9cu: goto label_263c9c;
        case 0x263ca0u: goto label_263ca0;
        case 0x263ca4u: goto label_263ca4;
        case 0x263ca8u: goto label_263ca8;
        case 0x263cacu: goto label_263cac;
        case 0x263cb0u: goto label_263cb0;
        case 0x263cb4u: goto label_263cb4;
        case 0x263cb8u: goto label_263cb8;
        case 0x263cbcu: goto label_263cbc;
        case 0x263cc0u: goto label_263cc0;
        case 0x263cc4u: goto label_263cc4;
        case 0x263cc8u: goto label_263cc8;
        case 0x263cccu: goto label_263ccc;
        case 0x263cd0u: goto label_263cd0;
        case 0x263cd4u: goto label_263cd4;
        case 0x263cd8u: goto label_263cd8;
        case 0x263cdcu: goto label_263cdc;
        case 0x263ce0u: goto label_263ce0;
        case 0x263ce4u: goto label_263ce4;
        case 0x263ce8u: goto label_263ce8;
        case 0x263cecu: goto label_263cec;
        case 0x263cf0u: goto label_263cf0;
        case 0x263cf4u: goto label_263cf4;
        case 0x263cf8u: goto label_263cf8;
        case 0x263cfcu: goto label_263cfc;
        case 0x263d00u: goto label_263d00;
        case 0x263d04u: goto label_263d04;
        default: break;
    }

    ctx->pc = 0x263a88u;

label_263a88:
    // 0x263a88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x263a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_263a8c:
    // 0x263a8c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x263a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_263a90:
    // 0x263a90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x263a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_263a94:
    // 0x263a94: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x263a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_263a98:
    // 0x263a98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_263a9c:
    // 0x263a9c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x263a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_263aa0:
    // 0x263aa0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x263aa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_263aa4:
    // 0x263aa4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x263aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_263aa8:
    // 0x263aa8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x263aa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_263aac:
    // 0x263aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_263ab0:
    // 0x263ab0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x263ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_263ab4:
    // 0x263ab4: 0x8e530030  lw          $s3, 0x30($s2)
    ctx->pc = 0x263ab4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_263ab8:
    // 0x263ab8: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x263ab8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_263abc:
    // 0x263abc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_263ac0:
    if (ctx->pc == 0x263AC0u) {
        ctx->pc = 0x263AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263ABCu;
        // 0x263ac0: 0x26740010  addiu       $s4, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263AC4u;
        goto label_263ac4;
    }
    ctx->pc = 0x263ABCu;
    {
        const bool branch_taken_0x263abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x263AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263ABCu;
        // 0x263ac0: 0x26740010  addiu       $s4, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263abc) {
            ctx->pc = 0x263AE4u;
            goto label_263ae4;
        }
    }
    ctx->pc = 0x263AC4u;
label_263ac4:
    // 0x263ac4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x263ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_263ac8:
    // 0x263ac8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x263ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_263acc:
    // 0x263acc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x263accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263ad0:
    // 0x263ad0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x263ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_263ad4:
    // 0x263ad4: 0xc07584c  jal         func_1D6130
label_263ad8:
    if (ctx->pc == 0x263AD8u) {
        ctx->pc = 0x263AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263AD4u;
        // 0x263ad8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263ADCu;
        goto label_263adc;
    }
    ctx->pc = 0x263AD4u;
    SET_GPR_U32(ctx, 31, 0x263ADCu);
    ctx->pc = 0x263AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263AD4u;
    // 0x263ad8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6130u, 0x263AD4u, 0x263ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263ADCu;
label_263adc:
    // 0x263adc: 0x10000081  b           . + 4 + (0x81 << 2)
label_263ae0:
    if (ctx->pc == 0x263AE0u) {
        ctx->pc = 0x263AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263ADCu;
        // 0x263ae0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263AE4u;
        goto label_263ae4;
    }
    ctx->pc = 0x263ADCu;
    {
        const bool branch_taken_0x263adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263ADCu;
        // 0x263ae0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263adc) {
            ctx->pc = 0x263CE4u;
            goto label_263ce4;
        }
    }
    ctx->pc = 0x263AE4u;
label_263ae4:
    // 0x263ae4: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x263ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_263ae8:
    // 0x263ae8: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_263aec:
    if (ctx->pc == 0x263AECu) {
        ctx->pc = 0x263AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263AE8u;
        // 0x263aec: 0x24020414  addiu       $v0, $zero, 0x414 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1044));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263AF0u;
        goto label_263af0;
    }
    ctx->pc = 0x263AE8u;
    {
        const bool branch_taken_0x263ae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x263AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263AE8u;
        // 0x263aec: 0x24020414  addiu       $v0, $zero, 0x414 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1044));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263ae8) {
            ctx->pc = 0x263B40u;
            goto label_263b40;
        }
    }
    ctx->pc = 0x263AF0u;
label_263af0:
    // 0x263af0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x263af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_263af4:
    // 0x263af4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x263af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_263af8:
    // 0x263af8: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
label_263afc:
    if (ctx->pc == 0x263AFCu) {
        ctx->pc = 0x263AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263AF8u;
        // 0x263afc: 0x8e630010  lw          $v1, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B00u;
        goto label_263b00;
    }
    ctx->pc = 0x263AF8u;
    {
        const bool branch_taken_0x263af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x263af8) {
            ctx->pc = 0x263AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263AF8u;
            // 0x263afc: 0x8e630010  lw          $v1, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263B1Cu;
            goto label_263b1c;
        }
    }
    ctx->pc = 0x263B00u;
label_263b00:
    // 0x263b00: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x263b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_263b04:
    // 0x263b04: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x263b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_263b08:
    // 0x263b08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x263b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_263b0c:
    // 0x263b0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x263b0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_263b10:
    // 0x263b10: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x263b10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_263b14:
    // 0x263b14: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_263b18:
    if (ctx->pc == 0x263B18u) {
        ctx->pc = 0x263B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B14u;
        // 0x263b18: 0xe440016c  swc1        $f0, 0x16C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 364), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B1Cu;
        goto label_263b1c;
    }
    ctx->pc = 0x263B14u;
    {
        const bool branch_taken_0x263b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B14u;
        // 0x263b18: 0xe440016c  swc1        $f0, 0x16C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 364), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x263b14) {
            ctx->pc = 0x263ADCu;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_263adc;
        }
    }
    ctx->pc = 0x263B1Cu;
label_263b1c:
    // 0x263b1c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x263b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_263b20:
    // 0x263b20: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x263b20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_263b24:
    // 0x263b24: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x263b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_263b28:
    // 0x263b28: 0x40f809  jalr        $v0
label_263b2c:
    if (ctx->pc == 0x263B2Cu) {
        ctx->pc = 0x263B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B28u;
        // 0x263b2c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B30u;
        goto label_263b30;
    }
    ctx->pc = 0x263B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263B30u);
        ctx->pc = 0x263B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B28u;
        // 0x263b2c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263B28u, 0x263B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263B30u;
label_263b30:
    // 0x263b30: 0x90430016  lbu         $v1, 0x16($v0)
    ctx->pc = 0x263b30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
label_263b34:
    // 0x263b34: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x263b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
label_263b38:
    // 0x263b38: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_263b3c:
    if (ctx->pc == 0x263B3Cu) {
        ctx->pc = 0x263B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B38u;
        // 0x263b3c: 0xa0430016  sb          $v1, 0x16($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B40u;
        goto label_263b40;
    }
    ctx->pc = 0x263B38u;
    {
        const bool branch_taken_0x263b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B38u;
        // 0x263b3c: 0xa0430016  sb          $v1, 0x16($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263b38) {
            ctx->pc = 0x263ADCu;
            if (runtime->eeCheckpointDue(25u)) {
                return;
            }
            goto label_263adc;
        }
    }
    ctx->pc = 0x263B40u;
label_263b40:
    // 0x263b40: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
label_263b44:
    if (ctx->pc == 0x263B44u) {
        ctx->pc = 0x263B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B40u;
        // 0x263b44: 0x24020407  addiu       $v0, $zero, 0x407 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1031));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B48u;
        goto label_263b48;
    }
    ctx->pc = 0x263B40u;
    {
        const bool branch_taken_0x263b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x263B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B40u;
        // 0x263b44: 0x24020407  addiu       $v0, $zero, 0x407 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1031));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263b40) {
            ctx->pc = 0x263B84u;
            goto label_263b84;
        }
    }
    ctx->pc = 0x263B48u;
label_263b48:
    // 0x263b48: 0x8e14000c  lw          $s4, 0xC($s0)
    ctx->pc = 0x263b48u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_263b4c:
    // 0x263b4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x263b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_263b50:
    // 0x263b50: 0x16820064  bne         $s4, $v0, . + 4 + (0x64 << 2)
label_263b54:
    if (ctx->pc == 0x263B54u) {
        ctx->pc = 0x263B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B50u;
        // 0x263b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B58u;
        goto label_263b58;
    }
    ctx->pc = 0x263B50u;
    {
        const bool branch_taken_0x263b50 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x263B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B50u;
        // 0x263b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263b50) {
            ctx->pc = 0x263CE4u;
            goto label_263ce4;
        }
    }
    ctx->pc = 0x263B58u;
label_263b58:
    // 0x263b58: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x263b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_263b5c:
    // 0x263b5c: 0xc047086  jal         func_11C218
label_263b60:
    if (ctx->pc == 0x263B60u) {
        ctx->pc = 0x263B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B5Cu;
        // 0x263b60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B64u;
        goto label_263b64;
    }
    ctx->pc = 0x263B5Cu;
    SET_GPR_U32(ctx, 31, 0x263B64u);
    ctx->pc = 0x263B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263B5Cu;
    // 0x263b60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C218u, 0x263B5Cu, 0x263B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263B64u;
label_263b64:
    // 0x263b64: 0x1054ffdd  beq         $v0, $s4, . + 4 + (-0x23 << 2)
label_263b68:
    if (ctx->pc == 0x263B68u) {
        ctx->pc = 0x263B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B64u;
        // 0x263b68: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B6Cu;
        goto label_263b6c;
    }
    ctx->pc = 0x263B64u;
    {
        const bool branch_taken_0x263b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x263B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B64u;
        // 0x263b68: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263b64) {
            ctx->pc = 0x263ADCu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_263adc;
        }
    }
    ctx->pc = 0x263B6Cu;
label_263b6c:
    // 0x263b6c: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x263b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_263b70:
    // 0x263b70: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x263b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_263b74:
    // 0x263b74: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x263b74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_263b78:
    // 0x263b78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x263b78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_263b7c:
    // 0x263b7c: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
label_263b80:
    if (ctx->pc == 0x263B80u) {
        ctx->pc = 0x263B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B7Cu;
        // 0x263b80: 0xe440016c  swc1        $f0, 0x16C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 364), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B84u;
        goto label_263b84;
    }
    ctx->pc = 0x263B7Cu;
    {
        const bool branch_taken_0x263b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B7Cu;
        // 0x263b80: 0xe440016c  swc1        $f0, 0x16C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 364), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x263b7c) {
            ctx->pc = 0x263ADCu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_263adc;
        }
    }
    ctx->pc = 0x263B84u;
label_263b84:
    // 0x263b84: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
label_263b88:
    if (ctx->pc == 0x263B88u) {
        ctx->pc = 0x263B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B84u;
        // 0x263b88: 0x240203fb  addiu       $v0, $zero, 0x3FB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B8Cu;
        goto label_263b8c;
    }
    ctx->pc = 0x263B84u;
    {
        const bool branch_taken_0x263b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x263b84) {
            ctx->pc = 0x263B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263B84u;
            // 0x263b88: 0x240203fb  addiu       $v0, $zero, 0x3FB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263BD4u;
            goto label_263bd4;
        }
    }
    ctx->pc = 0x263B8Cu;
label_263b8c:
    // 0x263b8c: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x263b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_263b90:
    // 0x263b90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263b94:
    // 0x263b94: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x263b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_263b98:
    // 0x263b98: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x263b98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_263b9c:
    // 0x263b9c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_263ba0:
    // 0x263ba0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x263ba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_263ba4:
    // 0x263ba4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x263ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_263ba8:
    // 0x263ba8: 0x40f809  jalr        $v0
label_263bac:
    if (ctx->pc == 0x263BACu) {
        ctx->pc = 0x263BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BA8u;
        // 0x263bac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263BB0u;
        goto label_263bb0;
    }
    ctx->pc = 0x263BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263BB0u);
        ctx->pc = 0x263BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BA8u;
        // 0x263bac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263BA8u, 0x263BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263BB0u;
label_263bb0:
    // 0x263bb0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x263bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_263bb4:
    // 0x263bb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x263bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_263bb8:
    // 0x263bb8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x263bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_263bbc:
    // 0x263bbc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x263bbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_263bc0:
    // 0x263bc0: 0xc09a822  jal         func_26A088
label_263bc4:
    if (ctx->pc == 0x263BC4u) {
        ctx->pc = 0x263BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BC0u;
        // 0x263bc4: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263BC8u;
        goto label_263bc8;
    }
    ctx->pc = 0x263BC0u;
    SET_GPR_U32(ctx, 31, 0x263BC8u);
    ctx->pc = 0x263BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263BC0u;
    // 0x263bc4: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A088u, 0x263BC0u, 0x263BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263BC8u;
label_263bc8:
    // 0x263bc8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x263bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_263bcc:
    // 0x263bcc: 0x10000045  b           . + 4 + (0x45 << 2)
label_263bd0:
    if (ctx->pc == 0x263BD0u) {
        ctx->pc = 0x263BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BCCu;
        // 0x263bd0: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263BD4u;
        goto label_263bd4;
    }
    ctx->pc = 0x263BCCu;
    {
        const bool branch_taken_0x263bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BCCu;
        // 0x263bd0: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263bcc) {
            ctx->pc = 0x263CE4u;
            goto label_263ce4;
        }
    }
    ctx->pc = 0x263BD4u;
label_263bd4:
    // 0x263bd4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_263bd8:
    if (ctx->pc == 0x263BD8u) {
        ctx->pc = 0x263BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BD4u;
        // 0x263bd8: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263BDCu;
        goto label_263bdc;
    }
    ctx->pc = 0x263BD4u;
    {
        const bool branch_taken_0x263bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x263BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BD4u;
        // 0x263bd8: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263bd4) {
            ctx->pc = 0x263BF4u;
            goto label_263bf4;
        }
    }
    ctx->pc = 0x263BDCu;
label_263bdc:
    // 0x263bdc: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x263bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_263be0:
    // 0x263be0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x263be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_263be4:
    // 0x263be4: 0xc076c3c  jal         func_1DB0F0
label_263be8:
    if (ctx->pc == 0x263BE8u) {
        ctx->pc = 0x263BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BE4u;
        // 0x263be8: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263BECu;
        goto label_263bec;
    }
    ctx->pc = 0x263BE4u;
    SET_GPR_U32(ctx, 31, 0x263BECu);
    ctx->pc = 0x263BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263BE4u;
    // 0x263be8: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB0F0u, 0x263BE4u, 0x263BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263BECu;
label_263bec:
    // 0x263bec: 0x1000003d  b           . + 4 + (0x3D << 2)
label_263bf0:
    if (ctx->pc == 0x263BF0u) {
        ctx->pc = 0x263BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BECu;
        // 0x263bf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263BF4u;
        goto label_263bf4;
    }
    ctx->pc = 0x263BECu;
    {
        const bool branch_taken_0x263bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BECu;
        // 0x263bf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263bec) {
            ctx->pc = 0x263CE4u;
            goto label_263ce4;
        }
    }
    ctx->pc = 0x263BF4u;
label_263bf4:
    // 0x263bf4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_263bf8:
    if (ctx->pc == 0x263BF8u) {
        ctx->pc = 0x263BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BF4u;
        // 0x263bf8: 0x240203fa  addiu       $v0, $zero, 0x3FA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263BFCu;
        goto label_263bfc;
    }
    ctx->pc = 0x263BF4u;
    {
        const bool branch_taken_0x263bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x263BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BF4u;
        // 0x263bf8: 0x240203fa  addiu       $v0, $zero, 0x3FA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263bf4) {
            ctx->pc = 0x263C10u;
            goto label_263c10;
        }
    }
    ctx->pc = 0x263BFCu;
label_263bfc:
    // 0x263bfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x263bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_263c00:
    // 0x263c00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x263c00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263c04:
    // 0x263c04: 0x10000037  b           . + 4 + (0x37 << 2)
label_263c08:
    if (ctx->pc == 0x263C08u) {
        ctx->pc = 0x263C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C04u;
        // 0x263c08: 0xae830010  sw          $v1, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C0Cu;
        goto label_263c0c;
    }
    ctx->pc = 0x263C04u;
    {
        const bool branch_taken_0x263c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C04u;
        // 0x263c08: 0xae830010  sw          $v1, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c04) {
            ctx->pc = 0x263CE4u;
            goto label_263ce4;
        }
    }
    ctx->pc = 0x263C0Cu;
label_263c0c:
    // 0x263c0c: 0x0  nop
    ctx->pc = 0x263c0cu;
    // NOP
label_263c10:
    // 0x263c10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_263c14:
    if (ctx->pc == 0x263C14u) {
        ctx->pc = 0x263C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C10u;
        // 0x263c14: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C18u;
        goto label_263c18;
    }
    ctx->pc = 0x263C10u;
    {
        const bool branch_taken_0x263c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x263C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C10u;
        // 0x263c14: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c10) {
            ctx->pc = 0x263C20u;
            goto label_263c20;
        }
    }
    ctx->pc = 0x263C18u;
label_263c18:
    // 0x263c18: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_263c1c:
    if (ctx->pc == 0x263C1Cu) {
        ctx->pc = 0x263C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C18u;
        // 0x263c1c: 0x240203f0  addiu       $v0, $zero, 0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C20u;
        goto label_263c20;
    }
    ctx->pc = 0x263C18u;
    {
        const bool branch_taken_0x263c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x263C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C18u;
        // 0x263c1c: 0x240203f0  addiu       $v0, $zero, 0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c18) {
            ctx->pc = 0x263C28u;
            goto label_263c28;
        }
    }
    ctx->pc = 0x263C20u;
label_263c20:
    // 0x263c20: 0x1000ffae  b           . + 4 + (-0x52 << 2)
label_263c24:
    if (ctx->pc == 0x263C24u) {
        ctx->pc = 0x263C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C20u;
        // 0x263c24: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C28u;
        goto label_263c28;
    }
    ctx->pc = 0x263C20u;
    {
        const bool branch_taken_0x263c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C20u;
        // 0x263c24: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c20) {
            ctx->pc = 0x263ADCu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_263adc;
        }
    }
    ctx->pc = 0x263C28u;
label_263c28:
    // 0x263c28: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_263c2c:
    if (ctx->pc == 0x263C2Cu) {
        ctx->pc = 0x263C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C28u;
        // 0x263c2c: 0x24020405  addiu       $v0, $zero, 0x405 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C30u;
        goto label_263c30;
    }
    ctx->pc = 0x263C28u;
    {
        const bool branch_taken_0x263c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x263C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C28u;
        // 0x263c2c: 0x24020405  addiu       $v0, $zero, 0x405 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c28) {
            ctx->pc = 0x263C38u;
            goto label_263c38;
        }
    }
    ctx->pc = 0x263C30u;
label_263c30:
    // 0x263c30: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
label_263c34:
    if (ctx->pc == 0x263C34u) {
        ctx->pc = 0x263C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C30u;
        // 0x263c34: 0x2402040a  addiu       $v0, $zero, 0x40A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1034));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C38u;
        goto label_263c38;
    }
    ctx->pc = 0x263C30u;
    {
        const bool branch_taken_0x263c30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x263C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C30u;
        // 0x263c34: 0x2402040a  addiu       $v0, $zero, 0x40A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1034));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c30) {
            ctx->pc = 0x263C64u;
            goto label_263c64;
        }
    }
    ctx->pc = 0x263C38u;
label_263c38:
    // 0x263c38: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x263c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_263c3c:
    // 0x263c3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263c40:
    // 0x263c40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x263c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_263c44:
    // 0x263c44: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x263c44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_263c48:
    // 0x263c48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_263c4c:
    // 0x263c4c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x263c4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_263c50:
    // 0x263c50: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x263c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_263c54:
    // 0x263c54: 0x40f809  jalr        $v0
label_263c58:
    if (ctx->pc == 0x263C58u) {
        ctx->pc = 0x263C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C54u;
        // 0x263c58: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C5Cu;
        goto label_263c5c;
    }
    ctx->pc = 0x263C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263C5Cu);
        ctx->pc = 0x263C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C54u;
        // 0x263c58: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263C54u, 0x263C5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263C5Cu;
label_263c5c:
    // 0x263c5c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_263c60:
    if (ctx->pc == 0x263C60u) {
        ctx->pc = 0x263C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C5Cu;
        // 0x263c60: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C64u;
        goto label_263c64;
    }
    ctx->pc = 0x263C5Cu;
    {
        const bool branch_taken_0x263c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C5Cu;
        // 0x263c60: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c5c) {
            ctx->pc = 0x263CC8u;
            goto label_263cc8;
        }
    }
    ctx->pc = 0x263C64u;
label_263c64:
    // 0x263c64: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_263c68:
    if (ctx->pc == 0x263C68u) {
        ctx->pc = 0x263C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C64u;
        // 0x263c68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C6Cu;
        goto label_263c6c;
    }
    ctx->pc = 0x263C64u;
    {
        const bool branch_taken_0x263c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x263C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C64u;
        // 0x263c68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c64) {
            ctx->pc = 0x263C90u;
            goto label_263c90;
        }
    }
    ctx->pc = 0x263C6Cu;
label_263c6c:
    // 0x263c6c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x263c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_263c70:
    // 0x263c70: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x263c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_263c74:
    // 0x263c74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_263c78:
    // 0x263c78: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x263c78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_263c7c:
    // 0x263c7c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x263c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_263c80:
    // 0x263c80: 0x40f809  jalr        $v0
label_263c84:
    if (ctx->pc == 0x263C84u) {
        ctx->pc = 0x263C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C80u;
        // 0x263c84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C88u;
        goto label_263c88;
    }
    ctx->pc = 0x263C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263C88u);
        ctx->pc = 0x263C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C80u;
        // 0x263c84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263C80u, 0x263C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263C88u;
label_263c88:
    // 0x263c88: 0x10000017  b           . + 4 + (0x17 << 2)
label_263c8c:
    if (ctx->pc == 0x263C8Cu) {
        ctx->pc = 0x263C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C88u;
        // 0x263c8c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C90u;
        goto label_263c90;
    }
    ctx->pc = 0x263C88u;
    {
        const bool branch_taken_0x263c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C88u;
        // 0x263c8c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c88) {
            ctx->pc = 0x263CE8u;
            goto label_263ce8;
        }
    }
    ctx->pc = 0x263C90u;
label_263c90:
    // 0x263c90: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x263c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_263c94:
    // 0x263c94: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x263c94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_263c98:
    // 0x263c98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263c9c:
    // 0x263c9c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x263c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_263ca0:
    // 0x263ca0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_263ca4:
    // 0x263ca4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x263ca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_263ca8:
    // 0x263ca8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x263ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_263cac:
    // 0x263cac: 0x40f809  jalr        $v0
label_263cb0:
    if (ctx->pc == 0x263CB0u) {
        ctx->pc = 0x263CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CACu;
        // 0x263cb0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263CB4u;
        goto label_263cb4;
    }
    ctx->pc = 0x263CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263CB4u);
        ctx->pc = 0x263CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CACu;
        // 0x263cb0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263CACu, 0x263CB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263CB4u;
label_263cb4:
    // 0x263cb4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x263cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_263cb8:
    // 0x263cb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x263cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_263cbc:
    // 0x263cbc: 0xc076c3c  jal         func_1DB0F0
label_263cc0:
    if (ctx->pc == 0x263CC0u) {
        ctx->pc = 0x263CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CBCu;
        // 0x263cc0: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263CC4u;
        goto label_263cc4;
    }
    ctx->pc = 0x263CBCu;
    SET_GPR_U32(ctx, 31, 0x263CC4u);
    ctx->pc = 0x263CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263CBCu;
    // 0x263cc0: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB0F0u, 0x263CBCu, 0x263CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263CC4u;
label_263cc4:
    // 0x263cc4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x263cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_263cc8:
    // 0x263cc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x263cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_263ccc:
    // 0x263ccc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x263cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_263cd0:
    // 0x263cd0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x263cd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_263cd4:
    // 0x263cd4: 0xc09a862  jal         func_26A188
label_263cd8:
    if (ctx->pc == 0x263CD8u) {
        ctx->pc = 0x263CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CD4u;
        // 0x263cd8: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263CDCu;
        goto label_263cdc;
    }
    ctx->pc = 0x263CD4u;
    SET_GPR_U32(ctx, 31, 0x263CDCu);
    ctx->pc = 0x263CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263CD4u;
    // 0x263cd8: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A188u, 0x263CD4u, 0x263CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263CDCu;
label_263cdc:
    // 0x263cdc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x263cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_263ce0:
    // 0x263ce0: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x263ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_263ce4:
    // 0x263ce4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x263ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_263ce8:
    // 0x263ce8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x263ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_263cec:
    // 0x263cec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x263cecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_263cf0:
    // 0x263cf0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x263cf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_263cf4:
    // 0x263cf4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x263cf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_263cf8:
    // 0x263cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_263cfc:
    // 0x263cfc: 0x3e00008  jr          $ra
label_263d00:
    if (ctx->pc == 0x263D00u) {
        ctx->pc = 0x263D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CFCu;
        // 0x263d00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263D04u;
        goto label_263d04;
    }
    ctx->pc = 0x263CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CFCu;
        // 0x263d00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263D04u;
label_263d04:
    // 0x263d04: 0x0  nop
    ctx->pc = 0x263d04u;
    // NOP
    ctx->pc = 0x263d08u;
}
