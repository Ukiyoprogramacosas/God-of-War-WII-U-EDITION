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

// Function: func_00197C50
// Address: 0x197c50 - 0x197fb8
void func_00197C50_0x197c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00197C50_0x197c50");
#endif

    switch (ctx->pc) {
        case 0x197c50u: goto label_197c50;
        case 0x197c54u: goto label_197c54;
        case 0x197c58u: goto label_197c58;
        case 0x197c5cu: goto label_197c5c;
        case 0x197c60u: goto label_197c60;
        case 0x197c64u: goto label_197c64;
        case 0x197c68u: goto label_197c68;
        case 0x197c6cu: goto label_197c6c;
        case 0x197c70u: goto label_197c70;
        case 0x197c74u: goto label_197c74;
        case 0x197c78u: goto label_197c78;
        case 0x197c7cu: goto label_197c7c;
        case 0x197c80u: goto label_197c80;
        case 0x197c84u: goto label_197c84;
        case 0x197c88u: goto label_197c88;
        case 0x197c8cu: goto label_197c8c;
        case 0x197c90u: goto label_197c90;
        case 0x197c94u: goto label_197c94;
        case 0x197c98u: goto label_197c98;
        case 0x197c9cu: goto label_197c9c;
        case 0x197ca0u: goto label_197ca0;
        case 0x197ca4u: goto label_197ca4;
        case 0x197ca8u: goto label_197ca8;
        case 0x197cacu: goto label_197cac;
        case 0x197cb0u: goto label_197cb0;
        case 0x197cb4u: goto label_197cb4;
        case 0x197cb8u: goto label_197cb8;
        case 0x197cbcu: goto label_197cbc;
        case 0x197cc0u: goto label_197cc0;
        case 0x197cc4u: goto label_197cc4;
        case 0x197cc8u: goto label_197cc8;
        case 0x197cccu: goto label_197ccc;
        case 0x197cd0u: goto label_197cd0;
        case 0x197cd4u: goto label_197cd4;
        case 0x197cd8u: goto label_197cd8;
        case 0x197cdcu: goto label_197cdc;
        case 0x197ce0u: goto label_197ce0;
        case 0x197ce4u: goto label_197ce4;
        case 0x197ce8u: goto label_197ce8;
        case 0x197cecu: goto label_197cec;
        case 0x197cf0u: goto label_197cf0;
        case 0x197cf4u: goto label_197cf4;
        case 0x197cf8u: goto label_197cf8;
        case 0x197cfcu: goto label_197cfc;
        case 0x197d00u: goto label_197d00;
        case 0x197d04u: goto label_197d04;
        case 0x197d08u: goto label_197d08;
        case 0x197d0cu: goto label_197d0c;
        case 0x197d10u: goto label_197d10;
        case 0x197d14u: goto label_197d14;
        case 0x197d18u: goto label_197d18;
        case 0x197d1cu: goto label_197d1c;
        case 0x197d20u: goto label_197d20;
        case 0x197d24u: goto label_197d24;
        case 0x197d28u: goto label_197d28;
        case 0x197d2cu: goto label_197d2c;
        case 0x197d30u: goto label_197d30;
        case 0x197d34u: goto label_197d34;
        case 0x197d38u: goto label_197d38;
        case 0x197d3cu: goto label_197d3c;
        case 0x197d40u: goto label_197d40;
        case 0x197d44u: goto label_197d44;
        case 0x197d48u: goto label_197d48;
        case 0x197d4cu: goto label_197d4c;
        case 0x197d50u: goto label_197d50;
        case 0x197d54u: goto label_197d54;
        case 0x197d58u: goto label_197d58;
        case 0x197d5cu: goto label_197d5c;
        case 0x197d60u: goto label_197d60;
        case 0x197d64u: goto label_197d64;
        case 0x197d68u: goto label_197d68;
        case 0x197d6cu: goto label_197d6c;
        case 0x197d70u: goto label_197d70;
        case 0x197d74u: goto label_197d74;
        case 0x197d78u: goto label_197d78;
        case 0x197d7cu: goto label_197d7c;
        case 0x197d80u: goto label_197d80;
        case 0x197d84u: goto label_197d84;
        case 0x197d88u: goto label_197d88;
        case 0x197d8cu: goto label_197d8c;
        case 0x197d90u: goto label_197d90;
        case 0x197d94u: goto label_197d94;
        case 0x197d98u: goto label_197d98;
        case 0x197d9cu: goto label_197d9c;
        case 0x197da0u: goto label_197da0;
        case 0x197da4u: goto label_197da4;
        case 0x197da8u: goto label_197da8;
        case 0x197dacu: goto label_197dac;
        case 0x197db0u: goto label_197db0;
        case 0x197db4u: goto label_197db4;
        case 0x197db8u: goto label_197db8;
        case 0x197dbcu: goto label_197dbc;
        case 0x197dc0u: goto label_197dc0;
        case 0x197dc4u: goto label_197dc4;
        case 0x197dc8u: goto label_197dc8;
        case 0x197dccu: goto label_197dcc;
        case 0x197dd0u: goto label_197dd0;
        case 0x197dd4u: goto label_197dd4;
        case 0x197dd8u: goto label_197dd8;
        case 0x197ddcu: goto label_197ddc;
        case 0x197de0u: goto label_197de0;
        case 0x197de4u: goto label_197de4;
        case 0x197de8u: goto label_197de8;
        case 0x197decu: goto label_197dec;
        case 0x197df0u: goto label_197df0;
        case 0x197df4u: goto label_197df4;
        case 0x197df8u: goto label_197df8;
        case 0x197dfcu: goto label_197dfc;
        case 0x197e00u: goto label_197e00;
        case 0x197e04u: goto label_197e04;
        case 0x197e08u: goto label_197e08;
        case 0x197e0cu: goto label_197e0c;
        case 0x197e10u: goto label_197e10;
        case 0x197e14u: goto label_197e14;
        case 0x197e18u: goto label_197e18;
        case 0x197e1cu: goto label_197e1c;
        case 0x197e20u: goto label_197e20;
        case 0x197e24u: goto label_197e24;
        case 0x197e28u: goto label_197e28;
        case 0x197e2cu: goto label_197e2c;
        case 0x197e30u: goto label_197e30;
        case 0x197e34u: goto label_197e34;
        case 0x197e38u: goto label_197e38;
        case 0x197e3cu: goto label_197e3c;
        case 0x197e40u: goto label_197e40;
        case 0x197e44u: goto label_197e44;
        case 0x197e48u: goto label_197e48;
        case 0x197e4cu: goto label_197e4c;
        case 0x197e50u: goto label_197e50;
        case 0x197e54u: goto label_197e54;
        case 0x197e58u: goto label_197e58;
        case 0x197e5cu: goto label_197e5c;
        case 0x197e60u: goto label_197e60;
        case 0x197e64u: goto label_197e64;
        case 0x197e68u: goto label_197e68;
        case 0x197e6cu: goto label_197e6c;
        case 0x197e70u: goto label_197e70;
        case 0x197e74u: goto label_197e74;
        case 0x197e78u: goto label_197e78;
        case 0x197e7cu: goto label_197e7c;
        case 0x197e80u: goto label_197e80;
        case 0x197e84u: goto label_197e84;
        case 0x197e88u: goto label_197e88;
        case 0x197e8cu: goto label_197e8c;
        case 0x197e90u: goto label_197e90;
        case 0x197e94u: goto label_197e94;
        case 0x197e98u: goto label_197e98;
        case 0x197e9cu: goto label_197e9c;
        case 0x197ea0u: goto label_197ea0;
        case 0x197ea4u: goto label_197ea4;
        case 0x197ea8u: goto label_197ea8;
        case 0x197eacu: goto label_197eac;
        case 0x197eb0u: goto label_197eb0;
        case 0x197eb4u: goto label_197eb4;
        case 0x197eb8u: goto label_197eb8;
        case 0x197ebcu: goto label_197ebc;
        case 0x197ec0u: goto label_197ec0;
        case 0x197ec4u: goto label_197ec4;
        case 0x197ec8u: goto label_197ec8;
        case 0x197eccu: goto label_197ecc;
        case 0x197ed0u: goto label_197ed0;
        case 0x197ed4u: goto label_197ed4;
        case 0x197ed8u: goto label_197ed8;
        case 0x197edcu: goto label_197edc;
        case 0x197ee0u: goto label_197ee0;
        case 0x197ee4u: goto label_197ee4;
        case 0x197ee8u: goto label_197ee8;
        case 0x197eecu: goto label_197eec;
        case 0x197ef0u: goto label_197ef0;
        case 0x197ef4u: goto label_197ef4;
        case 0x197ef8u: goto label_197ef8;
        case 0x197efcu: goto label_197efc;
        case 0x197f00u: goto label_197f00;
        case 0x197f04u: goto label_197f04;
        case 0x197f08u: goto label_197f08;
        case 0x197f0cu: goto label_197f0c;
        case 0x197f10u: goto label_197f10;
        case 0x197f14u: goto label_197f14;
        case 0x197f18u: goto label_197f18;
        case 0x197f1cu: goto label_197f1c;
        case 0x197f20u: goto label_197f20;
        case 0x197f24u: goto label_197f24;
        case 0x197f28u: goto label_197f28;
        case 0x197f2cu: goto label_197f2c;
        case 0x197f30u: goto label_197f30;
        case 0x197f34u: goto label_197f34;
        case 0x197f38u: goto label_197f38;
        case 0x197f3cu: goto label_197f3c;
        case 0x197f40u: goto label_197f40;
        case 0x197f44u: goto label_197f44;
        case 0x197f48u: goto label_197f48;
        case 0x197f4cu: goto label_197f4c;
        case 0x197f50u: goto label_197f50;
        case 0x197f54u: goto label_197f54;
        case 0x197f58u: goto label_197f58;
        case 0x197f5cu: goto label_197f5c;
        case 0x197f60u: goto label_197f60;
        case 0x197f64u: goto label_197f64;
        case 0x197f68u: goto label_197f68;
        case 0x197f6cu: goto label_197f6c;
        case 0x197f70u: goto label_197f70;
        case 0x197f74u: goto label_197f74;
        case 0x197f78u: goto label_197f78;
        case 0x197f7cu: goto label_197f7c;
        case 0x197f80u: goto label_197f80;
        case 0x197f84u: goto label_197f84;
        case 0x197f88u: goto label_197f88;
        case 0x197f8cu: goto label_197f8c;
        case 0x197f90u: goto label_197f90;
        case 0x197f94u: goto label_197f94;
        case 0x197f98u: goto label_197f98;
        case 0x197f9cu: goto label_197f9c;
        case 0x197fa0u: goto label_197fa0;
        case 0x197fa4u: goto label_197fa4;
        case 0x197fa8u: goto label_197fa8;
        case 0x197facu: goto label_197fac;
        case 0x197fb0u: goto label_197fb0;
        case 0x197fb4u: goto label_197fb4;
        default: break;
    }

    ctx->pc = 0x197c50u;

label_197c50:
    // 0x197c50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x197c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_197c54:
    // 0x197c54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x197c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_197c58:
    // 0x197c58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x197c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_197c5c:
    // 0x197c5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_197c60:
    // 0x197c60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x197c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_197c64:
    // 0x197c64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_197c68:
    // 0x197c68: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x197c68u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_197c6c:
    // 0x197c6c: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x197c6cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_197c70:
    // 0x197c70: 0xc065aba  jal         func_196AE8
label_197c74:
    if (ctx->pc == 0x197C74u) {
        ctx->pc = 0x197C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197C70u;
        // 0x197c74: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x197C78u;
        goto label_197c78;
    }
    ctx->pc = 0x197C70u;
    SET_GPR_U32(ctx, 31, 0x197C78u);
    ctx->pc = 0x197C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197C70u;
    // 0x197c74: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x196AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196AE8u, 0x197C70u, 0x197C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197C78u;
label_197c78:
    // 0x197c78: 0x504000c6  beql        $v0, $zero, . + 4 + (0xC6 << 2)
label_197c7c:
    if (ctx->pc == 0x197C7Cu) {
        ctx->pc = 0x197C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197C78u;
        // 0x197c7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197C80u;
        goto label_197c80;
    }
    ctx->pc = 0x197C78u;
    {
        const bool branch_taken_0x197c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x197c78) {
            ctx->pc = 0x197C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197C78u;
            // 0x197c7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197F94u;
            goto label_197f94;
        }
    }
    ctx->pc = 0x197C80u;
label_197c80:
    // 0x197c80: 0xc065abe  jal         func_196AF8
label_197c84:
    if (ctx->pc == 0x197C84u) {
        ctx->pc = 0x197C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197C80u;
        // 0x197c84: 0x3c120033  lui         $s2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197C88u;
        goto label_197c88;
    }
    ctx->pc = 0x197C80u;
    SET_GPR_U32(ctx, 31, 0x197C88u);
    ctx->pc = 0x197C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197C80u;
    // 0x197c84: 0x3c120033  lui         $s2, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196AF8u, 0x197C80u, 0x197C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197C88u;
label_197c88:
    // 0x197c88: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x197c88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_197c8c:
    // 0x197c8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x197c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_197c90:
    // 0x197c90: 0x2644e848  addiu       $a0, $s2, -0x17B8
    ctx->pc = 0x197c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
label_197c94:
    // 0x197c94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x197c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_197c98:
    // 0x197c98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x197c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_197c9c:
    // 0x197c9c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x197c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_197ca0:
    // 0x197ca0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x197ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_197ca4:
    // 0x197ca4: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x197ca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_197ca8:
    // 0x197ca8: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x197ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_197cac:
    // 0x197cac: 0x40f809  jalr        $v0
label_197cb0:
    if (ctx->pc == 0x197CB0u) {
        ctx->pc = 0x197CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197CACu;
        // 0x197cb0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197CB4u;
        goto label_197cb4;
    }
    ctx->pc = 0x197CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197CB4u);
        ctx->pc = 0x197CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197CACu;
        // 0x197cb0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197CACu, 0x197CB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197CB4u;
label_197cb4:
    // 0x197cb4: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x197cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_197cb8:
    // 0x197cb8: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x197cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_197cbc:
    // 0x197cbc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_197cc0:
    if (ctx->pc == 0x197CC0u) {
        ctx->pc = 0x197CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197CBCu;
        // 0x197cc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197CC4u;
        goto label_197cc4;
    }
    ctx->pc = 0x197CBCu;
    {
        const bool branch_taken_0x197cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197CBCu;
        // 0x197cc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197cbc) {
            ctx->pc = 0x197CF4u;
            goto label_197cf4;
        }
    }
    ctx->pc = 0x197CC4u;
label_197cc4:
    // 0x197cc4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x197cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_197cc8:
    // 0x197cc8: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x197cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_197ccc:
    // 0x197ccc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x197cccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_197cd0:
    // 0x197cd0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x197cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_197cd4:
    // 0x197cd4: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x197cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_197cd8:
    // 0x197cd8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x197cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_197cdc:
    // 0x197cdc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x197cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_197ce0:
    // 0x197ce0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x197ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_197ce4:
    // 0x197ce4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_197ce8:
    if (ctx->pc == 0x197CE8u) {
        ctx->pc = 0x197CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197CE4u;
        // 0x197ce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197CECu;
        goto label_197cec;
    }
    ctx->pc = 0x197CE4u;
    {
        const bool branch_taken_0x197ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x197CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197CE4u;
        // 0x197ce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197ce4) {
            ctx->pc = 0x197CF0u;
            goto label_197cf0;
        }
    }
    ctx->pc = 0x197CECu;
label_197cec:
    // 0x197cec: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x197cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_197cf0:
    // 0x197cf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x197cf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_197cf4:
    // 0x197cf4: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x197cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_197cf8:
    // 0x197cf8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_197cfc:
    if (ctx->pc == 0x197CFCu) {
        ctx->pc = 0x197CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197CF8u;
        // 0x197cfc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D00u;
        goto label_197d00;
    }
    ctx->pc = 0x197CF8u;
    {
        const bool branch_taken_0x197cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197CF8u;
        // 0x197cfc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197cf8) {
            ctx->pc = 0x197D54u;
            goto label_197d54;
        }
    }
    ctx->pc = 0x197D00u;
label_197d00:
    // 0x197d00: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x197d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_197d04:
    // 0x197d04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x197d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_197d08:
    // 0x197d08: 0x24427be8  addiu       $v0, $v0, 0x7BE8
    ctx->pc = 0x197d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31720));
label_197d0c:
    // 0x197d0c: 0xc065774  jal         func_195DD0
label_197d10:
    if (ctx->pc == 0x197D10u) {
        ctx->pc = 0x197D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D0Cu;
        // 0x197d10: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D14u;
        goto label_197d14;
    }
    ctx->pc = 0x197D0Cu;
    SET_GPR_U32(ctx, 31, 0x197D14u);
    ctx->pc = 0x197D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197D0Cu;
    // 0x197d10: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195DD0u, 0x197D0Cu, 0x197D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197D14u;
label_197d14:
    // 0x197d14: 0xc0659ac  jal         func_1966B0
label_197d18:
    if (ctx->pc == 0x197D18u) {
        ctx->pc = 0x197D1Cu;
        goto label_197d1c;
    }
    ctx->pc = 0x197D14u;
    SET_GPR_U32(ctx, 31, 0x197D1Cu);
    ctx->pc = 0x1966B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1966B0u, 0x197D14u, 0x197D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197D1Cu;
label_197d1c:
    // 0x197d1c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x197d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_197d20:
    // 0x197d20: 0xc0659d2  jal         func_196748
label_197d24:
    if (ctx->pc == 0x197D24u) {
        ctx->pc = 0x197D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D20u;
        // 0x197d24: 0xac40c990  sw          $zero, -0x3670($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953360), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D28u;
        goto label_197d28;
    }
    ctx->pc = 0x197D20u;
    SET_GPR_U32(ctx, 31, 0x197D28u);
    ctx->pc = 0x197D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197D20u;
    // 0x197d24: 0xac40c990  sw          $zero, -0x3670($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953360), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196748u, 0x197D20u, 0x197D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197D28u;
label_197d28:
    // 0x197d28: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x197d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_197d2c:
    // 0x197d2c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x197d2cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_197d30:
    // 0x197d30: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x197d30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_197d34:
    // 0x197d34: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x197d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_197d38:
    // 0x197d38: 0x40f809  jalr        $v0
label_197d3c:
    if (ctx->pc == 0x197D3Cu) {
        ctx->pc = 0x197D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D38u;
        // 0x197d3c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D40u;
        goto label_197d40;
    }
    ctx->pc = 0x197D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197D40u);
        ctx->pc = 0x197D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D38u;
        // 0x197d3c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197D38u, 0x197D40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197D40u;
label_197d40:
    // 0x197d40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x197d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_197d44:
    // 0x197d44: 0xe4540024  swc1        $f20, 0x24($v0)
    ctx->pc = 0x197d44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
label_197d48:
    // 0x197d48: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x197d48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
label_197d4c:
    // 0x197d4c: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x197d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_197d50:
    // 0x197d50: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x197d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_197d54:
    // 0x197d54: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x197d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953364)));
label_197d58:
    // 0x197d58: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
label_197d5c:
    if (ctx->pc == 0x197D5Cu) {
        ctx->pc = 0x197D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D58u;
        // 0x197d5c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D60u;
        goto label_197d60;
    }
    ctx->pc = 0x197D58u;
    {
        const bool branch_taken_0x197d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D58u;
        // 0x197d5c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197d58) {
            ctx->pc = 0x197F94u;
            goto label_197f94;
        }
    }
    ctx->pc = 0x197D60u;
label_197d60:
    // 0x197d60: 0xc065afa  jal         func_196BE8
label_197d64:
    if (ctx->pc == 0x197D64u) {
        ctx->pc = 0x197D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D60u;
        // 0x197d64: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D68u;
        goto label_197d68;
    }
    ctx->pc = 0x197D60u;
    SET_GPR_U32(ctx, 31, 0x197D68u);
    ctx->pc = 0x197D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197D60u;
    // 0x197d64: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196BE8u, 0x197D60u, 0x197D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197D68u;
label_197d68:
    // 0x197d68: 0x8e02c9a4  lw          $v0, -0x365C($s0)
    ctx->pc = 0x197d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953380)));
label_197d6c:
    // 0x197d6c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_197d70:
    if (ctx->pc == 0x197D70u) {
        ctx->pc = 0x197D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D6Cu;
        // 0x197d70: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D74u;
        goto label_197d74;
    }
    ctx->pc = 0x197D6Cu;
    {
        const bool branch_taken_0x197d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D6Cu;
        // 0x197d70: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197d6c) {
            ctx->pc = 0x197D8Cu;
            goto label_197d8c;
        }
    }
    ctx->pc = 0x197D74u;
label_197d74:
    // 0x197d74: 0x8c42c990  lw          $v0, -0x3670($v0)
    ctx->pc = 0x197d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953360)));
label_197d78:
    // 0x197d78: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_197d7c:
    if (ctx->pc == 0x197D7Cu) {
        ctx->pc = 0x197D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D78u;
        // 0x197d7c: 0xae00c9a4  sw          $zero, -0x365C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294953380), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197D80u;
        goto label_197d80;
    }
    ctx->pc = 0x197D78u;
    {
        const bool branch_taken_0x197d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x197d78) {
            ctx->pc = 0x197D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197D78u;
            // 0x197d7c: 0xae00c9a4  sw          $zero, -0x365C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4294953380), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197D8Cu;
            goto label_197d8c;
        }
    }
    ctx->pc = 0x197D80u;
label_197d80:
    // 0x197d80: 0xc065cd2  jal         func_197348
label_197d84:
    if (ctx->pc == 0x197D84u) {
        ctx->pc = 0x197D88u;
        goto label_197d88;
    }
    ctx->pc = 0x197D80u;
    SET_GPR_U32(ctx, 31, 0x197D88u);
    ctx->pc = 0x197348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197348u, 0x197D80u, 0x197D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197D88u;
label_197d88:
    // 0x197d88: 0xae00c9a4  sw          $zero, -0x365C($s0)
    ctx->pc = 0x197d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953380), GPR_U32(ctx, 0));
label_197d8c:
    // 0x197d8c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x197d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_197d90:
    // 0x197d90: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x197d90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_197d94:
    // 0x197d94: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x197d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_197d98:
    // 0x197d98: 0x40f809  jalr        $v0
label_197d9c:
    if (ctx->pc == 0x197D9Cu) {
        ctx->pc = 0x197D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D98u;
        // 0x197d9c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197DA0u;
        goto label_197da0;
    }
    ctx->pc = 0x197D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197DA0u);
        ctx->pc = 0x197D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D98u;
        // 0x197d9c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197D98u, 0x197DA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197DA0u;
label_197da0:
    // 0x197da0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_197da4:
    // 0x197da4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x197da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_197da8:
    // 0x197da8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x197da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_197dac:
    // 0x197dac: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x197dacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_197db0:
    // 0x197db0: 0xc443c658  lwc1        $f3, -0x39A8($v0)
    ctx->pc = 0x197db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_197db4:
    // 0x197db4: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x197db4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_197db8:
    // 0x197db8: 0xc461c98c  lwc1        $f1, -0x3674($v1)
    ctx->pc = 0x197db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294953356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_197dbc:
    // 0x197dbc: 0xc480c988  lwc1        $f0, -0x3678($a0)
    ctx->pc = 0x197dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294953352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_197dc0:
    // 0x197dc0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x197dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_197dc4:
    // 0x197dc4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x197dc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_197dc8:
    // 0x197dc8: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x197dc8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_197dcc:
    // 0x197dcc: 0xc6140020  lwc1        $f20, 0x20($s0)
    ctx->pc = 0x197dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_197dd0:
    // 0x197dd0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x197dd0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_197dd4:
    // 0x197dd4: 0x8ca2c990  lw          $v0, -0x3670($a1)
    ctx->pc = 0x197dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294953360)));
label_197dd8:
    // 0x197dd8: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x197dd8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
label_197ddc:
    // 0x197ddc: 0xc6160024  lwc1        $f22, 0x24($s0)
    ctx->pc = 0x197ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_197de0:
    // 0x197de0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_197de4:
    if (ctx->pc == 0x197DE4u) {
        ctx->pc = 0x197DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DE0u;
        // 0x197de4: 0x46000040  add.s       $f1, $f0, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x197DE8u;
        goto label_197de8;
    }
    ctx->pc = 0x197DE0u;
    {
        const bool branch_taken_0x197de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DE0u;
        // 0x197de4: 0x46000040  add.s       $f1, $f0, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197de0) {
            ctx->pc = 0x197E1Cu;
            goto label_197e1c;
        }
    }
    ctx->pc = 0x197DE8u;
label_197de8:
    // 0x197de8: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x197de8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_197dec:
    // 0x197dec: 0x0  nop
    ctx->pc = 0x197decu;
    // NOP
label_197df0:
    // 0x197df0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_197df4:
    if (ctx->pc == 0x197DF4u) {
        ctx->pc = 0x197DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DF0u;
        // 0x197df4: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x197DF8u;
        goto label_197df8;
    }
    ctx->pc = 0x197DF0u;
    {
        const bool branch_taken_0x197df0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x197df0) {
            ctx->pc = 0x197DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197DF0u;
            // 0x197df4: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x197DF8u;
            goto label_197df8;
        }
    }
    ctx->pc = 0x197DF8u;
label_197df8:
    // 0x197df8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x197df8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_197dfc:
    // 0x197dfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x197dfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_197e00:
    // 0x197e00: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x197e00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_197e04:
    // 0x197e04: 0x4500000c  bc1f        . + 4 + (0xC << 2)
label_197e08:
    if (ctx->pc == 0x197E08u) {
        ctx->pc = 0x197E0Cu;
        goto label_197e0c;
    }
    ctx->pc = 0x197E04u;
    {
        const bool branch_taken_0x197e04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197e04) {
            ctx->pc = 0x197E38u;
            goto label_197e38;
        }
    }
    ctx->pc = 0x197E0Cu;
label_197e0c:
    // 0x197e0c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x197e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_197e10:
    // 0x197e10: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x197e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_197e14:
    // 0x197e14: 0x10000008  b           . + 4 + (0x8 << 2)
label_197e18:
    if (ctx->pc == 0x197E18u) {
        ctx->pc = 0x197E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E14u;
        // 0x197e18: 0xaca0c990  sw          $zero, -0x3670($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294953360), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197E1Cu;
        goto label_197e1c;
    }
    ctx->pc = 0x197E14u;
    {
        const bool branch_taken_0x197e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E14u;
        // 0x197e18: 0xaca0c990  sw          $zero, -0x3670($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294953360), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197e14) {
            ctx->pc = 0x197E38u;
            goto label_197e38;
        }
    }
    ctx->pc = 0x197E1Cu;
label_197e1c:
    // 0x197e1c: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x197e1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_197e20:
    // 0x197e20: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_197e24:
    if (ctx->pc == 0x197E24u) {
        ctx->pc = 0x197E28u;
        goto label_197e28;
    }
    ctx->pc = 0x197E20u;
    {
        const bool branch_taken_0x197e20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197e20) {
            ctx->pc = 0x197E38u;
            goto label_197e38;
        }
    }
    ctx->pc = 0x197E28u;
label_197e28:
    // 0x197e28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x197e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_197e2c:
    // 0x197e2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x197e2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_197e30:
    // 0x197e30: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x197e30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_197e34:
    // 0x197e34: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x197e34u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_197e38:
    // 0x197e38: 0xc0659d2  jal         func_196748
label_197e3c:
    if (ctx->pc == 0x197E3Cu) {
        ctx->pc = 0x197E40u;
        goto label_197e40;
    }
    ctx->pc = 0x197E38u;
    SET_GPR_U32(ctx, 31, 0x197E40u);
    ctx->pc = 0x196748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196748u, 0x197E38u, 0x197E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197E40u;
label_197e40:
    // 0x197e40: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x197e40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_197e44:
    // 0x197e44: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x197e44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
label_197e48:
    // 0x197e48: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x197e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_197e4c:
    // 0x197e4c: 0xc441c980  lwc1        $f1, -0x3680($v0)
    ctx->pc = 0x197e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294953344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_197e50:
    // 0x197e50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_197e54:
    // 0x197e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x197e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_197e58:
    // 0x197e58: 0xe6140020  swc1        $f20, 0x20($s0)
    ctx->pc = 0x197e58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_197e5c:
    // 0x197e5c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x197e5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_197e60:
    // 0x197e60: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x197e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_197e64:
    // 0x197e64: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x197e64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
label_197e68:
    // 0x197e68: 0xc081504  jal         func_205410
label_197e6c:
    if (ctx->pc == 0x197E6Cu) {
        ctx->pc = 0x197E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E68u;
        // 0x197e6c: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x197E70u;
        goto label_197e70;
    }
    ctx->pc = 0x197E68u;
    SET_GPR_U32(ctx, 31, 0x197E70u);
    ctx->pc = 0x197E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197E68u;
    // 0x197e6c: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x205410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205410u, 0x197E68u, 0x197E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197E70u;
label_197e70:
    // 0x197e70: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x197e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_197e74:
    // 0x197e74: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x197e74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_197e78:
    // 0x197e78: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x197e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_197e7c:
    // 0x197e7c: 0x40f809  jalr        $v0
label_197e80:
    if (ctx->pc == 0x197E80u) {
        ctx->pc = 0x197E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E7Cu;
        // 0x197e80: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197E84u;
        goto label_197e84;
    }
    ctx->pc = 0x197E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197E84u);
        ctx->pc = 0x197E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E7Cu;
        // 0x197e80: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197E7Cu, 0x197E84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197E84u;
label_197e84:
    // 0x197e84: 0xc44401b8  lwc1        $f4, 0x1B8($v0)
    ctx->pc = 0x197e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_197e88:
    // 0x197e88: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x197e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
label_197e8c:
    // 0x197e8c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x197e8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_197e90:
    // 0x197e90: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x197e90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_197e94:
    // 0x197e94: 0x46002005  abs.s       $f0, $f4
    ctx->pc = 0x197e94u;
    ctx->f[0] = FPU_ABS_S(ctx->f[4]);
label_197e98:
    // 0x197e98: 0x3c013f05  lui         $at, 0x3F05
    ctx->pc = 0x197e98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16133 << 16));
label_197e9c:
    // 0x197e9c: 0x34211eb9  ori         $at, $at, 0x1EB9
    ctx->pc = 0x197e9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7865);
label_197ea0:
    // 0x197ea0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x197ea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_197ea4:
    // 0x197ea4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x197ea4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
label_197ea8:
    // 0x197ea8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x197ea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_197eac:
    // 0x197eac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x197eacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_197eb0:
    // 0x197eb0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x197eb0u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_197eb4:
    // 0x197eb4: 0x46150028  max.s       $f0, $f0, $f21
    ctx->pc = 0x197eb4u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[21]);
label_197eb8:
    // 0x197eb8: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x197eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
label_197ebc:
    // 0x197ebc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x197ebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_197ec0:
    // 0x197ec0: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x197ec0u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
label_197ec4:
    // 0x197ec4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x197ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_197ec8:
    // 0x197ec8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x197ec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_197ecc:
    // 0x197ecc: 0x46041836  c.le.s      $f3, $f4
    ctx->pc = 0x197eccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_197ed0:
    // 0x197ed0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x197ed0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_197ed4:
    // 0x197ed4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
label_197ed8:
    if (ctx->pc == 0x197ED8u) {
        ctx->pc = 0x197ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197ED4u;
        // 0x197ed8: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x197EDCu;
        goto label_197edc;
    }
    ctx->pc = 0x197ED4u;
    {
        const bool branch_taken_0x197ed4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x197ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197ED4u;
        // 0x197ed8: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197ed4) {
            ctx->pc = 0x197F10u;
            goto label_197f10;
        }
    }
    ctx->pc = 0x197EDCu;
label_197edc:
    // 0x197edc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x197edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_197ee0:
    // 0x197ee0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x197ee0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_197ee4:
    // 0x197ee4: 0xc06596a  jal         func_1965A8
label_197ee8:
    if (ctx->pc == 0x197EE8u) {
        ctx->pc = 0x197EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197EE4u;
        // 0x197ee8: 0x8444505c  lh          $a0, 0x505C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197EECu;
        goto label_197eec;
    }
    ctx->pc = 0x197EE4u;
    SET_GPR_U32(ctx, 31, 0x197EECu);
    ctx->pc = 0x197EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197EE4u;
    // 0x197ee8: 0x8444505c  lh          $a0, 0x505C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20572)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1965A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1965A8u, 0x197EE4u, 0x197EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197EECu;
label_197eec:
    // 0x197eec: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x197eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_197ef0:
    // 0x197ef0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x197ef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_197ef4:
    // 0x197ef4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x197ef4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_197ef8:
    // 0x197ef8: 0x8444505e  lh          $a0, 0x505E($v0)
    ctx->pc = 0x197ef8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20574)));
label_197efc:
    // 0x197efc: 0xc065928  jal         func_1964A0
label_197f00:
    if (ctx->pc == 0x197F00u) {
        ctx->pc = 0x197F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197EFCu;
        // 0x197f00: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x197F04u;
        goto label_197f04;
    }
    ctx->pc = 0x197EFCu;
    SET_GPR_U32(ctx, 31, 0x197F04u);
    ctx->pc = 0x197F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197EFCu;
    // 0x197f00: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1964A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1964A0u, 0x197EFCu, 0x197F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F04u;
label_197f04:
    // 0x197f04: 0x1000001c  b           . + 4 + (0x1C << 2)
label_197f08:
    if (ctx->pc == 0x197F08u) {
        ctx->pc = 0x197F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F04u;
        // 0x197f08: 0x2642e848  addiu       $v0, $s2, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197F0Cu;
        goto label_197f0c;
    }
    ctx->pc = 0x197F04u;
    {
        const bool branch_taken_0x197f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F04u;
        // 0x197f08: 0x2642e848  addiu       $v0, $s2, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197f04) {
            ctx->pc = 0x197F78u;
            goto label_197f78;
        }
    }
    ctx->pc = 0x197F0Cu;
label_197f0c:
    // 0x197f0c: 0x0  nop
    ctx->pc = 0x197f0cu;
    // NOP
label_197f10:
    // 0x197f10: 0x3c01bda3  lui         $at, 0xBDA3
    ctx->pc = 0x197f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48547 << 16));
label_197f14:
    // 0x197f14: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x197f14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_197f18:
    // 0x197f18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x197f18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_197f1c:
    // 0x197f1c: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x197f1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_197f20:
    // 0x197f20: 0x0  nop
    ctx->pc = 0x197f20u;
    // NOP
label_197f24:
    // 0x197f24: 0x4500000c  bc1f        . + 4 + (0xC << 2)
label_197f28:
    if (ctx->pc == 0x197F28u) {
        ctx->pc = 0x197F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F24u;
        // 0x197f28: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197F2Cu;
        goto label_197f2c;
    }
    ctx->pc = 0x197F24u;
    {
        const bool branch_taken_0x197f24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x197F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F24u;
        // 0x197f28: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197f24) {
            ctx->pc = 0x197F58u;
            goto label_197f58;
        }
    }
    ctx->pc = 0x197F2Cu;
label_197f2c:
    // 0x197f2c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x197f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_197f30:
    // 0x197f30: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x197f30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_197f34:
    // 0x197f34: 0x8444505c  lh          $a0, 0x505C($v0)
    ctx->pc = 0x197f34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20572)));
label_197f38:
    // 0x197f38: 0xc065928  jal         func_1964A0
label_197f3c:
    if (ctx->pc == 0x197F3Cu) {
        ctx->pc = 0x197F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F38u;
        // 0x197f3c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x197F40u;
        goto label_197f40;
    }
    ctx->pc = 0x197F38u;
    SET_GPR_U32(ctx, 31, 0x197F40u);
    ctx->pc = 0x197F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F38u;
    // 0x197f3c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1964A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1964A0u, 0x197F38u, 0x197F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F40u;
label_197f40:
    // 0x197f40: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x197f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_197f44:
    // 0x197f44: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x197f44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_197f48:
    // 0x197f48: 0xc06596a  jal         func_1965A8
label_197f4c:
    if (ctx->pc == 0x197F4Cu) {
        ctx->pc = 0x197F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F48u;
        // 0x197f4c: 0x8444505e  lh          $a0, 0x505E($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20574)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197F50u;
        goto label_197f50;
    }
    ctx->pc = 0x197F48u;
    SET_GPR_U32(ctx, 31, 0x197F50u);
    ctx->pc = 0x197F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F48u;
    // 0x197f4c: 0x8444505e  lh          $a0, 0x505E($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20574)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1965A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1965A8u, 0x197F48u, 0x197F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F50u;
label_197f50:
    // 0x197f50: 0x10000009  b           . + 4 + (0x9 << 2)
label_197f54:
    if (ctx->pc == 0x197F54u) {
        ctx->pc = 0x197F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F50u;
        // 0x197f54: 0x2642e848  addiu       $v0, $s2, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197F58u;
        goto label_197f58;
    }
    ctx->pc = 0x197F50u;
    {
        const bool branch_taken_0x197f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F50u;
        // 0x197f54: 0x2642e848  addiu       $v0, $s2, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197f50) {
            ctx->pc = 0x197F78u;
            goto label_197f78;
        }
    }
    ctx->pc = 0x197F58u;
label_197f58:
    // 0x197f58: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x197f58u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_197f5c:
    // 0x197f5c: 0xc06596a  jal         func_1965A8
label_197f60:
    if (ctx->pc == 0x197F60u) {
        ctx->pc = 0x197F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F5Cu;
        // 0x197f60: 0x8444505c  lh          $a0, 0x505C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197F64u;
        goto label_197f64;
    }
    ctx->pc = 0x197F5Cu;
    SET_GPR_U32(ctx, 31, 0x197F64u);
    ctx->pc = 0x197F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F5Cu;
    // 0x197f60: 0x8444505c  lh          $a0, 0x505C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20572)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1965A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1965A8u, 0x197F5Cu, 0x197F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F64u;
label_197f64:
    // 0x197f64: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x197f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_197f68:
    // 0x197f68: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x197f68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_197f6c:
    // 0x197f6c: 0xc06596a  jal         func_1965A8
label_197f70:
    if (ctx->pc == 0x197F70u) {
        ctx->pc = 0x197F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F6Cu;
        // 0x197f70: 0x8444505e  lh          $a0, 0x505E($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20574)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197F74u;
        goto label_197f74;
    }
    ctx->pc = 0x197F6Cu;
    SET_GPR_U32(ctx, 31, 0x197F74u);
    ctx->pc = 0x197F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F6Cu;
    // 0x197f70: 0x8444505e  lh          $a0, 0x505E($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20574)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1965A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1965A8u, 0x197F6Cu, 0x197F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F74u;
label_197f74:
    // 0x197f74: 0x2642e848  addiu       $v0, $s2, -0x17B8
    ctx->pc = 0x197f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
label_197f78:
    // 0x197f78: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x197f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_197f7c:
    // 0x197f7c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x197f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_197f80:
    // 0x197f80: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x197f80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_197f84:
    // 0x197f84: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x197f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_197f88:
    // 0x197f88: 0x40f809  jalr        $v0
label_197f8c:
    if (ctx->pc == 0x197F8Cu) {
        ctx->pc = 0x197F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F88u;
        // 0x197f8c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197F90u;
        goto label_197f90;
    }
    ctx->pc = 0x197F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197F90u);
        ctx->pc = 0x197F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F88u;
        // 0x197f8c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197F88u, 0x197F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197F90u;
label_197f90:
    // 0x197f90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x197f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_197f94:
    // 0x197f94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x197f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_197f98:
    // 0x197f98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x197f98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_197f9c:
    // 0x197f9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_197fa0:
    // 0x197fa0: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x197fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_197fa4:
    // 0x197fa4: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x197fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_197fa8:
    // 0x197fa8: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x197fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_197fac:
    // 0x197fac: 0x3e00008  jr          $ra
label_197fb0:
    if (ctx->pc == 0x197FB0u) {
        ctx->pc = 0x197FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FACu;
        // 0x197fb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197FB4u;
        goto label_197fb4;
    }
    ctx->pc = 0x197FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FACu;
        // 0x197fb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197FB4u;
label_197fb4:
    // 0x197fb4: 0x0  nop
    ctx->pc = 0x197fb4u;
    // NOP
    ctx->pc = 0x197fb8u;
}
