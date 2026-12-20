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

// Function: func_00186BA8
// Address: 0x186ba8 - 0x186ec0
void func_00186BA8_0x186ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00186BA8_0x186ba8");
#endif

    switch (ctx->pc) {
        case 0x186ba8u: goto label_186ba8;
        case 0x186bacu: goto label_186bac;
        case 0x186bb0u: goto label_186bb0;
        case 0x186bb4u: goto label_186bb4;
        case 0x186bb8u: goto label_186bb8;
        case 0x186bbcu: goto label_186bbc;
        case 0x186bc0u: goto label_186bc0;
        case 0x186bc4u: goto label_186bc4;
        case 0x186bc8u: goto label_186bc8;
        case 0x186bccu: goto label_186bcc;
        case 0x186bd0u: goto label_186bd0;
        case 0x186bd4u: goto label_186bd4;
        case 0x186bd8u: goto label_186bd8;
        case 0x186bdcu: goto label_186bdc;
        case 0x186be0u: goto label_186be0;
        case 0x186be4u: goto label_186be4;
        case 0x186be8u: goto label_186be8;
        case 0x186becu: goto label_186bec;
        case 0x186bf0u: goto label_186bf0;
        case 0x186bf4u: goto label_186bf4;
        case 0x186bf8u: goto label_186bf8;
        case 0x186bfcu: goto label_186bfc;
        case 0x186c00u: goto label_186c00;
        case 0x186c04u: goto label_186c04;
        case 0x186c08u: goto label_186c08;
        case 0x186c0cu: goto label_186c0c;
        case 0x186c10u: goto label_186c10;
        case 0x186c14u: goto label_186c14;
        case 0x186c18u: goto label_186c18;
        case 0x186c1cu: goto label_186c1c;
        case 0x186c20u: goto label_186c20;
        case 0x186c24u: goto label_186c24;
        case 0x186c28u: goto label_186c28;
        case 0x186c2cu: goto label_186c2c;
        case 0x186c30u: goto label_186c30;
        case 0x186c34u: goto label_186c34;
        case 0x186c38u: goto label_186c38;
        case 0x186c3cu: goto label_186c3c;
        case 0x186c40u: goto label_186c40;
        case 0x186c44u: goto label_186c44;
        case 0x186c48u: goto label_186c48;
        case 0x186c4cu: goto label_186c4c;
        case 0x186c50u: goto label_186c50;
        case 0x186c54u: goto label_186c54;
        case 0x186c58u: goto label_186c58;
        case 0x186c5cu: goto label_186c5c;
        case 0x186c60u: goto label_186c60;
        case 0x186c64u: goto label_186c64;
        case 0x186c68u: goto label_186c68;
        case 0x186c6cu: goto label_186c6c;
        case 0x186c70u: goto label_186c70;
        case 0x186c74u: goto label_186c74;
        case 0x186c78u: goto label_186c78;
        case 0x186c7cu: goto label_186c7c;
        case 0x186c80u: goto label_186c80;
        case 0x186c84u: goto label_186c84;
        case 0x186c88u: goto label_186c88;
        case 0x186c8cu: goto label_186c8c;
        case 0x186c90u: goto label_186c90;
        case 0x186c94u: goto label_186c94;
        case 0x186c98u: goto label_186c98;
        case 0x186c9cu: goto label_186c9c;
        case 0x186ca0u: goto label_186ca0;
        case 0x186ca4u: goto label_186ca4;
        case 0x186ca8u: goto label_186ca8;
        case 0x186cacu: goto label_186cac;
        case 0x186cb0u: goto label_186cb0;
        case 0x186cb4u: goto label_186cb4;
        case 0x186cb8u: goto label_186cb8;
        case 0x186cbcu: goto label_186cbc;
        case 0x186cc0u: goto label_186cc0;
        case 0x186cc4u: goto label_186cc4;
        case 0x186cc8u: goto label_186cc8;
        case 0x186cccu: goto label_186ccc;
        case 0x186cd0u: goto label_186cd0;
        case 0x186cd4u: goto label_186cd4;
        case 0x186cd8u: goto label_186cd8;
        case 0x186cdcu: goto label_186cdc;
        case 0x186ce0u: goto label_186ce0;
        case 0x186ce4u: goto label_186ce4;
        case 0x186ce8u: goto label_186ce8;
        case 0x186cecu: goto label_186cec;
        case 0x186cf0u: goto label_186cf0;
        case 0x186cf4u: goto label_186cf4;
        case 0x186cf8u: goto label_186cf8;
        case 0x186cfcu: goto label_186cfc;
        case 0x186d00u: goto label_186d00;
        case 0x186d04u: goto label_186d04;
        case 0x186d08u: goto label_186d08;
        case 0x186d0cu: goto label_186d0c;
        case 0x186d10u: goto label_186d10;
        case 0x186d14u: goto label_186d14;
        case 0x186d18u: goto label_186d18;
        case 0x186d1cu: goto label_186d1c;
        case 0x186d20u: goto label_186d20;
        case 0x186d24u: goto label_186d24;
        case 0x186d28u: goto label_186d28;
        case 0x186d2cu: goto label_186d2c;
        case 0x186d30u: goto label_186d30;
        case 0x186d34u: goto label_186d34;
        case 0x186d38u: goto label_186d38;
        case 0x186d3cu: goto label_186d3c;
        case 0x186d40u: goto label_186d40;
        case 0x186d44u: goto label_186d44;
        case 0x186d48u: goto label_186d48;
        case 0x186d4cu: goto label_186d4c;
        case 0x186d50u: goto label_186d50;
        case 0x186d54u: goto label_186d54;
        case 0x186d58u: goto label_186d58;
        case 0x186d5cu: goto label_186d5c;
        case 0x186d60u: goto label_186d60;
        case 0x186d64u: goto label_186d64;
        case 0x186d68u: goto label_186d68;
        case 0x186d6cu: goto label_186d6c;
        case 0x186d70u: goto label_186d70;
        case 0x186d74u: goto label_186d74;
        case 0x186d78u: goto label_186d78;
        case 0x186d7cu: goto label_186d7c;
        case 0x186d80u: goto label_186d80;
        case 0x186d84u: goto label_186d84;
        case 0x186d88u: goto label_186d88;
        case 0x186d8cu: goto label_186d8c;
        case 0x186d90u: goto label_186d90;
        case 0x186d94u: goto label_186d94;
        case 0x186d98u: goto label_186d98;
        case 0x186d9cu: goto label_186d9c;
        case 0x186da0u: goto label_186da0;
        case 0x186da4u: goto label_186da4;
        case 0x186da8u: goto label_186da8;
        case 0x186dacu: goto label_186dac;
        case 0x186db0u: goto label_186db0;
        case 0x186db4u: goto label_186db4;
        case 0x186db8u: goto label_186db8;
        case 0x186dbcu: goto label_186dbc;
        case 0x186dc0u: goto label_186dc0;
        case 0x186dc4u: goto label_186dc4;
        case 0x186dc8u: goto label_186dc8;
        case 0x186dccu: goto label_186dcc;
        case 0x186dd0u: goto label_186dd0;
        case 0x186dd4u: goto label_186dd4;
        case 0x186dd8u: goto label_186dd8;
        case 0x186ddcu: goto label_186ddc;
        case 0x186de0u: goto label_186de0;
        case 0x186de4u: goto label_186de4;
        case 0x186de8u: goto label_186de8;
        case 0x186decu: goto label_186dec;
        case 0x186df0u: goto label_186df0;
        case 0x186df4u: goto label_186df4;
        case 0x186df8u: goto label_186df8;
        case 0x186dfcu: goto label_186dfc;
        case 0x186e00u: goto label_186e00;
        case 0x186e04u: goto label_186e04;
        case 0x186e08u: goto label_186e08;
        case 0x186e0cu: goto label_186e0c;
        case 0x186e10u: goto label_186e10;
        case 0x186e14u: goto label_186e14;
        case 0x186e18u: goto label_186e18;
        case 0x186e1cu: goto label_186e1c;
        case 0x186e20u: goto label_186e20;
        case 0x186e24u: goto label_186e24;
        case 0x186e28u: goto label_186e28;
        case 0x186e2cu: goto label_186e2c;
        case 0x186e30u: goto label_186e30;
        case 0x186e34u: goto label_186e34;
        case 0x186e38u: goto label_186e38;
        case 0x186e3cu: goto label_186e3c;
        case 0x186e40u: goto label_186e40;
        case 0x186e44u: goto label_186e44;
        case 0x186e48u: goto label_186e48;
        case 0x186e4cu: goto label_186e4c;
        case 0x186e50u: goto label_186e50;
        case 0x186e54u: goto label_186e54;
        case 0x186e58u: goto label_186e58;
        case 0x186e5cu: goto label_186e5c;
        case 0x186e60u: goto label_186e60;
        case 0x186e64u: goto label_186e64;
        case 0x186e68u: goto label_186e68;
        case 0x186e6cu: goto label_186e6c;
        case 0x186e70u: goto label_186e70;
        case 0x186e74u: goto label_186e74;
        case 0x186e78u: goto label_186e78;
        case 0x186e7cu: goto label_186e7c;
        case 0x186e80u: goto label_186e80;
        case 0x186e84u: goto label_186e84;
        case 0x186e88u: goto label_186e88;
        case 0x186e8cu: goto label_186e8c;
        case 0x186e90u: goto label_186e90;
        case 0x186e94u: goto label_186e94;
        case 0x186e98u: goto label_186e98;
        case 0x186e9cu: goto label_186e9c;
        case 0x186ea0u: goto label_186ea0;
        case 0x186ea4u: goto label_186ea4;
        case 0x186ea8u: goto label_186ea8;
        case 0x186eacu: goto label_186eac;
        case 0x186eb0u: goto label_186eb0;
        case 0x186eb4u: goto label_186eb4;
        case 0x186eb8u: goto label_186eb8;
        case 0x186ebcu: goto label_186ebc;
        default: break;
    }

    ctx->pc = 0x186ba8u;

label_186ba8:
    // 0x186ba8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x186ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_186bac:
    // 0x186bac: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x186bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_186bb0:
    // 0x186bb0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x186bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_186bb4:
    // 0x186bb4: 0x2442fef0  addiu       $v0, $v0, -0x110
    ctx->pc = 0x186bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967024));
label_186bb8:
    // 0x186bb8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x186bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_186bbc:
    // 0x186bbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x186bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_186bc0:
    // 0x186bc0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x186bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_186bc4:
    // 0x186bc4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x186bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_186bc8:
    // 0x186bc8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x186bc8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_186bcc:
    // 0x186bcc: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x186bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_186bd0:
    // 0x186bd0: 0x26330038  addiu       $s3, $s1, 0x38
    ctx->pc = 0x186bd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_186bd4:
    // 0x186bd4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x186bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_186bd8:
    // 0x186bd8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x186bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_186bdc:
    // 0x186bdc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x186bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_186be0:
    // 0x186be0: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x186be0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_186be4:
    // 0x186be4: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x186be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_186be8:
    // 0x186be8: 0xc06196a  jal         func_1865A8
label_186bec:
    if (ctx->pc == 0x186BECu) {
        ctx->pc = 0x186BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186BE8u;
        // 0x186bec: 0x24650034  addiu       $a1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186BF0u;
        goto label_186bf0;
    }
    ctx->pc = 0x186BE8u;
    SET_GPR_U32(ctx, 31, 0x186BF0u);
    ctx->pc = 0x186BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186BE8u;
    // 0x186bec: 0x24650034  addiu       $a1, $v1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1865A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1865A8u, 0x186BE8u, 0x186BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186BF0u;
label_186bf0:
    // 0x186bf0: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x186bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_186bf4:
    // 0x186bf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x186bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_186bf8:
    // 0x186bf8: 0xc06196a  jal         func_1865A8
label_186bfc:
    if (ctx->pc == 0x186BFCu) {
        ctx->pc = 0x186BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186BF8u;
        // 0x186bfc: 0x24a50034  addiu       $a1, $a1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186C00u;
        goto label_186c00;
    }
    ctx->pc = 0x186BF8u;
    SET_GPR_U32(ctx, 31, 0x186C00u);
    ctx->pc = 0x186BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186BF8u;
    // 0x186bfc: 0x24a50034  addiu       $a1, $a1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1865A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1865A8u, 0x186BF8u, 0x186C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186C00u;
label_186c00:
    // 0x186c00: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x186c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_186c04:
    // 0x186c04: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x186c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_186c08:
    // 0x186c08: 0x1053000c  beq         $v0, $s3, . + 4 + (0xC << 2)
label_186c0c:
    if (ctx->pc == 0x186C0Cu) {
        ctx->pc = 0x186C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C08u;
        // 0x186c0c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186C10u;
        goto label_186c10;
    }
    ctx->pc = 0x186C08u;
    {
        const bool branch_taken_0x186c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x186C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C08u;
        // 0x186c0c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c08) {
            ctx->pc = 0x186C3Cu;
            goto label_186c3c;
        }
    }
    ctx->pc = 0x186C10u;
label_186c10:
    // 0x186c10: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x186c10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_186c14:
    // 0x186c14: 0x0  nop
    ctx->pc = 0x186c14u;
    // NOP
label_186c18:
    // 0x186c18: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x186c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_186c1c:
    // 0x186c1c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x186c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_186c20:
    // 0x186c20: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x186c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_186c24:
    // 0x186c24: 0xc04f6c6  jal         func_13DB18
label_186c28:
    if (ctx->pc == 0x186C28u) {
        ctx->pc = 0x186C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C24u;
        // 0x186c28: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186C2Cu;
        goto label_186c2c;
    }
    ctx->pc = 0x186C24u;
    SET_GPR_U32(ctx, 31, 0x186C2Cu);
    ctx->pc = 0x186C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186C24u;
    // 0x186c28: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x186C24u, 0x186C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186C2Cu;
label_186c2c:
    // 0x186c2c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x186c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_186c30:
    // 0x186c30: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x186c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_186c34:
    // 0x186c34: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
label_186c38:
    if (ctx->pc == 0x186C38u) {
        ctx->pc = 0x186C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C34u;
        // 0x186c38: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186C3Cu;
        goto label_186c3c;
    }
    ctx->pc = 0x186C34u;
    {
        const bool branch_taken_0x186c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x186C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C34u;
        // 0x186c38: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c34) {
            ctx->pc = 0x186C18u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_186c18;
        }
    }
    ctx->pc = 0x186C3Cu;
label_186c3c:
    // 0x186c3c: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x186c3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_186c40:
    // 0x186c40: 0xae730000  sw          $s3, 0x0($s3)
    ctx->pc = 0x186c40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 19));
label_186c44:
    // 0x186c44: 0xae730004  sw          $s3, 0x4($s3)
    ctx->pc = 0x186c44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 19));
label_186c48:
    // 0x186c48: 0x3c140033  lui         $s4, 0x33
    ctx->pc = 0x186c48u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
label_186c4c:
    // 0x186c4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x186c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_186c50:
    // 0x186c50: 0x2682e848  addiu       $v0, $s4, -0x17B8
    ctx->pc = 0x186c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961224));
label_186c54:
    // 0x186c54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x186c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_186c58:
    // 0x186c58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x186c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_186c5c:
    // 0x186c5c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x186c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_186c60:
    // 0x186c60: 0x2632007c  addiu       $s2, $s1, 0x7C
    ctx->pc = 0x186c60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
label_186c64:
    // 0x186c64: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x186c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_186c68:
    // 0x186c68: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x186c68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_186c6c:
    // 0x186c6c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x186c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_186c70:
    // 0x186c70: 0x40f809  jalr        $v0
label_186c74:
    if (ctx->pc == 0x186C74u) {
        ctx->pc = 0x186C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C70u;
        // 0x186c74: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186C78u;
        goto label_186c78;
    }
    ctx->pc = 0x186C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x186C78u);
        ctx->pc = 0x186C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C70u;
        // 0x186c74: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186C70u, 0x186C78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x186C78u;
label_186c78:
    // 0x186c78: 0x8e30007c  lw          $s0, 0x7C($s1)
    ctx->pc = 0x186c78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_186c7c:
    // 0x186c7c: 0x5212000a  beql        $s0, $s2, . + 4 + (0xA << 2)
label_186c80:
    if (ctx->pc == 0x186C80u) {
        ctx->pc = 0x186C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C7Cu;
        // 0x186c80: 0x8e22007c  lw          $v0, 0x7C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186C84u;
        goto label_186c84;
    }
    ctx->pc = 0x186C7Cu;
    {
        const bool branch_taken_0x186c7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x186c7c) {
            ctx->pc = 0x186C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186C7Cu;
            // 0x186c80: 0x8e22007c  lw          $v0, 0x7C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186CA8u;
            goto label_186ca8;
        }
    }
    ctx->pc = 0x186C84u;
label_186c84:
    // 0x186c84: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x186c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_186c88:
    // 0x186c88: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x186c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_186c8c:
    // 0x186c8c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x186c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_186c90:
    // 0x186c90: 0x40f809  jalr        $v0
label_186c94:
    if (ctx->pc == 0x186C94u) {
        ctx->pc = 0x186C98u;
        goto label_186c98;
    }
    ctx->pc = 0x186C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x186C98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186C90u, 0x186C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x186C98u;
label_186c98:
    // 0x186c98: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x186c98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_186c9c:
    // 0x186c9c: 0x5612fffa  bnel        $s0, $s2, . + 4 + (-0x6 << 2)
label_186ca0:
    if (ctx->pc == 0x186CA0u) {
        ctx->pc = 0x186CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C9Cu;
        // 0x186ca0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186CA4u;
        goto label_186ca4;
    }
    ctx->pc = 0x186C9Cu;
    {
        const bool branch_taken_0x186c9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x186c9c) {
            ctx->pc = 0x186CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186C9Cu;
            // 0x186ca0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186C88u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_186c88;
        }
    }
    ctx->pc = 0x186CA4u;
label_186ca4:
    // 0x186ca4: 0x8e22007c  lw          $v0, 0x7C($s1)
    ctx->pc = 0x186ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_186ca8:
    // 0x186ca8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x186ca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_186cac:
    // 0x186cac: 0x2632007c  addiu       $s2, $s1, 0x7C
    ctx->pc = 0x186cacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
label_186cb0:
    // 0x186cb0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x186cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_186cb4:
    // 0x186cb4: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x186cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
label_186cb8:
    // 0x186cb8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x186cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_186cbc:
    // 0x186cbc: 0x5052000c  beql        $v0, $s2, . + 4 + (0xC << 2)
label_186cc0:
    if (ctx->pc == 0x186CC0u) {
        ctx->pc = 0x186CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186CBCu;
        // 0x186cc0: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186CC4u;
        goto label_186cc4;
    }
    ctx->pc = 0x186CBCu;
    {
        const bool branch_taken_0x186cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x186cbc) {
            ctx->pc = 0x186CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186CBCu;
            // 0x186cc0: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186CF0u;
            goto label_186cf0;
        }
    }
    ctx->pc = 0x186CC4u;
label_186cc4:
    // 0x186cc4: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x186cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_186cc8:
    // 0x186cc8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x186cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_186ccc:
    // 0x186ccc: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x186cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_186cd0:
    // 0x186cd0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x186cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_186cd4:
    // 0x186cd4: 0xc04f6c6  jal         func_13DB18
label_186cd8:
    if (ctx->pc == 0x186CD8u) {
        ctx->pc = 0x186CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186CD4u;
        // 0x186cd8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186CDCu;
        goto label_186cdc;
    }
    ctx->pc = 0x186CD4u;
    SET_GPR_U32(ctx, 31, 0x186CDCu);
    ctx->pc = 0x186CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186CD4u;
    // 0x186cd8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x186CD4u, 0x186CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186CDCu;
label_186cdc:
    // 0x186cdc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x186cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_186ce0:
    // 0x186ce0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x186ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_186ce4:
    // 0x186ce4: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
label_186ce8:
    if (ctx->pc == 0x186CE8u) {
        ctx->pc = 0x186CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186CE4u;
        // 0x186ce8: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186CECu;
        goto label_186cec;
    }
    ctx->pc = 0x186CE4u;
    {
        const bool branch_taken_0x186ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x186CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186CE4u;
        // 0x186ce8: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186ce4) {
            ctx->pc = 0x186CC8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_186cc8;
        }
    }
    ctx->pc = 0x186CECu;
label_186cec:
    // 0x186cec: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x186cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_186cf0:
    // 0x186cf0: 0xae520000  sw          $s2, 0x0($s2)
    ctx->pc = 0x186cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 18));
label_186cf4:
    // 0x186cf4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_186cf8:
    if (ctx->pc == 0x186CF8u) {
        ctx->pc = 0x186CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186CF4u;
        // 0x186cf8: 0xae520004  sw          $s2, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186CFCu;
        goto label_186cfc;
    }
    ctx->pc = 0x186CF4u;
    {
        const bool branch_taken_0x186cf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x186CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186CF4u;
        // 0x186cf8: 0xae520004  sw          $s2, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186cf4) {
            ctx->pc = 0x186D04u;
            goto label_186d04;
        }
    }
    ctx->pc = 0x186CFCu;
label_186cfc:
    // 0x186cfc: 0xc05fb62  jal         func_17ED88
label_186d00:
    if (ctx->pc == 0x186D00u) {
        ctx->pc = 0x186D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186CFCu;
        // 0x186d00: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186D04u;
        goto label_186d04;
    }
    ctx->pc = 0x186CFCu;
    SET_GPR_U32(ctx, 31, 0x186D04u);
    ctx->pc = 0x186D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186CFCu;
    // 0x186d00: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ED88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ED88u, 0x186CFCu, 0x186D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D04u;
label_186d04:
    // 0x186d04: 0x2682e848  addiu       $v0, $s4, -0x17B8
    ctx->pc = 0x186d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961224));
label_186d08:
    // 0x186d08: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x186d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_186d0c:
    // 0x186d0c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x186d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_186d10:
    // 0x186d10: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x186d10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_186d14:
    // 0x186d14: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x186d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_186d18:
    // 0x186d18: 0x40f809  jalr        $v0
label_186d1c:
    if (ctx->pc == 0x186D1Cu) {
        ctx->pc = 0x186D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D18u;
        // 0x186d1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186D20u;
        goto label_186d20;
    }
    ctx->pc = 0x186D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x186D20u);
        ctx->pc = 0x186D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D18u;
        // 0x186d1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186D18u, 0x186D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x186D20u;
label_186d20:
    // 0x186d20: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x186d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_186d24:
    // 0x186d24: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_186d28:
    if (ctx->pc == 0x186D28u) {
        ctx->pc = 0x186D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D24u;
        // 0x186d28: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186D2Cu;
        goto label_186d2c;
    }
    ctx->pc = 0x186D24u;
    {
        const bool branch_taken_0x186d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x186d24) {
            ctx->pc = 0x186D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186D24u;
            // 0x186d28: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186D38u;
            goto label_186d38;
        }
    }
    ctx->pc = 0x186D2Cu;
label_186d2c:
    // 0x186d2c: 0xc08e460  jal         func_239180
label_186d30:
    if (ctx->pc == 0x186D30u) {
        ctx->pc = 0x186D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D2Cu;
        // 0x186d30: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186D34u;
        goto label_186d34;
    }
    ctx->pc = 0x186D2Cu;
    SET_GPR_U32(ctx, 31, 0x186D34u);
    ctx->pc = 0x186D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186D2Cu;
    // 0x186d30: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239180u, 0x186D2Cu, 0x186D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D34u;
label_186d34:
    // 0x186d34: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x186d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_186d38:
    // 0x186d38: 0xc04f59a  jal         func_13D668
label_186d3c:
    if (ctx->pc == 0x186D3Cu) {
        ctx->pc = 0x186D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D38u;
        // 0x186d3c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186D40u;
        goto label_186d40;
    }
    ctx->pc = 0x186D38u;
    SET_GPR_U32(ctx, 31, 0x186D40u);
    ctx->pc = 0x186D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186D38u;
    // 0x186d3c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x186D38u, 0x186D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D40u;
label_186d40:
    // 0x186d40: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x186d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_186d44:
    // 0x186d44: 0x0  nop
    ctx->pc = 0x186d44u;
    // NOP
label_186d48:
    // 0x186d48: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x186d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_186d4c:
    // 0x186d4c: 0x8c500084  lw          $s0, 0x84($v0)
    ctx->pc = 0x186d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_186d50:
    // 0x186d50: 0x52000017  beql        $s0, $zero, . + 4 + (0x17 << 2)
label_186d54:
    if (ctx->pc == 0x186D54u) {
        ctx->pc = 0x186D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D50u;
        // 0x186d54: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186D58u;
        goto label_186d58;
    }
    ctx->pc = 0x186D50u;
    {
        const bool branch_taken_0x186d50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x186d50) {
            ctx->pc = 0x186D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186D50u;
            // 0x186d54: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186DB0u;
            goto label_186db0;
        }
    }
    ctx->pc = 0x186D58u;
label_186d58:
    // 0x186d58: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x186d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
label_186d5c:
    // 0x186d5c: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x186d5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_186d60:
    // 0x186d60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x186d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_186d64:
    // 0x186d64: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x186d64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_186d68:
    // 0x186d68: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x186d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_186d6c:
    // 0x186d6c: 0x5050000c  beql        $v0, $s0, . + 4 + (0xC << 2)
label_186d70:
    if (ctx->pc == 0x186D70u) {
        ctx->pc = 0x186D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D6Cu;
        // 0x186d70: 0xae100000  sw          $s0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186D74u;
        goto label_186d74;
    }
    ctx->pc = 0x186D6Cu;
    {
        const bool branch_taken_0x186d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x186d6c) {
            ctx->pc = 0x186D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186D6Cu;
            // 0x186d70: 0xae100000  sw          $s0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186DA0u;
            goto label_186da0;
        }
    }
    ctx->pc = 0x186D74u;
label_186d74:
    // 0x186d74: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x186d74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_186d78:
    // 0x186d78: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x186d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_186d7c:
    // 0x186d7c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x186d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_186d80:
    // 0x186d80: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x186d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_186d84:
    // 0x186d84: 0xc04f6c6  jal         func_13DB18
label_186d88:
    if (ctx->pc == 0x186D88u) {
        ctx->pc = 0x186D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D84u;
        // 0x186d88: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186D8Cu;
        goto label_186d8c;
    }
    ctx->pc = 0x186D84u;
    SET_GPR_U32(ctx, 31, 0x186D8Cu);
    ctx->pc = 0x186D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186D84u;
    // 0x186d88: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x186D84u, 0x186D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D8Cu;
label_186d8c:
    // 0x186d8c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x186d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_186d90:
    // 0x186d90: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x186d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_186d94:
    // 0x186d94: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
label_186d98:
    if (ctx->pc == 0x186D98u) {
        ctx->pc = 0x186D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D94u;
        // 0x186d98: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186D9Cu;
        goto label_186d9c;
    }
    ctx->pc = 0x186D94u;
    {
        const bool branch_taken_0x186d94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x186D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D94u;
        // 0x186d98: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186d94) {
            ctx->pc = 0x186D78u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_186d78;
        }
    }
    ctx->pc = 0x186D9Cu;
label_186d9c:
    // 0x186d9c: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x186d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_186da0:
    // 0x186da0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x186da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_186da4:
    // 0x186da4: 0xc04f59a  jal         func_13D668
label_186da8:
    if (ctx->pc == 0x186DA8u) {
        ctx->pc = 0x186DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186DA4u;
        // 0x186da8: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186DACu;
        goto label_186dac;
    }
    ctx->pc = 0x186DA4u;
    SET_GPR_U32(ctx, 31, 0x186DACu);
    ctx->pc = 0x186DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186DA4u;
    // 0x186da8: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x186DA4u, 0x186DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186DACu;
label_186dac:
    // 0x186dac: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x186dacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_186db0:
    // 0x186db0: 0x2ea20040  sltiu       $v0, $s5, 0x40
    ctx->pc = 0x186db0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_186db4:
    // 0x186db4: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_186db8:
    if (ctx->pc == 0x186DB8u) {
        ctx->pc = 0x186DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186DB4u;
        // 0x186db8: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186DBCu;
        goto label_186dbc;
    }
    ctx->pc = 0x186DB4u;
    {
        const bool branch_taken_0x186db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186DB4u;
        // 0x186db8: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186db4) {
            ctx->pc = 0x186D48u;
            if (runtime->eeCheckpointDue(29u)) {
                return;
            }
            goto label_186d48;
        }
    }
    ctx->pc = 0x186DBCu;
label_186dbc:
    // 0x186dbc: 0x26300188  addiu       $s0, $s1, 0x188
    ctx->pc = 0x186dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 392));
label_186dc0:
    // 0x186dc0: 0xc04c6ba  jal         func_131AE8
label_186dc4:
    if (ctx->pc == 0x186DC4u) {
        ctx->pc = 0x186DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186DC0u;
        // 0x186dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186DC8u;
        goto label_186dc8;
    }
    ctx->pc = 0x186DC0u;
    SET_GPR_U32(ctx, 31, 0x186DC8u);
    ctx->pc = 0x186DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186DC0u;
    // 0x186dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131AE8u, 0x186DC0u, 0x186DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186DC8u;
label_186dc8:
    // 0x186dc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x186dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_186dcc:
    // 0x186dcc: 0xc08e62c  jal         func_2398B0
label_186dd0:
    if (ctx->pc == 0x186DD0u) {
        ctx->pc = 0x186DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186DCCu;
        // 0x186dd0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186DD4u;
        goto label_186dd4;
    }
    ctx->pc = 0x186DCCu;
    SET_GPR_U32(ctx, 31, 0x186DD4u);
    ctx->pc = 0x186DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186DCCu;
    // 0x186dd0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2398B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2398B0u, 0x186DCCu, 0x186DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186DD4u;
label_186dd4:
    // 0x186dd4: 0x8e22007c  lw          $v0, 0x7C($s1)
    ctx->pc = 0x186dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_186dd8:
    // 0x186dd8: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x186dd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_186ddc:
    // 0x186ddc: 0xafb20030  sw          $s2, 0x30($sp)
    ctx->pc = 0x186ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
label_186de0:
    // 0x186de0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x186de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_186de4:
    // 0x186de4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x186de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_186de8:
    // 0x186de8: 0x5052000d  beql        $v0, $s2, . + 4 + (0xD << 2)
label_186dec:
    if (ctx->pc == 0x186DECu) {
        ctx->pc = 0x186DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186DE8u;
        // 0x186dec: 0xae520004  sw          $s2, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186DF0u;
        goto label_186df0;
    }
    ctx->pc = 0x186DE8u;
    {
        const bool branch_taken_0x186de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x186de8) {
            ctx->pc = 0x186DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186DE8u;
            // 0x186dec: 0xae520004  sw          $s2, 0x4($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186E20u;
            goto label_186e20;
        }
    }
    ctx->pc = 0x186DF0u;
label_186df0:
    // 0x186df0: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x186df0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_186df4:
    // 0x186df4: 0x0  nop
    ctx->pc = 0x186df4u;
    // NOP
label_186df8:
    // 0x186df8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x186df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_186dfc:
    // 0x186dfc: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x186dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_186e00:
    // 0x186e00: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x186e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_186e04:
    // 0x186e04: 0xc04f6c6  jal         func_13DB18
label_186e08:
    if (ctx->pc == 0x186E08u) {
        ctx->pc = 0x186E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E04u;
        // 0x186e08: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186E0Cu;
        goto label_186e0c;
    }
    ctx->pc = 0x186E04u;
    SET_GPR_U32(ctx, 31, 0x186E0Cu);
    ctx->pc = 0x186E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186E04u;
    // 0x186e08: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x186E04u, 0x186E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186E0Cu;
label_186e0c:
    // 0x186e0c: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x186e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_186e10:
    // 0x186e10: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x186e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_186e14:
    // 0x186e14: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
label_186e18:
    if (ctx->pc == 0x186E18u) {
        ctx->pc = 0x186E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E14u;
        // 0x186e18: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186E1Cu;
        goto label_186e1c;
    }
    ctx->pc = 0x186E14u;
    {
        const bool branch_taken_0x186e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x186E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E14u;
        // 0x186e18: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186e14) {
            ctx->pc = 0x186DF8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_186df8;
        }
    }
    ctx->pc = 0x186E1Cu;
label_186e1c:
    // 0x186e1c: 0xae520004  sw          $s2, 0x4($s2)
    ctx->pc = 0x186e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 18));
label_186e20:
    // 0x186e20: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x186e20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_186e24:
    // 0x186e24: 0xae520000  sw          $s2, 0x0($s2)
    ctx->pc = 0x186e24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 18));
label_186e28:
    // 0x186e28: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x186e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_186e2c:
    // 0x186e2c: 0xafb30040  sw          $s3, 0x40($sp)
    ctx->pc = 0x186e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 19));
label_186e30:
    // 0x186e30: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x186e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
label_186e34:
    // 0x186e34: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x186e34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_186e38:
    // 0x186e38: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x186e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_186e3c:
    // 0x186e3c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x186e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_186e40:
    // 0x186e40: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x186e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_186e44:
    // 0x186e44: 0x1053000c  beq         $v0, $s3, . + 4 + (0xC << 2)
label_186e48:
    if (ctx->pc == 0x186E48u) {
        ctx->pc = 0x186E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E44u;
        // 0x186e48: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186E4Cu;
        goto label_186e4c;
    }
    ctx->pc = 0x186E44u;
    {
        const bool branch_taken_0x186e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x186E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E44u;
        // 0x186e48: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186e44) {
            ctx->pc = 0x186E78u;
            goto label_186e78;
        }
    }
    ctx->pc = 0x186E4Cu;
label_186e4c:
    // 0x186e4c: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x186e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_186e50:
    // 0x186e50: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x186e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_186e54:
    // 0x186e54: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x186e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_186e58:
    // 0x186e58: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x186e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_186e5c:
    // 0x186e5c: 0xc04f6c6  jal         func_13DB18
label_186e60:
    if (ctx->pc == 0x186E60u) {
        ctx->pc = 0x186E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E5Cu;
        // 0x186e60: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186E64u;
        goto label_186e64;
    }
    ctx->pc = 0x186E5Cu;
    SET_GPR_U32(ctx, 31, 0x186E64u);
    ctx->pc = 0x186E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186E5Cu;
    // 0x186e60: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x186E5Cu, 0x186E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186E64u;
label_186e64:
    // 0x186e64: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x186e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_186e68:
    // 0x186e68: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x186e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_186e6c:
    // 0x186e6c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
label_186e70:
    if (ctx->pc == 0x186E70u) {
        ctx->pc = 0x186E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E6Cu;
        // 0x186e70: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186E74u;
        goto label_186e74;
    }
    ctx->pc = 0x186E6Cu;
    {
        const bool branch_taken_0x186e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x186E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E6Cu;
        // 0x186e70: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186e6c) {
            ctx->pc = 0x186E50u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_186e50;
        }
    }
    ctx->pc = 0x186E74u;
label_186e74:
    // 0x186e74: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x186e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_186e78:
    // 0x186e78: 0xae730004  sw          $s3, 0x4($s3)
    ctx->pc = 0x186e78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 19));
label_186e7c:
    // 0x186e7c: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x186e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
label_186e80:
    // 0x186e80: 0xae730000  sw          $s3, 0x0($s3)
    ctx->pc = 0x186e80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 19));
label_186e84:
    // 0x186e84: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x186e84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_186e88:
    // 0x186e88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x186e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_186e8c:
    // 0x186e8c: 0xc08e218  jal         func_238860
label_186e90:
    if (ctx->pc == 0x186E90u) {
        ctx->pc = 0x186E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E8Cu;
        // 0x186e90: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186E94u;
        goto label_186e94;
    }
    ctx->pc = 0x186E8Cu;
    SET_GPR_U32(ctx, 31, 0x186E94u);
    ctx->pc = 0x186E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186E8Cu;
    // 0x186e90: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x186E8Cu, 0x186E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186E94u;
label_186e94:
    // 0x186e94: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x186e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_186e98:
    // 0x186e98: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x186e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_186e9c:
    // 0x186e9c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x186e9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_186ea0:
    // 0x186ea0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x186ea0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_186ea4:
    // 0x186ea4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x186ea4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_186ea8:
    // 0x186ea8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x186ea8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_186eac:
    // 0x186eac: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x186eacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_186eb0:
    // 0x186eb0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x186eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_186eb4:
    // 0x186eb4: 0x3e00008  jr          $ra
label_186eb8:
    if (ctx->pc == 0x186EB8u) {
        ctx->pc = 0x186EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186EB4u;
        // 0x186eb8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186EBCu;
        goto label_186ebc;
    }
    ctx->pc = 0x186EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186EB4u;
        // 0x186eb8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186EBCu;
label_186ebc:
    // 0x186ebc: 0x0  nop
    ctx->pc = 0x186ebcu;
    // NOP
    ctx->pc = 0x186ec0u;
}
