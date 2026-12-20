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

// Function: func_00241C70
// Address: 0x241c70 - 0x241f40
void func_00241C70_0x241c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241C70_0x241c70");
#endif

    switch (ctx->pc) {
        case 0x241c70u: goto label_241c70;
        case 0x241c74u: goto label_241c74;
        case 0x241c78u: goto label_241c78;
        case 0x241c7cu: goto label_241c7c;
        case 0x241c80u: goto label_241c80;
        case 0x241c84u: goto label_241c84;
        case 0x241c88u: goto label_241c88;
        case 0x241c8cu: goto label_241c8c;
        case 0x241c90u: goto label_241c90;
        case 0x241c94u: goto label_241c94;
        case 0x241c98u: goto label_241c98;
        case 0x241c9cu: goto label_241c9c;
        case 0x241ca0u: goto label_241ca0;
        case 0x241ca4u: goto label_241ca4;
        case 0x241ca8u: goto label_241ca8;
        case 0x241cacu: goto label_241cac;
        case 0x241cb0u: goto label_241cb0;
        case 0x241cb4u: goto label_241cb4;
        case 0x241cb8u: goto label_241cb8;
        case 0x241cbcu: goto label_241cbc;
        case 0x241cc0u: goto label_241cc0;
        case 0x241cc4u: goto label_241cc4;
        case 0x241cc8u: goto label_241cc8;
        case 0x241cccu: goto label_241ccc;
        case 0x241cd0u: goto label_241cd0;
        case 0x241cd4u: goto label_241cd4;
        case 0x241cd8u: goto label_241cd8;
        case 0x241cdcu: goto label_241cdc;
        case 0x241ce0u: goto label_241ce0;
        case 0x241ce4u: goto label_241ce4;
        case 0x241ce8u: goto label_241ce8;
        case 0x241cecu: goto label_241cec;
        case 0x241cf0u: goto label_241cf0;
        case 0x241cf4u: goto label_241cf4;
        case 0x241cf8u: goto label_241cf8;
        case 0x241cfcu: goto label_241cfc;
        case 0x241d00u: goto label_241d00;
        case 0x241d04u: goto label_241d04;
        case 0x241d08u: goto label_241d08;
        case 0x241d0cu: goto label_241d0c;
        case 0x241d10u: goto label_241d10;
        case 0x241d14u: goto label_241d14;
        case 0x241d18u: goto label_241d18;
        case 0x241d1cu: goto label_241d1c;
        case 0x241d20u: goto label_241d20;
        case 0x241d24u: goto label_241d24;
        case 0x241d28u: goto label_241d28;
        case 0x241d2cu: goto label_241d2c;
        case 0x241d30u: goto label_241d30;
        case 0x241d34u: goto label_241d34;
        case 0x241d38u: goto label_241d38;
        case 0x241d3cu: goto label_241d3c;
        case 0x241d40u: goto label_241d40;
        case 0x241d44u: goto label_241d44;
        case 0x241d48u: goto label_241d48;
        case 0x241d4cu: goto label_241d4c;
        case 0x241d50u: goto label_241d50;
        case 0x241d54u: goto label_241d54;
        case 0x241d58u: goto label_241d58;
        case 0x241d5cu: goto label_241d5c;
        case 0x241d60u: goto label_241d60;
        case 0x241d64u: goto label_241d64;
        case 0x241d68u: goto label_241d68;
        case 0x241d6cu: goto label_241d6c;
        case 0x241d70u: goto label_241d70;
        case 0x241d74u: goto label_241d74;
        case 0x241d78u: goto label_241d78;
        case 0x241d7cu: goto label_241d7c;
        case 0x241d80u: goto label_241d80;
        case 0x241d84u: goto label_241d84;
        case 0x241d88u: goto label_241d88;
        case 0x241d8cu: goto label_241d8c;
        case 0x241d90u: goto label_241d90;
        case 0x241d94u: goto label_241d94;
        case 0x241d98u: goto label_241d98;
        case 0x241d9cu: goto label_241d9c;
        case 0x241da0u: goto label_241da0;
        case 0x241da4u: goto label_241da4;
        case 0x241da8u: goto label_241da8;
        case 0x241dacu: goto label_241dac;
        case 0x241db0u: goto label_241db0;
        case 0x241db4u: goto label_241db4;
        case 0x241db8u: goto label_241db8;
        case 0x241dbcu: goto label_241dbc;
        case 0x241dc0u: goto label_241dc0;
        case 0x241dc4u: goto label_241dc4;
        case 0x241dc8u: goto label_241dc8;
        case 0x241dccu: goto label_241dcc;
        case 0x241dd0u: goto label_241dd0;
        case 0x241dd4u: goto label_241dd4;
        case 0x241dd8u: goto label_241dd8;
        case 0x241ddcu: goto label_241ddc;
        case 0x241de0u: goto label_241de0;
        case 0x241de4u: goto label_241de4;
        case 0x241de8u: goto label_241de8;
        case 0x241decu: goto label_241dec;
        case 0x241df0u: goto label_241df0;
        case 0x241df4u: goto label_241df4;
        case 0x241df8u: goto label_241df8;
        case 0x241dfcu: goto label_241dfc;
        case 0x241e00u: goto label_241e00;
        case 0x241e04u: goto label_241e04;
        case 0x241e08u: goto label_241e08;
        case 0x241e0cu: goto label_241e0c;
        case 0x241e10u: goto label_241e10;
        case 0x241e14u: goto label_241e14;
        case 0x241e18u: goto label_241e18;
        case 0x241e1cu: goto label_241e1c;
        case 0x241e20u: goto label_241e20;
        case 0x241e24u: goto label_241e24;
        case 0x241e28u: goto label_241e28;
        case 0x241e2cu: goto label_241e2c;
        case 0x241e30u: goto label_241e30;
        case 0x241e34u: goto label_241e34;
        case 0x241e38u: goto label_241e38;
        case 0x241e3cu: goto label_241e3c;
        case 0x241e40u: goto label_241e40;
        case 0x241e44u: goto label_241e44;
        case 0x241e48u: goto label_241e48;
        case 0x241e4cu: goto label_241e4c;
        case 0x241e50u: goto label_241e50;
        case 0x241e54u: goto label_241e54;
        case 0x241e58u: goto label_241e58;
        case 0x241e5cu: goto label_241e5c;
        case 0x241e60u: goto label_241e60;
        case 0x241e64u: goto label_241e64;
        case 0x241e68u: goto label_241e68;
        case 0x241e6cu: goto label_241e6c;
        case 0x241e70u: goto label_241e70;
        case 0x241e74u: goto label_241e74;
        case 0x241e78u: goto label_241e78;
        case 0x241e7cu: goto label_241e7c;
        case 0x241e80u: goto label_241e80;
        case 0x241e84u: goto label_241e84;
        case 0x241e88u: goto label_241e88;
        case 0x241e8cu: goto label_241e8c;
        case 0x241e90u: goto label_241e90;
        case 0x241e94u: goto label_241e94;
        case 0x241e98u: goto label_241e98;
        case 0x241e9cu: goto label_241e9c;
        case 0x241ea0u: goto label_241ea0;
        case 0x241ea4u: goto label_241ea4;
        case 0x241ea8u: goto label_241ea8;
        case 0x241eacu: goto label_241eac;
        case 0x241eb0u: goto label_241eb0;
        case 0x241eb4u: goto label_241eb4;
        case 0x241eb8u: goto label_241eb8;
        case 0x241ebcu: goto label_241ebc;
        case 0x241ec0u: goto label_241ec0;
        case 0x241ec4u: goto label_241ec4;
        case 0x241ec8u: goto label_241ec8;
        case 0x241eccu: goto label_241ecc;
        case 0x241ed0u: goto label_241ed0;
        case 0x241ed4u: goto label_241ed4;
        case 0x241ed8u: goto label_241ed8;
        case 0x241edcu: goto label_241edc;
        case 0x241ee0u: goto label_241ee0;
        case 0x241ee4u: goto label_241ee4;
        case 0x241ee8u: goto label_241ee8;
        case 0x241eecu: goto label_241eec;
        case 0x241ef0u: goto label_241ef0;
        case 0x241ef4u: goto label_241ef4;
        case 0x241ef8u: goto label_241ef8;
        case 0x241efcu: goto label_241efc;
        case 0x241f00u: goto label_241f00;
        case 0x241f04u: goto label_241f04;
        case 0x241f08u: goto label_241f08;
        case 0x241f0cu: goto label_241f0c;
        case 0x241f10u: goto label_241f10;
        case 0x241f14u: goto label_241f14;
        case 0x241f18u: goto label_241f18;
        case 0x241f1cu: goto label_241f1c;
        case 0x241f20u: goto label_241f20;
        case 0x241f24u: goto label_241f24;
        case 0x241f28u: goto label_241f28;
        case 0x241f2cu: goto label_241f2c;
        case 0x241f30u: goto label_241f30;
        case 0x241f34u: goto label_241f34;
        case 0x241f38u: goto label_241f38;
        case 0x241f3cu: goto label_241f3c;
        default: break;
    }

    ctx->pc = 0x241c70u;

label_241c70:
    // 0x241c70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x241c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_241c74:
    // 0x241c74: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x241c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_241c78:
    // 0x241c78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x241c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_241c7c:
    // 0x241c7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x241c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_241c80:
    // 0x241c80: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x241c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_241c84:
    // 0x241c84: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x241c84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241c88:
    // 0x241c88: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x241c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_241c8c:
    // 0x241c8c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x241c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_241c90:
    // 0x241c90: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x241c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_241c94:
    // 0x241c94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x241c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_241c98:
    // 0x241c98: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
label_241c9c:
    if (ctx->pc == 0x241C9Cu) {
        ctx->pc = 0x241C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C98u;
        // 0x241c9c: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241CA0u;
        goto label_241ca0;
    }
    ctx->pc = 0x241C98u;
    {
        const bool branch_taken_0x241c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x241C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C98u;
        // 0x241c9c: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241c98) {
            ctx->pc = 0x241DF8u;
            goto label_241df8;
        }
    }
    ctx->pc = 0x241CA0u;
label_241ca0:
    // 0x241ca0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x241ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_241ca4:
    // 0x241ca4: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x241ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
label_241ca8:
    // 0x241ca8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x241ca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_241cac:
    // 0x241cac: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x241cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_241cb0:
    // 0x241cb0: 0x40f809  jalr        $v0
label_241cb4:
    if (ctx->pc == 0x241CB4u) {
        ctx->pc = 0x241CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CB0u;
        // 0x241cb4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241CB8u;
        goto label_241cb8;
    }
    ctx->pc = 0x241CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241CB8u);
        ctx->pc = 0x241CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CB0u;
        // 0x241cb4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241CB0u, 0x241CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241CB8u;
label_241cb8:
    // 0x241cb8: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x241cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_241cbc:
    // 0x241cbc: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x241cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_241cc0:
    // 0x241cc0: 0x10500015  beq         $v0, $s0, . + 4 + (0x15 << 2)
label_241cc4:
    if (ctx->pc == 0x241CC4u) {
        ctx->pc = 0x241CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CC0u;
        // 0x241cc4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241CC8u;
        goto label_241cc8;
    }
    ctx->pc = 0x241CC0u;
    {
        const bool branch_taken_0x241cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x241CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CC0u;
        // 0x241cc4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241cc0) {
            ctx->pc = 0x241D18u;
            goto label_241d18;
        }
    }
    ctx->pc = 0x241CC8u;
label_241cc8:
    // 0x241cc8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x241cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_241ccc:
    // 0x241ccc: 0x0  nop
    ctx->pc = 0x241cccu;
    // NOP
label_241cd0:
    // 0x241cd0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x241cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_241cd4:
    // 0x241cd4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x241cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_241cd8:
    // 0x241cd8: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x241cd8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_241cdc:
    // 0x241cdc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x241cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_241ce0:
    // 0x241ce0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x241ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_241ce4:
    // 0x241ce4: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x241ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_241ce8:
    // 0x241ce8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x241ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_241cec:
    // 0x241cec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x241cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_241cf0:
    // 0x241cf0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x241cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_241cf4:
    // 0x241cf4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x241cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_241cf8:
    // 0x241cf8: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x241cf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_241cfc:
    // 0x241cfc: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x241cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_241d00:
    // 0x241d00: 0x40f809  jalr        $v0
label_241d04:
    if (ctx->pc == 0x241D04u) {
        ctx->pc = 0x241D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D00u;
        // 0x241d04: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D08u;
        goto label_241d08;
    }
    ctx->pc = 0x241D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241D08u);
        ctx->pc = 0x241D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D00u;
        // 0x241d04: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241D00u, 0x241D08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241D08u;
label_241d08:
    // 0x241d08: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x241d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_241d0c:
    // 0x241d0c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x241d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_241d10:
    // 0x241d10: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_241d14:
    if (ctx->pc == 0x241D14u) {
        ctx->pc = 0x241D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D10u;
        // 0x241d14: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D18u;
        goto label_241d18;
    }
    ctx->pc = 0x241D10u;
    {
        const bool branch_taken_0x241d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x241D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D10u;
        // 0x241d14: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241d10) {
            ctx->pc = 0x241CD0u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_241cd0;
        }
    }
    ctx->pc = 0x241D18u;
label_241d18:
    // 0x241d18: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x241d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_241d1c:
    // 0x241d1c: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x241d1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_241d20:
    // 0x241d20: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x241d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_241d24:
    // 0x241d24: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x241d24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_241d28:
    // 0x241d28: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x241d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_241d2c:
    // 0x241d2c: 0x5050000c  beql        $v0, $s0, . + 4 + (0xC << 2)
label_241d30:
    if (ctx->pc == 0x241D30u) {
        ctx->pc = 0x241D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D2Cu;
        // 0x241d30: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D34u;
        goto label_241d34;
    }
    ctx->pc = 0x241D2Cu;
    {
        const bool branch_taken_0x241d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x241d2c) {
            ctx->pc = 0x241D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241D2Cu;
            // 0x241d30: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241D60u;
            goto label_241d60;
        }
    }
    ctx->pc = 0x241D34u;
label_241d34:
    // 0x241d34: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x241d34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_241d38:
    // 0x241d38: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x241d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_241d3c:
    // 0x241d3c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x241d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_241d40:
    // 0x241d40: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x241d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241d44:
    // 0x241d44: 0xc04f6c6  jal         func_13DB18
label_241d48:
    if (ctx->pc == 0x241D48u) {
        ctx->pc = 0x241D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D44u;
        // 0x241d48: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D4Cu;
        goto label_241d4c;
    }
    ctx->pc = 0x241D44u;
    SET_GPR_U32(ctx, 31, 0x241D4Cu);
    ctx->pc = 0x241D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241D44u;
    // 0x241d48: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x241D44u, 0x241D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241D4Cu;
label_241d4c:
    // 0x241d4c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x241d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_241d50:
    // 0x241d50: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x241d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_241d54:
    // 0x241d54: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
label_241d58:
    if (ctx->pc == 0x241D58u) {
        ctx->pc = 0x241D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D54u;
        // 0x241d58: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D5Cu;
        goto label_241d5c;
    }
    ctx->pc = 0x241D54u;
    {
        const bool branch_taken_0x241d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x241D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D54u;
        // 0x241d58: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241d54) {
            ctx->pc = 0x241D38u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_241d38;
        }
    }
    ctx->pc = 0x241D5Cu;
label_241d5c:
    // 0x241d5c: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x241d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_241d60:
    // 0x241d60: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x241d60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
label_241d64:
    // 0x241d64: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x241d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_241d68:
    // 0x241d68: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x241d68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_241d6c:
    // 0x241d6c: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x241d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_241d70:
    // 0x241d70: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x241d70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_241d74:
    // 0x241d74: 0x40f809  jalr        $v0
label_241d78:
    if (ctx->pc == 0x241D78u) {
        ctx->pc = 0x241D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D74u;
        // 0x241d78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D7Cu;
        goto label_241d7c;
    }
    ctx->pc = 0x241D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241D7Cu);
        ctx->pc = 0x241D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D74u;
        // 0x241d78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241D74u, 0x241D7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241D7Cu;
label_241d7c:
    // 0x241d7c: 0x54510008  bnel        $v0, $s1, . + 4 + (0x8 << 2)
label_241d80:
    if (ctx->pc == 0x241D80u) {
        ctx->pc = 0x241D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D7Cu;
        // 0x241d80: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D84u;
        goto label_241d84;
    }
    ctx->pc = 0x241D7Cu;
    {
        const bool branch_taken_0x241d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x241d7c) {
            ctx->pc = 0x241D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241D7Cu;
            // 0x241d80: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241DA0u;
            goto label_241da0;
        }
    }
    ctx->pc = 0x241D84u;
label_241d84:
    // 0x241d84: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x241d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_241d88:
    // 0x241d88: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x241d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_241d8c:
    // 0x241d8c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x241d8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_241d90:
    // 0x241d90: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x241d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_241d94:
    // 0x241d94: 0x40f809  jalr        $v0
label_241d98:
    if (ctx->pc == 0x241D98u) {
        ctx->pc = 0x241D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D94u;
        // 0x241d98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D9Cu;
        goto label_241d9c;
    }
    ctx->pc = 0x241D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241D9Cu);
        ctx->pc = 0x241D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D94u;
        // 0x241d98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241D94u, 0x241D9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241D9Cu;
label_241d9c:
    // 0x241d9c: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x241d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_241da0:
    // 0x241da0: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x241da0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_241da4:
    // 0x241da4: 0x8ca40044  lw          $a0, 0x44($a1)
    ctx->pc = 0x241da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_241da8:
    // 0x241da8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x241da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_241dac:
    // 0x241dac: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x241dacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_241db0:
    // 0x241db0: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x241db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_241db4:
    // 0x241db4: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x241db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_241db8:
    // 0x241db8: 0x24a60034  addiu       $a2, $a1, 0x34
    ctx->pc = 0x241db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
label_241dbc:
    // 0x241dbc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x241dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_241dc0:
    // 0x241dc0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x241dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_241dc4:
    // 0x241dc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x241dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_241dc8:
    // 0x241dc8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x241dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_241dcc:
    // 0x241dcc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x241dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_241dd0:
    // 0x241dd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x241dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_241dd4:
    // 0x241dd4: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x241dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_241dd8:
    // 0x241dd8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x241dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_241ddc:
    // 0x241ddc: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x241ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_241de0:
    // 0x241de0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x241de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_241de4:
    // 0x241de4: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x241de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_241de8:
    // 0x241de8: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x241de8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
label_241dec:
    // 0x241dec: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x241decu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_241df0:
    // 0x241df0: 0x10000003  b           . + 4 + (0x3 << 2)
label_241df4:
    if (ctx->pc == 0x241DF4u) {
        ctx->pc = 0x241DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241DF0u;
        // 0x241df4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241DF8u;
        goto label_241df8;
    }
    ctx->pc = 0x241DF0u;
    {
        const bool branch_taken_0x241df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241DF0u;
        // 0x241df4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241df0) {
            ctx->pc = 0x241E00u;
            goto label_241e00;
        }
    }
    ctx->pc = 0x241DF8u;
label_241df8:
    // 0x241df8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x241df8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241dfc:
    // 0x241dfc: 0x0  nop
    ctx->pc = 0x241dfcu;
    // NOP
label_241e00:
    // 0x241e00: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x241e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_241e04:
    // 0x241e04: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x241e04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_241e08:
    // 0x241e08: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x241e08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_241e0c:
    // 0x241e0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x241e0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_241e10:
    // 0x241e10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x241e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_241e14:
    // 0x241e14: 0x3e00008  jr          $ra
label_241e18:
    if (ctx->pc == 0x241E18u) {
        ctx->pc = 0x241E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241E14u;
        // 0x241e18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241E1Cu;
        goto label_241e1c;
    }
    ctx->pc = 0x241E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241E14u;
        // 0x241e18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241E1Cu;
label_241e1c:
    // 0x241e1c: 0x0  nop
    ctx->pc = 0x241e1cu;
    // NOP
label_241e20:
    // 0x241e20: 0x244215b0  addiu       $v0, $v0, 0x15B0
    ctx->pc = 0x241e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5552));
label_241e24:
    // 0x241e24: 0x0  nop
    ctx->pc = 0x241e24u;
    // NOP
label_241e28:
    // 0x241e28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x241e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_241e2c:
    // 0x241e2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x241e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_241e30:
    // 0x241e30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x241e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_241e34:
    // 0x241e34: 0x3c100fff  lui         $s0, 0xFFF
    ctx->pc = 0x241e34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4095 << 16));
label_241e38:
    // 0x241e38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x241e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_241e3c:
    // 0x241e3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x241e3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_241e40:
    // 0x241e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_241e44:
    // 0x241e44: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x241e44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
label_241e48:
    // 0x241e48: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x241e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_241e4c:
    // 0x241e4c: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x241e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
label_241e50:
    // 0x241e50: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x241e50u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_241e54:
    // 0x241e54: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_241e58:
    if (ctx->pc == 0x241E58u) {
        ctx->pc = 0x241E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241E54u;
        // 0x241e58: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241E5Cu;
        goto label_241e5c;
    }
    ctx->pc = 0x241E54u;
    {
        const bool branch_taken_0x241e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x241E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241E54u;
        // 0x241e58: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241e54) {
            ctx->pc = 0x241E98u;
            goto label_241e98;
        }
    }
    ctx->pc = 0x241E5Cu;
label_241e5c:
    // 0x241e5c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x241e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_241e60:
    // 0x241e60: 0xc04f684  jal         func_13DA10
label_241e64:
    if (ctx->pc == 0x241E64u) {
        ctx->pc = 0x241E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241E60u;
        // 0x241e64: 0x8c444f48  lw          $a0, 0x4F48($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241E68u;
        goto label_241e68;
    }
    ctx->pc = 0x241E60u;
    SET_GPR_U32(ctx, 31, 0x241E68u);
    ctx->pc = 0x241E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241E60u;
    // 0x241e64: 0x8c444f48  lw          $a0, 0x4F48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x241E60u, 0x241E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241E68u;
label_241e68:
    // 0x241e68: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x241e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_241e6c:
    // 0x241e6c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x241e6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_241e70:
    // 0x241e70: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x241e70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_241e74:
    // 0x241e74: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x241e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_241e78:
    // 0x241e78: 0xb01024  and         $v0, $a1, $s0
    ctx->pc = 0x241e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 16));
label_241e7c:
    // 0x241e7c: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x241e7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
label_241e80:
    // 0x241e80: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x241e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_241e84:
    // 0x241e84: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x241e84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
label_241e88:
    // 0x241e88: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x241e88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
label_241e8c:
    // 0x241e8c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x241e8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_241e90:
    // 0x241e90: 0x10000025  b           . + 4 + (0x25 << 2)
label_241e94:
    if (ctx->pc == 0x241E94u) {
        ctx->pc = 0x241E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241E90u;
        // 0x241e94: 0xac660008  sw          $a2, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241E98u;
        goto label_241e98;
    }
    ctx->pc = 0x241E90u;
    {
        const bool branch_taken_0x241e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241E90u;
        // 0x241e94: 0xac660008  sw          $a2, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241e90) {
            ctx->pc = 0x241F28u;
            goto label_241f28;
        }
    }
    ctx->pc = 0x241E98u;
label_241e98:
    // 0x241e98: 0xc04f684  jal         func_13DA10
label_241e9c:
    if (ctx->pc == 0x241E9Cu) {
        ctx->pc = 0x241E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241E98u;
        // 0x241e9c: 0x8c444f44  lw          $a0, 0x4F44($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241EA0u;
        goto label_241ea0;
    }
    ctx->pc = 0x241E98u;
    SET_GPR_U32(ctx, 31, 0x241EA0u);
    ctx->pc = 0x241E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241E98u;
    // 0x241e9c: 0x8c444f44  lw          $a0, 0x4F44($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x241E98u, 0x241EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241EA0u;
label_241ea0:
    // 0x241ea0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x241ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_241ea4:
    // 0x241ea4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x241ea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_241ea8:
    // 0x241ea8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x241ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_241eac:
    // 0x241eac: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x241eacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_241eb0:
    // 0x241eb0: 0xb01024  and         $v0, $a1, $s0
    ctx->pc = 0x241eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 16));
label_241eb4:
    // 0x241eb4: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x241eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_241eb8:
    // 0x241eb8: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x241eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_241ebc:
    // 0x241ebc: 0xa6430004  sh          $v1, 0x4($s2)
    ctx->pc = 0x241ebcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 3));
label_241ec0:
    // 0x241ec0: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x241ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_241ec4:
    // 0x241ec4: 0xa6450000  sh          $a1, 0x0($s2)
    ctx->pc = 0x241ec4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 5));
label_241ec8:
    // 0x241ec8: 0xa6420002  sh          $v0, 0x2($s2)
    ctx->pc = 0x241ec8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
label_241ecc:
    // 0x241ecc: 0xc096440  jal         func_259100
label_241ed0:
    if (ctx->pc == 0x241ED0u) {
        ctx->pc = 0x241ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241ECCu;
        // 0x241ed0: 0x26500018  addiu       $s0, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241ED4u;
        goto label_241ed4;
    }
    ctx->pc = 0x241ECCu;
    SET_GPR_U32(ctx, 31, 0x241ED4u);
    ctx->pc = 0x241ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241ECCu;
    // 0x241ed0: 0x26500018  addiu       $s0, $s2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259100u, 0x241ECCu, 0x241ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241ED4u;
label_241ed4:
    // 0x241ed4: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x241ed4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_241ed8:
    // 0x241ed8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_241edc:
    // 0x241edc: 0xa2020007  sb          $v0, 0x7($s0)
    ctx->pc = 0x241edcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
label_241ee0:
    // 0x241ee0: 0xc04f5a2  jal         func_13D688
label_241ee4:
    if (ctx->pc == 0x241EE4u) {
        ctx->pc = 0x241EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241EE0u;
        // 0x241ee4: 0x112080  sll         $a0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241EE8u;
        goto label_241ee8;
    }
    ctx->pc = 0x241EE0u;
    SET_GPR_U32(ctx, 31, 0x241EE8u);
    ctx->pc = 0x241EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241EE0u;
    // 0x241ee4: 0x112080  sll         $a0, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x241EE0u, 0x241EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241EE8u;
label_241ee8:
    // 0x241ee8: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x241ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
label_241eec:
    // 0x241eec: 0xa2110004  sb          $s1, 0x4($s0)
    ctx->pc = 0x241eecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 17));
label_241ef0:
    // 0x241ef0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x241ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_241ef4:
    // 0x241ef4: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x241ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
label_241ef8:
    // 0x241ef8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x241ef8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241efc:
    // 0x241efc: 0xa2000006  sb          $zero, 0x6($s0)
    ctx->pc = 0x241efcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 0));
label_241f00:
    // 0x241f00: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x241f00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_241f04:
    // 0x241f04: 0x0  nop
    ctx->pc = 0x241f04u;
    // NOP
label_241f08:
    // 0x241f08: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x241f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_241f0c:
    // 0x241f0c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x241f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_241f10:
    // 0x241f10: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x241f10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_241f14:
    // 0x241f14: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x241f14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_241f18:
    // 0x241f18: 0x0  nop
    ctx->pc = 0x241f18u;
    // NOP
label_241f1c:
    // 0x241f1c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_241f20:
    if (ctx->pc == 0x241F20u) {
        ctx->pc = 0x241F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F1Cu;
        // 0x241f20: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241F24u;
        goto label_241f24;
    }
    ctx->pc = 0x241F1Cu;
    {
        const bool branch_taken_0x241f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x241F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F1Cu;
        // 0x241f20: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241f1c) {
            ctx->pc = 0x241F08u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_241f08;
        }
    }
    ctx->pc = 0x241F24u;
label_241f24:
    // 0x241f24: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x241f24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_241f28:
    // 0x241f28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x241f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_241f2c:
    // 0x241f2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x241f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_241f30:
    // 0x241f30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x241f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_241f34:
    // 0x241f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241f38:
    // 0x241f38: 0x3e00008  jr          $ra
label_241f3c:
    if (ctx->pc == 0x241F3Cu) {
        ctx->pc = 0x241F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F38u;
        // 0x241f3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241F40u;
        goto label_fallthrough_0x241f38;
    }
    ctx->pc = 0x241F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F38u;
        // 0x241f3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x241f38:
    ctx->pc = 0x241F40u;
}
