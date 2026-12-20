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

// Function: func_001E6CD8
// Address: 0x1e6cd8 - 0x1e6e18
void func_001E6CD8_0x1e6cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E6CD8_0x1e6cd8");
#endif

    switch (ctx->pc) {
        case 0x1e6cd8u: goto label_1e6cd8;
        case 0x1e6cdcu: goto label_1e6cdc;
        case 0x1e6ce0u: goto label_1e6ce0;
        case 0x1e6ce4u: goto label_1e6ce4;
        case 0x1e6ce8u: goto label_1e6ce8;
        case 0x1e6cecu: goto label_1e6cec;
        case 0x1e6cf0u: goto label_1e6cf0;
        case 0x1e6cf4u: goto label_1e6cf4;
        case 0x1e6cf8u: goto label_1e6cf8;
        case 0x1e6cfcu: goto label_1e6cfc;
        case 0x1e6d00u: goto label_1e6d00;
        case 0x1e6d04u: goto label_1e6d04;
        case 0x1e6d08u: goto label_1e6d08;
        case 0x1e6d0cu: goto label_1e6d0c;
        case 0x1e6d10u: goto label_1e6d10;
        case 0x1e6d14u: goto label_1e6d14;
        case 0x1e6d18u: goto label_1e6d18;
        case 0x1e6d1cu: goto label_1e6d1c;
        case 0x1e6d20u: goto label_1e6d20;
        case 0x1e6d24u: goto label_1e6d24;
        case 0x1e6d28u: goto label_1e6d28;
        case 0x1e6d2cu: goto label_1e6d2c;
        case 0x1e6d30u: goto label_1e6d30;
        case 0x1e6d34u: goto label_1e6d34;
        case 0x1e6d38u: goto label_1e6d38;
        case 0x1e6d3cu: goto label_1e6d3c;
        case 0x1e6d40u: goto label_1e6d40;
        case 0x1e6d44u: goto label_1e6d44;
        case 0x1e6d48u: goto label_1e6d48;
        case 0x1e6d4cu: goto label_1e6d4c;
        case 0x1e6d50u: goto label_1e6d50;
        case 0x1e6d54u: goto label_1e6d54;
        case 0x1e6d58u: goto label_1e6d58;
        case 0x1e6d5cu: goto label_1e6d5c;
        case 0x1e6d60u: goto label_1e6d60;
        case 0x1e6d64u: goto label_1e6d64;
        case 0x1e6d68u: goto label_1e6d68;
        case 0x1e6d6cu: goto label_1e6d6c;
        case 0x1e6d70u: goto label_1e6d70;
        case 0x1e6d74u: goto label_1e6d74;
        case 0x1e6d78u: goto label_1e6d78;
        case 0x1e6d7cu: goto label_1e6d7c;
        case 0x1e6d80u: goto label_1e6d80;
        case 0x1e6d84u: goto label_1e6d84;
        case 0x1e6d88u: goto label_1e6d88;
        case 0x1e6d8cu: goto label_1e6d8c;
        case 0x1e6d90u: goto label_1e6d90;
        case 0x1e6d94u: goto label_1e6d94;
        case 0x1e6d98u: goto label_1e6d98;
        case 0x1e6d9cu: goto label_1e6d9c;
        case 0x1e6da0u: goto label_1e6da0;
        case 0x1e6da4u: goto label_1e6da4;
        case 0x1e6da8u: goto label_1e6da8;
        case 0x1e6dacu: goto label_1e6dac;
        case 0x1e6db0u: goto label_1e6db0;
        case 0x1e6db4u: goto label_1e6db4;
        case 0x1e6db8u: goto label_1e6db8;
        case 0x1e6dbcu: goto label_1e6dbc;
        case 0x1e6dc0u: goto label_1e6dc0;
        case 0x1e6dc4u: goto label_1e6dc4;
        case 0x1e6dc8u: goto label_1e6dc8;
        case 0x1e6dccu: goto label_1e6dcc;
        case 0x1e6dd0u: goto label_1e6dd0;
        case 0x1e6dd4u: goto label_1e6dd4;
        case 0x1e6dd8u: goto label_1e6dd8;
        case 0x1e6ddcu: goto label_1e6ddc;
        case 0x1e6de0u: goto label_1e6de0;
        case 0x1e6de4u: goto label_1e6de4;
        case 0x1e6de8u: goto label_1e6de8;
        case 0x1e6decu: goto label_1e6dec;
        case 0x1e6df0u: goto label_1e6df0;
        case 0x1e6df4u: goto label_1e6df4;
        case 0x1e6df8u: goto label_1e6df8;
        case 0x1e6dfcu: goto label_1e6dfc;
        case 0x1e6e00u: goto label_1e6e00;
        case 0x1e6e04u: goto label_1e6e04;
        case 0x1e6e08u: goto label_1e6e08;
        case 0x1e6e0cu: goto label_1e6e0c;
        case 0x1e6e10u: goto label_1e6e10;
        case 0x1e6e14u: goto label_1e6e14;
        default: break;
    }

    ctx->pc = 0x1e6cd8u;

label_1e6cd8:
    // 0x1e6cd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e6cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e6cdc:
    // 0x1e6cdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1e6cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1e6ce0:
    // 0x1e6ce0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e6ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e6ce4:
    // 0x1e6ce4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e6ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e6ce8:
    // 0x1e6ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e6ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1e6cec:
    // 0x1e6cec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e6cecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e6cf0:
    // 0x1e6cf0: 0x8e020240  lw          $v0, 0x240($s0)
    ctx->pc = 0x1e6cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 576)));
label_1e6cf4:
    // 0x1e6cf4: 0x5622000a  bnel        $s1, $v0, . + 4 + (0xA << 2)
label_1e6cf8:
    if (ctx->pc == 0x1E6CF8u) {
        ctx->pc = 0x1E6CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6CF4u;
        // 0x1e6cf8: 0x8e020244  lw          $v0, 0x244($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6CFCu;
        goto label_1e6cfc;
    }
    ctx->pc = 0x1E6CF4u;
    {
        const bool branch_taken_0x1e6cf4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e6cf4) {
            ctx->pc = 0x1E6CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6CF4u;
            // 0x1e6cf8: 0x8e020244  lw          $v0, 0x244($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 580)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6D20u;
            goto label_1e6d20;
        }
    }
    ctx->pc = 0x1E6CFCu;
label_1e6cfc:
    // 0x1e6cfc: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1e6cfcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e6d00:
    // 0x1e6d00: 0xae000234  sw          $zero, 0x234($s0)
    ctx->pc = 0x1e6d00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 564), GPR_U32(ctx, 0));
label_1e6d04:
    // 0x1e6d04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e6d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6d08:
    // 0x1e6d08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e6d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6d0c:
    // 0x1e6d0c: 0xae000240  sw          $zero, 0x240($s0)
    ctx->pc = 0x1e6d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 0));
label_1e6d10:
    // 0x1e6d10: 0xc090aa2  jal         func_242A88
label_1e6d14:
    if (ctx->pc == 0x1E6D14u) {
        ctx->pc = 0x1E6D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D10u;
        // 0x1e6d14: 0xfa010210  sqc2        $vf1, 0x210($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 528), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6D18u;
        goto label_1e6d18;
    }
    ctx->pc = 0x1E6D10u;
    SET_GPR_U32(ctx, 31, 0x1E6D18u);
    ctx->pc = 0x1E6D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D10u;
    // 0x1e6d14: 0xfa010210  sqc2        $vf1, 0x210($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 528), _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A88u, 0x1E6D10u, 0x1E6D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D18u;
label_1e6d18:
    // 0x1e6d18: 0x8e020244  lw          $v0, 0x244($s0)
    ctx->pc = 0x1e6d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 580)));
label_1e6d1c:
    // 0x1e6d1c: 0x0  nop
    ctx->pc = 0x1e6d1cu;
    // NOP
label_1e6d20:
    // 0x1e6d20: 0x56220007  bnel        $s1, $v0, . + 4 + (0x7 << 2)
label_1e6d24:
    if (ctx->pc == 0x1E6D24u) {
        ctx->pc = 0x1E6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D20u;
        // 0x1e6d24: 0x8e020248  lw          $v0, 0x248($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6D28u;
        goto label_1e6d28;
    }
    ctx->pc = 0x1E6D20u;
    {
        const bool branch_taken_0x1e6d20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e6d20) {
            ctx->pc = 0x1E6D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6D20u;
            // 0x1e6d24: 0x8e020248  lw          $v0, 0x248($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 584)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6D40u;
            goto label_1e6d40;
        }
    }
    ctx->pc = 0x1E6D28u;
label_1e6d28:
    // 0x1e6d28: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1e6d28u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e6d2c:
    // 0x1e6d2c: 0xae000238  sw          $zero, 0x238($s0)
    ctx->pc = 0x1e6d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 0));
label_1e6d30:
    // 0x1e6d30: 0xfa010220  sqc2        $vf1, 0x220($s0)
    ctx->pc = 0x1e6d30u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 544), _mm_castps_si128(ctx->vu0_vf[1]));
label_1e6d34:
    // 0x1e6d34: 0xae000244  sw          $zero, 0x244($s0)
    ctx->pc = 0x1e6d34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 580), GPR_U32(ctx, 0));
label_1e6d38:
    // 0x1e6d38: 0x8e020248  lw          $v0, 0x248($s0)
    ctx->pc = 0x1e6d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 584)));
label_1e6d3c:
    // 0x1e6d3c: 0x0  nop
    ctx->pc = 0x1e6d3cu;
    // NOP
label_1e6d40:
    // 0x1e6d40: 0x56220007  bnel        $s1, $v0, . + 4 + (0x7 << 2)
label_1e6d44:
    if (ctx->pc == 0x1E6D44u) {
        ctx->pc = 0x1E6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D40u;
        // 0x1e6d44: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6D48u;
        goto label_1e6d48;
    }
    ctx->pc = 0x1E6D40u;
    {
        const bool branch_taken_0x1e6d40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e6d40) {
            ctx->pc = 0x1E6D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6D40u;
            // 0x1e6d44: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6D60u;
            goto label_1e6d60;
        }
    }
    ctx->pc = 0x1E6D48u;
label_1e6d48:
    // 0x1e6d48: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1e6d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
label_1e6d4c:
    // 0x1e6d4c: 0xae00023c  sw          $zero, 0x23C($s0)
    ctx->pc = 0x1e6d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 0));
label_1e6d50:
    // 0x1e6d50: 0xc4406f70  lwc1        $f0, 0x6F70($v0)
    ctx->pc = 0x1e6d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e6d54:
    // 0x1e6d54: 0xae000248  sw          $zero, 0x248($s0)
    ctx->pc = 0x1e6d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 584), GPR_U32(ctx, 0));
label_1e6d58:
    // 0x1e6d58: 0xe6000230  swc1        $f0, 0x230($s0)
    ctx->pc = 0x1e6d58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 560), bits); }
label_1e6d5c:
    // 0x1e6d5c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1e6d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1e6d60:
    // 0x1e6d60: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1e6d60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1e6d64:
    // 0x1e6d64: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1e6d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1e6d68:
    // 0x1e6d68: 0x40f809  jalr        $v0
label_1e6d6c:
    if (ctx->pc == 0x1E6D6Cu) {
        ctx->pc = 0x1E6D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D68u;
        // 0x1e6d6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6D70u;
        goto label_1e6d70;
    }
    ctx->pc = 0x1E6D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E6D70u);
        ctx->pc = 0x1E6D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D68u;
        // 0x1e6d6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6D68u, 0x1E6D70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E6D70u;
label_1e6d70:
    // 0x1e6d70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e6d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6d74:
    // 0x1e6d74: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
label_1e6d78:
    if (ctx->pc == 0x1E6D78u) {
        ctx->pc = 0x1E6D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D74u;
        // 0x1e6d78: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6D7Cu;
        goto label_1e6d7c;
    }
    ctx->pc = 0x1E6D74u;
    {
        const bool branch_taken_0x1e6d74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D74u;
        // 0x1e6d78: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6d74) {
            ctx->pc = 0x1E6DB0u;
            goto label_1e6db0;
        }
    }
    ctx->pc = 0x1E6D7Cu;
label_1e6d7c:
    // 0x1e6d7c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1e6d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1e6d80:
    // 0x1e6d80: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1e6d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1e6d84:
    // 0x1e6d84: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1e6d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1e6d88:
    // 0x1e6d88: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1e6d88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1e6d8c:
    // 0x1e6d8c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1e6d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1e6d90:
    // 0x1e6d90: 0x40f809  jalr        $v0
label_1e6d94:
    if (ctx->pc == 0x1E6D94u) {
        ctx->pc = 0x1E6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D90u;
        // 0x1e6d94: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6D98u;
        goto label_1e6d98;
    }
    ctx->pc = 0x1E6D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E6D98u);
        ctx->pc = 0x1E6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D90u;
        // 0x1e6d94: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6D90u, 0x1E6D98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E6D98u;
label_1e6d98:
    // 0x1e6d98: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x1e6d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_1e6d9c:
    // 0x1e6d9c: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
label_1e6da0:
    if (ctx->pc == 0x1E6DA0u) {
        ctx->pc = 0x1E6DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D9Cu;
        // 0x1e6da0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6DA4u;
        goto label_1e6da4;
    }
    ctx->pc = 0x1E6D9Cu;
    {
        const bool branch_taken_0x1e6d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E6DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D9Cu;
        // 0x1e6da0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6d9c) {
            ctx->pc = 0x1E6DB8u;
            goto label_1e6db8;
        }
    }
    ctx->pc = 0x1E6DA4u;
label_1e6da4:
    // 0x1e6da4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e6da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e6da8:
    // 0x1e6da8: 0xc07110c  jal         func_1C4430
label_1e6dac:
    if (ctx->pc == 0x1E6DACu) {
        ctx->pc = 0x1E6DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DA8u;
        // 0x1e6dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6DB0u;
        goto label_1e6db0;
    }
    ctx->pc = 0x1E6DA8u;
    SET_GPR_U32(ctx, 31, 0x1E6DB0u);
    ctx->pc = 0x1E6DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6DA8u;
    // 0x1e6dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4430u, 0x1E6DA8u, 0x1E6DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6DB0u;
label_1e6db0:
    // 0x1e6db0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1e6db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1e6db4:
    // 0x1e6db4: 0x0  nop
    ctx->pc = 0x1e6db4u;
    // NOP
label_1e6db8:
    // 0x1e6db8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1e6db8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1e6dbc:
    // 0x1e6dbc: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1e6dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1e6dc0:
    // 0x1e6dc0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1e6dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1e6dc4:
    // 0x1e6dc4: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1e6dc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1e6dc8:
    // 0x1e6dc8: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1e6dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1e6dcc:
    // 0x1e6dcc: 0x40f809  jalr        $v0
label_1e6dd0:
    if (ctx->pc == 0x1E6DD0u) {
        ctx->pc = 0x1E6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DCCu;
        // 0x1e6dd0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6DD4u;
        goto label_1e6dd4;
    }
    ctx->pc = 0x1E6DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E6DD4u);
        ctx->pc = 0x1E6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DCCu;
        // 0x1e6dd0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6DCCu, 0x1E6DD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E6DD4u;
label_1e6dd4:
    // 0x1e6dd4: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x1e6dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_1e6dd8:
    // 0x1e6dd8: 0x5622000b  bnel        $s1, $v0, . + 4 + (0xB << 2)
label_1e6ddc:
    if (ctx->pc == 0x1E6DDCu) {
        ctx->pc = 0x1E6DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DD8u;
        // 0x1e6ddc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6DE0u;
        goto label_1e6de0;
    }
    ctx->pc = 0x1E6DD8u;
    {
        const bool branch_taken_0x1e6dd8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e6dd8) {
            ctx->pc = 0x1E6DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6DD8u;
            // 0x1e6ddc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6E08u;
            goto label_1e6e08;
        }
    }
    ctx->pc = 0x1E6DE0u;
label_1e6de0:
    // 0x1e6de0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1e6de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1e6de4:
    // 0x1e6de4: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x1e6de4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_1e6de8:
    // 0x1e6de8: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x1e6de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_1e6dec:
    // 0x1e6dec: 0x40f809  jalr        $v0
label_1e6df0:
    if (ctx->pc == 0x1E6DF0u) {
        ctx->pc = 0x1E6DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DECu;
        // 0x1e6df0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6DF4u;
        goto label_1e6df4;
    }
    ctx->pc = 0x1E6DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E6DF4u);
        ctx->pc = 0x1E6DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DECu;
        // 0x1e6df0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6DECu, 0x1E6DF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E6DF4u;
label_1e6df4:
    // 0x1e6df4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e6df8:
    if (ctx->pc == 0x1E6DF8u) {
        ctx->pc = 0x1E6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DF4u;
        // 0x1e6df8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6DFCu;
        goto label_1e6dfc;
    }
    ctx->pc = 0x1E6DF4u;
    {
        const bool branch_taken_0x1e6df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DF4u;
        // 0x1e6df8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6df4) {
            ctx->pc = 0x1E6E08u;
            goto label_1e6e08;
        }
    }
    ctx->pc = 0x1E6DFCu;
label_1e6dfc:
    // 0x1e6dfc: 0xc0802f2  jal         func_200BC8
label_1e6e00:
    if (ctx->pc == 0x1E6E00u) {
        ctx->pc = 0x1E6E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DFCu;
        // 0x1e6e00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6E04u;
        goto label_1e6e04;
    }
    ctx->pc = 0x1E6DFCu;
    SET_GPR_U32(ctx, 31, 0x1E6E04u);
    ctx->pc = 0x1E6E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6DFCu;
    // 0x1e6e00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200BC8u, 0x1E6DFCu, 0x1E6E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6E04u;
label_1e6e04:
    // 0x1e6e04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1e6e04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e6e08:
    // 0x1e6e08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e6e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e6e0c:
    // 0x1e6e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e6e10:
    // 0x1e6e10: 0x3e00008  jr          $ra
label_1e6e14:
    if (ctx->pc == 0x1E6E14u) {
        ctx->pc = 0x1E6E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6E10u;
        // 0x1e6e14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6E18u;
        goto label_fallthrough_0x1e6e10;
    }
    ctx->pc = 0x1E6E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6E10u;
        // 0x1e6e14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e6e10:
    ctx->pc = 0x1E6E18u;
}
