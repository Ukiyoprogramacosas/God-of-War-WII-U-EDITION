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

// Function: func_001C2AD8
// Address: 0x1c2ad8 - 0x1c2d50
void func_001C2AD8_0x1c2ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C2AD8_0x1c2ad8");
#endif

    switch (ctx->pc) {
        case 0x1c2ce8u: goto label_1c2ce8;
        default: break;
    }

    ctx->pc = 0x1c2ad8u;

    // 0x1c2ad8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c2ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c2adc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c2adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1c2ae0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c2ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c2ae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c2ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c2ae8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c2ae8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2aec: 0x8e250194  lw          $a1, 0x194($s1)
    ctx->pc = 0x1c2aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 404)));
    // 0x1c2af0: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x1c2af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1c2af4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1C2AF4u;
    {
        const bool branch_taken_0x1c2af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2AF4u;
        // 0x1c2af8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2af4) {
            ctx->pc = 0x1C2B8Cu;
            goto label_1c2b8c;
        }
    }
    ctx->pc = 0x1C2AFCu;
    // 0x1c2afc: 0x8e2202d8  lw          $v0, 0x2D8($s1)
    ctx->pc = 0x1c2afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 728)));
    // 0x1c2b00: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1c2b00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1c2b04: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1c2b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1c2b08: 0x54400089  bnel        $v0, $zero, . + 4 + (0x89 << 2)
    ctx->pc = 0x1C2B08u;
    {
        const bool branch_taken_0x1c2b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2b08) {
            ctx->pc = 0x1C2B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2B08u;
            // 0x1c2b0c: 0x24100053  addiu       $s0, $zero, 0x53 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2B10u;
    // 0x1c2b10: 0x7a220260  lq          $v0, 0x260($s1)
    ctx->pc = 0x1c2b10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 608)));
    // 0x1c2b14: 0x70021f89  pexew       $v1, $v0
    ctx->pc = 0x1c2b14u;
    SET_GPR_VEC(ctx, 3, PS2_PEXEW(GPR_VEC(ctx, 2)));
    // 0x1c2b18: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1c2b18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c2b1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c2b1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2b20: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c2b20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c2b24: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x1c2b24u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2b28: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2B28u;
    {
        const bool branch_taken_0x1c2b28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c2b28) {
            ctx->pc = 0x1C2B40u;
            goto label_1c2b40;
        }
    }
    ctx->pc = 0x1C2B30u;
    // 0x1c2b30: 0x46001832  c.eq.s      $f3, $f0
    ctx->pc = 0x1c2b30u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2b34: 0x0  nop
    ctx->pc = 0x1c2b34u;
    // NOP
    // 0x1c2b38: 0x4501007d  bc1t        . + 4 + (0x7D << 2)
    ctx->pc = 0x1C2B38u;
    {
        const bool branch_taken_0x1c2b38 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C2B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B38u;
        // 0x1c2b3c: 0x2410004e  addiu       $s0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b38) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2B40u;
label_1c2b40:
    // 0x1c2b40: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x1c2b40u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x1c2b44: 0x46001805  abs.s       $f0, $f3
    ctx->pc = 0x1c2b44u;
    ctx->f[0] = FPU_ABS_S(ctx->f[3]);
    // 0x1c2b48: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1c2b48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2b4c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2B4Cu;
    {
        const bool branch_taken_0x1c2b4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c2b4c) {
            ctx->pc = 0x1C2B70u;
            goto label_1c2b70;
        }
    }
    ctx->pc = 0x1C2B54u;
    // 0x1c2b54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c2b54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2b58: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1c2b58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2b5c: 0x0  nop
    ctx->pc = 0x1c2b5cu;
    // NOP
    // 0x1c2b60: 0x45000073  bc1f        . + 4 + (0x73 << 2)
    ctx->pc = 0x1C2B60u;
    {
        const bool branch_taken_0x1c2b60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B60u;
        // 0x1c2b64: 0x24100050  addiu       $s0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b60) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2B68u;
    // 0x1c2b68: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1C2B68u;
    {
        const bool branch_taken_0x1c2b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B68u;
        // 0x1c2b6c: 0x2410004f  addiu       $s0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b68) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2B70u;
label_1c2b70:
    // 0x1c2b70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c2b70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2b74: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x1c2b74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2b78: 0x0  nop
    ctx->pc = 0x1c2b78u;
    // NOP
    // 0x1c2b7c: 0x4500006c  bc1f        . + 4 + (0x6C << 2)
    ctx->pc = 0x1C2B7Cu;
    {
        const bool branch_taken_0x1c2b7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C2B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B7Cu;
        // 0x1c2b80: 0x24100052  addiu       $s0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b7c) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2B84u;
    // 0x1c2b84: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1C2B84u;
    {
        const bool branch_taken_0x1c2b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B84u;
        // 0x1c2b88: 0x24100051  addiu       $s0, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b84) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2B8Cu;
label_1c2b8c:
    // 0x1c2b8c: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x1c2b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x1c2b90: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1C2B90u;
    {
        const bool branch_taken_0x1c2b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B90u;
        // 0x1c2b94: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b90) {
            ctx->pc = 0x1C2CACu;
            goto label_1c2cac;
        }
    }
    ctx->pc = 0x1C2B98u;
    // 0x1c2b98: 0x8e2202d8  lw          $v0, 0x2D8($s1)
    ctx->pc = 0x1c2b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 728)));
    // 0x1c2b9c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1c2b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1c2ba0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2BA0u;
    {
        const bool branch_taken_0x1c2ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2ba0) {
            ctx->pc = 0x1C2BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2BA0u;
            // 0x1c2ba4: 0x7a220260  lq          $v0, 0x260($s1) (Delay Slot)
            SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 608)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2BB0u;
            goto label_1c2bb0;
        }
    }
    ctx->pc = 0x1C2BA8u;
    // 0x1c2ba8: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x1C2BA8u;
    {
        const bool branch_taken_0x1c2ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BA8u;
        // 0x1c2bac: 0x24100053  addiu       $s0, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ba8) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2BB0u;
label_1c2bb0:
    // 0x1c2bb0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1c2bb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c2bb4: 0x70021789  pexew       $v0, $v0
    ctx->pc = 0x1c2bb4u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 2)));
    // 0x1c2bb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2bb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2bbc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1c2bbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2bc0: 0x0  nop
    ctx->pc = 0x1c2bc0u;
    // NOP
    // 0x1c2bc4: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x1C2BC4u;
    {
        const bool branch_taken_0x1c2bc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C2BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BC4u;
        // 0x1c2bc8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2bc4) {
            ctx->pc = 0x1C2C34u;
            goto label_1c2c34;
        }
    }
    ctx->pc = 0x1C2BCCu;
    // 0x1c2bcc: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x1c2bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x1c2bd0: 0x8c420260  lw          $v0, 0x260($v0)
    ctx->pc = 0x1c2bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 608)));
    // 0x1c2bd4: 0x8444010c  lh          $a0, 0x10C($v0)
    ctx->pc = 0x1c2bd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1c2bd8: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1C2BD8u;
    {
        const bool branch_taken_0x1c2bd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C2BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BD8u;
        // 0x1c2bdc: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2bd8) {
            ctx->pc = 0x1C2C08u;
            goto label_1c2c08;
        }
    }
    ctx->pc = 0x1C2BE0u;
    // 0x1c2be0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2BE0u;
    {
        const bool branch_taken_0x1c2be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BE0u;
        // 0x1c2be4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2be0) {
            ctx->pc = 0x1C2BF8u;
            goto label_1c2bf8;
        }
    }
    ctx->pc = 0x1C2BE8u;
    // 0x1c2be8: 0x50800051  beql        $a0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x1C2BE8u;
    {
        const bool branch_taken_0x1c2be8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2be8) {
            ctx->pc = 0x1C2BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2BE8u;
            // 0x1c2bec: 0x24100057  addiu       $s0, $zero, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2BF0u;
    // 0x1c2bf0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1C2BF0u;
    {
        const bool branch_taken_0x1c2bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BF0u;
        // 0x1c2bf4: 0x8e220328  lw          $v0, 0x328($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2bf0) {
            ctx->pc = 0x1C2D38u;
            goto label_1c2d38;
        }
    }
    ctx->pc = 0x1C2BF8u;
label_1c2bf8:
    // 0x1c2bf8: 0x50820009  beql        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C2BF8u;
    {
        const bool branch_taken_0x1c2bf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c2bf8) {
            ctx->pc = 0x1C2BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2BF8u;
            // 0x1c2bfc: 0x2410005b  addiu       $s0, $zero, 0x5B (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2C20u;
            goto label_1c2c20;
        }
    }
    ctx->pc = 0x1C2C00u;
    // 0x1c2c00: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x1C2C00u;
    {
        const bool branch_taken_0x1c2c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C00u;
        // 0x1c2c04: 0x8e220328  lw          $v0, 0x328($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c00) {
            ctx->pc = 0x1C2D38u;
            goto label_1c2d38;
        }
    }
    ctx->pc = 0x1C2C08u;
label_1c2c08:
    // 0x1c2c08: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1c2c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1c2c0c: 0x24100059  addiu       $s0, $zero, 0x59
    ctx->pc = 0x1c2c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x1c2c10: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1c2c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1c2c14: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x1c2c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x1c2c18: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1C2C18u;
    {
        const bool branch_taken_0x1c2c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C18u;
        // 0x1c2c1c: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c18) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2C20u;
label_1c2c20:
    // 0x1c2c20: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1c2c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1c2c24: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1c2c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1c2c28: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x1c2c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x1c2c2c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1C2C2Cu;
    {
        const bool branch_taken_0x1c2c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C2Cu;
        // 0x1c2c30: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c2c) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2C34u;
label_1c2c34:
    // 0x1c2c34: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1c2c34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2c38: 0x0  nop
    ctx->pc = 0x1c2c38u;
    // NOP
    // 0x1c2c3c: 0x4502003c  bc1fl       . + 4 + (0x3C << 2)
    ctx->pc = 0x1C2C3Cu;
    {
        const bool branch_taken_0x1c2c3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c2c3c) {
            ctx->pc = 0x1C2C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2C3Cu;
            // 0x1c2c40: 0x24100056  addiu       $s0, $zero, 0x56 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2C44u;
    // 0x1c2c44: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x1c2c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x1c2c48: 0x8c420260  lw          $v0, 0x260($v0)
    ctx->pc = 0x1c2c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 608)));
    // 0x1c2c4c: 0x8444010c  lh          $a0, 0x10C($v0)
    ctx->pc = 0x1c2c4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1c2c50: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1C2C50u;
    {
        const bool branch_taken_0x1c2c50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C2C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C50u;
        // 0x1c2c54: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c50) {
            ctx->pc = 0x1C2C80u;
            goto label_1c2c80;
        }
    }
    ctx->pc = 0x1C2C58u;
    // 0x1c2c58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2C58u;
    {
        const bool branch_taken_0x1c2c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C58u;
        // 0x1c2c5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c58) {
            ctx->pc = 0x1C2C70u;
            goto label_1c2c70;
        }
    }
    ctx->pc = 0x1C2C60u;
    // 0x1c2c60: 0x50800033  beql        $a0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x1C2C60u;
    {
        const bool branch_taken_0x1c2c60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2c60) {
            ctx->pc = 0x1C2C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2C60u;
            // 0x1c2c64: 0x24100058  addiu       $s0, $zero, 0x58 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2C68u;
    // 0x1c2c68: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1C2C68u;
    {
        const bool branch_taken_0x1c2c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C68u;
        // 0x1c2c6c: 0x8e220328  lw          $v0, 0x328($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c68) {
            ctx->pc = 0x1C2D38u;
            goto label_1c2d38;
        }
    }
    ctx->pc = 0x1C2C70u;
label_1c2c70:
    // 0x1c2c70: 0x50820009  beql        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C2C70u;
    {
        const bool branch_taken_0x1c2c70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c2c70) {
            ctx->pc = 0x1C2C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2C70u;
            // 0x1c2c74: 0x2410005c  addiu       $s0, $zero, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2C98u;
            goto label_1c2c98;
        }
    }
    ctx->pc = 0x1C2C78u;
    // 0x1c2c78: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1C2C78u;
    {
        const bool branch_taken_0x1c2c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C78u;
        // 0x1c2c7c: 0x8e220328  lw          $v0, 0x328($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c78) {
            ctx->pc = 0x1C2D38u;
            goto label_1c2d38;
        }
    }
    ctx->pc = 0x1C2C80u;
label_1c2c80:
    // 0x1c2c80: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1c2c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1c2c84: 0x2410005a  addiu       $s0, $zero, 0x5A
    ctx->pc = 0x1c2c84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1c2c88: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1c2c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1c2c8c: 0x2403005c  addiu       $v1, $zero, 0x5C
    ctx->pc = 0x1c2c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x1c2c90: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1C2C90u;
    {
        const bool branch_taken_0x1c2c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C90u;
        // 0x1c2c94: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c90) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2C98u;
label_1c2c98:
    // 0x1c2c98: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1c2c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1c2c9c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1c2c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1c2ca0: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x1c2ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1c2ca4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1C2CA4u;
    {
        const bool branch_taken_0x1c2ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CA4u;
        // 0x1c2ca8: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ca4) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2CACu;
label_1c2cac:
    // 0x1c2cac: 0x30a20010  andi        $v0, $a1, 0x10
    ctx->pc = 0x1c2cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x1c2cb0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C2CB0u;
    {
        const bool branch_taken_0x1c2cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CB0u;
        // 0x1c2cb4: 0x30a20020  andi        $v0, $a1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cb0) {
            ctx->pc = 0x1C2CF8u;
            goto label_1c2cf8;
        }
    }
    ctx->pc = 0x1C2CB8u;
    // 0x1c2cb8: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x1c2cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x1c2cbc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1c2cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1c2cc0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1c2cc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c2cc4: 0xc44001e4  lwc1        $f0, 0x1E4($v0)
    ctx->pc = 0x1c2cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c2cc8: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x1c2cc8u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x1c2ccc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c2cccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2cd0: 0x0  nop
    ctx->pc = 0x1c2cd0u;
    // NOP
    // 0x1c2cd4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1C2CD4u;
    {
        const bool branch_taken_0x1c2cd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C2CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CD4u;
        // 0x1c2cd8: 0x24100061  addiu       $s0, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cd4) {
            ctx->pc = 0x1C2CF0u;
            goto label_1c2cf0;
        }
    }
    ctx->pc = 0x1C2CDCu;
    // 0x1c2cdc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c2cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c2ce0: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x1C2CE0u;
    SET_GPR_U32(ctx, 31, 0x1C2CE8u);
    ctx->pc = 0x1C2CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2CE0u;
    // 0x1c2ce4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x1C2CE0u, 0x1C2CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2CE8u;
label_1c2ce8:
    // 0x1c2ce8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C2CE8u;
    {
        const bool branch_taken_0x1c2ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CE8u;
        // 0x1c2cec: 0x8e220328  lw          $v0, 0x328($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ce8) {
            ctx->pc = 0x1C2D38u;
            goto label_1c2d38;
        }
    }
    ctx->pc = 0x1C2CF0u;
label_1c2cf0:
    // 0x1c2cf0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1C2CF0u;
    {
        const bool branch_taken_0x1c2cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CF0u;
        // 0x1c2cf4: 0x2410005f  addiu       $s0, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cf0) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2CF8u;
label_1c2cf8:
    // 0x1c2cf8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C2CF8u;
    {
        const bool branch_taken_0x1c2cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CF8u;
        // 0x1c2cfc: 0x24100062  addiu       $s0, $zero, 0x62 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cf8) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2D00u;
    // 0x1c2d00: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x1c2d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x1c2d04: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C2D04u;
    {
        const bool branch_taken_0x1c2d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D04u;
        // 0x1c2d08: 0x2410005d  addiu       $s0, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2d04) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2D0Cu;
    // 0x1c2d0c: 0x7a220260  lq          $v0, 0x260($s1)
    ctx->pc = 0x1c2d0cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 608)));
    // 0x1c2d10: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x1c2d10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c2d14: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1c2d14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c2d18: 0x70021789  pexew       $v0, $v0
    ctx->pc = 0x1c2d18u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 2)));
    // 0x1c2d1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2d1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2d20: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1c2d20u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2d24: 0x0  nop
    ctx->pc = 0x1c2d24u;
    // NOP
    // 0x1c2d28: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1C2D28u;
    {
        const bool branch_taken_0x1c2d28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c2d28) {
            ctx->pc = 0x1C2D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2D28u;
            // 0x1c2d2c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2D30u;
label_1c2d30:
    // 0x1c2d30: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x1c2d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x1c2d34: 0x0  nop
    ctx->pc = 0x1c2d34u;
    // NOP
label_1c2d38:
    // 0x1c2d38: 0xa45000e0  sh          $s0, 0xE0($v0)
    ctx->pc = 0x1c2d38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 224), (uint16_t)GPR_U32(ctx, 16));
    // 0x1c2d3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c2d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c2d40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c2d40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c2d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2d48: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D48u;
        // 0x1c2d4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2D50u;
}
