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

// Function: func_00223C00
// Address: 0x223c00 - 0x223db0
void func_00223C00_0x223c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00223C00_0x223c00");
#endif

    switch (ctx->pc) {
        case 0x223c00u: goto label_223c00;
        case 0x223c04u: goto label_223c04;
        case 0x223c08u: goto label_223c08;
        case 0x223c0cu: goto label_223c0c;
        case 0x223c10u: goto label_223c10;
        case 0x223c14u: goto label_223c14;
        case 0x223c18u: goto label_223c18;
        case 0x223c1cu: goto label_223c1c;
        case 0x223c20u: goto label_223c20;
        case 0x223c24u: goto label_223c24;
        case 0x223c28u: goto label_223c28;
        case 0x223c2cu: goto label_223c2c;
        case 0x223c30u: goto label_223c30;
        case 0x223c34u: goto label_223c34;
        case 0x223c38u: goto label_223c38;
        case 0x223c3cu: goto label_223c3c;
        case 0x223c40u: goto label_223c40;
        case 0x223c44u: goto label_223c44;
        case 0x223c48u: goto label_223c48;
        case 0x223c4cu: goto label_223c4c;
        case 0x223c50u: goto label_223c50;
        case 0x223c54u: goto label_223c54;
        case 0x223c58u: goto label_223c58;
        case 0x223c5cu: goto label_223c5c;
        case 0x223c60u: goto label_223c60;
        case 0x223c64u: goto label_223c64;
        case 0x223c68u: goto label_223c68;
        case 0x223c6cu: goto label_223c6c;
        case 0x223c70u: goto label_223c70;
        case 0x223c74u: goto label_223c74;
        case 0x223c78u: goto label_223c78;
        case 0x223c7cu: goto label_223c7c;
        case 0x223c80u: goto label_223c80;
        case 0x223c84u: goto label_223c84;
        case 0x223c88u: goto label_223c88;
        case 0x223c8cu: goto label_223c8c;
        case 0x223c90u: goto label_223c90;
        case 0x223c94u: goto label_223c94;
        case 0x223c98u: goto label_223c98;
        case 0x223c9cu: goto label_223c9c;
        case 0x223ca0u: goto label_223ca0;
        case 0x223ca4u: goto label_223ca4;
        case 0x223ca8u: goto label_223ca8;
        case 0x223cacu: goto label_223cac;
        case 0x223cb0u: goto label_223cb0;
        case 0x223cb4u: goto label_223cb4;
        case 0x223cb8u: goto label_223cb8;
        case 0x223cbcu: goto label_223cbc;
        case 0x223cc0u: goto label_223cc0;
        case 0x223cc4u: goto label_223cc4;
        case 0x223cc8u: goto label_223cc8;
        case 0x223cccu: goto label_223ccc;
        case 0x223cd0u: goto label_223cd0;
        case 0x223cd4u: goto label_223cd4;
        case 0x223cd8u: goto label_223cd8;
        case 0x223cdcu: goto label_223cdc;
        case 0x223ce0u: goto label_223ce0;
        case 0x223ce4u: goto label_223ce4;
        case 0x223ce8u: goto label_223ce8;
        case 0x223cecu: goto label_223cec;
        case 0x223cf0u: goto label_223cf0;
        case 0x223cf4u: goto label_223cf4;
        case 0x223cf8u: goto label_223cf8;
        case 0x223cfcu: goto label_223cfc;
        case 0x223d00u: goto label_223d00;
        case 0x223d04u: goto label_223d04;
        case 0x223d08u: goto label_223d08;
        case 0x223d0cu: goto label_223d0c;
        case 0x223d10u: goto label_223d10;
        case 0x223d14u: goto label_223d14;
        case 0x223d18u: goto label_223d18;
        case 0x223d1cu: goto label_223d1c;
        case 0x223d20u: goto label_223d20;
        case 0x223d24u: goto label_223d24;
        case 0x223d28u: goto label_223d28;
        case 0x223d2cu: goto label_223d2c;
        case 0x223d30u: goto label_223d30;
        case 0x223d34u: goto label_223d34;
        case 0x223d38u: goto label_223d38;
        case 0x223d3cu: goto label_223d3c;
        case 0x223d40u: goto label_223d40;
        case 0x223d44u: goto label_223d44;
        case 0x223d48u: goto label_223d48;
        case 0x223d4cu: goto label_223d4c;
        case 0x223d50u: goto label_223d50;
        case 0x223d54u: goto label_223d54;
        case 0x223d58u: goto label_223d58;
        case 0x223d5cu: goto label_223d5c;
        case 0x223d60u: goto label_223d60;
        case 0x223d64u: goto label_223d64;
        case 0x223d68u: goto label_223d68;
        case 0x223d6cu: goto label_223d6c;
        case 0x223d70u: goto label_223d70;
        case 0x223d74u: goto label_223d74;
        case 0x223d78u: goto label_223d78;
        case 0x223d7cu: goto label_223d7c;
        case 0x223d80u: goto label_223d80;
        case 0x223d84u: goto label_223d84;
        case 0x223d88u: goto label_223d88;
        case 0x223d8cu: goto label_223d8c;
        case 0x223d90u: goto label_223d90;
        case 0x223d94u: goto label_223d94;
        case 0x223d98u: goto label_223d98;
        case 0x223d9cu: goto label_223d9c;
        case 0x223da0u: goto label_223da0;
        case 0x223da4u: goto label_223da4;
        case 0x223da8u: goto label_223da8;
        case 0x223dacu: goto label_223dac;
        default: break;
    }

    ctx->pc = 0x223c00u;

label_223c00:
    // 0x223c00: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x223c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_223c04:
    // 0x223c04: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x223c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_223c08:
    // 0x223c08: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x223c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_223c0c:
    // 0x223c0c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x223c0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_223c10:
    // 0x223c10: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x223c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_223c14:
    // 0x223c14: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x223c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_223c18:
    // 0x223c18: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x223c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_223c1c:
    // 0x223c1c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x223c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_223c20:
    // 0x223c20: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x223c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_223c24:
    // 0x223c24: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x223c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_223c28:
    // 0x223c28: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
label_223c2c:
    if (ctx->pc == 0x223C2Cu) {
        ctx->pc = 0x223C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C28u;
        // 0x223c2c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223C30u;
        goto label_223c30;
    }
    ctx->pc = 0x223C28u;
    {
        const bool branch_taken_0x223c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x223C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C28u;
        // 0x223c2c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223c28) {
            ctx->pc = 0x223D90u;
            goto label_223d90;
        }
    }
    ctx->pc = 0x223C30u;
label_223c30:
    // 0x223c30: 0x8e62004c  lw          $v0, 0x4C($s3)
    ctx->pc = 0x223c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
label_223c34:
    // 0x223c34: 0x84420038  lh          $v0, 0x38($v0)
    ctx->pc = 0x223c34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_223c38:
    // 0x223c38: 0x18400055  blez        $v0, . + 4 + (0x55 << 2)
label_223c3c:
    if (ctx->pc == 0x223C3Cu) {
        ctx->pc = 0x223C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C38u;
        // 0x223c3c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223C40u;
        goto label_223c40;
    }
    ctx->pc = 0x223C38u;
    {
        const bool branch_taken_0x223c38 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x223C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C38u;
        // 0x223c3c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223c38) {
            ctx->pc = 0x223D90u;
            goto label_223d90;
        }
    }
    ctx->pc = 0x223C40u;
label_223c40:
    // 0x223c40: 0x8e70003c  lw          $s0, 0x3C($s3)
    ctx->pc = 0x223c40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_223c44:
    // 0x223c44: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x223c44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_223c48:
    // 0x223c48: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_223c4c:
    if (ctx->pc == 0x223C4Cu) {
        ctx->pc = 0x223C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C48u;
        // 0x223c4c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223C50u;
        goto label_223c50;
    }
    ctx->pc = 0x223C48u;
    {
        const bool branch_taken_0x223c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x223C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C48u;
        // 0x223c4c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223c48) {
            ctx->pc = 0x223C58u;
            goto label_223c58;
        }
    }
    ctx->pc = 0x223C50u;
label_223c50:
    // 0x223c50: 0x10000008  b           . + 4 + (0x8 << 2)
label_223c54:
    if (ctx->pc == 0x223C54u) {
        ctx->pc = 0x223C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C50u;
        // 0x223c54: 0x26070020  addiu       $a3, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223C58u;
        goto label_223c58;
    }
    ctx->pc = 0x223C50u;
    {
        const bool branch_taken_0x223c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C50u;
        // 0x223c54: 0x26070020  addiu       $a3, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223c50) {
            ctx->pc = 0x223C74u;
            goto label_223c74;
        }
    }
    ctx->pc = 0x223C58u;
label_223c58:
    // 0x223c58: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x223c58u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_223c5c:
    // 0x223c5c: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x223c5cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_223c60:
    // 0x223c60: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_223c64:
    if (ctx->pc == 0x223C64u) {
        ctx->pc = 0x223C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C60u;
        // 0x223c64: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223C68u;
        goto label_223c68;
    }
    ctx->pc = 0x223C60u;
    {
        const bool branch_taken_0x223c60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x223C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C60u;
        // 0x223c64: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223c60) {
            ctx->pc = 0x223C74u;
            goto label_223c74;
        }
    }
    ctx->pc = 0x223C68u;
label_223c68:
    // 0x223c68: 0xc04c0f4  jal         func_1303D0
label_223c6c:
    if (ctx->pc == 0x223C6Cu) {
        ctx->pc = 0x223C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C68u;
        // 0x223c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223C70u;
        goto label_223c70;
    }
    ctx->pc = 0x223C68u;
    SET_GPR_U32(ctx, 31, 0x223C70u);
    ctx->pc = 0x223C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223C68u;
    // 0x223c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x223C68u, 0x223C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C70u;
label_223c70:
    // 0x223c70: 0x26070070  addiu       $a3, $s0, 0x70
    ctx->pc = 0x223c70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_223c74:
    // 0x223c74: 0x78e20000  lq          $v0, 0x0($a3)
    ctx->pc = 0x223c74u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 7), 0)));
label_223c78:
    // 0x223c78: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x223c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_223c7c:
    // 0x223c7c: 0x8e65004c  lw          $a1, 0x4C($s3)
    ctx->pc = 0x223c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
label_223c80:
    // 0x223c80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x223c80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_223c84:
    // 0x223c84: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x223c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_223c88:
    // 0x223c88: 0x8c64c8d8  lw          $a0, -0x3728($v1)
    ctx->pc = 0x223c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953176)));
label_223c8c:
    // 0x223c8c: 0x78e20010  lq          $v0, 0x10($a3)
    ctx->pc = 0x223c8cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 7), 16)));
label_223c90:
    // 0x223c90: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x223c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_223c94:
    // 0x223c94: 0x78e20020  lq          $v0, 0x20($a3)
    ctx->pc = 0x223c94u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 7), 32)));
label_223c98:
    // 0x223c98: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x223c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_223c9c:
    // 0x223c9c: 0x78e20030  lq          $v0, 0x30($a3)
    ctx->pc = 0x223c9cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 7), 48)));
label_223ca0:
    // 0x223ca0: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x223ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_223ca4:
    // 0x223ca4: 0xc060af6  jal         func_182BD8
label_223ca8:
    if (ctx->pc == 0x223CA8u) {
        ctx->pc = 0x223CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223CA4u;
        // 0x223ca8: 0x84a50038  lh          $a1, 0x38($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223CACu;
        goto label_223cac;
    }
    ctx->pc = 0x223CA4u;
    SET_GPR_U32(ctx, 31, 0x223CACu);
    ctx->pc = 0x223CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223CA4u;
    // 0x223ca8: 0x84a50038  lh          $a1, 0x38($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x223CA4u, 0x223CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223CACu;
label_223cac:
    // 0x223cac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x223cacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_223cb0:
    // 0x223cb0: 0x8e820054  lw          $v0, 0x54($s4)
    ctx->pc = 0x223cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 84)));
label_223cb4:
    // 0x223cb4: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x223cb4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
label_223cb8:
    // 0x223cb8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x223cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_223cbc:
    // 0x223cbc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_223cc0:
    if (ctx->pc == 0x223CC0u) {
        ctx->pc = 0x223CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223CBCu;
        // 0x223cc0: 0x7ba20000  lq          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223CC4u;
        goto label_223cc4;
    }
    ctx->pc = 0x223CBCu;
    {
        const bool branch_taken_0x223cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x223CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223CBCu;
        // 0x223cc0: 0x7ba20000  lq          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223cbc) {
            ctx->pc = 0x223CF8u;
            goto label_223cf8;
        }
    }
    ctx->pc = 0x223CC4u;
label_223cc4:
    // 0x223cc4: 0x4be4033c  vmove.xyzw  $vf4, $vf0
    ctx->pc = 0x223cc4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_223cc8:
    // 0x223cc8: 0x4be2233d  vmr32.xyzw  $vf2, $vf4
    ctx->pc = 0x223cc8u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_223ccc:
    // 0x223ccc: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x223cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
label_223cd0:
    // 0x223cd0: 0x4be1133d  vmr32.xyzw  $vf1, $vf2
    ctx->pc = 0x223cd0u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_223cd4:
    // 0x223cd4: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x223cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
label_223cd8:
    // 0x223cd8: 0x4be30b3d  vmr32.xyzw  $vf3, $vf1
    ctx->pc = 0x223cd8u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_223cdc:
    // 0x223cdc: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x223cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_223ce0:
    // 0x223ce0: 0xfba30000  sqc2        $vf3, 0x0($sp)
    ctx->pc = 0x223ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[3]));
label_223ce4:
    // 0x223ce4: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x223ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
label_223ce8:
    // 0x223ce8: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x223ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
label_223cec:
    // 0x223cec: 0x10000007  b           . + 4 + (0x7 << 2)
label_223cf0:
    if (ctx->pc == 0x223CF0u) {
        ctx->pc = 0x223CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223CECu;
        // 0x223cf0: 0xfba30070  sqc2        $vf3, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223CF4u;
        goto label_223cf4;
    }
    ctx->pc = 0x223CECu;
    {
        const bool branch_taken_0x223cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223CECu;
        // 0x223cf0: 0xfba30070  sqc2        $vf3, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223cec) {
            ctx->pc = 0x223D0Cu;
            goto label_223d0c;
        }
    }
    ctx->pc = 0x223CF4u;
label_223cf4:
    // 0x223cf4: 0x0  nop
    ctx->pc = 0x223cf4u;
    // NOP
label_223cf8:
    // 0x223cf8: 0x7ba30010  lq          $v1, 0x10($sp)
    ctx->pc = 0x223cf8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_223cfc:
    // 0x223cfc: 0x7ba40020  lq          $a0, 0x20($sp)
    ctx->pc = 0x223cfcu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_223d00:
    // 0x223d00: 0x7fa30000  sq          $v1, 0x0($sp)
    ctx->pc = 0x223d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 3));
label_223d04:
    // 0x223d04: 0x7fa40010  sq          $a0, 0x10($sp)
    ctx->pc = 0x223d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 4));
label_223d08:
    // 0x223d08: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x223d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_223d0c:
    // 0x223d0c: 0x8e720034  lw          $s2, 0x34($s3)
    ctx->pc = 0x223d0cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_223d10:
    // 0x223d10: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x223d10u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_223d14:
    // 0x223d14: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x223d14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_223d18:
    // 0x223d18: 0x8e65003c  lw          $a1, 0x3C($s3)
    ctx->pc = 0x223d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_223d1c:
    // 0x223d1c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x223d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_223d20:
    // 0x223d20: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x223d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_223d24:
    // 0x223d24: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x223d24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_223d28:
    // 0x223d28: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x223d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_223d2c:
    // 0x223d2c: 0x40f809  jalr        $v0
label_223d30:
    if (ctx->pc == 0x223D30u) {
        ctx->pc = 0x223D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D2Cu;
        // 0x223d30: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223D34u;
        goto label_223d34;
    }
    ctx->pc = 0x223D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x223D34u);
        ctx->pc = 0x223D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D2Cu;
        // 0x223d30: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223D2Cu, 0x223D34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x223D34u;
label_223d34:
    // 0x223d34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x223d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_223d38:
    // 0x223d38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x223d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_223d3c:
    // 0x223d3c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x223d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_223d40:
    // 0x223d40: 0x8e65003c  lw          $a1, 0x3C($s3)
    ctx->pc = 0x223d40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_223d44:
    // 0x223d44: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x223d44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_223d48:
    // 0x223d48: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x223d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_223d4c:
    // 0x223d4c: 0x40f809  jalr        $v0
label_223d50:
    if (ctx->pc == 0x223D50u) {
        ctx->pc = 0x223D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D4Cu;
        // 0x223d50: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223D54u;
        goto label_223d54;
    }
    ctx->pc = 0x223D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x223D54u);
        ctx->pc = 0x223D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D4Cu;
        // 0x223d50: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223D4Cu, 0x223D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x223D54u;
label_223d54:
    // 0x223d54: 0x82830031  lb          $v1, 0x31($s4)
    ctx->pc = 0x223d54u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 49)));
label_223d58:
    // 0x223d58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x223d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_223d5c:
    // 0x223d5c: 0x8c460088  lw          $a2, 0x88($v0)
    ctx->pc = 0x223d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_223d60:
    // 0x223d60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x223d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_223d64:
    // 0x223d64: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x223d64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_223d68:
    // 0x223d68: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x223d68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_223d6c:
    // 0x223d6c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x223d6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_223d70:
    // 0x223d70: 0xc064408  jal         func_191020
label_223d74:
    if (ctx->pc == 0x223D74u) {
        ctx->pc = 0x223D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D70u;
        // 0x223d74: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223D78u;
        goto label_223d78;
    }
    ctx->pc = 0x223D70u;
    SET_GPR_U32(ctx, 31, 0x223D78u);
    ctx->pc = 0x223D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223D70u;
    // 0x223d74: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191020u, 0x223D70u, 0x223D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223D78u;
label_223d78:
    // 0x223d78: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x223d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_223d7c:
    // 0x223d7c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x223d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_223d80:
    // 0x223d80: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x223d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_223d84:
    // 0x223d84: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x223d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_223d88:
    // 0x223d88: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x223d88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_223d8c:
    // 0x223d8c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x223d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_223d90:
    // 0x223d90: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x223d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_223d94:
    // 0x223d94: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x223d94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_223d98:
    // 0x223d98: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x223d98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_223d9c:
    // 0x223d9c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x223d9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_223da0:
    // 0x223da0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x223da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_223da4:
    // 0x223da4: 0x3e00008  jr          $ra
label_223da8:
    if (ctx->pc == 0x223DA8u) {
        ctx->pc = 0x223DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223DA4u;
        // 0x223da8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223DACu;
        goto label_223dac;
    }
    ctx->pc = 0x223DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223DA4u;
        // 0x223da8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223DACu;
label_223dac:
    // 0x223dac: 0x0  nop
    ctx->pc = 0x223dacu;
    // NOP
    ctx->pc = 0x223db0u;
}
