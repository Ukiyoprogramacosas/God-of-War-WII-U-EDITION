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

// Function: func_00195AD8
// Address: 0x195ad8 - 0x195dd0
void func_00195AD8_0x195ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00195AD8_0x195ad8");
#endif

    switch (ctx->pc) {
        case 0x195ad8u: goto label_195ad8;
        case 0x195adcu: goto label_195adc;
        case 0x195ae0u: goto label_195ae0;
        case 0x195ae4u: goto label_195ae4;
        case 0x195ae8u: goto label_195ae8;
        case 0x195aecu: goto label_195aec;
        case 0x195af0u: goto label_195af0;
        case 0x195af4u: goto label_195af4;
        case 0x195af8u: goto label_195af8;
        case 0x195afcu: goto label_195afc;
        case 0x195b00u: goto label_195b00;
        case 0x195b04u: goto label_195b04;
        case 0x195b08u: goto label_195b08;
        case 0x195b0cu: goto label_195b0c;
        case 0x195b10u: goto label_195b10;
        case 0x195b14u: goto label_195b14;
        case 0x195b18u: goto label_195b18;
        case 0x195b1cu: goto label_195b1c;
        case 0x195b20u: goto label_195b20;
        case 0x195b24u: goto label_195b24;
        case 0x195b28u: goto label_195b28;
        case 0x195b2cu: goto label_195b2c;
        case 0x195b30u: goto label_195b30;
        case 0x195b34u: goto label_195b34;
        case 0x195b38u: goto label_195b38;
        case 0x195b3cu: goto label_195b3c;
        case 0x195b40u: goto label_195b40;
        case 0x195b44u: goto label_195b44;
        case 0x195b48u: goto label_195b48;
        case 0x195b4cu: goto label_195b4c;
        case 0x195b50u: goto label_195b50;
        case 0x195b54u: goto label_195b54;
        case 0x195b58u: goto label_195b58;
        case 0x195b5cu: goto label_195b5c;
        case 0x195b60u: goto label_195b60;
        case 0x195b64u: goto label_195b64;
        case 0x195b68u: goto label_195b68;
        case 0x195b6cu: goto label_195b6c;
        case 0x195b70u: goto label_195b70;
        case 0x195b74u: goto label_195b74;
        case 0x195b78u: goto label_195b78;
        case 0x195b7cu: goto label_195b7c;
        case 0x195b80u: goto label_195b80;
        case 0x195b84u: goto label_195b84;
        case 0x195b88u: goto label_195b88;
        case 0x195b8cu: goto label_195b8c;
        case 0x195b90u: goto label_195b90;
        case 0x195b94u: goto label_195b94;
        case 0x195b98u: goto label_195b98;
        case 0x195b9cu: goto label_195b9c;
        case 0x195ba0u: goto label_195ba0;
        case 0x195ba4u: goto label_195ba4;
        case 0x195ba8u: goto label_195ba8;
        case 0x195bacu: goto label_195bac;
        case 0x195bb0u: goto label_195bb0;
        case 0x195bb4u: goto label_195bb4;
        case 0x195bb8u: goto label_195bb8;
        case 0x195bbcu: goto label_195bbc;
        case 0x195bc0u: goto label_195bc0;
        case 0x195bc4u: goto label_195bc4;
        case 0x195bc8u: goto label_195bc8;
        case 0x195bccu: goto label_195bcc;
        case 0x195bd0u: goto label_195bd0;
        case 0x195bd4u: goto label_195bd4;
        case 0x195bd8u: goto label_195bd8;
        case 0x195bdcu: goto label_195bdc;
        case 0x195be0u: goto label_195be0;
        case 0x195be4u: goto label_195be4;
        case 0x195be8u: goto label_195be8;
        case 0x195becu: goto label_195bec;
        case 0x195bf0u: goto label_195bf0;
        case 0x195bf4u: goto label_195bf4;
        case 0x195bf8u: goto label_195bf8;
        case 0x195bfcu: goto label_195bfc;
        case 0x195c00u: goto label_195c00;
        case 0x195c04u: goto label_195c04;
        case 0x195c08u: goto label_195c08;
        case 0x195c0cu: goto label_195c0c;
        case 0x195c10u: goto label_195c10;
        case 0x195c14u: goto label_195c14;
        case 0x195c18u: goto label_195c18;
        case 0x195c1cu: goto label_195c1c;
        case 0x195c20u: goto label_195c20;
        case 0x195c24u: goto label_195c24;
        case 0x195c28u: goto label_195c28;
        case 0x195c2cu: goto label_195c2c;
        case 0x195c30u: goto label_195c30;
        case 0x195c34u: goto label_195c34;
        case 0x195c38u: goto label_195c38;
        case 0x195c3cu: goto label_195c3c;
        case 0x195c40u: goto label_195c40;
        case 0x195c44u: goto label_195c44;
        case 0x195c48u: goto label_195c48;
        case 0x195c4cu: goto label_195c4c;
        case 0x195c50u: goto label_195c50;
        case 0x195c54u: goto label_195c54;
        case 0x195c58u: goto label_195c58;
        case 0x195c5cu: goto label_195c5c;
        case 0x195c60u: goto label_195c60;
        case 0x195c64u: goto label_195c64;
        case 0x195c68u: goto label_195c68;
        case 0x195c6cu: goto label_195c6c;
        case 0x195c70u: goto label_195c70;
        case 0x195c74u: goto label_195c74;
        case 0x195c78u: goto label_195c78;
        case 0x195c7cu: goto label_195c7c;
        case 0x195c80u: goto label_195c80;
        case 0x195c84u: goto label_195c84;
        case 0x195c88u: goto label_195c88;
        case 0x195c8cu: goto label_195c8c;
        case 0x195c90u: goto label_195c90;
        case 0x195c94u: goto label_195c94;
        case 0x195c98u: goto label_195c98;
        case 0x195c9cu: goto label_195c9c;
        case 0x195ca0u: goto label_195ca0;
        case 0x195ca4u: goto label_195ca4;
        case 0x195ca8u: goto label_195ca8;
        case 0x195cacu: goto label_195cac;
        case 0x195cb0u: goto label_195cb0;
        case 0x195cb4u: goto label_195cb4;
        case 0x195cb8u: goto label_195cb8;
        case 0x195cbcu: goto label_195cbc;
        case 0x195cc0u: goto label_195cc0;
        case 0x195cc4u: goto label_195cc4;
        case 0x195cc8u: goto label_195cc8;
        case 0x195cccu: goto label_195ccc;
        case 0x195cd0u: goto label_195cd0;
        case 0x195cd4u: goto label_195cd4;
        case 0x195cd8u: goto label_195cd8;
        case 0x195cdcu: goto label_195cdc;
        case 0x195ce0u: goto label_195ce0;
        case 0x195ce4u: goto label_195ce4;
        case 0x195ce8u: goto label_195ce8;
        case 0x195cecu: goto label_195cec;
        case 0x195cf0u: goto label_195cf0;
        case 0x195cf4u: goto label_195cf4;
        case 0x195cf8u: goto label_195cf8;
        case 0x195cfcu: goto label_195cfc;
        case 0x195d00u: goto label_195d00;
        case 0x195d04u: goto label_195d04;
        case 0x195d08u: goto label_195d08;
        case 0x195d0cu: goto label_195d0c;
        case 0x195d10u: goto label_195d10;
        case 0x195d14u: goto label_195d14;
        case 0x195d18u: goto label_195d18;
        case 0x195d1cu: goto label_195d1c;
        case 0x195d20u: goto label_195d20;
        case 0x195d24u: goto label_195d24;
        case 0x195d28u: goto label_195d28;
        case 0x195d2cu: goto label_195d2c;
        case 0x195d30u: goto label_195d30;
        case 0x195d34u: goto label_195d34;
        case 0x195d38u: goto label_195d38;
        case 0x195d3cu: goto label_195d3c;
        case 0x195d40u: goto label_195d40;
        case 0x195d44u: goto label_195d44;
        case 0x195d48u: goto label_195d48;
        case 0x195d4cu: goto label_195d4c;
        case 0x195d50u: goto label_195d50;
        case 0x195d54u: goto label_195d54;
        case 0x195d58u: goto label_195d58;
        case 0x195d5cu: goto label_195d5c;
        case 0x195d60u: goto label_195d60;
        case 0x195d64u: goto label_195d64;
        case 0x195d68u: goto label_195d68;
        case 0x195d6cu: goto label_195d6c;
        case 0x195d70u: goto label_195d70;
        case 0x195d74u: goto label_195d74;
        case 0x195d78u: goto label_195d78;
        case 0x195d7cu: goto label_195d7c;
        case 0x195d80u: goto label_195d80;
        case 0x195d84u: goto label_195d84;
        case 0x195d88u: goto label_195d88;
        case 0x195d8cu: goto label_195d8c;
        case 0x195d90u: goto label_195d90;
        case 0x195d94u: goto label_195d94;
        case 0x195d98u: goto label_195d98;
        case 0x195d9cu: goto label_195d9c;
        case 0x195da0u: goto label_195da0;
        case 0x195da4u: goto label_195da4;
        case 0x195da8u: goto label_195da8;
        case 0x195dacu: goto label_195dac;
        case 0x195db0u: goto label_195db0;
        case 0x195db4u: goto label_195db4;
        case 0x195db8u: goto label_195db8;
        case 0x195dbcu: goto label_195dbc;
        case 0x195dc0u: goto label_195dc0;
        case 0x195dc4u: goto label_195dc4;
        case 0x195dc8u: goto label_195dc8;
        case 0x195dccu: goto label_195dcc;
        default: break;
    }

    ctx->pc = 0x195ad8u;

label_195ad8:
    // 0x195ad8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x195ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_195adc:
    // 0x195adc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x195adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_195ae0:
    // 0x195ae0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x195ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_195ae4:
    // 0x195ae4: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x195ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
label_195ae8:
    // 0x195ae8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x195ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_195aec:
    // 0x195aec: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x195aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_195af0:
    // 0x195af0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x195af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_195af4:
    // 0x195af4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x195af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_195af8:
    // 0x195af8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x195af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_195afc:
    // 0x195afc: 0x8c5377b4  lw          $s3, 0x77B4($v0)
    ctx->pc = 0x195afcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30644)));
label_195b00:
    // 0x195b00: 0x8e6200f4  lw          $v0, 0xF4($s3)
    ctx->pc = 0x195b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 244)));
label_195b04:
    // 0x195b04: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x195b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_195b08:
    // 0x195b08: 0x104000a9  beqz        $v0, . + 4 + (0xA9 << 2)
label_195b0c:
    if (ctx->pc == 0x195B0Cu) {
        ctx->pc = 0x195B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B08u;
        // 0x195b0c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195B10u;
        goto label_195b10;
    }
    ctx->pc = 0x195B08u;
    {
        const bool branch_taken_0x195b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B08u;
        // 0x195b0c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b08) {
            ctx->pc = 0x195DB0u;
            goto label_195db0;
        }
    }
    ctx->pc = 0x195B10u;
label_195b10:
    // 0x195b10: 0x8e6300fc  lw          $v1, 0xFC($s3)
    ctx->pc = 0x195b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 252)));
label_195b14:
    // 0x195b14: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_195b18:
    if (ctx->pc == 0x195B18u) {
        ctx->pc = 0x195B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B14u;
        // 0x195b18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195B1Cu;
        goto label_195b1c;
    }
    ctx->pc = 0x195B14u;
    {
        const bool branch_taken_0x195b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x195B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B14u;
        // 0x195b18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b14) {
            ctx->pc = 0x195B58u;
            goto label_195b58;
        }
    }
    ctx->pc = 0x195B1Cu;
label_195b1c:
    // 0x195b1c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x195b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_195b20:
    // 0x195b20: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x195b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_195b24:
    // 0x195b24: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
label_195b28:
    if (ctx->pc == 0x195B28u) {
        ctx->pc = 0x195B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B24u;
        // 0x195b28: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195B2Cu;
        goto label_195b2c;
    }
    ctx->pc = 0x195B24u;
    {
        const bool branch_taken_0x195b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x195B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B24u;
        // 0x195b28: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b24) {
            ctx->pc = 0x195B58u;
            goto label_195b58;
        }
    }
    ctx->pc = 0x195B2Cu;
label_195b2c:
    // 0x195b2c: 0x0  nop
    ctx->pc = 0x195b2cu;
    // NOP
label_195b30:
    // 0x195b30: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x195b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_195b34:
    // 0x195b34: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x195b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_195b38:
    // 0x195b38: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x195b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_195b3c:
    // 0x195b3c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_195b40:
    if (ctx->pc == 0x195B40u) {
        ctx->pc = 0x195B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B3Cu;
        // 0x195b40: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195B44u;
        goto label_195b44;
    }
    ctx->pc = 0x195B3Cu;
    {
        const bool branch_taken_0x195b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B3Cu;
        // 0x195b40: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b3c) {
            ctx->pc = 0x195B58u;
            goto label_195b58;
        }
    }
    ctx->pc = 0x195B44u;
label_195b44:
    // 0x195b44: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x195b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_195b48:
    // 0x195b48: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x195b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_195b4c:
    // 0x195b4c: 0x1443fff8  bne         $v0, $v1, . + 4 + (-0x8 << 2)
label_195b50:
    if (ctx->pc == 0x195B50u) {
        ctx->pc = 0x195B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B4Cu;
        // 0x195b50: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195B54u;
        goto label_195b54;
    }
    ctx->pc = 0x195B4Cu;
    {
        const bool branch_taken_0x195b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x195B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B4Cu;
        // 0x195b50: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b4c) {
            ctx->pc = 0x195B30u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_195b30;
        }
    }
    ctx->pc = 0x195B54u;
label_195b54:
    // 0x195b54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x195b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195b58:
    // 0x195b58: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x195b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_195b5c:
    // 0x195b5c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_195b60:
    if (ctx->pc == 0x195B60u) {
        ctx->pc = 0x195B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B5Cu;
        // 0x195b60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195B64u;
        goto label_195b64;
    }
    ctx->pc = 0x195B5Cu;
    {
        const bool branch_taken_0x195b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x195B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B5Cu;
        // 0x195b60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b5c) {
            ctx->pc = 0x195B94u;
            goto label_195b94;
        }
    }
    ctx->pc = 0x195B64u;
label_195b64:
    // 0x195b64: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x195b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_195b68:
    // 0x195b68: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x195b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_195b6c:
    // 0x195b6c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x195b6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_195b70:
    // 0x195b70: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x195b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_195b74:
    // 0x195b74: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x195b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_195b78:
    // 0x195b78: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x195b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_195b7c:
    // 0x195b7c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x195b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_195b80:
    // 0x195b80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x195b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_195b84:
    // 0x195b84: 0x14460002  bne         $v0, $a2, . + 4 + (0x2 << 2)
label_195b88:
    if (ctx->pc == 0x195B88u) {
        ctx->pc = 0x195B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B84u;
        // 0x195b88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195B8Cu;
        goto label_195b8c;
    }
    ctx->pc = 0x195B84u;
    {
        const bool branch_taken_0x195b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x195B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B84u;
        // 0x195b88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b84) {
            ctx->pc = 0x195B90u;
            goto label_195b90;
        }
    }
    ctx->pc = 0x195B8Cu;
label_195b8c:
    // 0x195b8c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x195b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_195b90:
    // 0x195b90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x195b90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_195b94:
    // 0x195b94: 0x52200053  beql        $s1, $zero, . + 4 + (0x53 << 2)
label_195b98:
    if (ctx->pc == 0x195B98u) {
        ctx->pc = 0x195B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B94u;
        // 0x195b98: 0x8e3201a0  lw          $s2, 0x1A0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195B9Cu;
        goto label_195b9c;
    }
    ctx->pc = 0x195B94u;
    {
        const bool branch_taken_0x195b94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x195b94) {
            ctx->pc = 0x195B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195B94u;
            // 0x195b98: 0x8e3201a0  lw          $s2, 0x1A0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 416)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195CE4u;
            goto label_195ce4;
        }
    }
    ctx->pc = 0x195B9Cu;
label_195b9c:
    // 0x195b9c: 0xc621028c  lwc1        $f1, 0x28C($s1)
    ctx->pc = 0x195b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 652)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_195ba0:
    // 0x195ba0: 0x3c01476a  lui         $at, 0x476A
    ctx->pc = 0x195ba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18282 << 16));
label_195ba4:
    // 0x195ba4: 0x34216000  ori         $at, $at, 0x6000
    ctx->pc = 0x195ba4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)24576);
label_195ba8:
    // 0x195ba8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x195ba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_195bac:
    // 0x195bac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x195bacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_195bb0:
    // 0x195bb0: 0x0  nop
    ctx->pc = 0x195bb0u;
    // NOP
label_195bb4:
    // 0x195bb4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_195bb8:
    if (ctx->pc == 0x195BB8u) {
        ctx->pc = 0x195BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BB4u;
        // 0x195bb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195BBCu;
        goto label_195bbc;
    }
    ctx->pc = 0x195BB4u;
    {
        const bool branch_taken_0x195bb4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x195BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BB4u;
        // 0x195bb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195bb4) {
            ctx->pc = 0x195BC0u;
            goto label_195bc0;
        }
    }
    ctx->pc = 0x195BBCu;
label_195bbc:
    // 0x195bbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x195bbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195bc0:
    // 0x195bc0: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
label_195bc4:
    if (ctx->pc == 0x195BC4u) {
        ctx->pc = 0x195BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BC0u;
        // 0x195bc4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195BC8u;
        goto label_195bc8;
    }
    ctx->pc = 0x195BC0u;
    {
        const bool branch_taken_0x195bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BC0u;
        // 0x195bc4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195bc0) {
            ctx->pc = 0x195CE0u;
            goto label_195ce0;
        }
    }
    ctx->pc = 0x195BC8u;
label_195bc8:
    // 0x195bc8: 0x86630060  lh          $v1, 0x60($s3)
    ctx->pc = 0x195bc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
label_195bcc:
    // 0x195bcc: 0x8c50f190  lw          $s0, -0xE70($v0)
    ctx->pc = 0x195bccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963600)));
label_195bd0:
    // 0x195bd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x195bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_195bd4:
    // 0x195bd4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_195bd8:
    if (ctx->pc == 0x195BD8u) {
        ctx->pc = 0x195BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BD4u;
        // 0x195bd8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195BDCu;
        goto label_195bdc;
    }
    ctx->pc = 0x195BD4u;
    {
        const bool branch_taken_0x195bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x195BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BD4u;
        // 0x195bd8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195bd4) {
            ctx->pc = 0x195BE4u;
            goto label_195be4;
        }
    }
    ctx->pc = 0x195BDCu;
label_195bdc:
    // 0x195bdc: 0x10000008  b           . + 4 + (0x8 << 2)
label_195be0:
    if (ctx->pc == 0x195BE0u) {
        ctx->pc = 0x195BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BDCu;
        // 0x195be0: 0x26640020  addiu       $a0, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195BE4u;
        goto label_195be4;
    }
    ctx->pc = 0x195BDCu;
    {
        const bool branch_taken_0x195bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BDCu;
        // 0x195be0: 0x26640020  addiu       $a0, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195bdc) {
            ctx->pc = 0x195C00u;
            goto label_195c00;
        }
    }
    ctx->pc = 0x195BE4u;
label_195be4:
    // 0x195be4: 0xde630068  ld          $v1, 0x68($s3)
    ctx->pc = 0x195be4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 104)));
label_195be8:
    // 0x195be8: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x195be8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_195bec:
    // 0x195bec: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_195bf0:
    if (ctx->pc == 0x195BF0u) {
        ctx->pc = 0x195BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BECu;
        // 0x195bf0: 0x26640070  addiu       $a0, $s3, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195BF4u;
        goto label_195bf4;
    }
    ctx->pc = 0x195BECu;
    {
        const bool branch_taken_0x195bec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x195BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BECu;
        // 0x195bf0: 0x26640070  addiu       $a0, $s3, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195bec) {
            ctx->pc = 0x195C00u;
            goto label_195c00;
        }
    }
    ctx->pc = 0x195BF4u;
label_195bf4:
    // 0x195bf4: 0xc04c0f4  jal         func_1303D0
label_195bf8:
    if (ctx->pc == 0x195BF8u) {
        ctx->pc = 0x195BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BF4u;
        // 0x195bf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195BFCu;
        goto label_195bfc;
    }
    ctx->pc = 0x195BF4u;
    SET_GPR_U32(ctx, 31, 0x195BFCu);
    ctx->pc = 0x195BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195BF4u;
    // 0x195bf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x195BF4u, 0x195BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195BFCu;
label_195bfc:
    // 0x195bfc: 0x26640070  addiu       $a0, $s3, 0x70
    ctx->pc = 0x195bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
label_195c00:
    // 0x195c00: 0x78840030  lq          $a0, 0x30($a0)
    ctx->pc = 0x195c00u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_195c04:
    // 0x195c04: 0x7fa40010  sq          $a0, 0x10($sp)
    ctx->pc = 0x195c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 4));
label_195c08:
    // 0x195c08: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x195c08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
label_195c0c:
    // 0x195c0c: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x195c0cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_195c10:
    // 0x195c10: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x195c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_195c14:
    // 0x195c14: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x195c14u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_195c18:
    // 0x195c18: 0x4be208ec  vsub.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x195c18u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_195c1c:
    // 0x195c1c: 0x7a020010  lq          $v0, 0x10($s0)
    ctx->pc = 0x195c1cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_195c20:
    // 0x195c20: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x195c20u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_195c24:
    // 0x195c24: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x195c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_195c28:
    // 0x195c28: 0x4be118aa  vmul.xyzw   $vf2, $vf3, $vf1
    ctx->pc = 0x195c28u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_195c2c:
    // 0x195c2c: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x195c2cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_195c30:
    // 0x195c30: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x195c30u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_195c34:
    // 0x195c34: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x195c34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_195c38:
    // 0x195c38: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x195c38u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_195c3c:
    // 0x195c3c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x195c3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_195c40:
    // 0x195c40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x195c40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_195c44:
    // 0x195c44: 0x0  nop
    ctx->pc = 0x195c44u;
    // NOP
label_195c48:
    // 0x195c48: 0x45020059  bc1fl       . + 4 + (0x59 << 2)
label_195c4c:
    if (ctx->pc == 0x195C4Cu) {
        ctx->pc = 0x195C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C48u;
        // 0x195c4c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195C50u;
        goto label_195c50;
    }
    ctx->pc = 0x195C48u;
    {
        const bool branch_taken_0x195c48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x195c48) {
            ctx->pc = 0x195C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195C48u;
            // 0x195c4c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195DB0u;
            goto label_195db0;
        }
    }
    ctx->pc = 0x195C50u;
label_195c50:
    // 0x195c50: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x195c50u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_195c54:
    // 0x195c54: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x195c54u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_195c58:
    // 0x195c58: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x195c58u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_195c5c:
    // 0x195c5c: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x195c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_195c60:
    // 0x195c60: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x195c60u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_195c64:
    // 0x195c64: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x195c64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_195c68:
    // 0x195c68: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x195c68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_195c6c:
    // 0x195c6c: 0x0  nop
    ctx->pc = 0x195c6cu;
    // NOP
label_195c70:
    // 0x195c70: 0x4502004f  bc1fl       . + 4 + (0x4F << 2)
label_195c74:
    if (ctx->pc == 0x195C74u) {
        ctx->pc = 0x195C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C70u;
        // 0x195c74: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195C78u;
        goto label_195c78;
    }
    ctx->pc = 0x195C70u;
    {
        const bool branch_taken_0x195c70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x195c70) {
            ctx->pc = 0x195C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195C70u;
            // 0x195c74: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195DB0u;
            goto label_195db0;
        }
    }
    ctx->pc = 0x195C78u;
label_195c78:
    // 0x195c78: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x195c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_195c7c:
    // 0x195c7c: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x195c7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_195c80:
    // 0x195c80: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x195c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_195c84:
    // 0x195c84: 0x40f809  jalr        $v0
label_195c88:
    if (ctx->pc == 0x195C88u) {
        ctx->pc = 0x195C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C84u;
        // 0x195c88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195C8Cu;
        goto label_195c8c;
    }
    ctx->pc = 0x195C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x195C8Cu);
        ctx->pc = 0x195C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C84u;
        // 0x195c88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195C84u, 0x195C8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x195C8Cu;
label_195c8c:
    // 0x195c8c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x195c8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_195c90:
    // 0x195c90: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x195c90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_195c94:
    // 0x195c94: 0x7ba40010  lq          $a0, 0x10($sp)
    ctx->pc = 0x195c94u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_195c98:
    // 0x195c98: 0x460d0342  mul.s       $f13, $f0, $f13
    ctx->pc = 0x195c98u;
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
label_195c9c:
    // 0x195c9c: 0xc60c0034  lwc1        $f12, 0x34($s0)
    ctx->pc = 0x195c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_195ca0:
    // 0x195ca0: 0x7ba50020  lq          $a1, 0x20($sp)
    ctx->pc = 0x195ca0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_195ca4:
    // 0x195ca4: 0xc06564a  jal         func_195928
label_195ca8:
    if (ctx->pc == 0x195CA8u) {
        ctx->pc = 0x195CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CA4u;
        // 0x195ca8: 0x7ba60030  lq          $a2, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195CACu;
        goto label_195cac;
    }
    ctx->pc = 0x195CA4u;
    SET_GPR_U32(ctx, 31, 0x195CACu);
    ctx->pc = 0x195CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195CA4u;
    // 0x195ca8: 0x7ba60030  lq          $a2, 0x30($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195928u, 0x195CA4u, 0x195CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195CACu;
label_195cac:
    // 0x195cac: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
label_195cb0:
    if (ctx->pc == 0x195CB0u) {
        ctx->pc = 0x195CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CACu;
        // 0x195cb0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195CB4u;
        goto label_195cb4;
    }
    ctx->pc = 0x195CACu;
    {
        const bool branch_taken_0x195cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CACu;
        // 0x195cb0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195cac) {
            ctx->pc = 0x195DACu;
            goto label_195dac;
        }
    }
    ctx->pc = 0x195CB4u;
label_195cb4:
    // 0x195cb4: 0x86020038  lh          $v0, 0x38($s0)
    ctx->pc = 0x195cb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_195cb8:
    // 0x195cb8: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x195cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
label_195cbc:
    // 0x195cbc: 0x96030038  lhu         $v1, 0x38($s0)
    ctx->pc = 0x195cbcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_195cc0:
    // 0x195cc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x195cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_195cc4:
    // 0x195cc4: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x195cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_195cc8:
    // 0x195cc8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x195cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_195ccc:
    // 0x195ccc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x195cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_195cd0:
    // 0x195cd0: 0xac86c300  sw          $a2, -0x3D00($a0)
    ctx->pc = 0x195cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294951680), GPR_U32(ctx, 6));
label_195cd4:
    // 0x195cd4: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x195cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_195cd8:
    // 0x195cd8: 0x10000034  b           . + 4 + (0x34 << 2)
label_195cdc:
    if (ctx->pc == 0x195CDCu) {
        ctx->pc = 0x195CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CD8u;
        // 0x195cdc: 0xa6030038  sh          $v1, 0x38($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195CE0u;
        goto label_195ce0;
    }
    ctx->pc = 0x195CD8u;
    {
        const bool branch_taken_0x195cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CD8u;
        // 0x195cdc: 0xa6030038  sh          $v1, 0x38($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195cd8) {
            ctx->pc = 0x195DACu;
            goto label_195dac;
        }
    }
    ctx->pc = 0x195CE0u;
label_195ce0:
    // 0x195ce0: 0x8e3201a0  lw          $s2, 0x1A0($s1)
    ctx->pc = 0x195ce0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 416)));
label_195ce4:
    // 0x195ce4: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
label_195ce8:
    if (ctx->pc == 0x195CE8u) {
        ctx->pc = 0x195CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CE4u;
        // 0x195ce8: 0x8e340320  lw          $s4, 0x320($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195CECu;
        goto label_195cec;
    }
    ctx->pc = 0x195CE4u;
    {
        const bool branch_taken_0x195ce4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x195CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CE4u;
        // 0x195ce8: 0x8e340320  lw          $s4, 0x320($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195ce4) {
            ctx->pc = 0x195D60u;
            goto label_195d60;
        }
    }
    ctx->pc = 0x195CECu;
label_195cec:
    // 0x195cec: 0xc090aa6  jal         func_242A98
label_195cf0:
    if (ctx->pc == 0x195CF0u) {
        ctx->pc = 0x195CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CECu;
        // 0x195cf0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195CF4u;
        goto label_195cf4;
    }
    ctx->pc = 0x195CECu;
    SET_GPR_U32(ctx, 31, 0x195CF4u);
    ctx->pc = 0x195CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195CECu;
    // 0x195cf0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x195CECu, 0x195CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195CF4u;
label_195cf4:
    // 0x195cf4: 0x80420050  lb          $v0, 0x50($v0)
    ctx->pc = 0x195cf4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
label_195cf8:
    // 0x195cf8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_195cfc:
    if (ctx->pc == 0x195CFCu) {
        ctx->pc = 0x195CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CF8u;
        // 0x195cfc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D00u;
        goto label_195d00;
    }
    ctx->pc = 0x195CF8u;
    {
        const bool branch_taken_0x195cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CF8u;
        // 0x195cfc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195cf8) {
            ctx->pc = 0x195D60u;
            goto label_195d60;
        }
    }
    ctx->pc = 0x195D00u;
label_195d00:
    // 0x195d00: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x195d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_195d04:
    // 0x195d04: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x195d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_195d08:
    // 0x195d08: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x195d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_195d0c:
    // 0x195d0c: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x195d0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_195d10:
    // 0x195d10: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x195d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_195d14:
    // 0x195d14: 0x40f809  jalr        $v0
label_195d18:
    if (ctx->pc == 0x195D18u) {
        ctx->pc = 0x195D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D14u;
        // 0x195d18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D1Cu;
        goto label_195d1c;
    }
    ctx->pc = 0x195D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x195D1Cu);
        ctx->pc = 0x195D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D14u;
        // 0x195d18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195D14u, 0x195D1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x195D1Cu;
label_195d1c:
    // 0x195d1c: 0x8c500088  lw          $s0, 0x88($v0)
    ctx->pc = 0x195d1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_195d20:
    // 0x195d20: 0xc090aa6  jal         func_242A98
label_195d24:
    if (ctx->pc == 0x195D24u) {
        ctx->pc = 0x195D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D20u;
        // 0x195d24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D28u;
        goto label_195d28;
    }
    ctx->pc = 0x195D20u;
    SET_GPR_U32(ctx, 31, 0x195D28u);
    ctx->pc = 0x195D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195D20u;
    // 0x195d24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x195D20u, 0x195D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195D28u;
label_195d28:
    // 0x195d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x195d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_195d2c:
    // 0x195d2c: 0xc061a06  jal         func_186818
label_195d30:
    if (ctx->pc == 0x195D30u) {
        ctx->pc = 0x195D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D2Cu;
        // 0x195d30: 0x24450050  addiu       $a1, $v0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D34u;
        goto label_195d34;
    }
    ctx->pc = 0x195D2Cu;
    SET_GPR_U32(ctx, 31, 0x195D34u);
    ctx->pc = 0x195D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195D2Cu;
    // 0x195d30: 0x24450050  addiu       $a1, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186818u, 0x195D2Cu, 0x195D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195D34u;
label_195d34:
    // 0x195d34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x195d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_195d38:
    // 0x195d38: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_195d3c:
    if (ctx->pc == 0x195D3Cu) {
        ctx->pc = 0x195D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D38u;
        // 0x195d3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D40u;
        goto label_195d40;
    }
    ctx->pc = 0x195D38u;
    {
        const bool branch_taken_0x195d38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x195D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D38u;
        // 0x195d3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d38) {
            ctx->pc = 0x195D60u;
            goto label_195d60;
        }
    }
    ctx->pc = 0x195D40u;
label_195d40:
    // 0x195d40: 0xc05c25a  jal         func_170968
label_195d44:
    if (ctx->pc == 0x195D44u) {
        ctx->pc = 0x195D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D40u;
        // 0x195d44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D48u;
        goto label_195d48;
    }
    ctx->pc = 0x195D40u;
    SET_GPR_U32(ctx, 31, 0x195D48u);
    ctx->pc = 0x195D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195D40u;
    // 0x195d44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170968u, 0x195D40u, 0x195D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195D48u;
label_195d48:
    // 0x195d48: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_195d4c:
    if (ctx->pc == 0x195D4Cu) {
        ctx->pc = 0x195D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D48u;
        // 0x195d4c: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D50u;
        goto label_195d50;
    }
    ctx->pc = 0x195D48u;
    {
        const bool branch_taken_0x195d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195d48) {
            ctx->pc = 0x195D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195D48u;
            // 0x195d4c: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195D64u;
            goto label_195d64;
        }
    }
    ctx->pc = 0x195D50u;
label_195d50:
    // 0x195d50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x195d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_195d54:
    // 0x195d54: 0xc05c294  jal         func_170A50
label_195d58:
    if (ctx->pc == 0x195D58u) {
        ctx->pc = 0x195D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D54u;
        // 0x195d58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D5Cu;
        goto label_195d5c;
    }
    ctx->pc = 0x195D54u;
    SET_GPR_U32(ctx, 31, 0x195D5Cu);
    ctx->pc = 0x195D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195D54u;
    // 0x195d58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x195D54u, 0x195D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195D5Cu;
label_195d5c:
    // 0x195d5c: 0x0  nop
    ctx->pc = 0x195d5cu;
    // NOP
label_195d60:
    // 0x195d60: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x195d60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_195d64:
    // 0x195d64: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x195d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_195d68:
    // 0x195d68: 0x8e03cd58  lw          $v1, -0x32A8($s0)
    ctx->pc = 0x195d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294954328)));
label_195d6c:
    // 0x195d6c: 0x8c44f184  lw          $a0, -0xE7C($v0)
    ctx->pc = 0x195d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963588)));
label_195d70:
    // 0x195d70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x195d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_195d74:
    // 0x195d74: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x195d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_195d78:
    // 0x195d78: 0x5482000d  bnel        $a0, $v0, . + 4 + (0xD << 2)
label_195d7c:
    if (ctx->pc == 0x195D7Cu) {
        ctx->pc = 0x195D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D78u;
        // 0x195d7c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D80u;
        goto label_195d80;
    }
    ctx->pc = 0x195D78u;
    {
        const bool branch_taken_0x195d78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x195d78) {
            ctx->pc = 0x195D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195D78u;
            // 0x195d7c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195DB0u;
            goto label_195db0;
        }
    }
    ctx->pc = 0x195D80u;
label_195d80:
    // 0x195d80: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x195d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_195d84:
    // 0x195d84: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x195d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_195d88:
    // 0x195d88: 0x24a536c8  addiu       $a1, $a1, 0x36C8
    ctx->pc = 0x195d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14024));
label_195d8c:
    // 0x195d8c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x195d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_195d90:
    // 0x195d90: 0xc0a34bc  jal         func_28D2F0
label_195d94:
    if (ctx->pc == 0x195D94u) {
        ctx->pc = 0x195D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D90u;
        // 0x195d94: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D98u;
        goto label_195d98;
    }
    ctx->pc = 0x195D90u;
    SET_GPR_U32(ctx, 31, 0x195D98u);
    ctx->pc = 0x195D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195D90u;
    // 0x195d94: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D2F0u, 0x195D90u, 0x195D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195D98u;
label_195d98:
    // 0x195d98: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_195d9c:
    if (ctx->pc == 0x195D9Cu) {
        ctx->pc = 0x195D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D98u;
        // 0x195d9c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195DA0u;
        goto label_195da0;
    }
    ctx->pc = 0x195D98u;
    {
        const bool branch_taken_0x195d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195d98) {
            ctx->pc = 0x195D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195D98u;
            // 0x195d9c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195DB0u;
            goto label_195db0;
        }
    }
    ctx->pc = 0x195DA0u;
label_195da0:
    // 0x195da0: 0x8e04cd58  lw          $a0, -0x32A8($s0)
    ctx->pc = 0x195da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294954328)));
label_195da4:
    // 0x195da4: 0xc076cbc  jal         func_1DB2F0
label_195da8:
    if (ctx->pc == 0x195DA8u) {
        ctx->pc = 0x195DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DA4u;
        // 0x195da8: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195DACu;
        goto label_195dac;
    }
    ctx->pc = 0x195DA4u;
    SET_GPR_U32(ctx, 31, 0x195DACu);
    ctx->pc = 0x195DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195DA4u;
    // 0x195da8: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB2F0u, 0x195DA4u, 0x195DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195DACu;
label_195dac:
    // 0x195dac: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x195dacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_195db0:
    // 0x195db0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x195db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_195db4:
    // 0x195db4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x195db4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_195db8:
    // 0x195db8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x195db8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_195dbc:
    // 0x195dbc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x195dbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_195dc0:
    // 0x195dc0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x195dc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_195dc4:
    // 0x195dc4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x195dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_195dc8:
    // 0x195dc8: 0x3e00008  jr          $ra
label_195dcc:
    if (ctx->pc == 0x195DCCu) {
        ctx->pc = 0x195DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DC8u;
        // 0x195dcc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195DD0u;
        goto label_fallthrough_0x195dc8;
    }
    ctx->pc = 0x195DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DC8u;
        // 0x195dcc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x195dc8:
    ctx->pc = 0x195DD0u;
}
