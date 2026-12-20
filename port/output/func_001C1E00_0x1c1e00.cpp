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

// Function: func_001C1E00
// Address: 0x1c1e00 - 0x1c1fc8
void func_001C1E00_0x1c1e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C1E00_0x1c1e00");
#endif

    switch (ctx->pc) {
        case 0x1c1e00u: goto label_1c1e00;
        case 0x1c1e04u: goto label_1c1e04;
        case 0x1c1e08u: goto label_1c1e08;
        case 0x1c1e0cu: goto label_1c1e0c;
        case 0x1c1e10u: goto label_1c1e10;
        case 0x1c1e14u: goto label_1c1e14;
        case 0x1c1e18u: goto label_1c1e18;
        case 0x1c1e1cu: goto label_1c1e1c;
        case 0x1c1e20u: goto label_1c1e20;
        case 0x1c1e24u: goto label_1c1e24;
        case 0x1c1e28u: goto label_1c1e28;
        case 0x1c1e2cu: goto label_1c1e2c;
        case 0x1c1e30u: goto label_1c1e30;
        case 0x1c1e34u: goto label_1c1e34;
        case 0x1c1e38u: goto label_1c1e38;
        case 0x1c1e3cu: goto label_1c1e3c;
        case 0x1c1e40u: goto label_1c1e40;
        case 0x1c1e44u: goto label_1c1e44;
        case 0x1c1e48u: goto label_1c1e48;
        case 0x1c1e4cu: goto label_1c1e4c;
        case 0x1c1e50u: goto label_1c1e50;
        case 0x1c1e54u: goto label_1c1e54;
        case 0x1c1e58u: goto label_1c1e58;
        case 0x1c1e5cu: goto label_1c1e5c;
        case 0x1c1e60u: goto label_1c1e60;
        case 0x1c1e64u: goto label_1c1e64;
        case 0x1c1e68u: goto label_1c1e68;
        case 0x1c1e6cu: goto label_1c1e6c;
        case 0x1c1e70u: goto label_1c1e70;
        case 0x1c1e74u: goto label_1c1e74;
        case 0x1c1e78u: goto label_1c1e78;
        case 0x1c1e7cu: goto label_1c1e7c;
        case 0x1c1e80u: goto label_1c1e80;
        case 0x1c1e84u: goto label_1c1e84;
        case 0x1c1e88u: goto label_1c1e88;
        case 0x1c1e8cu: goto label_1c1e8c;
        case 0x1c1e90u: goto label_1c1e90;
        case 0x1c1e94u: goto label_1c1e94;
        case 0x1c1e98u: goto label_1c1e98;
        case 0x1c1e9cu: goto label_1c1e9c;
        case 0x1c1ea0u: goto label_1c1ea0;
        case 0x1c1ea4u: goto label_1c1ea4;
        case 0x1c1ea8u: goto label_1c1ea8;
        case 0x1c1eacu: goto label_1c1eac;
        case 0x1c1eb0u: goto label_1c1eb0;
        case 0x1c1eb4u: goto label_1c1eb4;
        case 0x1c1eb8u: goto label_1c1eb8;
        case 0x1c1ebcu: goto label_1c1ebc;
        case 0x1c1ec0u: goto label_1c1ec0;
        case 0x1c1ec4u: goto label_1c1ec4;
        case 0x1c1ec8u: goto label_1c1ec8;
        case 0x1c1eccu: goto label_1c1ecc;
        case 0x1c1ed0u: goto label_1c1ed0;
        case 0x1c1ed4u: goto label_1c1ed4;
        case 0x1c1ed8u: goto label_1c1ed8;
        case 0x1c1edcu: goto label_1c1edc;
        case 0x1c1ee0u: goto label_1c1ee0;
        case 0x1c1ee4u: goto label_1c1ee4;
        case 0x1c1ee8u: goto label_1c1ee8;
        case 0x1c1eecu: goto label_1c1eec;
        case 0x1c1ef0u: goto label_1c1ef0;
        case 0x1c1ef4u: goto label_1c1ef4;
        case 0x1c1ef8u: goto label_1c1ef8;
        case 0x1c1efcu: goto label_1c1efc;
        case 0x1c1f00u: goto label_1c1f00;
        case 0x1c1f04u: goto label_1c1f04;
        case 0x1c1f08u: goto label_1c1f08;
        case 0x1c1f0cu: goto label_1c1f0c;
        case 0x1c1f10u: goto label_1c1f10;
        case 0x1c1f14u: goto label_1c1f14;
        case 0x1c1f18u: goto label_1c1f18;
        case 0x1c1f1cu: goto label_1c1f1c;
        case 0x1c1f20u: goto label_1c1f20;
        case 0x1c1f24u: goto label_1c1f24;
        case 0x1c1f28u: goto label_1c1f28;
        case 0x1c1f2cu: goto label_1c1f2c;
        case 0x1c1f30u: goto label_1c1f30;
        case 0x1c1f34u: goto label_1c1f34;
        case 0x1c1f38u: goto label_1c1f38;
        case 0x1c1f3cu: goto label_1c1f3c;
        case 0x1c1f40u: goto label_1c1f40;
        case 0x1c1f44u: goto label_1c1f44;
        case 0x1c1f48u: goto label_1c1f48;
        case 0x1c1f4cu: goto label_1c1f4c;
        case 0x1c1f50u: goto label_1c1f50;
        case 0x1c1f54u: goto label_1c1f54;
        case 0x1c1f58u: goto label_1c1f58;
        case 0x1c1f5cu: goto label_1c1f5c;
        case 0x1c1f60u: goto label_1c1f60;
        case 0x1c1f64u: goto label_1c1f64;
        case 0x1c1f68u: goto label_1c1f68;
        case 0x1c1f6cu: goto label_1c1f6c;
        case 0x1c1f70u: goto label_1c1f70;
        case 0x1c1f74u: goto label_1c1f74;
        case 0x1c1f78u: goto label_1c1f78;
        case 0x1c1f7cu: goto label_1c1f7c;
        case 0x1c1f80u: goto label_1c1f80;
        case 0x1c1f84u: goto label_1c1f84;
        case 0x1c1f88u: goto label_1c1f88;
        case 0x1c1f8cu: goto label_1c1f8c;
        case 0x1c1f90u: goto label_1c1f90;
        case 0x1c1f94u: goto label_1c1f94;
        case 0x1c1f98u: goto label_1c1f98;
        case 0x1c1f9cu: goto label_1c1f9c;
        case 0x1c1fa0u: goto label_1c1fa0;
        case 0x1c1fa4u: goto label_1c1fa4;
        case 0x1c1fa8u: goto label_1c1fa8;
        case 0x1c1facu: goto label_1c1fac;
        case 0x1c1fb0u: goto label_1c1fb0;
        case 0x1c1fb4u: goto label_1c1fb4;
        case 0x1c1fb8u: goto label_1c1fb8;
        case 0x1c1fbcu: goto label_1c1fbc;
        case 0x1c1fc0u: goto label_1c1fc0;
        case 0x1c1fc4u: goto label_1c1fc4;
        default: break;
    }

    ctx->pc = 0x1c1e00u;

label_1c1e00:
    // 0x1c1e00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c1e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1c1e04:
    // 0x1c1e04: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1c1e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1c1e08:
    // 0x1c1e08: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1c1e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1c1e0c:
    // 0x1c1e0c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c1e0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e10:
    // 0x1c1e10: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1c1e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1c1e14:
    // 0x1c1e14: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c1e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1c1e18:
    // 0x1c1e18: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1c1e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_1c1e1c:
    // 0x1c1e1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1c1e20:
    // 0x1c1e20: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x1c1e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
label_1c1e24:
    // 0x1c1e24: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1c1e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1c1e28:
    // 0x1c1e28: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_1c1e2c:
    if (ctx->pc == 0x1C1E2Cu) {
        ctx->pc = 0x1C1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E28u;
        // 0x1c1e2c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E30u;
        goto label_1c1e30;
    }
    ctx->pc = 0x1C1E28u;
    {
        const bool branch_taken_0x1c1e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E28u;
        // 0x1c1e2c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e28) {
            ctx->pc = 0x1C1E64u;
            goto label_1c1e64;
        }
    }
    ctx->pc = 0x1C1E30u;
label_1c1e30:
    // 0x1c1e30: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1c1e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c1e34:
    // 0x1c1e34: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1c1e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1c1e38:
    // 0x1c1e38: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1c1e38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1c1e3c:
    // 0x1c1e3c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c1e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1c1e40:
    // 0x1c1e40: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1c1e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1c1e44:
    // 0x1c1e44: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c1e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1c1e48:
    // 0x1c1e48: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c1e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c1e4c:
    // 0x1c1e4c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c1e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c1e50:
    // 0x1c1e50: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_1c1e54:
    if (ctx->pc == 0x1C1E54u) {
        ctx->pc = 0x1C1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E50u;
        // 0x1c1e54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E58u;
        goto label_1c1e58;
    }
    ctx->pc = 0x1C1E50u;
    {
        const bool branch_taken_0x1c1e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E50u;
        // 0x1c1e54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e50) {
            ctx->pc = 0x1C1E60u;
            goto label_1c1e60;
        }
    }
    ctx->pc = 0x1C1E58u;
label_1c1e58:
    // 0x1c1e58: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1c1e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1c1e5c:
    // 0x1c1e5c: 0x0  nop
    ctx->pc = 0x1c1e5cu;
    // NOP
label_1c1e60:
    // 0x1c1e60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c1e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e64:
    // 0x1c1e64: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1c1e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1c1e68:
    // 0x1c1e68: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1c1e68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1c1e6c:
    // 0x1c1e6c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1c1e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1c1e70:
    // 0x1c1e70: 0x40f809  jalr        $v0
label_1c1e74:
    if (ctx->pc == 0x1C1E74u) {
        ctx->pc = 0x1C1E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E70u;
        // 0x1c1e74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E78u;
        goto label_1c1e78;
    }
    ctx->pc = 0x1C1E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C1E78u);
        ctx->pc = 0x1C1E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E70u;
        // 0x1c1e74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1E70u, 0x1C1E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C1E78u;
label_1c1e78:
    // 0x1c1e78: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1c1e78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e7c:
    // 0x1c1e7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c1e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e80:
    // 0x1c1e80: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x1c1e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
label_1c1e84:
    // 0x1c1e84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c1e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e88:
    // 0x1c1e88: 0x24421c58  addiu       $v0, $v0, 0x1C58
    ctx->pc = 0x1c1e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7256));
label_1c1e8c:
    // 0x1c1e8c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1c1e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c1e90:
    // 0x1c1e90: 0xc081a18  jal         func_206860
label_1c1e94:
    if (ctx->pc == 0x1C1E94u) {
        ctx->pc = 0x1C1E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E90u;
        // 0x1c1e94: 0xae620030  sw          $v0, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E98u;
        goto label_1c1e98;
    }
    ctx->pc = 0x1C1E90u;
    SET_GPR_U32(ctx, 31, 0x1C1E98u);
    ctx->pc = 0x1C1E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1E90u;
    // 0x1c1e94: 0xae620030  sw          $v0, 0x30($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x1C1E90u, 0x1C1E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1E98u;
label_1c1e98:
    // 0x1c1e98: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
label_1c1e9c:
    if (ctx->pc == 0x1C1E9Cu) {
        ctx->pc = 0x1C1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E98u;
        // 0x1c1e9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1EA0u;
        goto label_1c1ea0;
    }
    ctx->pc = 0x1C1E98u;
    {
        const bool branch_taken_0x1c1e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E98u;
        // 0x1c1e9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e98) {
            ctx->pc = 0x1C1F98u;
            goto label_1c1f98;
        }
    }
    ctx->pc = 0x1C1EA0u;
label_1c1ea0:
    // 0x1c1ea0: 0x8e0301b0  lw          $v1, 0x1B0($s0)
    ctx->pc = 0x1c1ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
label_1c1ea4:
    // 0x1c1ea4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c1ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1c1ea8:
    // 0x1c1ea8: 0x8c50cb94  lw          $s0, -0x346C($v0)
    ctx->pc = 0x1c1ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953876)));
label_1c1eac:
    // 0x1c1eac: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1c1eacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c1eb0:
    // 0x1c1eb0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1c1eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1c1eb4:
    // 0x1c1eb4: 0x8044009b  lb          $a0, 0x9B($v0)
    ctx->pc = 0x1c1eb4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 155)));
label_1c1eb8:
    // 0x1c1eb8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c1eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1c1ebc:
    // 0x1c1ebc: 0x8c42e560  lw          $v0, -0x1AA0($v0)
    ctx->pc = 0x1c1ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960480)));
label_1c1ec0:
    // 0x1c1ec0: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x1c1ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
label_1c1ec4:
    // 0x1c1ec4: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
label_1c1ec8:
    if (ctx->pc == 0x1C1EC8u) {
        ctx->pc = 0x1C1EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EC4u;
        // 0x1c1ec8: 0x24910001  addiu       $s1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1ECCu;
        goto label_1c1ecc;
    }
    ctx->pc = 0x1C1EC4u;
    {
        const bool branch_taken_0x1c1ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EC4u;
        // 0x1c1ec8: 0x24910001  addiu       $s1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ec4) {
            ctx->pc = 0x1C1F94u;
            goto label_1c1f94;
        }
    }
    ctx->pc = 0x1C1ECCu;
label_1c1ecc:
    // 0x1c1ecc: 0x26031590  addiu       $v1, $s0, 0x1590
    ctx->pc = 0x1c1eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 5520));
label_1c1ed0:
    // 0x1c1ed0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1c1ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1c1ed4:
    // 0x1c1ed4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c1ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1c1ed8:
    // 0x1c1ed8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c1ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c1edc:
    // 0x1c1edc: 0x10520011  beq         $v0, $s2, . + 4 + (0x11 << 2)
label_1c1ee0:
    if (ctx->pc == 0x1C1EE0u) {
        ctx->pc = 0x1C1EE4u;
        goto label_1c1ee4;
    }
    ctx->pc = 0x1C1EDCu;
    {
        const bool branch_taken_0x1c1edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x1c1edc) {
            ctx->pc = 0x1C1F24u;
            goto label_1c1f24;
        }
    }
    ctx->pc = 0x1C1EE4u;
label_1c1ee4:
    // 0x1c1ee4: 0x16320004  bne         $s1, $s2, . + 4 + (0x4 << 2)
label_1c1ee8:
    if (ctx->pc == 0x1C1EE8u) {
        ctx->pc = 0x1C1EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EE4u;
        // 0x1c1ee8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1EECu;
        goto label_1c1eec;
    }
    ctx->pc = 0x1C1EE4u;
    {
        const bool branch_taken_0x1c1ee4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x1C1EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EE4u;
        // 0x1c1ee8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ee4) {
            ctx->pc = 0x1C1EF8u;
            goto label_1c1ef8;
        }
    }
    ctx->pc = 0x1C1EECu;
label_1c1eec:
    // 0x1c1eec: 0x10000005  b           . + 4 + (0x5 << 2)
label_1c1ef0:
    if (ctx->pc == 0x1C1EF0u) {
        ctx->pc = 0x1C1EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EECu;
        // 0x1c1ef0: 0xae120238  sw          $s2, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1EF4u;
        goto label_1c1ef4;
    }
    ctx->pc = 0x1C1EECu;
    {
        const bool branch_taken_0x1c1eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EECu;
        // 0x1c1ef0: 0xae120238  sw          $s2, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1eec) {
            ctx->pc = 0x1C1F04u;
            goto label_1c1f04;
        }
    }
    ctx->pc = 0x1C1EF4u;
label_1c1ef4:
    // 0x1c1ef4: 0x0  nop
    ctx->pc = 0x1c1ef4u;
    // NOP
label_1c1ef8:
    // 0x1c1ef8: 0x56220002  bnel        $s1, $v0, . + 4 + (0x2 << 2)
label_1c1efc:
    if (ctx->pc == 0x1C1EFCu) {
        ctx->pc = 0x1C1EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EF8u;
        // 0x1c1efc: 0xae120240  sw          $s2, 0x240($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F00u;
        goto label_1c1f00;
    }
    ctx->pc = 0x1C1EF8u;
    {
        const bool branch_taken_0x1c1ef8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1ef8) {
            ctx->pc = 0x1C1EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1EF8u;
            // 0x1c1efc: 0xae120240  sw          $s2, 0x240($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1F04u;
            goto label_1c1f04;
        }
    }
    ctx->pc = 0x1C1F00u;
label_1c1f00:
    // 0x1c1f00: 0xae12023c  sw          $s2, 0x23C($s0)
    ctx->pc = 0x1c1f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 18));
label_1c1f04:
    // 0x1c1f04: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1c1f04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1c1f08:
    // 0x1c1f08: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c1f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1c1f0c:
    // 0x1c1f0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c1f10:
    // 0x1c1f10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c1f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c1f14:
    // 0x1c1f14: 0xc06e106  jal         func_1B8418
label_1c1f18:
    if (ctx->pc == 0x1C1F18u) {
        ctx->pc = 0x1C1F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F14u;
        // 0x1c1f18: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F1Cu;
        goto label_1c1f1c;
    }
    ctx->pc = 0x1C1F14u;
    SET_GPR_U32(ctx, 31, 0x1C1F1Cu);
    ctx->pc = 0x1C1F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1F14u;
    // 0x1c1f18: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1C1F14u, 0x1C1F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1F1Cu;
label_1c1f1c:
    // 0x1c1f1c: 0x10000016  b           . + 4 + (0x16 << 2)
label_1c1f20:
    if (ctx->pc == 0x1C1F20u) {
        ctx->pc = 0x1C1F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F1Cu;
        // 0x1c1f20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F24u;
        goto label_1c1f24;
    }
    ctx->pc = 0x1C1F1Cu;
    {
        const bool branch_taken_0x1c1f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F1Cu;
        // 0x1c1f20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f1c) {
            ctx->pc = 0x1C1F78u;
            goto label_1c1f78;
        }
    }
    ctx->pc = 0x1C1F24u;
label_1c1f24:
    // 0x1c1f24: 0x16320007  bne         $s1, $s2, . + 4 + (0x7 << 2)
label_1c1f28:
    if (ctx->pc == 0x1C1F28u) {
        ctx->pc = 0x1C1F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F24u;
        // 0x1c1f28: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F2Cu;
        goto label_1c1f2c;
    }
    ctx->pc = 0x1C1F24u;
    {
        const bool branch_taken_0x1c1f24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x1C1F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F24u;
        // 0x1c1f28: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f24) {
            ctx->pc = 0x1C1F44u;
            goto label_1c1f44;
        }
    }
    ctx->pc = 0x1C1F2Cu;
label_1c1f2c:
    // 0x1c1f2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c1f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c1f30:
    // 0x1c1f30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c1f34:
    // 0x1c1f34: 0xc06e106  jal         func_1B8418
label_1c1f38:
    if (ctx->pc == 0x1C1F38u) {
        ctx->pc = 0x1C1F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F34u;
        // 0x1c1f38: 0xae020238  sw          $v0, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F3Cu;
        goto label_1c1f3c;
    }
    ctx->pc = 0x1C1F34u;
    SET_GPR_U32(ctx, 31, 0x1C1F3Cu);
    ctx->pc = 0x1C1F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1F34u;
    // 0x1c1f38: 0xae020238  sw          $v0, 0x238($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1C1F34u, 0x1C1F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1F3Cu;
label_1c1f3c:
    // 0x1c1f3c: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c1f40:
    if (ctx->pc == 0x1C1F40u) {
        ctx->pc = 0x1C1F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F3Cu;
        // 0x1c1f40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F44u;
        goto label_1c1f44;
    }
    ctx->pc = 0x1C1F3Cu;
    {
        const bool branch_taken_0x1c1f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F3Cu;
        // 0x1c1f40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f3c) {
            ctx->pc = 0x1C1F78u;
            goto label_1c1f78;
        }
    }
    ctx->pc = 0x1C1F44u;
label_1c1f44:
    // 0x1c1f44: 0x16230006  bne         $s1, $v1, . + 4 + (0x6 << 2)
label_1c1f48:
    if (ctx->pc == 0x1C1F48u) {
        ctx->pc = 0x1C1F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F44u;
        // 0x1c1f48: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F4Cu;
        goto label_1c1f4c;
    }
    ctx->pc = 0x1C1F44u;
    {
        const bool branch_taken_0x1c1f44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C1F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F44u;
        // 0x1c1f48: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f44) {
            ctx->pc = 0x1C1F60u;
            goto label_1c1f60;
        }
    }
    ctx->pc = 0x1C1F4Cu;
label_1c1f4c:
    // 0x1c1f4c: 0xae11023c  sw          $s1, 0x23C($s0)
    ctx->pc = 0x1c1f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 17));
label_1c1f50:
    // 0x1c1f50: 0xc06e106  jal         func_1B8418
label_1c1f54:
    if (ctx->pc == 0x1C1F54u) {
        ctx->pc = 0x1C1F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F50u;
        // 0x1c1f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F58u;
        goto label_1c1f58;
    }
    ctx->pc = 0x1C1F50u;
    SET_GPR_U32(ctx, 31, 0x1C1F58u);
    ctx->pc = 0x1C1F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1F50u;
    // 0x1c1f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1C1F50u, 0x1C1F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1F58u;
label_1c1f58:
    // 0x1c1f58: 0x10000007  b           . + 4 + (0x7 << 2)
label_1c1f5c:
    if (ctx->pc == 0x1C1F5Cu) {
        ctx->pc = 0x1C1F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F58u;
        // 0x1c1f5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F60u;
        goto label_1c1f60;
    }
    ctx->pc = 0x1C1F58u;
    {
        const bool branch_taken_0x1c1f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F58u;
        // 0x1c1f5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f58) {
            ctx->pc = 0x1C1F78u;
            goto label_1c1f78;
        }
    }
    ctx->pc = 0x1C1F60u;
label_1c1f60:
    // 0x1c1f60: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
label_1c1f64:
    if (ctx->pc == 0x1C1F64u) {
        ctx->pc = 0x1C1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F60u;
        // 0x1c1f64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F68u;
        goto label_1c1f68;
    }
    ctx->pc = 0x1C1F60u;
    {
        const bool branch_taken_0x1c1f60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F60u;
        // 0x1c1f64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f60) {
            ctx->pc = 0x1C1F78u;
            goto label_1c1f78;
        }
    }
    ctx->pc = 0x1C1F68u;
label_1c1f68:
    // 0x1c1f68: 0xae030240  sw          $v1, 0x240($s0)
    ctx->pc = 0x1c1f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 3));
label_1c1f6c:
    // 0x1c1f6c: 0xc06e106  jal         func_1B8418
label_1c1f70:
    if (ctx->pc == 0x1C1F70u) {
        ctx->pc = 0x1C1F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F6Cu;
        // 0x1c1f70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F74u;
        goto label_1c1f74;
    }
    ctx->pc = 0x1C1F6Cu;
    SET_GPR_U32(ctx, 31, 0x1C1F74u);
    ctx->pc = 0x1C1F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1F6Cu;
    // 0x1c1f70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1C1F6Cu, 0x1C1F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1F74u;
label_1c1f74:
    // 0x1c1f74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c1f78:
    // 0x1c1f78: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_1c1f7c:
    if (ctx->pc == 0x1C1F7Cu) {
        ctx->pc = 0x1C1F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F78u;
        // 0x1c1f7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F80u;
        goto label_1c1f80;
    }
    ctx->pc = 0x1C1F78u;
    {
        const bool branch_taken_0x1c1f78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F78u;
        // 0x1c1f7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f78) {
            ctx->pc = 0x1C1F88u;
            goto label_1c1f88;
        }
    }
    ctx->pc = 0x1C1F80u;
label_1c1f80:
    // 0x1c1f80: 0x10000004  b           . + 4 + (0x4 << 2)
label_1c1f84:
    if (ctx->pc == 0x1C1F84u) {
        ctx->pc = 0x1C1F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F80u;
        // 0x1c1f84: 0xae120028  sw          $s2, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F88u;
        goto label_1c1f88;
    }
    ctx->pc = 0x1C1F80u;
    {
        const bool branch_taken_0x1c1f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F80u;
        // 0x1c1f84: 0xae120028  sw          $s2, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f80) {
            ctx->pc = 0x1C1F94u;
            goto label_1c1f94;
        }
    }
    ctx->pc = 0x1C1F88u;
label_1c1f88:
    // 0x1c1f88: 0x56220002  bnel        $s1, $v0, . + 4 + (0x2 << 2)
label_1c1f8c:
    if (ctx->pc == 0x1C1F8Cu) {
        ctx->pc = 0x1C1F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F88u;
        // 0x1c1f8c: 0xae120030  sw          $s2, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F90u;
        goto label_1c1f90;
    }
    ctx->pc = 0x1C1F88u;
    {
        const bool branch_taken_0x1c1f88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1f88) {
            ctx->pc = 0x1C1F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1F88u;
            // 0x1c1f8c: 0xae120030  sw          $s2, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1F94u;
            goto label_1c1f94;
        }
    }
    ctx->pc = 0x1C1F90u;
label_1c1f90:
    // 0x1c1f90: 0xae12002c  sw          $s2, 0x2C($s0)
    ctx->pc = 0x1c1f90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 18));
label_1c1f94:
    // 0x1c1f94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c1f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c1f98:
    // 0x1c1f98: 0xc081a44  jal         func_206910
label_1c1f9c:
    if (ctx->pc == 0x1C1F9Cu) {
        ctx->pc = 0x1C1F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F98u;
        // 0x1c1f9c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1FA0u;
        goto label_1c1fa0;
    }
    ctx->pc = 0x1C1F98u;
    SET_GPR_U32(ctx, 31, 0x1C1FA0u);
    ctx->pc = 0x1C1F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1F98u;
    // 0x1c1f9c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206910u, 0x1C1F98u, 0x1C1FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1FA0u;
label_1c1fa0:
    // 0x1c1fa0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c1fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c1fa4:
    // 0x1c1fa4: 0xa662002a  sh          $v0, 0x2A($s3)
    ctx->pc = 0x1c1fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 42), (uint16_t)GPR_U32(ctx, 2));
label_1c1fa8:
    // 0x1c1fa8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1c1fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1c1fac:
    // 0x1c1fac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1c1facu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1c1fb0:
    // 0x1c1fb0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c1fb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c1fb4:
    // 0x1c1fb4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1c1fb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c1fb8:
    // 0x1c1fb8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1c1fb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1c1fbc:
    // 0x1c1fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c1fc0:
    // 0x1c1fc0: 0x3e00008  jr          $ra
label_1c1fc4:
    if (ctx->pc == 0x1C1FC4u) {
        ctx->pc = 0x1C1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FC0u;
        // 0x1c1fc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1FC8u;
        goto label_fallthrough_0x1c1fc0;
    }
    ctx->pc = 0x1C1FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FC0u;
        // 0x1c1fc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c1fc0:
    ctx->pc = 0x1C1FC8u;
}
