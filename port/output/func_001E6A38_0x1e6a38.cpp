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

// Function: func_001E6A38
// Address: 0x1e6a38 - 0x1e6cd8
void func_001E6A38_0x1e6a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E6A38_0x1e6a38");
#endif

    switch (ctx->pc) {
        case 0x1e6a38u: goto label_1e6a38;
        case 0x1e6a3cu: goto label_1e6a3c;
        case 0x1e6a40u: goto label_1e6a40;
        case 0x1e6a44u: goto label_1e6a44;
        case 0x1e6a48u: goto label_1e6a48;
        case 0x1e6a4cu: goto label_1e6a4c;
        case 0x1e6a50u: goto label_1e6a50;
        case 0x1e6a54u: goto label_1e6a54;
        case 0x1e6a58u: goto label_1e6a58;
        case 0x1e6a5cu: goto label_1e6a5c;
        case 0x1e6a60u: goto label_1e6a60;
        case 0x1e6a64u: goto label_1e6a64;
        case 0x1e6a68u: goto label_1e6a68;
        case 0x1e6a6cu: goto label_1e6a6c;
        case 0x1e6a70u: goto label_1e6a70;
        case 0x1e6a74u: goto label_1e6a74;
        case 0x1e6a78u: goto label_1e6a78;
        case 0x1e6a7cu: goto label_1e6a7c;
        case 0x1e6a80u: goto label_1e6a80;
        case 0x1e6a84u: goto label_1e6a84;
        case 0x1e6a88u: goto label_1e6a88;
        case 0x1e6a8cu: goto label_1e6a8c;
        case 0x1e6a90u: goto label_1e6a90;
        case 0x1e6a94u: goto label_1e6a94;
        case 0x1e6a98u: goto label_1e6a98;
        case 0x1e6a9cu: goto label_1e6a9c;
        case 0x1e6aa0u: goto label_1e6aa0;
        case 0x1e6aa4u: goto label_1e6aa4;
        case 0x1e6aa8u: goto label_1e6aa8;
        case 0x1e6aacu: goto label_1e6aac;
        case 0x1e6ab0u: goto label_1e6ab0;
        case 0x1e6ab4u: goto label_1e6ab4;
        case 0x1e6ab8u: goto label_1e6ab8;
        case 0x1e6abcu: goto label_1e6abc;
        case 0x1e6ac0u: goto label_1e6ac0;
        case 0x1e6ac4u: goto label_1e6ac4;
        case 0x1e6ac8u: goto label_1e6ac8;
        case 0x1e6accu: goto label_1e6acc;
        case 0x1e6ad0u: goto label_1e6ad0;
        case 0x1e6ad4u: goto label_1e6ad4;
        case 0x1e6ad8u: goto label_1e6ad8;
        case 0x1e6adcu: goto label_1e6adc;
        case 0x1e6ae0u: goto label_1e6ae0;
        case 0x1e6ae4u: goto label_1e6ae4;
        case 0x1e6ae8u: goto label_1e6ae8;
        case 0x1e6aecu: goto label_1e6aec;
        case 0x1e6af0u: goto label_1e6af0;
        case 0x1e6af4u: goto label_1e6af4;
        case 0x1e6af8u: goto label_1e6af8;
        case 0x1e6afcu: goto label_1e6afc;
        case 0x1e6b00u: goto label_1e6b00;
        case 0x1e6b04u: goto label_1e6b04;
        case 0x1e6b08u: goto label_1e6b08;
        case 0x1e6b0cu: goto label_1e6b0c;
        case 0x1e6b10u: goto label_1e6b10;
        case 0x1e6b14u: goto label_1e6b14;
        case 0x1e6b18u: goto label_1e6b18;
        case 0x1e6b1cu: goto label_1e6b1c;
        case 0x1e6b20u: goto label_1e6b20;
        case 0x1e6b24u: goto label_1e6b24;
        case 0x1e6b28u: goto label_1e6b28;
        case 0x1e6b2cu: goto label_1e6b2c;
        case 0x1e6b30u: goto label_1e6b30;
        case 0x1e6b34u: goto label_1e6b34;
        case 0x1e6b38u: goto label_1e6b38;
        case 0x1e6b3cu: goto label_1e6b3c;
        case 0x1e6b40u: goto label_1e6b40;
        case 0x1e6b44u: goto label_1e6b44;
        case 0x1e6b48u: goto label_1e6b48;
        case 0x1e6b4cu: goto label_1e6b4c;
        case 0x1e6b50u: goto label_1e6b50;
        case 0x1e6b54u: goto label_1e6b54;
        case 0x1e6b58u: goto label_1e6b58;
        case 0x1e6b5cu: goto label_1e6b5c;
        case 0x1e6b60u: goto label_1e6b60;
        case 0x1e6b64u: goto label_1e6b64;
        case 0x1e6b68u: goto label_1e6b68;
        case 0x1e6b6cu: goto label_1e6b6c;
        case 0x1e6b70u: goto label_1e6b70;
        case 0x1e6b74u: goto label_1e6b74;
        case 0x1e6b78u: goto label_1e6b78;
        case 0x1e6b7cu: goto label_1e6b7c;
        case 0x1e6b80u: goto label_1e6b80;
        case 0x1e6b84u: goto label_1e6b84;
        case 0x1e6b88u: goto label_1e6b88;
        case 0x1e6b8cu: goto label_1e6b8c;
        case 0x1e6b90u: goto label_1e6b90;
        case 0x1e6b94u: goto label_1e6b94;
        case 0x1e6b98u: goto label_1e6b98;
        case 0x1e6b9cu: goto label_1e6b9c;
        case 0x1e6ba0u: goto label_1e6ba0;
        case 0x1e6ba4u: goto label_1e6ba4;
        case 0x1e6ba8u: goto label_1e6ba8;
        case 0x1e6bacu: goto label_1e6bac;
        case 0x1e6bb0u: goto label_1e6bb0;
        case 0x1e6bb4u: goto label_1e6bb4;
        case 0x1e6bb8u: goto label_1e6bb8;
        case 0x1e6bbcu: goto label_1e6bbc;
        case 0x1e6bc0u: goto label_1e6bc0;
        case 0x1e6bc4u: goto label_1e6bc4;
        case 0x1e6bc8u: goto label_1e6bc8;
        case 0x1e6bccu: goto label_1e6bcc;
        case 0x1e6bd0u: goto label_1e6bd0;
        case 0x1e6bd4u: goto label_1e6bd4;
        case 0x1e6bd8u: goto label_1e6bd8;
        case 0x1e6bdcu: goto label_1e6bdc;
        case 0x1e6be0u: goto label_1e6be0;
        case 0x1e6be4u: goto label_1e6be4;
        case 0x1e6be8u: goto label_1e6be8;
        case 0x1e6becu: goto label_1e6bec;
        case 0x1e6bf0u: goto label_1e6bf0;
        case 0x1e6bf4u: goto label_1e6bf4;
        case 0x1e6bf8u: goto label_1e6bf8;
        case 0x1e6bfcu: goto label_1e6bfc;
        case 0x1e6c00u: goto label_1e6c00;
        case 0x1e6c04u: goto label_1e6c04;
        case 0x1e6c08u: goto label_1e6c08;
        case 0x1e6c0cu: goto label_1e6c0c;
        case 0x1e6c10u: goto label_1e6c10;
        case 0x1e6c14u: goto label_1e6c14;
        case 0x1e6c18u: goto label_1e6c18;
        case 0x1e6c1cu: goto label_1e6c1c;
        case 0x1e6c20u: goto label_1e6c20;
        case 0x1e6c24u: goto label_1e6c24;
        case 0x1e6c28u: goto label_1e6c28;
        case 0x1e6c2cu: goto label_1e6c2c;
        case 0x1e6c30u: goto label_1e6c30;
        case 0x1e6c34u: goto label_1e6c34;
        case 0x1e6c38u: goto label_1e6c38;
        case 0x1e6c3cu: goto label_1e6c3c;
        case 0x1e6c40u: goto label_1e6c40;
        case 0x1e6c44u: goto label_1e6c44;
        case 0x1e6c48u: goto label_1e6c48;
        case 0x1e6c4cu: goto label_1e6c4c;
        case 0x1e6c50u: goto label_1e6c50;
        case 0x1e6c54u: goto label_1e6c54;
        case 0x1e6c58u: goto label_1e6c58;
        case 0x1e6c5cu: goto label_1e6c5c;
        case 0x1e6c60u: goto label_1e6c60;
        case 0x1e6c64u: goto label_1e6c64;
        case 0x1e6c68u: goto label_1e6c68;
        case 0x1e6c6cu: goto label_1e6c6c;
        case 0x1e6c70u: goto label_1e6c70;
        case 0x1e6c74u: goto label_1e6c74;
        case 0x1e6c78u: goto label_1e6c78;
        case 0x1e6c7cu: goto label_1e6c7c;
        case 0x1e6c80u: goto label_1e6c80;
        case 0x1e6c84u: goto label_1e6c84;
        case 0x1e6c88u: goto label_1e6c88;
        case 0x1e6c8cu: goto label_1e6c8c;
        case 0x1e6c90u: goto label_1e6c90;
        case 0x1e6c94u: goto label_1e6c94;
        case 0x1e6c98u: goto label_1e6c98;
        case 0x1e6c9cu: goto label_1e6c9c;
        case 0x1e6ca0u: goto label_1e6ca0;
        case 0x1e6ca4u: goto label_1e6ca4;
        case 0x1e6ca8u: goto label_1e6ca8;
        case 0x1e6cacu: goto label_1e6cac;
        case 0x1e6cb0u: goto label_1e6cb0;
        case 0x1e6cb4u: goto label_1e6cb4;
        case 0x1e6cb8u: goto label_1e6cb8;
        case 0x1e6cbcu: goto label_1e6cbc;
        case 0x1e6cc0u: goto label_1e6cc0;
        case 0x1e6cc4u: goto label_1e6cc4;
        case 0x1e6cc8u: goto label_1e6cc8;
        case 0x1e6cccu: goto label_1e6ccc;
        case 0x1e6cd0u: goto label_1e6cd0;
        case 0x1e6cd4u: goto label_1e6cd4;
        default: break;
    }

    ctx->pc = 0x1e6a38u;

label_1e6a38:
    // 0x1e6a38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e6a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1e6a3c:
    // 0x1e6a3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1e6a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1e6a40:
    // 0x1e6a40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1e6a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1e6a44:
    // 0x1e6a44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e6a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e6a48:
    // 0x1e6a48: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e6a48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e6a4c:
    // 0x1e6a4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e6a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e6a50:
    // 0x1e6a50: 0xc078452  jal         func_1E1148
label_1e6a54:
    if (ctx->pc == 0x1E6A54u) {
        ctx->pc = 0x1E6A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A50u;
        // 0x1e6a54: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6A58u;
        goto label_1e6a58;
    }
    ctx->pc = 0x1E6A50u;
    SET_GPR_U32(ctx, 31, 0x1E6A58u);
    ctx->pc = 0x1E6A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A50u;
    // 0x1e6a54: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1148u, 0x1E6A50u, 0x1E6A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A58u;
label_1e6a58:
    // 0x1e6a58: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1e6a58u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e6a5c:
    // 0x1e6a5c: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x1e6a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_1e6a60:
    // 0x1e6a60: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1e6a60u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_1e6a64:
    // 0x1e6a64: 0x7e020260  sq          $v0, 0x260($s0)
    ctx->pc = 0x1e6a64u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 608), GPR_VEC(ctx, 2));
label_1e6a68:
    // 0x1e6a68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e6a68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e6a6c:
    // 0x1e6a6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e6a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e6a70:
    // 0x1e6a70: 0xae0002d8  sw          $zero, 0x2D8($s0)
    ctx->pc = 0x1e6a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 728), GPR_U32(ctx, 0));
label_1e6a74:
    // 0x1e6a74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e6a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e6a78:
    // 0x1e6a78: 0xe60002a0  swc1        $f0, 0x2A0($s0)
    ctx->pc = 0x1e6a78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 672), bits); }
label_1e6a7c:
    // 0x1e6a7c: 0xe60002b8  swc1        $f0, 0x2B8($s0)
    ctx->pc = 0x1e6a7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 696), bits); }
label_1e6a80:
    // 0x1e6a80: 0xe60002a4  swc1        $f0, 0x2A4($s0)
    ctx->pc = 0x1e6a80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 676), bits); }
label_1e6a84:
    // 0x1e6a84: 0xe60002d4  swc1        $f0, 0x2D4($s0)
    ctx->pc = 0x1e6a84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 724), bits); }
label_1e6a88:
    // 0x1e6a88: 0xe60002d0  swc1        $f0, 0x2D0($s0)
    ctx->pc = 0x1e6a88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 720), bits); }
label_1e6a8c:
    // 0x1e6a8c: 0xe60002cc  swc1        $f0, 0x2CC($s0)
    ctx->pc = 0x1e6a8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 716), bits); }
label_1e6a90:
    // 0x1e6a90: 0xe60002c8  swc1        $f0, 0x2C8($s0)
    ctx->pc = 0x1e6a90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 712), bits); }
label_1e6a94:
    // 0x1e6a94: 0xe60002b0  swc1        $f0, 0x2B0($s0)
    ctx->pc = 0x1e6a94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 688), bits); }
label_1e6a98:
    // 0x1e6a98: 0xe60002b4  swc1        $f0, 0x2B4($s0)
    ctx->pc = 0x1e6a98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 692), bits); }
label_1e6a9c:
    // 0x1e6a9c: 0xe60002ac  swc1        $f0, 0x2AC($s0)
    ctx->pc = 0x1e6a9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 684), bits); }
label_1e6aa0:
    // 0x1e6aa0: 0xe60002bc  swc1        $f0, 0x2BC($s0)
    ctx->pc = 0x1e6aa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 700), bits); }
label_1e6aa4:
    // 0x1e6aa4: 0xc079fd0  jal         func_1E7F40
label_1e6aa8:
    if (ctx->pc == 0x1E6AA8u) {
        ctx->pc = 0x1E6AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6AA4u;
        // 0x1e6aa8: 0xe60002a8  swc1        $f0, 0x2A8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 680), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6AACu;
        goto label_1e6aac;
    }
    ctx->pc = 0x1E6AA4u;
    SET_GPR_U32(ctx, 31, 0x1E6AACu);
    ctx->pc = 0x1E6AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6AA4u;
    // 0x1e6aa8: 0xe60002a8  swc1        $f0, 0x2A8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 680), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F40u, 0x1E6AA4u, 0x1E6AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6AACu;
label_1e6aac:
    // 0x1e6aac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e6aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e6ab0:
    // 0x1e6ab0: 0xae000340  sw          $zero, 0x340($s0)
    ctx->pc = 0x1e6ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 832), GPR_U32(ctx, 0));
label_1e6ab4:
    // 0x1e6ab4: 0xa202035d  sb          $v0, 0x35D($s0)
    ctx->pc = 0x1e6ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 861), (uint8_t)GPR_U32(ctx, 2));
label_1e6ab8:
    // 0x1e6ab8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e6ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6abc:
    // 0x1e6abc: 0xc07110c  jal         func_1C4430
label_1e6ac0:
    if (ctx->pc == 0x1E6AC0u) {
        ctx->pc = 0x1E6AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6ABCu;
        // 0x1e6ac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6AC4u;
        goto label_1e6ac4;
    }
    ctx->pc = 0x1E6ABCu;
    SET_GPR_U32(ctx, 31, 0x1E6AC4u);
    ctx->pc = 0x1E6AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6ABCu;
    // 0x1e6ac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4430u, 0x1E6ABCu, 0x1E6AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6AC4u;
label_1e6ac4:
    // 0x1e6ac4: 0xc080944  jal         func_202510
label_1e6ac8:
    if (ctx->pc == 0x1E6AC8u) {
        ctx->pc = 0x1E6AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6AC4u;
        // 0x1e6ac8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6ACCu;
        goto label_1e6acc;
    }
    ctx->pc = 0x1E6AC4u;
    SET_GPR_U32(ctx, 31, 0x1E6ACCu);
    ctx->pc = 0x1E6AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6AC4u;
    // 0x1e6ac8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202510u, 0x1E6AC4u, 0x1E6ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6ACCu;
label_1e6acc:
    // 0x1e6acc: 0xc07dca4  jal         func_1F7290
label_1e6ad0:
    if (ctx->pc == 0x1E6AD0u) {
        ctx->pc = 0x1E6AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6ACCu;
        // 0x1e6ad0: 0x8e040328  lw          $a0, 0x328($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6AD4u;
        goto label_1e6ad4;
    }
    ctx->pc = 0x1E6ACCu;
    SET_GPR_U32(ctx, 31, 0x1E6AD4u);
    ctx->pc = 0x1E6AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6ACCu;
    // 0x1e6ad0: 0x8e040328  lw          $a0, 0x328($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7290u, 0x1E6ACCu, 0x1E6AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6AD4u;
label_1e6ad4:
    // 0x1e6ad4: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x1e6ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
label_1e6ad8:
    // 0x1e6ad8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_1e6adc:
    if (ctx->pc == 0x1E6ADCu) {
        ctx->pc = 0x1E6ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6AD8u;
        // 0x1e6adc: 0x8e020334  lw          $v0, 0x334($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 820)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6AE0u;
        goto label_1e6ae0;
    }
    ctx->pc = 0x1E6AD8u;
    {
        const bool branch_taken_0x1e6ad8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6ad8) {
            ctx->pc = 0x1E6ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6AD8u;
            // 0x1e6adc: 0x8e020334  lw          $v0, 0x334($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 820)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6AF0u;
            goto label_1e6af0;
        }
    }
    ctx->pc = 0x1E6AE0u;
label_1e6ae0:
    // 0x1e6ae0: 0xc07fda2  jal         func_1FF688
label_1e6ae4:
    if (ctx->pc == 0x1E6AE4u) {
        ctx->pc = 0x1E6AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6AE0u;
        // 0x1e6ae4: 0x26050050  addiu       $a1, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6AE8u;
        goto label_1e6ae8;
    }
    ctx->pc = 0x1E6AE0u;
    SET_GPR_U32(ctx, 31, 0x1E6AE8u);
    ctx->pc = 0x1E6AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6AE0u;
    // 0x1e6ae4: 0x26050050  addiu       $a1, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF688u, 0x1E6AE0u, 0x1E6AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6AE8u;
label_1e6ae8:
    // 0x1e6ae8: 0x8e020334  lw          $v0, 0x334($s0)
    ctx->pc = 0x1e6ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 820)));
label_1e6aec:
    // 0x1e6aec: 0x0  nop
    ctx->pc = 0x1e6aecu;
    // NOP
label_1e6af0:
    // 0x1e6af0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1e6af4:
    if (ctx->pc == 0x1E6AF4u) {
        ctx->pc = 0x1E6AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6AF0u;
        // 0x1e6af4: 0x7ba30000  lq          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6AF8u;
        goto label_1e6af8;
    }
    ctx->pc = 0x1E6AF0u;
    {
        const bool branch_taken_0x1e6af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6AF0u;
        // 0x1e6af4: 0x7ba30000  lq          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6af0) {
            ctx->pc = 0x1E6B00u;
            goto label_1e6b00;
        }
    }
    ctx->pc = 0x1E6AF8u;
label_1e6af8:
    // 0x1e6af8: 0x7c430000  sq          $v1, 0x0($v0)
    ctx->pc = 0x1e6af8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 3));
label_1e6afc:
    // 0x1e6afc: 0x7c430010  sq          $v1, 0x10($v0)
    ctx->pc = 0x1e6afcu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 3));
label_1e6b00:
    // 0x1e6b00: 0x8e040338  lw          $a0, 0x338($s0)
    ctx->pc = 0x1e6b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
label_1e6b04:
    // 0x1e6b04: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_1e6b08:
    if (ctx->pc == 0x1E6B08u) {
        ctx->pc = 0x1E6B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6B04u;
        // 0x1e6b08: 0x8e04032c  lw          $a0, 0x32C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6B0Cu;
        goto label_1e6b0c;
    }
    ctx->pc = 0x1E6B04u;
    {
        const bool branch_taken_0x1e6b04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6b04) {
            ctx->pc = 0x1E6B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6B04u;
            // 0x1e6b08: 0x8e04032c  lw          $a0, 0x32C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6B18u;
            goto label_1e6b18;
        }
    }
    ctx->pc = 0x1E6B0Cu;
label_1e6b0c:
    // 0x1e6b0c: 0xc08015a  jal         func_200568
label_1e6b10:
    if (ctx->pc == 0x1E6B10u) {
        ctx->pc = 0x1E6B14u;
        goto label_1e6b14;
    }
    ctx->pc = 0x1E6B0Cu;
    SET_GPR_U32(ctx, 31, 0x1E6B14u);
    ctx->pc = 0x200568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200568u, 0x1E6B0Cu, 0x1E6B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B14u;
label_1e6b14:
    // 0x1e6b14: 0x8e04032c  lw          $a0, 0x32C($s0)
    ctx->pc = 0x1e6b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
label_1e6b18:
    // 0x1e6b18: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_1e6b1c:
    if (ctx->pc == 0x1E6B1Cu) {
        ctx->pc = 0x1E6B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6B18u;
        // 0x1e6b1c: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6B20u;
        goto label_1e6b20;
    }
    ctx->pc = 0x1E6B18u;
    {
        const bool branch_taken_0x1e6b18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6B18u;
        // 0x1e6b1c: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6b18) {
            ctx->pc = 0x1E6B2Cu;
            goto label_1e6b2c;
        }
    }
    ctx->pc = 0x1E6B20u;
label_1e6b20:
    // 0x1e6b20: 0xc07fd2a  jal         func_1FF4A8
label_1e6b24:
    if (ctx->pc == 0x1E6B24u) {
        ctx->pc = 0x1E6B28u;
        goto label_1e6b28;
    }
    ctx->pc = 0x1E6B20u;
    SET_GPR_U32(ctx, 31, 0x1E6B28u);
    ctx->pc = 0x1FF4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4A8u, 0x1E6B20u, 0x1E6B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B28u;
label_1e6b28:
    // 0x1e6b28: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1e6b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_1e6b2c:
    // 0x1e6b2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1e6b30:
    if (ctx->pc == 0x1E6B30u) {
        ctx->pc = 0x1E6B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6B2Cu;
        // 0x1e6b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6B34u;
        goto label_1e6b34;
    }
    ctx->pc = 0x1E6B2Cu;
    {
        const bool branch_taken_0x1e6b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6B2Cu;
        // 0x1e6b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6b2c) {
            ctx->pc = 0x1E6B44u;
            goto label_1e6b44;
        }
    }
    ctx->pc = 0x1E6B34u;
label_1e6b34:
    // 0x1e6b34: 0xc07a11e  jal         func_1E8478
label_1e6b38:
    if (ctx->pc == 0x1E6B38u) {
        ctx->pc = 0x1E6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6B34u;
        // 0x1e6b38: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6B3Cu;
        goto label_1e6b3c;
    }
    ctx->pc = 0x1E6B34u;
    SET_GPR_U32(ctx, 31, 0x1E6B3Cu);
    ctx->pc = 0x1E6B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6B34u;
    // 0x1e6b38: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8478u, 0x1E6B34u, 0x1E6B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B3Cu;
label_1e6b3c:
    // 0x1e6b3c: 0x10000006  b           . + 4 + (0x6 << 2)
label_1e6b40:
    if (ctx->pc == 0x1E6B40u) {
        ctx->pc = 0x1E6B44u;
        goto label_1e6b44;
    }
    ctx->pc = 0x1E6B3Cu;
    {
        const bool branch_taken_0x1e6b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6b3c) {
            ctx->pc = 0x1E6B58u;
            goto label_1e6b58;
        }
    }
    ctx->pc = 0x1E6B44u;
label_1e6b44:
    // 0x1e6b44: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x1e6b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_1e6b48:
    // 0x1e6b48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1e6b4c:
    if (ctx->pc == 0x1E6B4Cu) {
        ctx->pc = 0x1E6B50u;
        goto label_1e6b50;
    }
    ctx->pc = 0x1E6B48u;
    {
        const bool branch_taken_0x1e6b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6b48) {
            ctx->pc = 0x1E6B58u;
            goto label_1e6b58;
        }
    }
    ctx->pc = 0x1E6B50u;
label_1e6b50:
    // 0x1e6b50: 0xc07227c  jal         func_1C89F0
label_1e6b54:
    if (ctx->pc == 0x1E6B54u) {
        ctx->pc = 0x1E6B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6B50u;
        // 0x1e6b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6B58u;
        goto label_1e6b58;
    }
    ctx->pc = 0x1E6B50u;
    SET_GPR_U32(ctx, 31, 0x1E6B58u);
    ctx->pc = 0x1E6B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6B50u;
    // 0x1e6b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C89F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C89F0u, 0x1E6B50u, 0x1E6B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B58u;
label_1e6b58:
    // 0x1e6b58: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1e6b58u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e6b5c:
    // 0x1e6b5c: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x1e6b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_1e6b60:
    // 0x1e6b60: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1e6b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1e6b64:
    // 0x1e6b64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1e6b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1e6b68:
    // 0x1e6b68: 0xc454c658  lwc1        $f20, -0x39A8($v0)
    ctx->pc = 0x1e6b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1e6b6c:
    // 0x1e6b6c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x1e6b6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_1e6b70:
    // 0x1e6b70: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x1e6b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_1e6b74:
    // 0x1e6b74: 0x40f809  jalr        $v0
label_1e6b78:
    if (ctx->pc == 0x1E6B78u) {
        ctx->pc = 0x1E6B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6B74u;
        // 0x1e6b78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6B7Cu;
        goto label_1e6b7c;
    }
    ctx->pc = 0x1E6B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E6B7Cu);
        ctx->pc = 0x1E6B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6B74u;
        // 0x1e6b78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6B74u, 0x1E6B7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E6B7Cu;
label_1e6b7c:
    // 0x1e6b7c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x1e6b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_1e6b80:
    // 0x1e6b80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1e6b80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1e6b84:
    // 0x1e6b84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e6b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e6b88:
    // 0x1e6b88: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x1e6b88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
label_1e6b8c:
    // 0x1e6b8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1e6b8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1e6b90:
    // 0x1e6b90: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1e6b90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1e6b94:
    // 0x1e6b94: 0x7ba50010  lq          $a1, 0x10($sp)
    ctx->pc = 0x1e6b94u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e6b98:
    // 0x1e6b98: 0xc601016c  lwc1        $f1, 0x16C($s0)
    ctx->pc = 0x1e6b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e6b9c:
    // 0x1e6b9c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1e6b9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_1e6ba0:
    // 0x1e6ba0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1e6ba0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1e6ba4:
    // 0x1e6ba4: 0xc0794f6  jal         func_1E53D8
label_1e6ba8:
    if (ctx->pc == 0x1E6BA8u) {
        ctx->pc = 0x1E6BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6BA4u;
        // 0x1e6ba8: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6BACu;
        goto label_1e6bac;
    }
    ctx->pc = 0x1E6BA4u;
    SET_GPR_U32(ctx, 31, 0x1E6BACu);
    ctx->pc = 0x1E6BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6BA4u;
    // 0x1e6ba8: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53D8u, 0x1E6BA4u, 0x1E6BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6BACu;
label_1e6bac:
    // 0x1e6bac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1e6bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1e6bb0:
    // 0x1e6bb0: 0x844400a8  lh          $a0, 0xA8($v0)
    ctx->pc = 0x1e6bb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 168)));
label_1e6bb4:
    // 0x1e6bb4: 0x8c4200ac  lw          $v0, 0xAC($v0)
    ctx->pc = 0x1e6bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
label_1e6bb8:
    // 0x1e6bb8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e6bb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1e6bbc:
    // 0x1e6bbc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1e6bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1e6bc0:
    // 0x1e6bc0: 0x7ba50010  lq          $a1, 0x10($sp)
    ctx->pc = 0x1e6bc0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e6bc4:
    // 0x1e6bc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e6bc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6bc8:
    // 0x1e6bc8: 0x40f809  jalr        $v0
label_1e6bcc:
    if (ctx->pc == 0x1E6BCCu) {
        ctx->pc = 0x1E6BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6BC8u;
        // 0x1e6bcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6BD0u;
        goto label_1e6bd0;
    }
    ctx->pc = 0x1E6BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E6BD0u);
        ctx->pc = 0x1E6BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6BC8u;
        // 0x1e6bcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6BC8u, 0x1E6BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E6BD0u;
label_1e6bd0:
    // 0x1e6bd0: 0xc60c028c  lwc1        $f12, 0x28C($s0)
    ctx->pc = 0x1e6bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 652)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1e6bd4:
    // 0x1e6bd4: 0xc079f42  jal         func_1E7D08
label_1e6bd8:
    if (ctx->pc == 0x1E6BD8u) {
        ctx->pc = 0x1E6BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6BD4u;
        // 0x1e6bd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6BDCu;
        goto label_1e6bdc;
    }
    ctx->pc = 0x1E6BD4u;
    SET_GPR_U32(ctx, 31, 0x1E6BDCu);
    ctx->pc = 0x1E6BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6BD4u;
    // 0x1e6bd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7D08u, 0x1E6BD4u, 0x1E6BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6BDCu;
label_1e6bdc:
    // 0x1e6bdc: 0x8e030174  lw          $v1, 0x174($s0)
    ctx->pc = 0x1e6bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
label_1e6be0:
    // 0x1e6be0: 0x3c02fdff  lui         $v0, 0xFDFF
    ctx->pc = 0x1e6be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65023 << 16));
label_1e6be4:
    // 0x1e6be4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e6be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1e6be8:
    // 0x1e6be8: 0x8e040320  lw          $a0, 0x320($s0)
    ctx->pc = 0x1e6be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 800)));
label_1e6bec:
    // 0x1e6bec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1e6becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1e6bf0:
    // 0x1e6bf0: 0xc090aa6  jal         func_242A98
label_1e6bf4:
    if (ctx->pc == 0x1E6BF4u) {
        ctx->pc = 0x1E6BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6BF0u;
        // 0x1e6bf4: 0xae030174  sw          $v1, 0x174($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6BF8u;
        goto label_1e6bf8;
    }
    ctx->pc = 0x1E6BF0u;
    SET_GPR_U32(ctx, 31, 0x1E6BF8u);
    ctx->pc = 0x1E6BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6BF0u;
    // 0x1e6bf4: 0xae030174  sw          $v1, 0x174($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1E6BF0u, 0x1E6BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6BF8u;
label_1e6bf8:
    // 0x1e6bf8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1e6bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1e6bfc:
    // 0x1e6bfc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e6bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1e6c00:
    // 0x1e6c00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1e6c04:
    if (ctx->pc == 0x1E6C04u) {
        ctx->pc = 0x1E6C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C00u;
        // 0x1e6c04: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6C08u;
        goto label_1e6c08;
    }
    ctx->pc = 0x1E6C00u;
    {
        const bool branch_taken_0x1e6c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C00u;
        // 0x1e6c04: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c00) {
            ctx->pc = 0x1E6C18u;
            goto label_1e6c18;
        }
    }
    ctx->pc = 0x1E6C08u;
label_1e6c08:
    // 0x1e6c08: 0x8e0302d8  lw          $v1, 0x2D8($s0)
    ctx->pc = 0x1e6c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 728)));
label_1e6c0c:
    // 0x1e6c0c: 0x10000006  b           . + 4 + (0x6 << 2)
label_1e6c10:
    if (ctx->pc == 0x1E6C10u) {
        ctx->pc = 0x1E6C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C0Cu;
        // 0x1e6c10: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6C14u;
        goto label_1e6c14;
    }
    ctx->pc = 0x1E6C0Cu;
    {
        const bool branch_taken_0x1e6c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C0Cu;
        // 0x1e6c10: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c0c) {
            ctx->pc = 0x1E6C28u;
            goto label_1e6c28;
        }
    }
    ctx->pc = 0x1E6C14u;
label_1e6c14:
    // 0x1e6c14: 0x0  nop
    ctx->pc = 0x1e6c14u;
    // NOP
label_1e6c18:
    // 0x1e6c18: 0x8e0302d8  lw          $v1, 0x2D8($s0)
    ctx->pc = 0x1e6c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 728)));
label_1e6c1c:
    // 0x1e6c1c: 0x3c02fbff  lui         $v0, 0xFBFF
    ctx->pc = 0x1e6c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64511 << 16));
label_1e6c20:
    // 0x1e6c20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e6c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1e6c24:
    // 0x1e6c24: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1e6c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1e6c28:
    // 0x1e6c28: 0x8e040320  lw          $a0, 0x320($s0)
    ctx->pc = 0x1e6c28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 800)));
label_1e6c2c:
    // 0x1e6c2c: 0xc090aa6  jal         func_242A98
label_1e6c30:
    if (ctx->pc == 0x1E6C30u) {
        ctx->pc = 0x1E6C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C2Cu;
        // 0x1e6c30: 0xae0302d8  sw          $v1, 0x2D8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 728), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6C34u;
        goto label_1e6c34;
    }
    ctx->pc = 0x1E6C2Cu;
    SET_GPR_U32(ctx, 31, 0x1E6C34u);
    ctx->pc = 0x1E6C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6C2Cu;
    // 0x1e6c30: 0xae0302d8  sw          $v1, 0x2D8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 728), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1E6C2Cu, 0x1E6C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C34u;
label_1e6c34:
    // 0x1e6c34: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1e6c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1e6c38:
    // 0x1e6c38: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1e6c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_1e6c3c:
    // 0x1e6c3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1e6c40:
    if (ctx->pc == 0x1E6C40u) {
        ctx->pc = 0x1E6C44u;
        goto label_1e6c44;
    }
    ctx->pc = 0x1E6C3Cu;
    {
        const bool branch_taken_0x1e6c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6c3c) {
            ctx->pc = 0x1E6C54u;
            goto label_1e6c54;
        }
    }
    ctx->pc = 0x1E6C44u;
label_1e6c44:
    // 0x1e6c44: 0x8e0202d8  lw          $v0, 0x2D8($s0)
    ctx->pc = 0x1e6c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 728)));
label_1e6c48:
    // 0x1e6c48: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1e6c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_1e6c4c:
    // 0x1e6c4c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e6c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1e6c50:
    // 0x1e6c50: 0xae0202d8  sw          $v0, 0x2D8($s0)
    ctx->pc = 0x1e6c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 728), GPR_U32(ctx, 2));
label_1e6c54:
    // 0x1e6c54: 0xc090aa6  jal         func_242A98
label_1e6c58:
    if (ctx->pc == 0x1E6C58u) {
        ctx->pc = 0x1E6C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C54u;
        // 0x1e6c58: 0x8e040320  lw          $a0, 0x320($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6C5Cu;
        goto label_1e6c5c;
    }
    ctx->pc = 0x1E6C54u;
    SET_GPR_U32(ctx, 31, 0x1E6C5Cu);
    ctx->pc = 0x1E6C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6C54u;
    // 0x1e6c58: 0x8e040320  lw          $a0, 0x320($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 800)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1E6C54u, 0x1E6C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C5Cu;
label_1e6c5c:
    // 0x1e6c5c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1e6c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1e6c60:
    // 0x1e6c60: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1e6c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_1e6c64:
    // 0x1e6c64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e6c68:
    if (ctx->pc == 0x1E6C68u) {
        ctx->pc = 0x1E6C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C64u;
        // 0x1e6c68: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6C6Cu;
        goto label_1e6c6c;
    }
    ctx->pc = 0x1E6C64u;
    {
        const bool branch_taken_0x1e6c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C64u;
        // 0x1e6c68: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c64) {
            ctx->pc = 0x1E6C78u;
            goto label_1e6c78;
        }
    }
    ctx->pc = 0x1E6C6Cu;
label_1e6c6c:
    // 0x1e6c6c: 0x8e0202d8  lw          $v0, 0x2D8($s0)
    ctx->pc = 0x1e6c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 728)));
label_1e6c70:
    // 0x1e6c70: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e6c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1e6c74:
    // 0x1e6c74: 0xae0202d8  sw          $v0, 0x2D8($s0)
    ctx->pc = 0x1e6c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 728), GPR_U32(ctx, 2));
label_1e6c78:
    // 0x1e6c78: 0x8e0601a8  lw          $a2, 0x1A8($s0)
    ctx->pc = 0x1e6c78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 424)));
label_1e6c7c:
    // 0x1e6c7c: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
label_1e6c80:
    if (ctx->pc == 0x1E6C80u) {
        ctx->pc = 0x1E6C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C7Cu;
        // 0x1e6c80: 0x8e020174  lw          $v0, 0x174($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6C84u;
        goto label_1e6c84;
    }
    ctx->pc = 0x1E6C7Cu;
    {
        const bool branch_taken_0x1e6c7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C7Cu;
        // 0x1e6c80: 0x8e020174  lw          $v0, 0x174($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c7c) {
            ctx->pc = 0x1E6CB4u;
            goto label_1e6cb4;
        }
    }
    ctx->pc = 0x1E6C84u;
label_1e6c84:
    // 0x1e6c84: 0x443000f  bgezl       $v0, . + 4 + (0xF << 2)
label_1e6c88:
    if (ctx->pc == 0x1E6C88u) {
        ctx->pc = 0x1E6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C84u;
        // 0x1e6c88: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6C8Cu;
        goto label_1e6c8c;
    }
    ctx->pc = 0x1E6C84u;
    {
        const bool branch_taken_0x1e6c84 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1e6c84) {
            ctx->pc = 0x1E6C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6C84u;
            // 0x1e6c88: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6CC4u;
            goto label_1e6cc4;
        }
    }
    ctx->pc = 0x1E6C8Cu;
label_1e6c8c:
    // 0x1e6c8c: 0xdcc200c0  ld          $v0, 0xC0($a2)
    ctx->pc = 0x1e6c8cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 192)));
label_1e6c90:
    // 0x1e6c90: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1e6c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1e6c94:
    // 0x1e6c94: 0x24c400c0  addiu       $a0, $a2, 0xC0
    ctx->pc = 0x1e6c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 192));
label_1e6c98:
    // 0x1e6c98: 0x2405fff7  addiu       $a1, $zero, -0x9
    ctx->pc = 0x1e6c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_1e6c9c:
    // 0x1e6c9c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e6c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1e6ca0:
    // 0x1e6ca0: 0xfcc200c0  sd          $v0, 0xC0($a2)
    ctx->pc = 0x1e6ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 192), GPR_U64(ctx, 2));
label_1e6ca4:
    // 0x1e6ca4: 0xdc820008  ld          $v0, 0x8($a0)
    ctx->pc = 0x1e6ca4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_1e6ca8:
    // 0x1e6ca8: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x1e6ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_1e6cac:
    // 0x1e6cac: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x1e6cacu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
label_1e6cb0:
    // 0x1e6cb0: 0x8e020174  lw          $v0, 0x174($s0)
    ctx->pc = 0x1e6cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
label_1e6cb4:
    // 0x1e6cb4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
label_1e6cb8:
    if (ctx->pc == 0x1E6CB8u) {
        ctx->pc = 0x1E6CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6CB4u;
        // 0x1e6cb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6CBCu;
        goto label_1e6cbc;
    }
    ctx->pc = 0x1E6CB4u;
    {
        const bool branch_taken_0x1e6cb4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1E6CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6CB4u;
        // 0x1e6cb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6cb4) {
            ctx->pc = 0x1E6CC4u;
            goto label_1e6cc4;
        }
    }
    ctx->pc = 0x1E6CBCu;
label_1e6cbc:
    // 0x1e6cbc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1e6cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1e6cc0:
    // 0x1e6cc0: 0xac40d2a8  sw          $zero, -0x2D58($v0)
    ctx->pc = 0x1e6cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294955688), GPR_U32(ctx, 0));
label_1e6cc4:
    // 0x1e6cc4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1e6cc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e6cc8:
    // 0x1e6cc8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e6cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e6ccc:
    // 0x1e6ccc: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x1e6cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1e6cd0:
    // 0x1e6cd0: 0x3e00008  jr          $ra
label_1e6cd4:
    if (ctx->pc == 0x1E6CD4u) {
        ctx->pc = 0x1E6CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6CD0u;
        // 0x1e6cd4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6CD8u;
        goto label_fallthrough_0x1e6cd0;
    }
    ctx->pc = 0x1E6CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6CD0u;
        // 0x1e6cd4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e6cd0:
    ctx->pc = 0x1E6CD8u;
}
