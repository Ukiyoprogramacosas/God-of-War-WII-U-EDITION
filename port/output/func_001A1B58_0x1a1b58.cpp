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

// Function: func_001A1B58
// Address: 0x1a1b58 - 0x1a1db8
void func_001A1B58_0x1a1b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A1B58_0x1a1b58");
#endif

    switch (ctx->pc) {
        case 0x1a1b58u: goto label_1a1b58;
        case 0x1a1b5cu: goto label_1a1b5c;
        case 0x1a1b60u: goto label_1a1b60;
        case 0x1a1b64u: goto label_1a1b64;
        case 0x1a1b68u: goto label_1a1b68;
        case 0x1a1b6cu: goto label_1a1b6c;
        case 0x1a1b70u: goto label_1a1b70;
        case 0x1a1b74u: goto label_1a1b74;
        case 0x1a1b78u: goto label_1a1b78;
        case 0x1a1b7cu: goto label_1a1b7c;
        case 0x1a1b80u: goto label_1a1b80;
        case 0x1a1b84u: goto label_1a1b84;
        case 0x1a1b88u: goto label_1a1b88;
        case 0x1a1b8cu: goto label_1a1b8c;
        case 0x1a1b90u: goto label_1a1b90;
        case 0x1a1b94u: goto label_1a1b94;
        case 0x1a1b98u: goto label_1a1b98;
        case 0x1a1b9cu: goto label_1a1b9c;
        case 0x1a1ba0u: goto label_1a1ba0;
        case 0x1a1ba4u: goto label_1a1ba4;
        case 0x1a1ba8u: goto label_1a1ba8;
        case 0x1a1bacu: goto label_1a1bac;
        case 0x1a1bb0u: goto label_1a1bb0;
        case 0x1a1bb4u: goto label_1a1bb4;
        case 0x1a1bb8u: goto label_1a1bb8;
        case 0x1a1bbcu: goto label_1a1bbc;
        case 0x1a1bc0u: goto label_1a1bc0;
        case 0x1a1bc4u: goto label_1a1bc4;
        case 0x1a1bc8u: goto label_1a1bc8;
        case 0x1a1bccu: goto label_1a1bcc;
        case 0x1a1bd0u: goto label_1a1bd0;
        case 0x1a1bd4u: goto label_1a1bd4;
        case 0x1a1bd8u: goto label_1a1bd8;
        case 0x1a1bdcu: goto label_1a1bdc;
        case 0x1a1be0u: goto label_1a1be0;
        case 0x1a1be4u: goto label_1a1be4;
        case 0x1a1be8u: goto label_1a1be8;
        case 0x1a1becu: goto label_1a1bec;
        case 0x1a1bf0u: goto label_1a1bf0;
        case 0x1a1bf4u: goto label_1a1bf4;
        case 0x1a1bf8u: goto label_1a1bf8;
        case 0x1a1bfcu: goto label_1a1bfc;
        case 0x1a1c00u: goto label_1a1c00;
        case 0x1a1c04u: goto label_1a1c04;
        case 0x1a1c08u: goto label_1a1c08;
        case 0x1a1c0cu: goto label_1a1c0c;
        case 0x1a1c10u: goto label_1a1c10;
        case 0x1a1c14u: goto label_1a1c14;
        case 0x1a1c18u: goto label_1a1c18;
        case 0x1a1c1cu: goto label_1a1c1c;
        case 0x1a1c20u: goto label_1a1c20;
        case 0x1a1c24u: goto label_1a1c24;
        case 0x1a1c28u: goto label_1a1c28;
        case 0x1a1c2cu: goto label_1a1c2c;
        case 0x1a1c30u: goto label_1a1c30;
        case 0x1a1c34u: goto label_1a1c34;
        case 0x1a1c38u: goto label_1a1c38;
        case 0x1a1c3cu: goto label_1a1c3c;
        case 0x1a1c40u: goto label_1a1c40;
        case 0x1a1c44u: goto label_1a1c44;
        case 0x1a1c48u: goto label_1a1c48;
        case 0x1a1c4cu: goto label_1a1c4c;
        case 0x1a1c50u: goto label_1a1c50;
        case 0x1a1c54u: goto label_1a1c54;
        case 0x1a1c58u: goto label_1a1c58;
        case 0x1a1c5cu: goto label_1a1c5c;
        case 0x1a1c60u: goto label_1a1c60;
        case 0x1a1c64u: goto label_1a1c64;
        case 0x1a1c68u: goto label_1a1c68;
        case 0x1a1c6cu: goto label_1a1c6c;
        case 0x1a1c70u: goto label_1a1c70;
        case 0x1a1c74u: goto label_1a1c74;
        case 0x1a1c78u: goto label_1a1c78;
        case 0x1a1c7cu: goto label_1a1c7c;
        case 0x1a1c80u: goto label_1a1c80;
        case 0x1a1c84u: goto label_1a1c84;
        case 0x1a1c88u: goto label_1a1c88;
        case 0x1a1c8cu: goto label_1a1c8c;
        case 0x1a1c90u: goto label_1a1c90;
        case 0x1a1c94u: goto label_1a1c94;
        case 0x1a1c98u: goto label_1a1c98;
        case 0x1a1c9cu: goto label_1a1c9c;
        case 0x1a1ca0u: goto label_1a1ca0;
        case 0x1a1ca4u: goto label_1a1ca4;
        case 0x1a1ca8u: goto label_1a1ca8;
        case 0x1a1cacu: goto label_1a1cac;
        case 0x1a1cb0u: goto label_1a1cb0;
        case 0x1a1cb4u: goto label_1a1cb4;
        case 0x1a1cb8u: goto label_1a1cb8;
        case 0x1a1cbcu: goto label_1a1cbc;
        case 0x1a1cc0u: goto label_1a1cc0;
        case 0x1a1cc4u: goto label_1a1cc4;
        case 0x1a1cc8u: goto label_1a1cc8;
        case 0x1a1cccu: goto label_1a1ccc;
        case 0x1a1cd0u: goto label_1a1cd0;
        case 0x1a1cd4u: goto label_1a1cd4;
        case 0x1a1cd8u: goto label_1a1cd8;
        case 0x1a1cdcu: goto label_1a1cdc;
        case 0x1a1ce0u: goto label_1a1ce0;
        case 0x1a1ce4u: goto label_1a1ce4;
        case 0x1a1ce8u: goto label_1a1ce8;
        case 0x1a1cecu: goto label_1a1cec;
        case 0x1a1cf0u: goto label_1a1cf0;
        case 0x1a1cf4u: goto label_1a1cf4;
        case 0x1a1cf8u: goto label_1a1cf8;
        case 0x1a1cfcu: goto label_1a1cfc;
        case 0x1a1d00u: goto label_1a1d00;
        case 0x1a1d04u: goto label_1a1d04;
        case 0x1a1d08u: goto label_1a1d08;
        case 0x1a1d0cu: goto label_1a1d0c;
        case 0x1a1d10u: goto label_1a1d10;
        case 0x1a1d14u: goto label_1a1d14;
        case 0x1a1d18u: goto label_1a1d18;
        case 0x1a1d1cu: goto label_1a1d1c;
        case 0x1a1d20u: goto label_1a1d20;
        case 0x1a1d24u: goto label_1a1d24;
        case 0x1a1d28u: goto label_1a1d28;
        case 0x1a1d2cu: goto label_1a1d2c;
        case 0x1a1d30u: goto label_1a1d30;
        case 0x1a1d34u: goto label_1a1d34;
        case 0x1a1d38u: goto label_1a1d38;
        case 0x1a1d3cu: goto label_1a1d3c;
        case 0x1a1d40u: goto label_1a1d40;
        case 0x1a1d44u: goto label_1a1d44;
        case 0x1a1d48u: goto label_1a1d48;
        case 0x1a1d4cu: goto label_1a1d4c;
        case 0x1a1d50u: goto label_1a1d50;
        case 0x1a1d54u: goto label_1a1d54;
        case 0x1a1d58u: goto label_1a1d58;
        case 0x1a1d5cu: goto label_1a1d5c;
        case 0x1a1d60u: goto label_1a1d60;
        case 0x1a1d64u: goto label_1a1d64;
        case 0x1a1d68u: goto label_1a1d68;
        case 0x1a1d6cu: goto label_1a1d6c;
        case 0x1a1d70u: goto label_1a1d70;
        case 0x1a1d74u: goto label_1a1d74;
        case 0x1a1d78u: goto label_1a1d78;
        case 0x1a1d7cu: goto label_1a1d7c;
        case 0x1a1d80u: goto label_1a1d80;
        case 0x1a1d84u: goto label_1a1d84;
        case 0x1a1d88u: goto label_1a1d88;
        case 0x1a1d8cu: goto label_1a1d8c;
        case 0x1a1d90u: goto label_1a1d90;
        case 0x1a1d94u: goto label_1a1d94;
        case 0x1a1d98u: goto label_1a1d98;
        case 0x1a1d9cu: goto label_1a1d9c;
        case 0x1a1da0u: goto label_1a1da0;
        case 0x1a1da4u: goto label_1a1da4;
        case 0x1a1da8u: goto label_1a1da8;
        case 0x1a1dacu: goto label_1a1dac;
        case 0x1a1db0u: goto label_1a1db0;
        case 0x1a1db4u: goto label_1a1db4;
        default: break;
    }

    ctx->pc = 0x1a1b58u;

label_1a1b58:
    // 0x1a1b58: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1a1b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_1a1b5c:
    // 0x1a1b5c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a1b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1a1b60:
    // 0x1a1b60: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1a1b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_1a1b64:
    // 0x1a1b64: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1a1b64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1a1b68:
    // 0x1a1b68: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1a1b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_1a1b6c:
    // 0x1a1b6c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1a1b6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a1b70:
    // 0x1a1b70: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x1a1b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_1a1b74:
    // 0x1a1b74: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1a1b74u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1a1b78:
    // 0x1a1b78: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1a1b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_1a1b7c:
    // 0x1a1b7c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1a1b7cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1a1b80:
    // 0x1a1b80: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1a1b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_1a1b84:
    // 0x1a1b84: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1a1b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_1a1b88:
    // 0x1a1b88: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1a1b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_1a1b8c:
    // 0x1a1b8c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1a1b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_1a1b90:
    // 0x1a1b90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1a1b94:
    // 0x1a1b94: 0x92a30008  lbu         $v1, 0x8($s5)
    ctx->pc = 0x1a1b94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
label_1a1b98:
    // 0x1a1b98: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_1a1b9c:
    if (ctx->pc == 0x1A1B9Cu) {
        ctx->pc = 0x1A1B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B98u;
        // 0x1a1b9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1BA0u;
        goto label_1a1ba0;
    }
    ctx->pc = 0x1A1B98u;
    {
        const bool branch_taken_0x1a1b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B98u;
        // 0x1a1b9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b98) {
            ctx->pc = 0x1A1BB0u;
            goto label_1a1bb0;
        }
    }
    ctx->pc = 0x1A1BA0u;
label_1a1ba0:
    // 0x1a1ba0: 0x14620078  bne         $v1, $v0, . + 4 + (0x78 << 2)
label_1a1ba4:
    if (ctx->pc == 0x1A1BA4u) {
        ctx->pc = 0x1A1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BA0u;
        // 0x1a1ba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1BA8u;
        goto label_1a1ba8;
    }
    ctx->pc = 0x1A1BA0u;
    {
        const bool branch_taken_0x1a1ba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BA0u;
        // 0x1a1ba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ba0) {
            ctx->pc = 0x1A1D84u;
            goto label_1a1d84;
        }
    }
    ctx->pc = 0x1A1BA8u;
label_1a1ba8:
    // 0x1a1ba8: 0x10000076  b           . + 4 + (0x76 << 2)
label_1a1bac:
    if (ctx->pc == 0x1A1BACu) {
        ctx->pc = 0x1A1BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BA8u;
        // 0x1a1bac: 0x8ea2000c  lw          $v0, 0xC($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1BB0u;
        goto label_1a1bb0;
    }
    ctx->pc = 0x1A1BA8u;
    {
        const bool branch_taken_0x1a1ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BA8u;
        // 0x1a1bac: 0x8ea2000c  lw          $v0, 0xC($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ba8) {
            ctx->pc = 0x1A1D84u;
            goto label_1a1d84;
        }
    }
    ctx->pc = 0x1A1BB0u;
label_1a1bb0:
    // 0x1a1bb0: 0x26b4000c  addiu       $s4, $s5, 0xC
    ctx->pc = 0x1a1bb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
label_1a1bb4:
    // 0x1a1bb4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1a1bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1a1bb8:
    // 0x1a1bb8: 0x96900004  lhu         $s0, 0x4($s4)
    ctx->pc = 0x1a1bb8u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_1a1bbc:
    // 0x1a1bbc: 0x2442e4e8  addiu       $v0, $v0, -0x1B18
    ctx->pc = 0x1a1bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960360));
label_1a1bc0:
    // 0x1a1bc0: 0x96860006  lhu         $a2, 0x6($s4)
    ctx->pc = 0x1a1bc0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_1a1bc4:
    // 0x1a1bc4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1a1bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1a1bc8:
    // 0x1a1bc8: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x1a1bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_1a1bcc:
    // 0x1a1bcc: 0x8e920008  lw          $s2, 0x8($s4)
    ctx->pc = 0x1a1bccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_1a1bd0:
    // 0x1a1bd0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1a1bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1a1bd4:
    // 0x1a1bd4: 0x92910006  lbu         $s1, 0x6($s4)
    ctx->pc = 0x1a1bd4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
label_1a1bd8:
    // 0x1a1bd8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a1bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1a1bdc:
    // 0x1a1bdc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1a1bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1a1be0:
    // 0x1a1be0: 0x63202  srl         $a2, $a2, 8
    ctx->pc = 0x1a1be0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
label_1a1be4:
    // 0x1a1be4: 0x40f809  jalr        $v0
label_1a1be8:
    if (ctx->pc == 0x1A1BE8u) {
        ctx->pc = 0x1A1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BE4u;
        // 0x1a1be8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1BECu;
        goto label_1a1bec;
    }
    ctx->pc = 0x1A1BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A1BECu);
        ctx->pc = 0x1A1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BE4u;
        // 0x1a1be8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1BE4u, 0x1A1BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A1BECu;
label_1a1bec:
    // 0x1a1bec: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x1a1becu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1a1bf0:
    // 0x1a1bf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a1bf4:
    // 0x1a1bf4: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x1a1bf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_1a1bf8:
    // 0x1a1bf8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_1a1bfc:
    if (ctx->pc == 0x1A1BFCu) {
        ctx->pc = 0x1A1BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BF8u;
        // 0x1a1bfc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1C00u;
        goto label_1a1c00;
    }
    ctx->pc = 0x1A1BF8u;
    {
        const bool branch_taken_0x1a1bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1bf8) {
            ctx->pc = 0x1A1BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1BF8u;
            // 0x1a1bfc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1C18u;
            goto label_1a1c18;
        }
    }
    ctx->pc = 0x1A1C00u;
label_1a1c00:
    // 0x1a1c00: 0x14600041  bnez        $v1, . + 4 + (0x41 << 2)
label_1a1c04:
    if (ctx->pc == 0x1A1C04u) {
        ctx->pc = 0x1A1C08u;
        goto label_1a1c08;
    }
    ctx->pc = 0x1A1C00u;
    {
        const bool branch_taken_0x1a1c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1c00) {
            ctx->pc = 0x1A1D08u;
            goto label_1a1d08;
        }
    }
    ctx->pc = 0x1A1C08u;
label_1a1c08:
    // 0x1a1c08: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_1a1c0c:
    if (ctx->pc == 0x1A1C0Cu) {
        ctx->pc = 0x1A1C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C08u;
        // 0x1a1c0c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1C10u;
        goto label_1a1c10;
    }
    ctx->pc = 0x1A1C08u;
    {
        const bool branch_taken_0x1a1c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C08u;
        // 0x1a1c0c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c08) {
            ctx->pc = 0x1A1C28u;
            goto label_1a1c28;
        }
    }
    ctx->pc = 0x1A1C10u;
label_1a1c10:
    // 0x1a1c10: 0x10000048  b           . + 4 + (0x48 << 2)
label_1a1c14:
    if (ctx->pc == 0x1A1C14u) {
        ctx->pc = 0x1A1C18u;
        goto label_1a1c18;
    }
    ctx->pc = 0x1A1C10u;
    {
        const bool branch_taken_0x1a1c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1c10) {
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1C18u;
label_1a1c18:
    // 0x1a1c18: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
label_1a1c1c:
    if (ctx->pc == 0x1A1C1Cu) {
        ctx->pc = 0x1A1C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C18u;
        // 0x1a1c1c: 0x2e220006  sltiu       $v0, $s1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1C20u;
        goto label_1a1c20;
    }
    ctx->pc = 0x1A1C18u;
    {
        const bool branch_taken_0x1a1c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A1C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C18u;
        // 0x1a1c1c: 0x2e220006  sltiu       $v0, $s1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c18) {
            ctx->pc = 0x1A1CC0u;
            goto label_1a1cc0;
        }
    }
    ctx->pc = 0x1A1C20u;
label_1a1c20:
    // 0x1a1c20: 0x10000044  b           . + 4 + (0x44 << 2)
label_1a1c24:
    if (ctx->pc == 0x1A1C24u) {
        ctx->pc = 0x1A1C28u;
        goto label_1a1c28;
    }
    ctx->pc = 0x1A1C20u;
    {
        const bool branch_taken_0x1a1c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1c20) {
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1C28u;
label_1a1c28:
    // 0x1a1c28: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
label_1a1c2c:
    if (ctx->pc == 0x1A1C2Cu) {
        ctx->pc = 0x1A1C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C28u;
        // 0x1a1c2c: 0x2a220004  slti        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1C30u;
        goto label_1a1c30;
    }
    ctx->pc = 0x1A1C28u;
    {
        const bool branch_taken_0x1a1c28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A1C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C28u;
        // 0x1a1c2c: 0x2a220004  slti        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c28) {
            ctx->pc = 0x1A1C78u;
            goto label_1a1c78;
        }
    }
    ctx->pc = 0x1A1C30u;
label_1a1c30:
    // 0x1a1c30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1a1c34:
    if (ctx->pc == 0x1A1C34u) {
        ctx->pc = 0x1A1C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C30u;
        // 0x1a1c34: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1C38u;
        goto label_1a1c38;
    }
    ctx->pc = 0x1A1C30u;
    {
        const bool branch_taken_0x1a1c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C30u;
        // 0x1a1c34: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c30) {
            ctx->pc = 0x1A1C48u;
            goto label_1a1c48;
        }
    }
    ctx->pc = 0x1A1C38u;
label_1a1c38:
    // 0x1a1c38: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
label_1a1c3c:
    if (ctx->pc == 0x1A1C3Cu) {
        ctx->pc = 0x1A1C40u;
        goto label_1a1c40;
    }
    ctx->pc = 0x1A1C38u;
    {
        const bool branch_taken_0x1a1c38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a1c38) {
            ctx->pc = 0x1A1C64u;
            goto label_1a1c64;
        }
    }
    ctx->pc = 0x1A1C40u;
label_1a1c40:
    // 0x1a1c40: 0x1000003c  b           . + 4 + (0x3C << 2)
label_1a1c44:
    if (ctx->pc == 0x1A1C44u) {
        ctx->pc = 0x1A1C48u;
        goto label_1a1c48;
    }
    ctx->pc = 0x1A1C40u;
    {
        const bool branch_taken_0x1a1c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1c40) {
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1C48u;
label_1a1c48:
    // 0x1a1c48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a1c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a1c4c:
    // 0x1a1c4c: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
label_1a1c50:
    if (ctx->pc == 0x1A1C50u) {
        ctx->pc = 0x1A1C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C4Cu;
        // 0x1a1c50: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1C54u;
        goto label_1a1c54;
    }
    ctx->pc = 0x1A1C4Cu;
    {
        const bool branch_taken_0x1a1c4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A1C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C4Cu;
        // 0x1a1c50: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c4c) {
            ctx->pc = 0x1A1C8Cu;
            goto label_1a1c8c;
        }
    }
    ctx->pc = 0x1A1C54u;
label_1a1c54:
    // 0x1a1c54: 0x12220012  beq         $s1, $v0, . + 4 + (0x12 << 2)
label_1a1c58:
    if (ctx->pc == 0x1A1C58u) {
        ctx->pc = 0x1A1C5Cu;
        goto label_1a1c5c;
    }
    ctx->pc = 0x1A1C54u;
    {
        const bool branch_taken_0x1a1c54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a1c54) {
            ctx->pc = 0x1A1CA0u;
            goto label_1a1ca0;
        }
    }
    ctx->pc = 0x1A1C5Cu;
label_1a1c5c:
    // 0x1a1c5c: 0x10000035  b           . + 4 + (0x35 << 2)
label_1a1c60:
    if (ctx->pc == 0x1A1C60u) {
        ctx->pc = 0x1A1C64u;
        goto label_1a1c64;
    }
    ctx->pc = 0x1A1C5Cu;
    {
        const bool branch_taken_0x1a1c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1c5c) {
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1C64u;
label_1a1c64:
    // 0x1a1c64: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1a1c64u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a1c68:
    // 0x1a1c68: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1a1c68u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a1c6c:
    // 0x1a1c6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1a1c6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a1c70:
    // 0x1a1c70: 0x1000000f  b           . + 4 + (0xF << 2)
label_1a1c74:
    if (ctx->pc == 0x1A1C74u) {
        ctx->pc = 0x1A1C78u;
        goto label_1a1c78;
    }
    ctx->pc = 0x1A1C70u;
    {
        const bool branch_taken_0x1a1c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1c70) {
            ctx->pc = 0x1A1CB0u;
            goto label_1a1cb0;
        }
    }
    ctx->pc = 0x1A1C78u;
label_1a1c78:
    // 0x1a1c78: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1a1c78u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a1c7c:
    // 0x1a1c7c: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1a1c7cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a1c80:
    // 0x1a1c80: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1a1c80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a1c84:
    // 0x1a1c84: 0x1000000a  b           . + 4 + (0xA << 2)
label_1a1c88:
    if (ctx->pc == 0x1A1C88u) {
        ctx->pc = 0x1A1C8Cu;
        goto label_1a1c8c;
    }
    ctx->pc = 0x1A1C84u;
    {
        const bool branch_taken_0x1a1c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1c84) {
            ctx->pc = 0x1A1CB0u;
            goto label_1a1cb0;
        }
    }
    ctx->pc = 0x1A1C8Cu;
label_1a1c8c:
    // 0x1a1c8c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1a1c8cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a1c90:
    // 0x1a1c90: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1a1c90u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a1c94:
    // 0x1a1c94: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1a1c94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a1c98:
    // 0x1a1c98: 0x10000005  b           . + 4 + (0x5 << 2)
label_1a1c9c:
    if (ctx->pc == 0x1A1C9Cu) {
        ctx->pc = 0x1A1CA0u;
        goto label_1a1ca0;
    }
    ctx->pc = 0x1A1C98u;
    {
        const bool branch_taken_0x1a1c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1c98) {
            ctx->pc = 0x1A1CB0u;
            goto label_1a1cb0;
        }
    }
    ctx->pc = 0x1A1CA0u;
label_1a1ca0:
    // 0x1a1ca0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1a1ca0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a1ca4:
    // 0x1a1ca4: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1a1ca4u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a1ca8:
    // 0x1a1ca8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1a1ca8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a1cac:
    // 0x1a1cac: 0x0  nop
    ctx->pc = 0x1a1cacu;
    // NOP
label_1a1cb0:
    // 0x1a1cb0: 0x45020020  bc1fl       . + 4 + (0x20 << 2)
label_1a1cb4:
    if (ctx->pc == 0x1A1CB4u) {
        ctx->pc = 0x1A1CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CB0u;
        // 0x1a1cb4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1CB8u;
        goto label_1a1cb8;
    }
    ctx->pc = 0x1A1CB0u;
    {
        const bool branch_taken_0x1a1cb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a1cb0) {
            ctx->pc = 0x1A1CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1CB0u;
            // 0x1a1cb4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1CB8u;
label_1a1cb8:
    // 0x1a1cb8: 0x1000001e  b           . + 4 + (0x1E << 2)
label_1a1cbc:
    if (ctx->pc == 0x1A1CBCu) {
        ctx->pc = 0x1A1CC0u;
        goto label_1a1cc0;
    }
    ctx->pc = 0x1A1CB8u;
    {
        const bool branch_taken_0x1a1cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1cb8) {
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1CC0u;
label_1a1cc0:
    // 0x1a1cc0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_1a1cc4:
    if (ctx->pc == 0x1A1CC4u) {
        ctx->pc = 0x1A1CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CC0u;
        // 0x1a1cc4: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1CC8u;
        goto label_1a1cc8;
    }
    ctx->pc = 0x1A1CC0u;
    {
        const bool branch_taken_0x1a1cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CC0u;
        // 0x1a1cc4: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1cc0) {
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1CC8u;
label_1a1cc8:
    // 0x1a1cc8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x1a1cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_1a1ccc:
    // 0x1a1ccc: 0x24424000  addiu       $v0, $v0, 0x4000
    ctx->pc = 0x1a1cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16384));
label_1a1cd0:
    // 0x1a1cd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a1cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a1cd4:
    // 0x1a1cd4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a1cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a1cd8:
    // 0x1a1cd8: 0x400008  jr          $v0
label_1a1cdc:
    if (ctx->pc == 0x1A1CDCu) {
        ctx->pc = 0x1A1CE0u;
        goto label_1a1ce0;
    }
    ctx->pc = 0x1A1CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1CD8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A1CE0u;
label_1a1ce0:
    // 0x1a1ce0: 0x10000014  b           . + 4 + (0x14 << 2)
label_1a1ce4:
    if (ctx->pc == 0x1A1CE4u) {
        ctx->pc = 0x1A1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CE0u;
        // 0x1a1ce4: 0x92982a  slt         $s3, $a0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1CE8u;
        goto label_1a1ce8;
    }
    ctx->pc = 0x1A1CE0u;
    {
        const bool branch_taken_0x1a1ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CE0u;
        // 0x1a1ce4: 0x92982a  slt         $s3, $a0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ce0) {
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1CE8u;
label_1a1ce8:
    // 0x1a1ce8: 0x244102a  slt         $v0, $s2, $a0
    ctx->pc = 0x1a1ce8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_1a1cec:
    // 0x1a1cec: 0x10000011  b           . + 4 + (0x11 << 2)
label_1a1cf0:
    if (ctx->pc == 0x1A1CF0u) {
        ctx->pc = 0x1A1CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CECu;
        // 0x1a1cf0: 0x38530001  xori        $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1CF4u;
        goto label_1a1cf4;
    }
    ctx->pc = 0x1A1CECu;
    {
        const bool branch_taken_0x1a1cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CECu;
        // 0x1a1cf0: 0x38530001  xori        $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1cec) {
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1CF4u;
label_1a1cf4:
    // 0x1a1cf4: 0x1000000f  b           . + 4 + (0xF << 2)
label_1a1cf8:
    if (ctx->pc == 0x1A1CF8u) {
        ctx->pc = 0x1A1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CF4u;
        // 0x1a1cf8: 0x244982a  slt         $s3, $s2, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1CFCu;
        goto label_1a1cfc;
    }
    ctx->pc = 0x1A1CF4u;
    {
        const bool branch_taken_0x1a1cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CF4u;
        // 0x1a1cf8: 0x244982a  slt         $s3, $s2, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1cf4) {
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1CFCu;
label_1a1cfc:
    // 0x1a1cfc: 0x92102a  slt         $v0, $a0, $s2
    ctx->pc = 0x1a1cfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_1a1d00:
    // 0x1a1d00: 0x1000000c  b           . + 4 + (0xC << 2)
label_1a1d04:
    if (ctx->pc == 0x1A1D04u) {
        ctx->pc = 0x1A1D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D00u;
        // 0x1a1d04: 0x38530001  xori        $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1D08u;
        goto label_1a1d08;
    }
    ctx->pc = 0x1A1D00u;
    {
        const bool branch_taken_0x1a1d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D00u;
        // 0x1a1d04: 0x38530001  xori        $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d00) {
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1D08u;
label_1a1d08:
    // 0x1a1d08: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_1a1d0c:
    if (ctx->pc == 0x1A1D0Cu) {
        ctx->pc = 0x1A1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D08u;
        // 0x1a1d0c: 0x921026  xor         $v0, $a0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1D10u;
        goto label_1a1d10;
    }
    ctx->pc = 0x1A1D08u;
    {
        const bool branch_taken_0x1a1d08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D08u;
        // 0x1a1d0c: 0x921026  xor         $v0, $a0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d08) {
            ctx->pc = 0x1A1D24u;
            goto label_1a1d24;
        }
    }
    ctx->pc = 0x1A1D10u;
label_1a1d10:
    // 0x1a1d10: 0x52330008  beql        $s1, $s3, . + 4 + (0x8 << 2)
label_1a1d14:
    if (ctx->pc == 0x1A1D14u) {
        ctx->pc = 0x1A1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D10u;
        // 0x1a1d14: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1D18u;
        goto label_1a1d18;
    }
    ctx->pc = 0x1A1D10u;
    {
        const bool branch_taken_0x1a1d10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        if (branch_taken_0x1a1d10) {
            ctx->pc = 0x1A1D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1D10u;
            // 0x1a1d14: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
            SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1D18u;
label_1a1d18:
    // 0x1a1d18: 0x10000006  b           . + 4 + (0x6 << 2)
label_1a1d1c:
    if (ctx->pc == 0x1A1D1Cu) {
        ctx->pc = 0x1A1D20u;
        goto label_1a1d20;
    }
    ctx->pc = 0x1A1D18u;
    {
        const bool branch_taken_0x1a1d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1d18) {
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1D20u;
label_1a1d20:
    // 0x1a1d20: 0x921026  xor         $v0, $a0, $s2
    ctx->pc = 0x1a1d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 18));
label_1a1d24:
    // 0x1a1d24: 0x10000003  b           . + 4 + (0x3 << 2)
label_1a1d28:
    if (ctx->pc == 0x1A1D28u) {
        ctx->pc = 0x1A1D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D24u;
        // 0x1a1d28: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1D2Cu;
        goto label_1a1d2c;
    }
    ctx->pc = 0x1A1D24u;
    {
        const bool branch_taken_0x1a1d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D24u;
        // 0x1a1d28: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d24) {
            ctx->pc = 0x1A1D34u;
            goto label_1a1d34;
        }
    }
    ctx->pc = 0x1A1D2Cu;
label_1a1d2c:
    // 0x1a1d2c: 0x921026  xor         $v0, $a0, $s2
    ctx->pc = 0x1a1d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 18));
label_1a1d30:
    // 0x1a1d30: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x1a1d30u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1a1d34:
    // 0x1a1d34: 0x52600002  beql        $s3, $zero, . + 4 + (0x2 << 2)
label_1a1d38:
    if (ctx->pc == 0x1A1D38u) {
        ctx->pc = 0x1A1D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D34u;
        // 0x1a1d38: 0x96850002  lhu         $a1, 0x2($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1D3Cu;
        goto label_1a1d3c;
    }
    ctx->pc = 0x1A1D34u;
    {
        const bool branch_taken_0x1a1d34 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1d34) {
            ctx->pc = 0x1A1D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1D34u;
            // 0x1a1d38: 0x96850002  lhu         $a1, 0x2($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1D40u;
            goto label_1a1d40;
        }
    }
    ctx->pc = 0x1A1D3Cu;
label_1a1d3c:
    // 0x1a1d3c: 0x96a5000c  lhu         $a1, 0xC($s5)
    ctx->pc = 0x1a1d3cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 12)));
label_1a1d40:
    // 0x1a1d40: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x1a1d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1a1d44:
    // 0x1a1d44: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1a1d44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1d48:
    // 0x1a1d48: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x1a1d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_1a1d4c:
    // 0x1a1d4c: 0x1056000a  beq         $v0, $s6, . + 4 + (0xA << 2)
label_1a1d50:
    if (ctx->pc == 0x1A1D50u) {
        ctx->pc = 0x1A1D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D4Cu;
        // 0x1a1d50: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1D54u;
        goto label_1a1d54;
    }
    ctx->pc = 0x1A1D4Cu;
    {
        const bool branch_taken_0x1a1d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x1A1D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D4Cu;
        // 0x1a1d50: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d4c) {
            ctx->pc = 0x1A1D78u;
            goto label_1a1d78;
        }
    }
    ctx->pc = 0x1A1D54u;
label_1a1d54:
    // 0x1a1d54: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_1a1d58:
    if (ctx->pc == 0x1A1D58u) {
        ctx->pc = 0x1A1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D54u;
        // 0x1a1d58: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1D5Cu;
        goto label_1a1d5c;
    }
    ctx->pc = 0x1A1D54u;
    {
        const bool branch_taken_0x1a1d54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D54u;
        // 0x1a1d58: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d54) {
            ctx->pc = 0x1A1D78u;
            goto label_1a1d78;
        }
    }
    ctx->pc = 0x1A1D5Cu;
label_1a1d5c:
    // 0x1a1d5c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1a1d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1a1d60:
    // 0x1a1d60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a1d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1a1d64:
    // 0x1a1d64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a1d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a1d68:
    // 0x1a1d68: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
label_1a1d6c:
    if (ctx->pc == 0x1A1D6Cu) {
        ctx->pc = 0x1A1D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D68u;
        // 0x1a1d6c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1D70u;
        goto label_1a1d70;
    }
    ctx->pc = 0x1A1D68u;
    {
        const bool branch_taken_0x1a1d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1A1D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D68u;
        // 0x1a1d6c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d68) {
            ctx->pc = 0x1A1D78u;
            goto label_1a1d78;
        }
    }
    ctx->pc = 0x1A1D70u;
label_1a1d70:
    // 0x1a1d70: 0x1465fffb  bne         $v1, $a1, . + 4 + (-0x5 << 2)
label_1a1d74:
    if (ctx->pc == 0x1A1D74u) {
        ctx->pc = 0x1A1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D70u;
        // 0x1a1d74: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1D78u;
        goto label_1a1d78;
    }
    ctx->pc = 0x1A1D70u;
    {
        const bool branch_taken_0x1a1d70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D70u;
        // 0x1a1d74: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d70) {
            ctx->pc = 0x1A1D60u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_1a1d60;
        }
    }
    ctx->pc = 0x1A1D78u;
label_1a1d78:
    // 0x1a1d78: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1a1d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1a1d7c:
    // 0x1a1d7c: 0x1000ff85  b           . + 4 + (-0x7B << 2)
label_1a1d80:
    if (ctx->pc == 0x1A1D80u) {
        ctx->pc = 0x1A1D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D7Cu;
        // 0x1a1d80: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1D84u;
        goto label_1a1d84;
    }
    ctx->pc = 0x1A1D7Cu;
    {
        const bool branch_taken_0x1a1d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D7Cu;
        // 0x1a1d80: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d7c) {
            ctx->pc = 0x1A1B94u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1a1b94;
        }
    }
    ctx->pc = 0x1A1D84u;
label_1a1d84:
    // 0x1a1d84: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1a1d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1a1d88:
    // 0x1a1d88: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1a1d88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1a1d8c:
    // 0x1a1d8c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1a1d8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1a1d90:
    // 0x1a1d90: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1a1d90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1a1d94:
    // 0x1a1d94: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1a1d94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1a1d98:
    // 0x1a1d98: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a1d98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1a1d9c:
    // 0x1a1d9c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1a1d9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1a1da0:
    // 0x1a1da0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1a1da0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a1da4:
    // 0x1a1da4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1a1da4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a1da8:
    // 0x1a1da8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a1dac:
    // 0x1a1dac: 0x3e00008  jr          $ra
label_1a1db0:
    if (ctx->pc == 0x1A1DB0u) {
        ctx->pc = 0x1A1DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1DACu;
        // 0x1a1db0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1DB4u;
        goto label_1a1db4;
    }
    ctx->pc = 0x1A1DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1DACu;
        // 0x1a1db0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1DB4u;
label_1a1db4:
    // 0x1a1db4: 0x0  nop
    ctx->pc = 0x1a1db4u;
    // NOP
    ctx->pc = 0x1a1db8u;
}
