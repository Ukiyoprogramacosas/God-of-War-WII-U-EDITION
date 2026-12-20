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

// Function: func_001C1C58
// Address: 0x1c1c58 - 0x1c1e00
void func_001C1C58_0x1c1c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C1C58_0x1c1c58");
#endif

    switch (ctx->pc) {
        case 0x1c1c58u: goto label_1c1c58;
        case 0x1c1c5cu: goto label_1c1c5c;
        case 0x1c1c60u: goto label_1c1c60;
        case 0x1c1c64u: goto label_1c1c64;
        case 0x1c1c68u: goto label_1c1c68;
        case 0x1c1c6cu: goto label_1c1c6c;
        case 0x1c1c70u: goto label_1c1c70;
        case 0x1c1c74u: goto label_1c1c74;
        case 0x1c1c78u: goto label_1c1c78;
        case 0x1c1c7cu: goto label_1c1c7c;
        case 0x1c1c80u: goto label_1c1c80;
        case 0x1c1c84u: goto label_1c1c84;
        case 0x1c1c88u: goto label_1c1c88;
        case 0x1c1c8cu: goto label_1c1c8c;
        case 0x1c1c90u: goto label_1c1c90;
        case 0x1c1c94u: goto label_1c1c94;
        case 0x1c1c98u: goto label_1c1c98;
        case 0x1c1c9cu: goto label_1c1c9c;
        case 0x1c1ca0u: goto label_1c1ca0;
        case 0x1c1ca4u: goto label_1c1ca4;
        case 0x1c1ca8u: goto label_1c1ca8;
        case 0x1c1cacu: goto label_1c1cac;
        case 0x1c1cb0u: goto label_1c1cb0;
        case 0x1c1cb4u: goto label_1c1cb4;
        case 0x1c1cb8u: goto label_1c1cb8;
        case 0x1c1cbcu: goto label_1c1cbc;
        case 0x1c1cc0u: goto label_1c1cc0;
        case 0x1c1cc4u: goto label_1c1cc4;
        case 0x1c1cc8u: goto label_1c1cc8;
        case 0x1c1cccu: goto label_1c1ccc;
        case 0x1c1cd0u: goto label_1c1cd0;
        case 0x1c1cd4u: goto label_1c1cd4;
        case 0x1c1cd8u: goto label_1c1cd8;
        case 0x1c1cdcu: goto label_1c1cdc;
        case 0x1c1ce0u: goto label_1c1ce0;
        case 0x1c1ce4u: goto label_1c1ce4;
        case 0x1c1ce8u: goto label_1c1ce8;
        case 0x1c1cecu: goto label_1c1cec;
        case 0x1c1cf0u: goto label_1c1cf0;
        case 0x1c1cf4u: goto label_1c1cf4;
        case 0x1c1cf8u: goto label_1c1cf8;
        case 0x1c1cfcu: goto label_1c1cfc;
        case 0x1c1d00u: goto label_1c1d00;
        case 0x1c1d04u: goto label_1c1d04;
        case 0x1c1d08u: goto label_1c1d08;
        case 0x1c1d0cu: goto label_1c1d0c;
        case 0x1c1d10u: goto label_1c1d10;
        case 0x1c1d14u: goto label_1c1d14;
        case 0x1c1d18u: goto label_1c1d18;
        case 0x1c1d1cu: goto label_1c1d1c;
        case 0x1c1d20u: goto label_1c1d20;
        case 0x1c1d24u: goto label_1c1d24;
        case 0x1c1d28u: goto label_1c1d28;
        case 0x1c1d2cu: goto label_1c1d2c;
        case 0x1c1d30u: goto label_1c1d30;
        case 0x1c1d34u: goto label_1c1d34;
        case 0x1c1d38u: goto label_1c1d38;
        case 0x1c1d3cu: goto label_1c1d3c;
        case 0x1c1d40u: goto label_1c1d40;
        case 0x1c1d44u: goto label_1c1d44;
        case 0x1c1d48u: goto label_1c1d48;
        case 0x1c1d4cu: goto label_1c1d4c;
        case 0x1c1d50u: goto label_1c1d50;
        case 0x1c1d54u: goto label_1c1d54;
        case 0x1c1d58u: goto label_1c1d58;
        case 0x1c1d5cu: goto label_1c1d5c;
        case 0x1c1d60u: goto label_1c1d60;
        case 0x1c1d64u: goto label_1c1d64;
        case 0x1c1d68u: goto label_1c1d68;
        case 0x1c1d6cu: goto label_1c1d6c;
        case 0x1c1d70u: goto label_1c1d70;
        case 0x1c1d74u: goto label_1c1d74;
        case 0x1c1d78u: goto label_1c1d78;
        case 0x1c1d7cu: goto label_1c1d7c;
        case 0x1c1d80u: goto label_1c1d80;
        case 0x1c1d84u: goto label_1c1d84;
        case 0x1c1d88u: goto label_1c1d88;
        case 0x1c1d8cu: goto label_1c1d8c;
        case 0x1c1d90u: goto label_1c1d90;
        case 0x1c1d94u: goto label_1c1d94;
        case 0x1c1d98u: goto label_1c1d98;
        case 0x1c1d9cu: goto label_1c1d9c;
        case 0x1c1da0u: goto label_1c1da0;
        case 0x1c1da4u: goto label_1c1da4;
        case 0x1c1da8u: goto label_1c1da8;
        case 0x1c1dacu: goto label_1c1dac;
        case 0x1c1db0u: goto label_1c1db0;
        case 0x1c1db4u: goto label_1c1db4;
        case 0x1c1db8u: goto label_1c1db8;
        case 0x1c1dbcu: goto label_1c1dbc;
        case 0x1c1dc0u: goto label_1c1dc0;
        case 0x1c1dc4u: goto label_1c1dc4;
        case 0x1c1dc8u: goto label_1c1dc8;
        case 0x1c1dccu: goto label_1c1dcc;
        case 0x1c1dd0u: goto label_1c1dd0;
        case 0x1c1dd4u: goto label_1c1dd4;
        case 0x1c1dd8u: goto label_1c1dd8;
        case 0x1c1ddcu: goto label_1c1ddc;
        case 0x1c1de0u: goto label_1c1de0;
        case 0x1c1de4u: goto label_1c1de4;
        case 0x1c1de8u: goto label_1c1de8;
        case 0x1c1decu: goto label_1c1dec;
        case 0x1c1df0u: goto label_1c1df0;
        case 0x1c1df4u: goto label_1c1df4;
        case 0x1c1df8u: goto label_1c1df8;
        case 0x1c1dfcu: goto label_1c1dfc;
        default: break;
    }

    ctx->pc = 0x1c1c58u;

label_1c1c58:
    // 0x1c1c58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c1c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1c1c5c:
    // 0x1c1c5c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1c1c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1c1c60:
    // 0x1c1c60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c1c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1c1c64:
    // 0x1c1c64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1c1c64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c1c68:
    // 0x1c1c68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c1c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1c1c6c:
    // 0x1c1c6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1c1c70:
    // 0x1c1c70: 0x8e450060  lw          $a1, 0x60($s2)
    ctx->pc = 0x1c1c70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_1c1c74:
    // 0x1c1c74: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1c1c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1c1c78:
    // 0x1c1c78: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_1c1c7c:
    if (ctx->pc == 0x1C1C7Cu) {
        ctx->pc = 0x1C1C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C78u;
        // 0x1c1c7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1C80u;
        goto label_1c1c80;
    }
    ctx->pc = 0x1C1C78u;
    {
        const bool branch_taken_0x1c1c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C78u;
        // 0x1c1c7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1c78) {
            ctx->pc = 0x1C1CB4u;
            goto label_1c1cb4;
        }
    }
    ctx->pc = 0x1C1C80u;
label_1c1c80:
    // 0x1c1c80: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1c1c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c1c84:
    // 0x1c1c84: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1c1c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1c1c88:
    // 0x1c1c88: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1c1c88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1c1c8c:
    // 0x1c1c8c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c1c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1c1c90:
    // 0x1c1c90: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1c1c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1c1c94:
    // 0x1c1c94: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c1c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1c1c98:
    // 0x1c1c98: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c1c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c1c9c:
    // 0x1c1c9c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c1c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c1ca0:
    // 0x1c1ca0: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_1c1ca4:
    if (ctx->pc == 0x1C1CA4u) {
        ctx->pc = 0x1C1CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CA0u;
        // 0x1c1ca4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1CA8u;
        goto label_1c1ca8;
    }
    ctx->pc = 0x1C1CA0u;
    {
        const bool branch_taken_0x1c1ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C1CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CA0u;
        // 0x1c1ca4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ca0) {
            ctx->pc = 0x1C1CB0u;
            goto label_1c1cb0;
        }
    }
    ctx->pc = 0x1C1CA8u;
label_1c1ca8:
    // 0x1c1ca8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1c1ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1c1cac:
    // 0x1c1cac: 0x0  nop
    ctx->pc = 0x1c1cacu;
    // NOP
label_1c1cb0:
    // 0x1c1cb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c1cb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c1cb4:
    // 0x1c1cb4: 0x1220004d  beqz        $s1, . + 4 + (0x4D << 2)
label_1c1cb8:
    if (ctx->pc == 0x1C1CB8u) {
        ctx->pc = 0x1C1CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CB4u;
        // 0x1c1cb8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1CBCu;
        goto label_1c1cbc;
    }
    ctx->pc = 0x1C1CB4u;
    {
        const bool branch_taken_0x1c1cb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CB4u;
        // 0x1c1cb8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1cb4) {
            ctx->pc = 0x1C1DECu;
            goto label_1c1dec;
        }
    }
    ctx->pc = 0x1C1CBCu;
label_1c1cbc:
    // 0x1c1cbc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1c1cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1c1cc0:
    // 0x1c1cc0: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1c1cc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1c1cc4:
    // 0x1c1cc4: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1c1cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1c1cc8:
    // 0x1c1cc8: 0x40f809  jalr        $v0
label_1c1ccc:
    if (ctx->pc == 0x1C1CCCu) {
        ctx->pc = 0x1C1CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CC8u;
        // 0x1c1ccc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1CD0u;
        goto label_1c1cd0;
    }
    ctx->pc = 0x1C1CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C1CD0u);
        ctx->pc = 0x1C1CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CC8u;
        // 0x1c1ccc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1CC8u, 0x1C1CD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C1CD0u;
label_1c1cd0:
    // 0x1c1cd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1cd4:
    // 0x1c1cd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c1cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c1cd8:
    // 0x1c1cd8: 0xc081a5a  jal         func_206968
label_1c1cdc:
    if (ctx->pc == 0x1C1CDCu) {
        ctx->pc = 0x1C1CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CD8u;
        // 0x1c1cdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1CE0u;
        goto label_1c1ce0;
    }
    ctx->pc = 0x1C1CD8u;
    SET_GPR_U32(ctx, 31, 0x1C1CE0u);
    ctx->pc = 0x1C1CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1CD8u;
    // 0x1c1cdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206968u, 0x1C1CD8u, 0x1C1CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1CE0u;
label_1c1ce0:
    // 0x1c1ce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c1ce4:
    // 0x1c1ce4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c1ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c1ce8:
    // 0x1c1ce8: 0xc081a18  jal         func_206860
label_1c1cec:
    if (ctx->pc == 0x1C1CECu) {
        ctx->pc = 0x1C1CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CE8u;
        // 0x1c1cec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1CF0u;
        goto label_1c1cf0;
    }
    ctx->pc = 0x1C1CE8u;
    SET_GPR_U32(ctx, 31, 0x1C1CF0u);
    ctx->pc = 0x1C1CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1CE8u;
    // 0x1c1cec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x1C1CE8u, 0x1C1CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1CF0u;
label_1c1cf0:
    // 0x1c1cf0: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
label_1c1cf4:
    if (ctx->pc == 0x1C1CF4u) {
        ctx->pc = 0x1C1CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CF0u;
        // 0x1c1cf4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1CF8u;
        goto label_1c1cf8;
    }
    ctx->pc = 0x1C1CF0u;
    {
        const bool branch_taken_0x1c1cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CF0u;
        // 0x1c1cf4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1cf0) {
            ctx->pc = 0x1C1DECu;
            goto label_1c1dec;
        }
    }
    ctx->pc = 0x1C1CF8u;
label_1c1cf8:
    // 0x1c1cf8: 0x8e2301b0  lw          $v1, 0x1B0($s1)
    ctx->pc = 0x1c1cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_1c1cfc:
    // 0x1c1cfc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c1cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1c1d00:
    // 0x1c1d00: 0x8c50cb94  lw          $s0, -0x346C($v0)
    ctx->pc = 0x1c1d00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953876)));
label_1c1d04:
    // 0x1c1d04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c1d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c1d08:
    // 0x1c1d08: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1c1d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1c1d0c:
    // 0x1c1d0c: 0x8044009b  lb          $a0, 0x9B($v0)
    ctx->pc = 0x1c1d0cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 155)));
label_1c1d10:
    // 0x1c1d10: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c1d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1c1d14:
    // 0x1c1d14: 0x8c42e560  lw          $v0, -0x1AA0($v0)
    ctx->pc = 0x1c1d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960480)));
label_1c1d18:
    // 0x1c1d18: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x1c1d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
label_1c1d1c:
    // 0x1c1d1c: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
label_1c1d20:
    if (ctx->pc == 0x1C1D20u) {
        ctx->pc = 0x1C1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D1Cu;
        // 0x1c1d20: 0x24910001  addiu       $s1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1D24u;
        goto label_1c1d24;
    }
    ctx->pc = 0x1C1D1Cu;
    {
        const bool branch_taken_0x1c1d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D1Cu;
        // 0x1c1d20: 0x24910001  addiu       $s1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d1c) {
            ctx->pc = 0x1C1DE8u;
            goto label_1c1de8;
        }
    }
    ctx->pc = 0x1C1D24u;
label_1c1d24:
    // 0x1c1d24: 0x26031590  addiu       $v1, $s0, 0x1590
    ctx->pc = 0x1c1d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 5520));
label_1c1d28:
    // 0x1c1d28: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1c1d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1c1d2c:
    // 0x1c1d2c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c1d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1c1d30:
    // 0x1c1d30: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c1d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c1d34:
    // 0x1c1d34: 0x10450010  beq         $v0, $a1, . + 4 + (0x10 << 2)
label_1c1d38:
    if (ctx->pc == 0x1C1D38u) {
        ctx->pc = 0x1C1D3Cu;
        goto label_1c1d3c;
    }
    ctx->pc = 0x1C1D34u;
    {
        const bool branch_taken_0x1c1d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1c1d34) {
            ctx->pc = 0x1C1D78u;
            goto label_1c1d78;
        }
    }
    ctx->pc = 0x1C1D3Cu;
label_1c1d3c:
    // 0x1c1d3c: 0x16250004  bne         $s1, $a1, . + 4 + (0x4 << 2)
label_1c1d40:
    if (ctx->pc == 0x1C1D40u) {
        ctx->pc = 0x1C1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D3Cu;
        // 0x1c1d40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1D44u;
        goto label_1c1d44;
    }
    ctx->pc = 0x1C1D3Cu;
    {
        const bool branch_taken_0x1c1d3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D3Cu;
        // 0x1c1d40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d3c) {
            ctx->pc = 0x1C1D50u;
            goto label_1c1d50;
        }
    }
    ctx->pc = 0x1C1D44u;
label_1c1d44:
    // 0x1c1d44: 0x10000005  b           . + 4 + (0x5 << 2)
label_1c1d48:
    if (ctx->pc == 0x1C1D48u) {
        ctx->pc = 0x1C1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D44u;
        // 0x1c1d48: 0xae110238  sw          $s1, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1D4Cu;
        goto label_1c1d4c;
    }
    ctx->pc = 0x1C1D44u;
    {
        const bool branch_taken_0x1c1d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D44u;
        // 0x1c1d48: 0xae110238  sw          $s1, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d44) {
            ctx->pc = 0x1C1D5Cu;
            goto label_1c1d5c;
        }
    }
    ctx->pc = 0x1C1D4Cu;
label_1c1d4c:
    // 0x1c1d4c: 0x0  nop
    ctx->pc = 0x1c1d4cu;
    // NOP
label_1c1d50:
    // 0x1c1d50: 0x56220002  bnel        $s1, $v0, . + 4 + (0x2 << 2)
label_1c1d54:
    if (ctx->pc == 0x1C1D54u) {
        ctx->pc = 0x1C1D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D50u;
        // 0x1c1d54: 0xae050240  sw          $a1, 0x240($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1D58u;
        goto label_1c1d58;
    }
    ctx->pc = 0x1C1D50u;
    {
        const bool branch_taken_0x1c1d50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1d50) {
            ctx->pc = 0x1C1D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1D50u;
            // 0x1c1d54: 0xae050240  sw          $a1, 0x240($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1D5Cu;
            goto label_1c1d5c;
        }
    }
    ctx->pc = 0x1C1D58u;
label_1c1d58:
    // 0x1c1d58: 0xae05023c  sw          $a1, 0x23C($s0)
    ctx->pc = 0x1c1d58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 5));
label_1c1d5c:
    // 0x1c1d5c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1c1d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1c1d60:
    // 0x1c1d60: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c1d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1c1d64:
    // 0x1c1d64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c1d68:
    // 0x1c1d68: 0xc06e106  jal         func_1B8418
label_1c1d6c:
    if (ctx->pc == 0x1C1D6Cu) {
        ctx->pc = 0x1C1D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D68u;
        // 0x1c1d6c: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1D70u;
        goto label_1c1d70;
    }
    ctx->pc = 0x1C1D68u;
    SET_GPR_U32(ctx, 31, 0x1C1D70u);
    ctx->pc = 0x1C1D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1D68u;
    // 0x1c1d6c: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1C1D68u, 0x1C1D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1D70u;
label_1c1d70:
    // 0x1c1d70: 0x10000016  b           . + 4 + (0x16 << 2)
label_1c1d74:
    if (ctx->pc == 0x1C1D74u) {
        ctx->pc = 0x1C1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D70u;
        // 0x1c1d74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1D78u;
        goto label_1c1d78;
    }
    ctx->pc = 0x1C1D70u;
    {
        const bool branch_taken_0x1c1d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D70u;
        // 0x1c1d74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d70) {
            ctx->pc = 0x1C1DCCu;
            goto label_1c1dcc;
        }
    }
    ctx->pc = 0x1C1D78u;
label_1c1d78:
    // 0x1c1d78: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
label_1c1d7c:
    if (ctx->pc == 0x1C1D7Cu) {
        ctx->pc = 0x1C1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D78u;
        // 0x1c1d7c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1D80u;
        goto label_1c1d80;
    }
    ctx->pc = 0x1C1D78u;
    {
        const bool branch_taken_0x1c1d78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D78u;
        // 0x1c1d7c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d78) {
            ctx->pc = 0x1C1D98u;
            goto label_1c1d98;
        }
    }
    ctx->pc = 0x1C1D80u;
label_1c1d80:
    // 0x1c1d80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c1d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c1d84:
    // 0x1c1d84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c1d88:
    // 0x1c1d88: 0xc06e106  jal         func_1B8418
label_1c1d8c:
    if (ctx->pc == 0x1C1D8Cu) {
        ctx->pc = 0x1C1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D88u;
        // 0x1c1d8c: 0xae020238  sw          $v0, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1D90u;
        goto label_1c1d90;
    }
    ctx->pc = 0x1C1D88u;
    SET_GPR_U32(ctx, 31, 0x1C1D90u);
    ctx->pc = 0x1C1D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1D88u;
    // 0x1c1d8c: 0xae020238  sw          $v0, 0x238($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1C1D88u, 0x1C1D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1D90u;
label_1c1d90:
    // 0x1c1d90: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c1d94:
    if (ctx->pc == 0x1C1D94u) {
        ctx->pc = 0x1C1D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D90u;
        // 0x1c1d94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1D98u;
        goto label_1c1d98;
    }
    ctx->pc = 0x1C1D90u;
    {
        const bool branch_taken_0x1c1d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D90u;
        // 0x1c1d94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d90) {
            ctx->pc = 0x1C1DCCu;
            goto label_1c1dcc;
        }
    }
    ctx->pc = 0x1C1D98u;
label_1c1d98:
    // 0x1c1d98: 0x16230006  bne         $s1, $v1, . + 4 + (0x6 << 2)
label_1c1d9c:
    if (ctx->pc == 0x1C1D9Cu) {
        ctx->pc = 0x1C1D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D98u;
        // 0x1c1d9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1DA0u;
        goto label_1c1da0;
    }
    ctx->pc = 0x1C1D98u;
    {
        const bool branch_taken_0x1c1d98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C1D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D98u;
        // 0x1c1d9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d98) {
            ctx->pc = 0x1C1DB4u;
            goto label_1c1db4;
        }
    }
    ctx->pc = 0x1C1DA0u;
label_1c1da0:
    // 0x1c1da0: 0xae11023c  sw          $s1, 0x23C($s0)
    ctx->pc = 0x1c1da0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 17));
label_1c1da4:
    // 0x1c1da4: 0xc06e106  jal         func_1B8418
label_1c1da8:
    if (ctx->pc == 0x1C1DA8u) {
        ctx->pc = 0x1C1DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DA4u;
        // 0x1c1da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1DACu;
        goto label_1c1dac;
    }
    ctx->pc = 0x1C1DA4u;
    SET_GPR_U32(ctx, 31, 0x1C1DACu);
    ctx->pc = 0x1C1DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1DA4u;
    // 0x1c1da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1C1DA4u, 0x1C1DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1DACu;
label_1c1dac:
    // 0x1c1dac: 0x10000007  b           . + 4 + (0x7 << 2)
label_1c1db0:
    if (ctx->pc == 0x1C1DB0u) {
        ctx->pc = 0x1C1DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DACu;
        // 0x1c1db0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1DB4u;
        goto label_1c1db4;
    }
    ctx->pc = 0x1C1DACu;
    {
        const bool branch_taken_0x1c1dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DACu;
        // 0x1c1db0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1dac) {
            ctx->pc = 0x1C1DCCu;
            goto label_1c1dcc;
        }
    }
    ctx->pc = 0x1C1DB4u;
label_1c1db4:
    // 0x1c1db4: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
label_1c1db8:
    if (ctx->pc == 0x1C1DB8u) {
        ctx->pc = 0x1C1DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DB4u;
        // 0x1c1db8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1DBCu;
        goto label_1c1dbc;
    }
    ctx->pc = 0x1C1DB4u;
    {
        const bool branch_taken_0x1c1db4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DB4u;
        // 0x1c1db8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1db4) {
            ctx->pc = 0x1C1DCCu;
            goto label_1c1dcc;
        }
    }
    ctx->pc = 0x1C1DBCu;
label_1c1dbc:
    // 0x1c1dbc: 0xae030240  sw          $v1, 0x240($s0)
    ctx->pc = 0x1c1dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 3));
label_1c1dc0:
    // 0x1c1dc0: 0xc06e106  jal         func_1B8418
label_1c1dc4:
    if (ctx->pc == 0x1C1DC4u) {
        ctx->pc = 0x1C1DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DC0u;
        // 0x1c1dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1DC8u;
        goto label_1c1dc8;
    }
    ctx->pc = 0x1C1DC0u;
    SET_GPR_U32(ctx, 31, 0x1C1DC8u);
    ctx->pc = 0x1C1DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1DC0u;
    // 0x1c1dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1C1DC0u, 0x1C1DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1DC8u;
label_1c1dc8:
    // 0x1c1dc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c1dcc:
    // 0x1c1dcc: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_1c1dd0:
    if (ctx->pc == 0x1C1DD0u) {
        ctx->pc = 0x1C1DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DCCu;
        // 0x1c1dd0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1DD4u;
        goto label_1c1dd4;
    }
    ctx->pc = 0x1C1DCCu;
    {
        const bool branch_taken_0x1c1dcc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DCCu;
        // 0x1c1dd0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1dcc) {
            ctx->pc = 0x1C1DDCu;
            goto label_1c1ddc;
        }
    }
    ctx->pc = 0x1C1DD4u;
label_1c1dd4:
    // 0x1c1dd4: 0x10000004  b           . + 4 + (0x4 << 2)
label_1c1dd8:
    if (ctx->pc == 0x1C1DD8u) {
        ctx->pc = 0x1C1DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DD4u;
        // 0x1c1dd8: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1DDCu;
        goto label_1c1ddc;
    }
    ctx->pc = 0x1C1DD4u;
    {
        const bool branch_taken_0x1c1dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DD4u;
        // 0x1c1dd8: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1dd4) {
            ctx->pc = 0x1C1DE8u;
            goto label_1c1de8;
        }
    }
    ctx->pc = 0x1C1DDCu;
label_1c1ddc:
    // 0x1c1ddc: 0x56220002  bnel        $s1, $v0, . + 4 + (0x2 << 2)
label_1c1de0:
    if (ctx->pc == 0x1C1DE0u) {
        ctx->pc = 0x1C1DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DDCu;
        // 0x1c1de0: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1DE4u;
        goto label_1c1de4;
    }
    ctx->pc = 0x1C1DDCu;
    {
        const bool branch_taken_0x1c1ddc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1ddc) {
            ctx->pc = 0x1C1DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1DDCu;
            // 0x1c1de0: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1DE8u;
            goto label_1c1de8;
        }
    }
    ctx->pc = 0x1C1DE4u;
label_1c1de4:
    // 0x1c1de4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x1c1de4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_1c1de8:
    // 0x1c1de8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c1de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c1dec:
    // 0x1c1dec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c1decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c1df0:
    // 0x1c1df0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1c1df0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1c1df4:
    // 0x1c1df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c1df8:
    // 0x1c1df8: 0x3e00008  jr          $ra
label_1c1dfc:
    if (ctx->pc == 0x1C1DFCu) {
        ctx->pc = 0x1C1DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DF8u;
        // 0x1c1dfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E00u;
        goto label_fallthrough_0x1c1df8;
    }
    ctx->pc = 0x1C1DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DF8u;
        // 0x1c1dfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c1df8:
    ctx->pc = 0x1C1E00u;
}
