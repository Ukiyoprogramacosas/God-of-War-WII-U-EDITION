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

// Function: func_001C4C80
// Address: 0x1c4c80 - 0x1c4f28
void func_001C4C80_0x1c4c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C4C80_0x1c4c80");
#endif

    switch (ctx->pc) {
        case 0x1c4c80u: goto label_1c4c80;
        case 0x1c4c84u: goto label_1c4c84;
        case 0x1c4c88u: goto label_1c4c88;
        case 0x1c4c8cu: goto label_1c4c8c;
        case 0x1c4c90u: goto label_1c4c90;
        case 0x1c4c94u: goto label_1c4c94;
        case 0x1c4c98u: goto label_1c4c98;
        case 0x1c4c9cu: goto label_1c4c9c;
        case 0x1c4ca0u: goto label_1c4ca0;
        case 0x1c4ca4u: goto label_1c4ca4;
        case 0x1c4ca8u: goto label_1c4ca8;
        case 0x1c4cacu: goto label_1c4cac;
        case 0x1c4cb0u: goto label_1c4cb0;
        case 0x1c4cb4u: goto label_1c4cb4;
        case 0x1c4cb8u: goto label_1c4cb8;
        case 0x1c4cbcu: goto label_1c4cbc;
        case 0x1c4cc0u: goto label_1c4cc0;
        case 0x1c4cc4u: goto label_1c4cc4;
        case 0x1c4cc8u: goto label_1c4cc8;
        case 0x1c4cccu: goto label_1c4ccc;
        case 0x1c4cd0u: goto label_1c4cd0;
        case 0x1c4cd4u: goto label_1c4cd4;
        case 0x1c4cd8u: goto label_1c4cd8;
        case 0x1c4cdcu: goto label_1c4cdc;
        case 0x1c4ce0u: goto label_1c4ce0;
        case 0x1c4ce4u: goto label_1c4ce4;
        case 0x1c4ce8u: goto label_1c4ce8;
        case 0x1c4cecu: goto label_1c4cec;
        case 0x1c4cf0u: goto label_1c4cf0;
        case 0x1c4cf4u: goto label_1c4cf4;
        case 0x1c4cf8u: goto label_1c4cf8;
        case 0x1c4cfcu: goto label_1c4cfc;
        case 0x1c4d00u: goto label_1c4d00;
        case 0x1c4d04u: goto label_1c4d04;
        case 0x1c4d08u: goto label_1c4d08;
        case 0x1c4d0cu: goto label_1c4d0c;
        case 0x1c4d10u: goto label_1c4d10;
        case 0x1c4d14u: goto label_1c4d14;
        case 0x1c4d18u: goto label_1c4d18;
        case 0x1c4d1cu: goto label_1c4d1c;
        case 0x1c4d20u: goto label_1c4d20;
        case 0x1c4d24u: goto label_1c4d24;
        case 0x1c4d28u: goto label_1c4d28;
        case 0x1c4d2cu: goto label_1c4d2c;
        case 0x1c4d30u: goto label_1c4d30;
        case 0x1c4d34u: goto label_1c4d34;
        case 0x1c4d38u: goto label_1c4d38;
        case 0x1c4d3cu: goto label_1c4d3c;
        case 0x1c4d40u: goto label_1c4d40;
        case 0x1c4d44u: goto label_1c4d44;
        case 0x1c4d48u: goto label_1c4d48;
        case 0x1c4d4cu: goto label_1c4d4c;
        case 0x1c4d50u: goto label_1c4d50;
        case 0x1c4d54u: goto label_1c4d54;
        case 0x1c4d58u: goto label_1c4d58;
        case 0x1c4d5cu: goto label_1c4d5c;
        case 0x1c4d60u: goto label_1c4d60;
        case 0x1c4d64u: goto label_1c4d64;
        case 0x1c4d68u: goto label_1c4d68;
        case 0x1c4d6cu: goto label_1c4d6c;
        case 0x1c4d70u: goto label_1c4d70;
        case 0x1c4d74u: goto label_1c4d74;
        case 0x1c4d78u: goto label_1c4d78;
        case 0x1c4d7cu: goto label_1c4d7c;
        case 0x1c4d80u: goto label_1c4d80;
        case 0x1c4d84u: goto label_1c4d84;
        case 0x1c4d88u: goto label_1c4d88;
        case 0x1c4d8cu: goto label_1c4d8c;
        case 0x1c4d90u: goto label_1c4d90;
        case 0x1c4d94u: goto label_1c4d94;
        case 0x1c4d98u: goto label_1c4d98;
        case 0x1c4d9cu: goto label_1c4d9c;
        case 0x1c4da0u: goto label_1c4da0;
        case 0x1c4da4u: goto label_1c4da4;
        case 0x1c4da8u: goto label_1c4da8;
        case 0x1c4dacu: goto label_1c4dac;
        case 0x1c4db0u: goto label_1c4db0;
        case 0x1c4db4u: goto label_1c4db4;
        case 0x1c4db8u: goto label_1c4db8;
        case 0x1c4dbcu: goto label_1c4dbc;
        case 0x1c4dc0u: goto label_1c4dc0;
        case 0x1c4dc4u: goto label_1c4dc4;
        case 0x1c4dc8u: goto label_1c4dc8;
        case 0x1c4dccu: goto label_1c4dcc;
        case 0x1c4dd0u: goto label_1c4dd0;
        case 0x1c4dd4u: goto label_1c4dd4;
        case 0x1c4dd8u: goto label_1c4dd8;
        case 0x1c4ddcu: goto label_1c4ddc;
        case 0x1c4de0u: goto label_1c4de0;
        case 0x1c4de4u: goto label_1c4de4;
        case 0x1c4de8u: goto label_1c4de8;
        case 0x1c4decu: goto label_1c4dec;
        case 0x1c4df0u: goto label_1c4df0;
        case 0x1c4df4u: goto label_1c4df4;
        case 0x1c4df8u: goto label_1c4df8;
        case 0x1c4dfcu: goto label_1c4dfc;
        case 0x1c4e00u: goto label_1c4e00;
        case 0x1c4e04u: goto label_1c4e04;
        case 0x1c4e08u: goto label_1c4e08;
        case 0x1c4e0cu: goto label_1c4e0c;
        case 0x1c4e10u: goto label_1c4e10;
        case 0x1c4e14u: goto label_1c4e14;
        case 0x1c4e18u: goto label_1c4e18;
        case 0x1c4e1cu: goto label_1c4e1c;
        case 0x1c4e20u: goto label_1c4e20;
        case 0x1c4e24u: goto label_1c4e24;
        case 0x1c4e28u: goto label_1c4e28;
        case 0x1c4e2cu: goto label_1c4e2c;
        case 0x1c4e30u: goto label_1c4e30;
        case 0x1c4e34u: goto label_1c4e34;
        case 0x1c4e38u: goto label_1c4e38;
        case 0x1c4e3cu: goto label_1c4e3c;
        case 0x1c4e40u: goto label_1c4e40;
        case 0x1c4e44u: goto label_1c4e44;
        case 0x1c4e48u: goto label_1c4e48;
        case 0x1c4e4cu: goto label_1c4e4c;
        case 0x1c4e50u: goto label_1c4e50;
        case 0x1c4e54u: goto label_1c4e54;
        case 0x1c4e58u: goto label_1c4e58;
        case 0x1c4e5cu: goto label_1c4e5c;
        case 0x1c4e60u: goto label_1c4e60;
        case 0x1c4e64u: goto label_1c4e64;
        case 0x1c4e68u: goto label_1c4e68;
        case 0x1c4e6cu: goto label_1c4e6c;
        case 0x1c4e70u: goto label_1c4e70;
        case 0x1c4e74u: goto label_1c4e74;
        case 0x1c4e78u: goto label_1c4e78;
        case 0x1c4e7cu: goto label_1c4e7c;
        case 0x1c4e80u: goto label_1c4e80;
        case 0x1c4e84u: goto label_1c4e84;
        case 0x1c4e88u: goto label_1c4e88;
        case 0x1c4e8cu: goto label_1c4e8c;
        case 0x1c4e90u: goto label_1c4e90;
        case 0x1c4e94u: goto label_1c4e94;
        case 0x1c4e98u: goto label_1c4e98;
        case 0x1c4e9cu: goto label_1c4e9c;
        case 0x1c4ea0u: goto label_1c4ea0;
        case 0x1c4ea4u: goto label_1c4ea4;
        case 0x1c4ea8u: goto label_1c4ea8;
        case 0x1c4eacu: goto label_1c4eac;
        case 0x1c4eb0u: goto label_1c4eb0;
        case 0x1c4eb4u: goto label_1c4eb4;
        case 0x1c4eb8u: goto label_1c4eb8;
        case 0x1c4ebcu: goto label_1c4ebc;
        case 0x1c4ec0u: goto label_1c4ec0;
        case 0x1c4ec4u: goto label_1c4ec4;
        case 0x1c4ec8u: goto label_1c4ec8;
        case 0x1c4eccu: goto label_1c4ecc;
        case 0x1c4ed0u: goto label_1c4ed0;
        case 0x1c4ed4u: goto label_1c4ed4;
        case 0x1c4ed8u: goto label_1c4ed8;
        case 0x1c4edcu: goto label_1c4edc;
        case 0x1c4ee0u: goto label_1c4ee0;
        case 0x1c4ee4u: goto label_1c4ee4;
        case 0x1c4ee8u: goto label_1c4ee8;
        case 0x1c4eecu: goto label_1c4eec;
        case 0x1c4ef0u: goto label_1c4ef0;
        case 0x1c4ef4u: goto label_1c4ef4;
        case 0x1c4ef8u: goto label_1c4ef8;
        case 0x1c4efcu: goto label_1c4efc;
        case 0x1c4f00u: goto label_1c4f00;
        case 0x1c4f04u: goto label_1c4f04;
        case 0x1c4f08u: goto label_1c4f08;
        case 0x1c4f0cu: goto label_1c4f0c;
        case 0x1c4f10u: goto label_1c4f10;
        case 0x1c4f14u: goto label_1c4f14;
        case 0x1c4f18u: goto label_1c4f18;
        case 0x1c4f1cu: goto label_1c4f1c;
        case 0x1c4f20u: goto label_1c4f20;
        case 0x1c4f24u: goto label_1c4f24;
        default: break;
    }

    ctx->pc = 0x1c4c80u;

label_1c4c80:
    // 0x1c4c80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1c4c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1c4c84:
    // 0x1c4c84: 0x3c030802  lui         $v1, 0x802
    ctx->pc = 0x1c4c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2050 << 16));
label_1c4c88:
    // 0x1c4c88: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1c4c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_1c4c8c:
    // 0x1c4c8c: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x1c4c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
label_1c4c90:
    // 0x1c4c90: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1c4c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_1c4c94:
    // 0x1c4c94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c4c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c4c98:
    // 0x1c4c98: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1c4c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_1c4c9c:
    // 0x1c4c9c: 0x3c120800  lui         $s2, 0x800
    ctx->pc = 0x1c4c9cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2048 << 16));
label_1c4ca0:
    // 0x1c4ca0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1c4ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1c4ca4:
    // 0x1c4ca4: 0x8e0202d8  lw          $v0, 0x2D8($s0)
    ctx->pc = 0x1c4ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 728)));
label_1c4ca8:
    // 0x1c4ca8: 0x8e040174  lw          $a0, 0x174($s0)
    ctx->pc = 0x1c4ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
label_1c4cac:
    // 0x1c4cac: 0x30420300  andi        $v0, $v0, 0x300
    ctx->pc = 0x1c4cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)768);
label_1c4cb0:
    // 0x1c4cb0: 0x7fa50000  sq          $a1, 0x0($sp)
    ctx->pc = 0x1c4cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 5));
label_1c4cb4:
    // 0x1c4cb4: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x1c4cb4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_1c4cb8:
    // 0x1c4cb8: 0x873824  and         $a3, $a0, $a3
    ctx->pc = 0x1c4cb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
label_1c4cbc:
    // 0x1c4cbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c4cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c4cc0:
    // 0x1c4cc0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c4cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c4cc4:
    // 0x1c4cc4: 0xc078552  jal         func_1E1548
label_1c4cc8:
    if (ctx->pc == 0x1C4CC8u) {
        ctx->pc = 0x1C4CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4CC4u;
        // 0x1c4cc8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4CCCu;
        goto label_1c4ccc;
    }
    ctx->pc = 0x1C4CC4u;
    SET_GPR_U32(ctx, 31, 0x1C4CCCu);
    ctx->pc = 0x1C4CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4CC4u;
    // 0x1c4cc8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1548u, 0x1C4CC4u, 0x1C4CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4CCCu;
label_1c4ccc:
    // 0x1c4ccc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c4cccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4cd0:
    // 0x1c4cd0: 0x8e020174  lw          $v0, 0x174($s0)
    ctx->pc = 0x1c4cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
label_1c4cd4:
    // 0x1c4cd4: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x1c4cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_1c4cd8:
    // 0x1c4cd8: 0x50400066  beql        $v0, $zero, . + 4 + (0x66 << 2)
label_1c4cdc:
    if (ctx->pc == 0x1C4CDCu) {
        ctx->pc = 0x1C4CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4CD8u;
        // 0x1c4cdc: 0x8e030258  lw          $v1, 0x258($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 600)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4CE0u;
        goto label_1c4ce0;
    }
    ctx->pc = 0x1C4CD8u;
    {
        const bool branch_taken_0x1c4cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4cd8) {
            ctx->pc = 0x1C4CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4CD8u;
            // 0x1c4cdc: 0x8e030258  lw          $v1, 0x258($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 600)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C4E74u;
            goto label_1c4e74;
        }
    }
    ctx->pc = 0x1C4CE0u;
label_1c4ce0:
    // 0x1c4ce0: 0x1460002c  bnez        $v1, . + 4 + (0x2C << 2)
label_1c4ce4:
    if (ctx->pc == 0x1C4CE4u) {
        ctx->pc = 0x1C4CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4CE0u;
        // 0x1c4ce4: 0x26030150  addiu       $v1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4CE8u;
        goto label_1c4ce8;
    }
    ctx->pc = 0x1C4CE0u;
    {
        const bool branch_taken_0x1c4ce0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4CE0u;
        // 0x1c4ce4: 0x26030150  addiu       $v1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4ce0) {
            ctx->pc = 0x1C4D94u;
            goto label_1c4d94;
        }
    }
    ctx->pc = 0x1C4CE8u;
label_1c4ce8:
    // 0x1c4ce8: 0x7a0200e0  lq          $v0, 0xE0($s0)
    ctx->pc = 0x1c4ce8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 224)));
label_1c4cec:
    // 0x1c4cec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1c4cecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1c4cf0:
    // 0x1c4cf0: 0x700217c9  prot3w      $v0, $v0
    ctx->pc = 0x1c4cf0u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 2)));
label_1c4cf4:
    // 0x1c4cf4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c4cf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c4cf8:
    // 0x1c4cf8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1c4cf8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1c4cfc:
    // 0x1c4cfc: 0x0  nop
    ctx->pc = 0x1c4cfcu;
    // NOP
label_1c4d00:
    // 0x1c4d00: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
label_1c4d04:
    if (ctx->pc == 0x1C4D04u) {
        ctx->pc = 0x1C4D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D00u;
        // 0x1c4d04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4D08u;
        goto label_1c4d08;
    }
    ctx->pc = 0x1C4D00u;
    {
        const bool branch_taken_0x1c4d00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C4D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D00u;
        // 0x1c4d04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d00) {
            ctx->pc = 0x1C4D78u;
            goto label_1c4d78;
        }
    }
    ctx->pc = 0x1C4D08u;
label_1c4d08:
    // 0x1c4d08: 0x7a060110  lq          $a2, 0x110($s0)
    ctx->pc = 0x1c4d08u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 272)));
label_1c4d0c:
    // 0x1c4d0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c4d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c4d10:
    // 0x1c4d10: 0x3c070802  lui         $a3, 0x802
    ctx->pc = 0x1c4d10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2050 << 16));
label_1c4d14:
    // 0x1c4d14: 0xc0789b8  jal         func_1E26E0
label_1c4d18:
    if (ctx->pc == 0x1C4D18u) {
        ctx->pc = 0x1C4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D14u;
        // 0x1c4d18: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4D1Cu;
        goto label_1c4d1c;
    }
    ctx->pc = 0x1C4D14u;
    SET_GPR_U32(ctx, 31, 0x1C4D1Cu);
    ctx->pc = 0x1C4D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4D14u;
    // 0x1c4d18: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26E0u, 0x1C4D14u, 0x1C4D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4D1Cu;
label_1c4d1c:
    // 0x1c4d1c: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
label_1c4d20:
    if (ctx->pc == 0x1C4D20u) {
        ctx->pc = 0x1C4D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D1Cu;
        // 0x1c4d20: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4D24u;
        goto label_1c4d24;
    }
    ctx->pc = 0x1C4D1Cu;
    {
        const bool branch_taken_0x1c4d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D1Cu;
        // 0x1c4d20: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d1c) {
            ctx->pc = 0x1C4E70u;
            goto label_1c4e70;
        }
    }
    ctx->pc = 0x1C4D24u;
label_1c4d24:
    // 0x1c4d24: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x1c4d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1c4d28:
    // 0x1c4d28: 0xc4405ed8  lwc1        $f0, 0x5ED8($v0)
    ctx->pc = 0x1c4d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c4d2c:
    // 0x1c4d2c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1c4d2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1c4d30:
    // 0x1c4d30: 0x0  nop
    ctx->pc = 0x1c4d30u;
    // NOP
label_1c4d34:
    // 0x1c4d34: 0x4500000c  bc1f        . + 4 + (0xC << 2)
label_1c4d38:
    if (ctx->pc == 0x1C4D38u) {
        ctx->pc = 0x1C4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D34u;
        // 0x1c4d38: 0x3c030033  lui         $v1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4D3Cu;
        goto label_1c4d3c;
    }
    ctx->pc = 0x1C4D34u;
    {
        const bool branch_taken_0x1c4d34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D34u;
        // 0x1c4d38: 0x3c030033  lui         $v1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d34) {
            ctx->pc = 0x1C4D68u;
            goto label_1c4d68;
        }
    }
    ctx->pc = 0x1C4D3Cu;
label_1c4d3c:
    // 0x1c4d3c: 0x8e020234  lw          $v0, 0x234($s0)
    ctx->pc = 0x1c4d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 564)));
label_1c4d40:
    // 0x1c4d40: 0x8c635e6c  lw          $v1, 0x5E6C($v1)
    ctx->pc = 0x1c4d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24172)));
label_1c4d44:
    // 0x1c4d44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c4d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c4d48:
    // 0x1c4d48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c4d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c4d4c:
    // 0x1c4d4c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1c4d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_1c4d50:
    // 0x1c4d50: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1c4d54:
    if (ctx->pc == 0x1C4D54u) {
        ctx->pc = 0x1C4D58u;
        goto label_1c4d58;
    }
    ctx->pc = 0x1C4D50u;
    {
        const bool branch_taken_0x1c4d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4d50) {
            ctx->pc = 0x1C4D68u;
            goto label_1c4d68;
        }
    }
    ctx->pc = 0x1C4D58u;
label_1c4d58:
    // 0x1c4d58: 0xc07a22e  jal         func_1E88B8
label_1c4d5c:
    if (ctx->pc == 0x1C4D5Cu) {
        ctx->pc = 0x1C4D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D58u;
        // 0x1c4d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4D60u;
        goto label_1c4d60;
    }
    ctx->pc = 0x1C4D58u;
    SET_GPR_U32(ctx, 31, 0x1C4D60u);
    ctx->pc = 0x1C4D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4D58u;
    // 0x1c4d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E88B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E88B8u, 0x1C4D58u, 0x1C4D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4D60u;
label_1c4d60:
    // 0x1c4d60: 0x10000044  b           . + 4 + (0x44 << 2)
label_1c4d64:
    if (ctx->pc == 0x1C4D64u) {
        ctx->pc = 0x1C4D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D60u;
        // 0x1c4d64: 0x8e030258  lw          $v1, 0x258($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 600)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4D68u;
        goto label_1c4d68;
    }
    ctx->pc = 0x1C4D60u;
    {
        const bool branch_taken_0x1c4d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D60u;
        // 0x1c4d64: 0x8e030258  lw          $v1, 0x258($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d60) {
            ctx->pc = 0x1C4E74u;
            goto label_1c4e74;
        }
    }
    ctx->pc = 0x1C4D68u;
label_1c4d68:
    // 0x1c4d68: 0xc07a2f6  jal         func_1E8BD8
label_1c4d6c:
    if (ctx->pc == 0x1C4D6Cu) {
        ctx->pc = 0x1C4D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D68u;
        // 0x1c4d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4D70u;
        goto label_1c4d70;
    }
    ctx->pc = 0x1C4D68u;
    SET_GPR_U32(ctx, 31, 0x1C4D70u);
    ctx->pc = 0x1C4D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4D68u;
    // 0x1c4d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BD8u, 0x1C4D68u, 0x1C4D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4D70u;
label_1c4d70:
    // 0x1c4d70: 0x10000040  b           . + 4 + (0x40 << 2)
label_1c4d74:
    if (ctx->pc == 0x1C4D74u) {
        ctx->pc = 0x1C4D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D70u;
        // 0x1c4d74: 0x8e030258  lw          $v1, 0x258($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 600)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4D78u;
        goto label_1c4d78;
    }
    ctx->pc = 0x1C4D70u;
    {
        const bool branch_taken_0x1c4d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D70u;
        // 0x1c4d74: 0x8e030258  lw          $v1, 0x258($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d70) {
            ctx->pc = 0x1C4E74u;
            goto label_1c4e74;
        }
    }
    ctx->pc = 0x1C4D78u;
label_1c4d78:
    // 0x1c4d78: 0x7a060110  lq          $a2, 0x110($s0)
    ctx->pc = 0x1c4d78u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 272)));
label_1c4d7c:
    // 0x1c4d7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c4d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c4d80:
    // 0x1c4d80: 0x3c070802  lui         $a3, 0x802
    ctx->pc = 0x1c4d80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2050 << 16));
label_1c4d84:
    // 0x1c4d84: 0xc078abe  jal         func_1E2AF8
label_1c4d88:
    if (ctx->pc == 0x1C4D88u) {
        ctx->pc = 0x1C4D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D84u;
        // 0x1c4d88: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4D8Cu;
        goto label_1c4d8c;
    }
    ctx->pc = 0x1C4D84u;
    SET_GPR_U32(ctx, 31, 0x1C4D8Cu);
    ctx->pc = 0x1C4D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4D84u;
    // 0x1c4d88: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2AF8u, 0x1C4D84u, 0x1C4D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4D8Cu;
label_1c4d8c:
    // 0x1c4d8c: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
label_1c4d90:
    if (ctx->pc == 0x1C4D90u) {
        ctx->pc = 0x1C4D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D8Cu;
        // 0x1c4d90: 0x26030150  addiu       $v1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4D94u;
        goto label_1c4d94;
    }
    ctx->pc = 0x1C4D8Cu;
    {
        const bool branch_taken_0x1c4d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D8Cu;
        // 0x1c4d90: 0x26030150  addiu       $v1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d8c) {
            ctx->pc = 0x1C4E70u;
            goto label_1c4e70;
        }
    }
    ctx->pc = 0x1C4D94u;
label_1c4d94:
    // 0x1c4d94: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1c4d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
label_1c4d98:
    // 0x1c4d98: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1c4d98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_1c4d9c:
    // 0x1c4d9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1c4d9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1c4da0:
    // 0x1c4da0: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1c4da0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
label_1c4da4:
    // 0x1c4da4: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x1c4da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
label_1c4da8:
    // 0x1c4da8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1c4da8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1c4dac:
    // 0x1c4dac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1c4dacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c4db0:
    // 0x1c4db0: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1c4db0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1c4db4:
    // 0x1c4db4: 0x8e020174  lw          $v0, 0x174($s0)
    ctx->pc = 0x1c4db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
label_1c4db8:
    // 0x1c4db8: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1c4db8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
label_1c4dbc:
    // 0x1c4dbc: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1c4dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_1c4dc0:
    // 0x1c4dc0: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1c4dc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
label_1c4dc4:
    // 0x1c4dc4: 0xae020174  sw          $v0, 0x174($s0)
    ctx->pc = 0x1c4dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 2));
label_1c4dc8:
    // 0x1c4dc8: 0xfa0100e0  sqc2        $vf1, 0xE0($s0)
    ctx->pc = 0x1c4dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 224), _mm_castps_si128(ctx->vu0_vf[1]));
label_1c4dcc:
    // 0x1c4dcc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1c4dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1c4dd0:
    // 0x1c4dd0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1c4dd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1c4dd4:
    // 0x1c4dd4: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1c4dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1c4dd8:
    // 0x1c4dd8: 0x40f809  jalr        $v0
label_1c4ddc:
    if (ctx->pc == 0x1C4DDCu) {
        ctx->pc = 0x1C4DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4DD8u;
        // 0x1c4ddc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4DE0u;
        goto label_1c4de0;
    }
    ctx->pc = 0x1C4DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C4DE0u);
        ctx->pc = 0x1C4DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4DD8u;
        // 0x1c4ddc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4DD8u, 0x1C4DE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C4DE0u;
label_1c4de0:
    // 0x1c4de0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c4de0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4de4:
    // 0x1c4de4: 0x52200020  beql        $s1, $zero, . + 4 + (0x20 << 2)
label_1c4de8:
    if (ctx->pc == 0x1C4DE8u) {
        ctx->pc = 0x1C4DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4DE4u;
        // 0x1c4de8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4DECu;
        goto label_1c4dec;
    }
    ctx->pc = 0x1C4DE4u;
    {
        const bool branch_taken_0x1c4de4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4de4) {
            ctx->pc = 0x1C4DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4DE4u;
            // 0x1c4de8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C4E68u;
            goto label_1c4e68;
        }
    }
    ctx->pc = 0x1C4DECu;
label_1c4dec:
    // 0x1c4dec: 0x8e230374  lw          $v1, 0x374($s1)
    ctx->pc = 0x1c4decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 884)));
label_1c4df0:
    // 0x1c4df0: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1c4df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1c4df4:
    // 0x1c4df4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_1c4df8:
    if (ctx->pc == 0x1C4DF8u) {
        ctx->pc = 0x1C4DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4DF4u;
        // 0x1c4df8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4DFCu;
        goto label_1c4dfc;
    }
    ctx->pc = 0x1C4DF4u;
    {
        const bool branch_taken_0x1c4df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4DF4u;
        // 0x1c4df8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4df4) {
            ctx->pc = 0x1C4E68u;
            goto label_1c4e68;
        }
    }
    ctx->pc = 0x1C4DFCu;
label_1c4dfc:
    // 0x1c4dfc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x1c4dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1c4e00:
    // 0x1c4e00: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_1c4e04:
    if (ctx->pc == 0x1C4E04u) {
        ctx->pc = 0x1C4E08u;
        goto label_1c4e08;
    }
    ctx->pc = 0x1C4E00u;
    {
        const bool branch_taken_0x1c4e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4e00) {
            ctx->pc = 0x1C4E68u;
            goto label_1c4e68;
        }
    }
    ctx->pc = 0x1C4E08u;
label_1c4e08:
    // 0x1c4e08: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x1c4e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1c4e0c:
    // 0x1c4e0c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_1c4e10:
    if (ctx->pc == 0x1C4E10u) {
        ctx->pc = 0x1C4E14u;
        goto label_1c4e14;
    }
    ctx->pc = 0x1C4E0Cu;
    {
        const bool branch_taken_0x1c4e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4e0c) {
            ctx->pc = 0x1C4E68u;
            goto label_1c4e68;
        }
    }
    ctx->pc = 0x1C4E14u;
label_1c4e14:
    // 0x1c4e14: 0xda010060  lqc2        $vf1, 0x60($s0)
    ctx->pc = 0x1c4e14u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 96)));
label_1c4e18:
    // 0x1c4e18: 0x8e030140  lw          $v1, 0x140($s0)
    ctx->pc = 0x1c4e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_1c4e1c:
    // 0x1c4e1c: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x1c4e1cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_1c4e20:
    // 0x1c4e20: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1c4e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
label_1c4e24:
    // 0x1c4e24: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x1c4e24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1c4e28:
    // 0x1c4e28: 0xdba20000  lqc2        $vf2, 0x0($sp)
    ctx->pc = 0x1c4e28u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1c4e2c:
    // 0x1c4e2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c4e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c4e30:
    // 0x1c4e30: 0x4be110e8  vadd.xyzw   $vf3, $vf2, $vf1
    ctx->pc = 0x1c4e30u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1c4e34:
    // 0x1c4e34: 0xc60c0294  lwc1        $f12, 0x294($s0)
    ctx->pc = 0x1c4e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1c4e38:
    // 0x1c4e38: 0xc085e3a  jal         func_2178E8
label_1c4e3c:
    if (ctx->pc == 0x1C4E3Cu) {
        ctx->pc = 0x1C4E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E38u;
        // 0x1c4e3c: 0x48251800  qmfc2.ni    $a1, $vf3 (Delay Slot)
        SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4E40u;
        goto label_1c4e40;
    }
    ctx->pc = 0x1C4E38u;
    SET_GPR_U32(ctx, 31, 0x1C4E40u);
    ctx->pc = 0x1C4E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4E38u;
    // 0x1c4e3c: 0x48251800  qmfc2.ni    $a1, $vf3 (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2178E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2178E8u, 0x1C4E38u, 0x1C4E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E40u;
label_1c4e40:
    // 0x1c4e40: 0xe6000294  swc1        $f0, 0x294($s0)
    ctx->pc = 0x1c4e40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 660), bits); }
label_1c4e44:
    // 0x1c4e44: 0xc085ba8  jal         func_216EA0
label_1c4e48:
    if (ctx->pc == 0x1C4E48u) {
        ctx->pc = 0x1C4E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E44u;
        // 0x1c4e48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4E4Cu;
        goto label_1c4e4c;
    }
    ctx->pc = 0x1C4E44u;
    SET_GPR_U32(ctx, 31, 0x1C4E4Cu);
    ctx->pc = 0x1C4E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4E44u;
    // 0x1c4e48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216EA0u, 0x1C4E44u, 0x1C4E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E4Cu;
label_1c4e4c:
    // 0x1c4e4c: 0x8e230374  lw          $v1, 0x374($s1)
    ctx->pc = 0x1c4e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 884)));
label_1c4e50:
    // 0x1c4e50: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c4e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1c4e54:
    // 0x1c4e54: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x1c4e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_1c4e58:
    // 0x1c4e58: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c4e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1c4e5c:
    // 0x1c4e5c: 0x10000004  b           . + 4 + (0x4 << 2)
label_1c4e60:
    if (ctx->pc == 0x1C4E60u) {
        ctx->pc = 0x1C4E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E5Cu;
        // 0x1c4e60: 0xae230374  sw          $v1, 0x374($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 884), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4E64u;
        goto label_1c4e64;
    }
    ctx->pc = 0x1C4E5Cu;
    {
        const bool branch_taken_0x1c4e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E5Cu;
        // 0x1c4e60: 0xae230374  sw          $v1, 0x374($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 884), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4e5c) {
            ctx->pc = 0x1C4E70u;
            goto label_1c4e70;
        }
    }
    ctx->pc = 0x1C4E64u;
label_1c4e64:
    // 0x1c4e64: 0x0  nop
    ctx->pc = 0x1c4e64u;
    // NOP
label_1c4e68:
    // 0x1c4e68: 0xc07a11e  jal         func_1E8478
label_1c4e6c:
    if (ctx->pc == 0x1C4E6Cu) {
        ctx->pc = 0x1C4E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E68u;
        // 0x1c4e6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4E70u;
        goto label_1c4e70;
    }
    ctx->pc = 0x1C4E68u;
    SET_GPR_U32(ctx, 31, 0x1C4E70u);
    ctx->pc = 0x1C4E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4E68u;
    // 0x1c4e6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8478u, 0x1C4E68u, 0x1C4E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E70u;
label_1c4e70:
    // 0x1c4e70: 0x8e030258  lw          $v1, 0x258($s0)
    ctx->pc = 0x1c4e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 600)));
label_1c4e74:
    // 0x1c4e74: 0x3c040430  lui         $a0, 0x430
    ctx->pc = 0x1c4e74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1072 << 16));
label_1c4e78:
    // 0x1c4e78: 0x3c020203  lui         $v0, 0x203
    ctx->pc = 0x1c4e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)515 << 16));
label_1c4e7c:
    // 0x1c4e7c: 0x3c070033  lui         $a3, 0x33
    ctx->pc = 0x1c4e7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
label_1c4e80:
    // 0x1c4e80: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1c4e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_1c4e84:
    // 0x1c4e84: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1c4e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_1c4e88:
    // 0x1c4e88: 0x3c04ff94  lui         $a0, 0xFF94
    ctx->pc = 0x1c4e88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65428 << 16));
label_1c4e8c:
    // 0x1c4e8c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c4e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1c4e90:
    // 0x1c4e90: 0x3484e00c  ori         $a0, $a0, 0xE00C
    ctx->pc = 0x1c4e90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57356);
label_1c4e94:
    // 0x1c4e94: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x1c4e94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1c4e98:
    // 0x1c4e98: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1c4e98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
label_1c4e9c:
    // 0x1c4e9c: 0x24e2f170  addiu       $v0, $a3, -0xE90
    ctx->pc = 0x1c4e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963568));
label_1c4ea0:
    // 0x1c4ea0: 0xace4f170  sw          $a0, -0xE90($a3)
    ctx->pc = 0x1c4ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294963568), GPR_U32(ctx, 4));
label_1c4ea4:
    // 0x1c4ea4: 0x721825  or          $v1, $v1, $s2
    ctx->pc = 0x1c4ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 18));
label_1c4ea8:
    // 0x1c4ea8: 0x24a512c8  addiu       $a1, $a1, 0x12C8
    ctx->pc = 0x1c4ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4808));
label_1c4eac:
    // 0x1c4eac: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1c4eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c4eb0:
    // 0x1c4eb0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1c4eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_1c4eb4:
    // 0x1c4eb4: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x1c4eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
label_1c4eb8:
    // 0x1c4eb8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1c4eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1c4ebc:
    // 0x1c4ebc: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x1c4ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
label_1c4ec0:
    // 0x1c4ec0: 0xac480014  sw          $t0, 0x14($v0)
    ctx->pc = 0x1c4ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 8));
label_1c4ec4:
    // 0x1c4ec4: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x1c4ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_1c4ec8:
    // 0x1c4ec8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1c4ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_1c4ecc:
    // 0x1c4ecc: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x1c4eccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_1c4ed0:
    // 0x1c4ed0: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x1c4ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_1c4ed4:
    // 0x1c4ed4: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x1c4ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_1c4ed8:
    // 0x1c4ed8: 0x8c64bcf8  lw          $a0, -0x4308($v1)
    ctx->pc = 0x1c4ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294950136)));
label_1c4edc:
    // 0x1c4edc: 0x7a050110  lq          $a1, 0x110($s0)
    ctx->pc = 0x1c4edcu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 16), 272)));
label_1c4ee0:
    // 0x1c4ee0: 0xc047864  jal         func_11E190
label_1c4ee4:
    if (ctx->pc == 0x1C4EE4u) {
        ctx->pc = 0x1C4EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4EE0u;
        // 0x1c4ee4: 0x7ba60000  lq          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4EE8u;
        goto label_1c4ee8;
    }
    ctx->pc = 0x1C4EE0u;
    SET_GPR_U32(ctx, 31, 0x1C4EE8u);
    ctx->pc = 0x1C4EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4EE0u;
    // 0x1c4ee4: 0x7ba60000  lq          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E190u, 0x1C4EE0u, 0x1C4EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4EE8u;
label_1c4ee8:
    // 0x1c4ee8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1c4eec:
    if (ctx->pc == 0x1C4EECu) {
        ctx->pc = 0x1C4EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4EE8u;
        // 0x1c4eec: 0x7ba20000  lq          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4EF0u;
        goto label_1c4ef0;
    }
    ctx->pc = 0x1C4EE8u;
    {
        const bool branch_taken_0x1c4ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4EE8u;
        // 0x1c4eec: 0x7ba20000  lq          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4ee8) {
            ctx->pc = 0x1C4F10u;
            goto label_1c4f10;
        }
    }
    ctx->pc = 0x1C4EF0u;
label_1c4ef0:
    // 0x1c4ef0: 0x7a020110  lq          $v0, 0x110($s0)
    ctx->pc = 0x1c4ef0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 272)));
label_1c4ef4:
    // 0x1c4ef4: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1c4ef4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1c4ef8:
    // 0x1c4ef8: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x1c4ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_1c4efc:
    // 0x1c4efc: 0xfa0100e0  sqc2        $vf1, 0xE0($s0)
    ctx->pc = 0x1c4efcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 224), _mm_castps_si128(ctx->vu0_vf[1]));
label_1c4f00:
    // 0x1c4f00: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c4f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c4f04:
    // 0x1c4f04: 0xc07a11e  jal         func_1E8478
label_1c4f08:
    if (ctx->pc == 0x1C4F08u) {
        ctx->pc = 0x1C4F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F04u;
        // 0x1c4f08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4F0Cu;
        goto label_1c4f0c;
    }
    ctx->pc = 0x1C4F04u;
    SET_GPR_U32(ctx, 31, 0x1C4F0Cu);
    ctx->pc = 0x1C4F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4F04u;
    // 0x1c4f08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8478u, 0x1C4F04u, 0x1C4F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F0Cu;
label_1c4f0c:
    // 0x1c4f0c: 0x7ba20000  lq          $v0, 0x0($sp)
    ctx->pc = 0x1c4f0cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1c4f10:
    // 0x1c4f10: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1c4f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1c4f14:
    // 0x1c4f14: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1c4f14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1c4f18:
    // 0x1c4f18: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1c4f18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1c4f1c:
    // 0x1c4f1c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1c4f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1c4f20:
    // 0x1c4f20: 0x3e00008  jr          $ra
label_1c4f24:
    if (ctx->pc == 0x1C4F24u) {
        ctx->pc = 0x1C4F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F20u;
        // 0x1c4f24: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4F28u;
        goto label_fallthrough_0x1c4f20;
    }
    ctx->pc = 0x1C4F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F20u;
        // 0x1c4f24: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c4f20:
    ctx->pc = 0x1C4F28u;
}
