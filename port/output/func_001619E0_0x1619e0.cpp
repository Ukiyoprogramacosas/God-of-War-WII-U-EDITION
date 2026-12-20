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

// Function: func_001619E0
// Address: 0x1619e0 - 0x161d70
void func_001619E0_0x1619e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001619E0_0x1619e0");
#endif

    switch (ctx->pc) {
        case 0x1619e0u: goto label_1619e0;
        case 0x1619e4u: goto label_1619e4;
        case 0x1619e8u: goto label_1619e8;
        case 0x1619ecu: goto label_1619ec;
        case 0x1619f0u: goto label_1619f0;
        case 0x1619f4u: goto label_1619f4;
        case 0x1619f8u: goto label_1619f8;
        case 0x1619fcu: goto label_1619fc;
        case 0x161a00u: goto label_161a00;
        case 0x161a04u: goto label_161a04;
        case 0x161a08u: goto label_161a08;
        case 0x161a0cu: goto label_161a0c;
        case 0x161a10u: goto label_161a10;
        case 0x161a14u: goto label_161a14;
        case 0x161a18u: goto label_161a18;
        case 0x161a1cu: goto label_161a1c;
        case 0x161a20u: goto label_161a20;
        case 0x161a24u: goto label_161a24;
        case 0x161a28u: goto label_161a28;
        case 0x161a2cu: goto label_161a2c;
        case 0x161a30u: goto label_161a30;
        case 0x161a34u: goto label_161a34;
        case 0x161a38u: goto label_161a38;
        case 0x161a3cu: goto label_161a3c;
        case 0x161a40u: goto label_161a40;
        case 0x161a44u: goto label_161a44;
        case 0x161a48u: goto label_161a48;
        case 0x161a4cu: goto label_161a4c;
        case 0x161a50u: goto label_161a50;
        case 0x161a54u: goto label_161a54;
        case 0x161a58u: goto label_161a58;
        case 0x161a5cu: goto label_161a5c;
        case 0x161a60u: goto label_161a60;
        case 0x161a64u: goto label_161a64;
        case 0x161a68u: goto label_161a68;
        case 0x161a6cu: goto label_161a6c;
        case 0x161a70u: goto label_161a70;
        case 0x161a74u: goto label_161a74;
        case 0x161a78u: goto label_161a78;
        case 0x161a7cu: goto label_161a7c;
        case 0x161a80u: goto label_161a80;
        case 0x161a84u: goto label_161a84;
        case 0x161a88u: goto label_161a88;
        case 0x161a8cu: goto label_161a8c;
        case 0x161a90u: goto label_161a90;
        case 0x161a94u: goto label_161a94;
        case 0x161a98u: goto label_161a98;
        case 0x161a9cu: goto label_161a9c;
        case 0x161aa0u: goto label_161aa0;
        case 0x161aa4u: goto label_161aa4;
        case 0x161aa8u: goto label_161aa8;
        case 0x161aacu: goto label_161aac;
        case 0x161ab0u: goto label_161ab0;
        case 0x161ab4u: goto label_161ab4;
        case 0x161ab8u: goto label_161ab8;
        case 0x161abcu: goto label_161abc;
        case 0x161ac0u: goto label_161ac0;
        case 0x161ac4u: goto label_161ac4;
        case 0x161ac8u: goto label_161ac8;
        case 0x161accu: goto label_161acc;
        case 0x161ad0u: goto label_161ad0;
        case 0x161ad4u: goto label_161ad4;
        case 0x161ad8u: goto label_161ad8;
        case 0x161adcu: goto label_161adc;
        case 0x161ae0u: goto label_161ae0;
        case 0x161ae4u: goto label_161ae4;
        case 0x161ae8u: goto label_161ae8;
        case 0x161aecu: goto label_161aec;
        case 0x161af0u: goto label_161af0;
        case 0x161af4u: goto label_161af4;
        case 0x161af8u: goto label_161af8;
        case 0x161afcu: goto label_161afc;
        case 0x161b00u: goto label_161b00;
        case 0x161b04u: goto label_161b04;
        case 0x161b08u: goto label_161b08;
        case 0x161b0cu: goto label_161b0c;
        case 0x161b10u: goto label_161b10;
        case 0x161b14u: goto label_161b14;
        case 0x161b18u: goto label_161b18;
        case 0x161b1cu: goto label_161b1c;
        case 0x161b20u: goto label_161b20;
        case 0x161b24u: goto label_161b24;
        case 0x161b28u: goto label_161b28;
        case 0x161b2cu: goto label_161b2c;
        case 0x161b30u: goto label_161b30;
        case 0x161b34u: goto label_161b34;
        case 0x161b38u: goto label_161b38;
        case 0x161b3cu: goto label_161b3c;
        case 0x161b40u: goto label_161b40;
        case 0x161b44u: goto label_161b44;
        case 0x161b48u: goto label_161b48;
        case 0x161b4cu: goto label_161b4c;
        case 0x161b50u: goto label_161b50;
        case 0x161b54u: goto label_161b54;
        case 0x161b58u: goto label_161b58;
        case 0x161b5cu: goto label_161b5c;
        case 0x161b60u: goto label_161b60;
        case 0x161b64u: goto label_161b64;
        case 0x161b68u: goto label_161b68;
        case 0x161b6cu: goto label_161b6c;
        case 0x161b70u: goto label_161b70;
        case 0x161b74u: goto label_161b74;
        case 0x161b78u: goto label_161b78;
        case 0x161b7cu: goto label_161b7c;
        case 0x161b80u: goto label_161b80;
        case 0x161b84u: goto label_161b84;
        case 0x161b88u: goto label_161b88;
        case 0x161b8cu: goto label_161b8c;
        case 0x161b90u: goto label_161b90;
        case 0x161b94u: goto label_161b94;
        case 0x161b98u: goto label_161b98;
        case 0x161b9cu: goto label_161b9c;
        case 0x161ba0u: goto label_161ba0;
        case 0x161ba4u: goto label_161ba4;
        case 0x161ba8u: goto label_161ba8;
        case 0x161bacu: goto label_161bac;
        case 0x161bb0u: goto label_161bb0;
        case 0x161bb4u: goto label_161bb4;
        case 0x161bb8u: goto label_161bb8;
        case 0x161bbcu: goto label_161bbc;
        case 0x161bc0u: goto label_161bc0;
        case 0x161bc4u: goto label_161bc4;
        case 0x161bc8u: goto label_161bc8;
        case 0x161bccu: goto label_161bcc;
        case 0x161bd0u: goto label_161bd0;
        case 0x161bd4u: goto label_161bd4;
        case 0x161bd8u: goto label_161bd8;
        case 0x161bdcu: goto label_161bdc;
        case 0x161be0u: goto label_161be0;
        case 0x161be4u: goto label_161be4;
        case 0x161be8u: goto label_161be8;
        case 0x161becu: goto label_161bec;
        case 0x161bf0u: goto label_161bf0;
        case 0x161bf4u: goto label_161bf4;
        case 0x161bf8u: goto label_161bf8;
        case 0x161bfcu: goto label_161bfc;
        case 0x161c00u: goto label_161c00;
        case 0x161c04u: goto label_161c04;
        case 0x161c08u: goto label_161c08;
        case 0x161c0cu: goto label_161c0c;
        case 0x161c10u: goto label_161c10;
        case 0x161c14u: goto label_161c14;
        case 0x161c18u: goto label_161c18;
        case 0x161c1cu: goto label_161c1c;
        case 0x161c20u: goto label_161c20;
        case 0x161c24u: goto label_161c24;
        case 0x161c28u: goto label_161c28;
        case 0x161c2cu: goto label_161c2c;
        case 0x161c30u: goto label_161c30;
        case 0x161c34u: goto label_161c34;
        case 0x161c38u: goto label_161c38;
        case 0x161c3cu: goto label_161c3c;
        case 0x161c40u: goto label_161c40;
        case 0x161c44u: goto label_161c44;
        case 0x161c48u: goto label_161c48;
        case 0x161c4cu: goto label_161c4c;
        case 0x161c50u: goto label_161c50;
        case 0x161c54u: goto label_161c54;
        case 0x161c58u: goto label_161c58;
        case 0x161c5cu: goto label_161c5c;
        case 0x161c60u: goto label_161c60;
        case 0x161c64u: goto label_161c64;
        case 0x161c68u: goto label_161c68;
        case 0x161c6cu: goto label_161c6c;
        case 0x161c70u: goto label_161c70;
        case 0x161c74u: goto label_161c74;
        case 0x161c78u: goto label_161c78;
        case 0x161c7cu: goto label_161c7c;
        case 0x161c80u: goto label_161c80;
        case 0x161c84u: goto label_161c84;
        case 0x161c88u: goto label_161c88;
        case 0x161c8cu: goto label_161c8c;
        case 0x161c90u: goto label_161c90;
        case 0x161c94u: goto label_161c94;
        case 0x161c98u: goto label_161c98;
        case 0x161c9cu: goto label_161c9c;
        case 0x161ca0u: goto label_161ca0;
        case 0x161ca4u: goto label_161ca4;
        case 0x161ca8u: goto label_161ca8;
        case 0x161cacu: goto label_161cac;
        case 0x161cb0u: goto label_161cb0;
        case 0x161cb4u: goto label_161cb4;
        case 0x161cb8u: goto label_161cb8;
        case 0x161cbcu: goto label_161cbc;
        case 0x161cc0u: goto label_161cc0;
        case 0x161cc4u: goto label_161cc4;
        case 0x161cc8u: goto label_161cc8;
        case 0x161cccu: goto label_161ccc;
        case 0x161cd0u: goto label_161cd0;
        case 0x161cd4u: goto label_161cd4;
        case 0x161cd8u: goto label_161cd8;
        case 0x161cdcu: goto label_161cdc;
        case 0x161ce0u: goto label_161ce0;
        case 0x161ce4u: goto label_161ce4;
        case 0x161ce8u: goto label_161ce8;
        case 0x161cecu: goto label_161cec;
        case 0x161cf0u: goto label_161cf0;
        case 0x161cf4u: goto label_161cf4;
        case 0x161cf8u: goto label_161cf8;
        case 0x161cfcu: goto label_161cfc;
        case 0x161d00u: goto label_161d00;
        case 0x161d04u: goto label_161d04;
        case 0x161d08u: goto label_161d08;
        case 0x161d0cu: goto label_161d0c;
        case 0x161d10u: goto label_161d10;
        case 0x161d14u: goto label_161d14;
        case 0x161d18u: goto label_161d18;
        case 0x161d1cu: goto label_161d1c;
        case 0x161d20u: goto label_161d20;
        case 0x161d24u: goto label_161d24;
        case 0x161d28u: goto label_161d28;
        case 0x161d2cu: goto label_161d2c;
        case 0x161d30u: goto label_161d30;
        case 0x161d34u: goto label_161d34;
        case 0x161d38u: goto label_161d38;
        case 0x161d3cu: goto label_161d3c;
        case 0x161d40u: goto label_161d40;
        case 0x161d44u: goto label_161d44;
        case 0x161d48u: goto label_161d48;
        case 0x161d4cu: goto label_161d4c;
        case 0x161d50u: goto label_161d50;
        case 0x161d54u: goto label_161d54;
        case 0x161d58u: goto label_161d58;
        case 0x161d5cu: goto label_161d5c;
        case 0x161d60u: goto label_161d60;
        case 0x161d64u: goto label_161d64;
        case 0x161d68u: goto label_161d68;
        case 0x161d6cu: goto label_161d6c;
        default: break;
    }

    ctx->pc = 0x1619e0u;

label_1619e0:
    // 0x1619e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1619e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_1619e4:
    // 0x1619e4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1619e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_1619e8:
    // 0x1619e8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1619e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_1619ec:
    // 0x1619ec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1619ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1619f0:
    // 0x1619f0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1619f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_1619f4:
    // 0x1619f4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1619f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_1619f8:
    // 0x1619f8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1619f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_1619fc:
    // 0x1619fc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1619fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_161a00:
    // 0x161a00: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x161a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_161a04:
    // 0x161a04: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x161a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_161a08:
    // 0x161a08: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x161a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_161a0c:
    // 0x161a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x161a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_161a10:
    // 0x161a10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x161a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_161a14:
    // 0x161a14: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x161a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_161a18:
    // 0x161a18: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x161a18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_161a1c:
    // 0x161a1c: 0x8c501048  lw          $s0, 0x1048($v0)
    ctx->pc = 0x161a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4168)));
label_161a20:
    // 0x161a20: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x161a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_161a24:
    // 0x161a24: 0xac83c078  sw          $v1, -0x3F88($a0)
    ctx->pc = 0x161a24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294951032), GPR_U32(ctx, 3));
label_161a28:
    // 0x161a28: 0xac40c298  sw          $zero, -0x3D68($v0)
    ctx->pc = 0x161a28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951576), GPR_U32(ctx, 0));
label_161a2c:
    // 0x161a2c: 0x3c160033  lui         $s6, 0x33
    ctx->pc = 0x161a2cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)51 << 16));
label_161a30:
    // 0x161a30: 0x8ec3ed60  lw          $v1, -0x12A0($s6)
    ctx->pc = 0x161a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
label_161a34:
    // 0x161a34: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x161a34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_161a38:
    // 0x161a38: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x161a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_161a3c:
    // 0x161a3c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_161a40:
    if (ctx->pc == 0x161A40u) {
        ctx->pc = 0x161A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A3Cu;
        // 0x161a40: 0x3c170033  lui         $s7, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161A44u;
        goto label_161a44;
    }
    ctx->pc = 0x161A3Cu;
    {
        const bool branch_taken_0x161a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A3Cu;
        // 0x161a40: 0x3c170033  lui         $s7, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a3c) {
            ctx->pc = 0x161A68u;
            goto label_161a68;
        }
    }
    ctx->pc = 0x161A44u;
label_161a44:
    // 0x161a44: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x161a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_161a48:
    // 0x161a48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x161a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_161a4c:
    // 0x161a4c: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x161a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
label_161a50:
    // 0x161a50: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x161a50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_161a54:
    // 0x161a54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x161a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_161a58:
    // 0x161a58: 0x8c84f168  lw          $a0, -0xE98($a0)
    ctx->pc = 0x161a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963560)));
label_161a5c:
    // 0x161a5c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x161a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_161a60:
    // 0x161a60: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x161a60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_161a64:
    // 0x161a64: 0x8ec3ed60  lw          $v1, -0x12A0($s6)
    ctx->pc = 0x161a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
label_161a68:
    // 0x161a68: 0x26e5ed68  addiu       $a1, $s7, -0x1298
    ctx->pc = 0x161a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962536));
label_161a6c:
    // 0x161a6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x161a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_161a70:
    // 0x161a70: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x161a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_161a74:
    // 0x161a74: 0x3c1e002d  lui         $fp, 0x2D
    ctx->pc = 0x161a74u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)45 << 16));
label_161a78:
    // 0x161a78: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x161a78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_161a7c:
    // 0x161a7c: 0xaec3ed60  sw          $v1, -0x12A0($s6)
    ctx->pc = 0x161a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294962528), GPR_U32(ctx, 3));
label_161a80:
    // 0x161a80: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x161a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_161a84:
    // 0x161a84: 0xc04fe32  jal         func_13F8C8
label_161a88:
    if (ctx->pc == 0x161A88u) {
        ctx->pc = 0x161A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A84u;
        // 0x161a88: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161A8Cu;
        goto label_161a8c;
    }
    ctx->pc = 0x161A84u;
    SET_GPR_U32(ctx, 31, 0x161A8Cu);
    ctx->pc = 0x161A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161A84u;
    // 0x161a88: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x161A84u, 0x161A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A8Cu;
label_161a8c:
    // 0x161a8c: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x161a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_161a90:
    // 0x161a90: 0x27c5bb98  addiu       $a1, $fp, -0x4468
    ctx->pc = 0x161a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294949784));
label_161a94:
    // 0x161a94: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x161a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_161a98:
    // 0x161a98: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x161a98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_161a9c:
    // 0x161a9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x161a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_161aa0:
    // 0x161aa0: 0x8e044a48  lw          $a0, 0x4A48($s0)
    ctx->pc = 0x161aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19016)));
label_161aa4:
    // 0x161aa4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x161aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_161aa8:
    // 0x161aa8: 0xaca30010  sw          $v1, 0x10($a1)
    ctx->pc = 0x161aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 3));
label_161aac:
    // 0x161aac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x161aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_161ab0:
    // 0x161ab0: 0xc05a75c  jal         func_169D70
label_161ab4:
    if (ctx->pc == 0x161AB4u) {
        ctx->pc = 0x161AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161AB0u;
        // 0x161ab4: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161AB8u;
        goto label_161ab8;
    }
    ctx->pc = 0x161AB0u;
    SET_GPR_U32(ctx, 31, 0x161AB8u);
    ctx->pc = 0x161AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161AB0u;
    // 0x161ab4: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169D70u, 0x161AB0u, 0x161AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161AB8u;
label_161ab8:
    // 0x161ab8: 0x8e054a48  lw          $a1, 0x4A48($s0)
    ctx->pc = 0x161ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19016)));
label_161abc:
    // 0x161abc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x161abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_161ac0:
    // 0x161ac0: 0x8c63c2a4  lw          $v1, -0x3D5C($v1)
    ctx->pc = 0x161ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294951588)));
label_161ac4:
    // 0x161ac4: 0xaca203b0  sw          $v0, 0x3B0($a1)
    ctx->pc = 0x161ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 944), GPR_U32(ctx, 2));
label_161ac8:
    // 0x161ac8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x161ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_161acc:
    // 0x161acc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x161accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_161ad0:
    // 0x161ad0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_161ad4:
    if (ctx->pc == 0x161AD4u) {
        ctx->pc = 0x161AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161AD0u;
        // 0x161ad4: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161AD8u;
        goto label_161ad8;
    }
    ctx->pc = 0x161AD0u;
    {
        const bool branch_taken_0x161ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161AD0u;
        // 0x161ad4: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161ad0) {
            ctx->pc = 0x161AF0u;
            goto label_161af0;
        }
    }
    ctx->pc = 0x161AD8u;
label_161ad8:
    // 0x161ad8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x161ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_161adc:
    // 0x161adc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x161adcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_161ae0:
    // 0x161ae0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x161ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_161ae4:
    // 0x161ae4: 0x40f809  jalr        $v0
label_161ae8:
    if (ctx->pc == 0x161AE8u) {
        ctx->pc = 0x161AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161AE4u;
        // 0x161ae8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161AECu;
        goto label_161aec;
    }
    ctx->pc = 0x161AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x161AECu);
        ctx->pc = 0x161AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161AE4u;
        // 0x161ae8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161AE4u, 0x161AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x161AECu;
label_161aec:
    // 0x161aec: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x161aecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_161af0:
    // 0x161af0: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x161af0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
label_161af4:
    // 0x161af4: 0x8e03c2b8  lw          $v1, -0x3D48($s0)
    ctx->pc = 0x161af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951608)));
label_161af8:
    // 0x161af8: 0x3c12002a  lui         $s2, 0x2A
    ctx->pc = 0x161af8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
label_161afc:
    // 0x161afc: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x161afcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
label_161b00:
    // 0x161b00: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x161b00u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_161b04:
    // 0x161b04: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x161b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_161b08:
    // 0x161b08: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x161b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_161b0c:
    // 0x161b0c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x161b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_161b10:
    // 0x161b10: 0x40f809  jalr        $v0
label_161b14:
    if (ctx->pc == 0x161B14u) {
        ctx->pc = 0x161B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B10u;
        // 0x161b14: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161B18u;
        goto label_161b18;
    }
    ctx->pc = 0x161B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x161B18u);
        ctx->pc = 0x161B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B10u;
        // 0x161b14: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161B10u, 0x161B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x161B18u;
label_161b18:
    // 0x161b18: 0x8e23c2bc  lw          $v1, -0x3D44($s1)
    ctx->pc = 0x161b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951612)));
label_161b1c:
    // 0x161b1c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x161b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_161b20:
    // 0x161b20: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x161b20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_161b24:
    // 0x161b24: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x161b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_161b28:
    // 0x161b28: 0x40f809  jalr        $v0
label_161b2c:
    if (ctx->pc == 0x161B2Cu) {
        ctx->pc = 0x161B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B28u;
        // 0x161b2c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161B30u;
        goto label_161b30;
    }
    ctx->pc = 0x161B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x161B30u);
        ctx->pc = 0x161B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B28u;
        // 0x161b2c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161B28u, 0x161B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x161B30u;
label_161b30:
    // 0x161b30: 0x8e43c2c0  lw          $v1, -0x3D40($s2)
    ctx->pc = 0x161b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951616)));
label_161b34:
    // 0x161b34: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x161b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_161b38:
    // 0x161b38: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x161b38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_161b3c:
    // 0x161b3c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x161b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_161b40:
    // 0x161b40: 0x40f809  jalr        $v0
label_161b44:
    if (ctx->pc == 0x161B44u) {
        ctx->pc = 0x161B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B40u;
        // 0x161b44: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161B48u;
        goto label_161b48;
    }
    ctx->pc = 0x161B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x161B48u);
        ctx->pc = 0x161B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B40u;
        // 0x161b44: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161B40u, 0x161B48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x161B48u;
label_161b48:
    // 0x161b48: 0xc057706  jal         func_15DC18
label_161b4c:
    if (ctx->pc == 0x161B4Cu) {
        ctx->pc = 0x161B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B48u;
        // 0x161b4c: 0x8e64c2c4  lw          $a0, -0x3D3C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294951620)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161B50u;
        goto label_161b50;
    }
    ctx->pc = 0x161B48u;
    SET_GPR_U32(ctx, 31, 0x161B50u);
    ctx->pc = 0x161B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161B48u;
    // 0x161b4c: 0x8e64c2c4  lw          $a0, -0x3D3C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294951620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC18u, 0x161B48u, 0x161B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B50u;
label_161b50:
    // 0x161b50: 0xc051876  jal         func_1461D8
label_161b54:
    if (ctx->pc == 0x161B54u) {
        ctx->pc = 0x161B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B50u;
        // 0x161b54: 0x8e84c2c8  lw          $a0, -0x3D38($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951624)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161B58u;
        goto label_161b58;
    }
    ctx->pc = 0x161B50u;
    SET_GPR_U32(ctx, 31, 0x161B58u);
    ctx->pc = 0x161B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161B50u;
    // 0x161b54: 0x8e84c2c8  lw          $a0, -0x3D38($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951624)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461D8u, 0x161B50u, 0x161B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B58u;
label_161b58:
    // 0x161b58: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x161b58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
label_161b5c:
    // 0x161b5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x161b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_161b60:
    // 0x161b60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x161b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161b64:
    // 0x161b64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x161b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_161b68:
    // 0x161b68: 0xc058308  jal         func_160C20
label_161b6c:
    if (ctx->pc == 0x161B6Cu) {
        ctx->pc = 0x161B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B68u;
        // 0x161b6c: 0x34e700aa  ori         $a3, $a3, 0xAA (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)170);
        ctx->in_delay_slot = false;
        ctx->pc = 0x161B70u;
        goto label_161b70;
    }
    ctx->pc = 0x161B68u;
    SET_GPR_U32(ctx, 31, 0x161B70u);
    ctx->pc = 0x161B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161B68u;
    // 0x161b6c: 0x34e700aa  ori         $a3, $a3, 0xAA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)170);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C20u, 0x161B68u, 0x161B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B70u;
label_161b70:
    // 0x161b70: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x161b70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
label_161b74:
    // 0x161b74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x161b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_161b78:
    // 0x161b78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x161b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161b7c:
    // 0x161b7c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x161b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_161b80:
    // 0x161b80: 0xc058308  jal         func_160C20
label_161b84:
    if (ctx->pc == 0x161B84u) {
        ctx->pc = 0x161B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B80u;
        // 0x161b84: 0x34e700aa  ori         $a3, $a3, 0xAA (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)170);
        ctx->in_delay_slot = false;
        ctx->pc = 0x161B88u;
        goto label_161b88;
    }
    ctx->pc = 0x161B80u;
    SET_GPR_U32(ctx, 31, 0x161B88u);
    ctx->pc = 0x161B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161B80u;
    // 0x161b84: 0x34e700aa  ori         $a3, $a3, 0xAA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)170);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C20u, 0x161B80u, 0x161B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B88u;
label_161b88:
    // 0x161b88: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x161b88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
label_161b8c:
    // 0x161b8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x161b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_161b90:
    // 0x161b90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x161b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161b94:
    // 0x161b94: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x161b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_161b98:
    // 0x161b98: 0xc058308  jal         func_160C20
label_161b9c:
    if (ctx->pc == 0x161B9Cu) {
        ctx->pc = 0x161B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B98u;
        // 0x161b9c: 0x34e700aa  ori         $a3, $a3, 0xAA (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)170);
        ctx->in_delay_slot = false;
        ctx->pc = 0x161BA0u;
        goto label_161ba0;
    }
    ctx->pc = 0x161B98u;
    SET_GPR_U32(ctx, 31, 0x161BA0u);
    ctx->pc = 0x161B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161B98u;
    // 0x161b9c: 0x34e700aa  ori         $a3, $a3, 0xAA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)170);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C20u, 0x161B98u, 0x161BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161BA0u;
label_161ba0:
    // 0x161ba0: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x161ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
label_161ba4:
    // 0x161ba4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x161ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_161ba8:
    // 0x161ba8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x161ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_161bac:
    // 0x161bac: 0x34e700aa  ori         $a3, $a3, 0xAA
    ctx->pc = 0x161bacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)170);
label_161bb0:
    // 0x161bb0: 0xc058308  jal         func_160C20
label_161bb4:
    if (ctx->pc == 0x161BB4u) {
        ctx->pc = 0x161BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161BB0u;
        // 0x161bb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161BB8u;
        goto label_161bb8;
    }
    ctx->pc = 0x161BB0u;
    SET_GPR_U32(ctx, 31, 0x161BB8u);
    ctx->pc = 0x161BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161BB0u;
    // 0x161bb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C20u, 0x161BB0u, 0x161BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161BB8u;
label_161bb8:
    // 0x161bb8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x161bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_161bbc:
    // 0x161bbc: 0xc058592  jal         func_161648
label_161bc0:
    if (ctx->pc == 0x161BC0u) {
        ctx->pc = 0x161BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161BBCu;
        // 0x161bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161BC4u;
        goto label_161bc4;
    }
    ctx->pc = 0x161BBCu;
    SET_GPR_U32(ctx, 31, 0x161BC4u);
    ctx->pc = 0x161BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161BBCu;
    // 0x161bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161648u, 0x161BBCu, 0x161BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161BC4u;
label_161bc4:
    // 0x161bc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x161bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_161bc8:
    // 0x161bc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x161bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_161bcc:
    // 0x161bcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x161bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161bd0:
    // 0x161bd0: 0xc0581c0  jal         func_160700
label_161bd4:
    if (ctx->pc == 0x161BD4u) {
        ctx->pc = 0x161BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161BD0u;
        // 0x161bd4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161BD8u;
        goto label_161bd8;
    }
    ctx->pc = 0x161BD0u;
    SET_GPR_U32(ctx, 31, 0x161BD8u);
    ctx->pc = 0x161BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161BD0u;
    // 0x161bd4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160700u, 0x161BD0u, 0x161BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161BD8u;
label_161bd8:
    // 0x161bd8: 0x3c074000  lui         $a3, 0x4000
    ctx->pc = 0x161bd8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16384 << 16));
label_161bdc:
    // 0x161bdc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x161bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_161be0:
    // 0x161be0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x161be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_161be4:
    // 0x161be4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x161be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_161be8:
    // 0x161be8: 0xc058308  jal         func_160C20
label_161bec:
    if (ctx->pc == 0x161BECu) {
        ctx->pc = 0x161BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161BE8u;
        // 0x161bec: 0x34e70055  ori         $a3, $a3, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)85);
        ctx->in_delay_slot = false;
        ctx->pc = 0x161BF0u;
        goto label_161bf0;
    }
    ctx->pc = 0x161BE8u;
    SET_GPR_U32(ctx, 31, 0x161BF0u);
    ctx->pc = 0x161BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161BE8u;
    // 0x161bec: 0x34e70055  ori         $a3, $a3, 0x55 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)85);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C20u, 0x161BE8u, 0x161BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161BF0u;
label_161bf0:
    // 0x161bf0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x161bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_161bf4:
    // 0x161bf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x161bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161bf8:
    // 0x161bf8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x161bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_161bfc:
    // 0x161bfc: 0xc0581c0  jal         func_160700
label_161c00:
    if (ctx->pc == 0x161C00u) {
        ctx->pc = 0x161C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161BFCu;
        // 0x161c00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161C04u;
        goto label_161c04;
    }
    ctx->pc = 0x161BFCu;
    SET_GPR_U32(ctx, 31, 0x161C04u);
    ctx->pc = 0x161C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161BFCu;
    // 0x161c00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160700u, 0x161BFCu, 0x161C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C04u;
label_161c04:
    // 0x161c04: 0x3c074000  lui         $a3, 0x4000
    ctx->pc = 0x161c04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16384 << 16));
label_161c08:
    // 0x161c08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x161c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_161c0c:
    // 0x161c0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x161c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_161c10:
    // 0x161c10: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x161c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_161c14:
    // 0x161c14: 0xc058308  jal         func_160C20
label_161c18:
    if (ctx->pc == 0x161C18u) {
        ctx->pc = 0x161C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C14u;
        // 0x161c18: 0x34e70055  ori         $a3, $a3, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)85);
        ctx->in_delay_slot = false;
        ctx->pc = 0x161C1Cu;
        goto label_161c1c;
    }
    ctx->pc = 0x161C14u;
    SET_GPR_U32(ctx, 31, 0x161C1Cu);
    ctx->pc = 0x161C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C14u;
    // 0x161c18: 0x34e70055  ori         $a3, $a3, 0x55 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)85);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C20u, 0x161C14u, 0x161C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C1Cu;
label_161c1c:
    // 0x161c1c: 0x3c074000  lui         $a3, 0x4000
    ctx->pc = 0x161c1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16384 << 16));
label_161c20:
    // 0x161c20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x161c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_161c24:
    // 0x161c24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x161c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_161c28:
    // 0x161c28: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x161c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_161c2c:
    // 0x161c2c: 0xc058308  jal         func_160C20
label_161c30:
    if (ctx->pc == 0x161C30u) {
        ctx->pc = 0x161C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C2Cu;
        // 0x161c30: 0x34e70055  ori         $a3, $a3, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)85);
        ctx->in_delay_slot = false;
        ctx->pc = 0x161C34u;
        goto label_161c34;
    }
    ctx->pc = 0x161C2Cu;
    SET_GPR_U32(ctx, 31, 0x161C34u);
    ctx->pc = 0x161C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C2Cu;
    // 0x161c30: 0x34e70055  ori         $a3, $a3, 0x55 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)85);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C20u, 0x161C2Cu, 0x161C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C34u;
label_161c34:
    // 0x161c34: 0x3c074000  lui         $a3, 0x4000
    ctx->pc = 0x161c34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16384 << 16));
label_161c38:
    // 0x161c38: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x161c38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_161c3c:
    // 0x161c3c: 0x34e70055  ori         $a3, $a3, 0x55
    ctx->pc = 0x161c3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)85);
label_161c40:
    // 0x161c40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x161c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_161c44:
    // 0x161c44: 0xc058308  jal         func_160C20
label_161c48:
    if (ctx->pc == 0x161C48u) {
        ctx->pc = 0x161C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C44u;
        // 0x161c48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161C4Cu;
        goto label_161c4c;
    }
    ctx->pc = 0x161C44u;
    SET_GPR_U32(ctx, 31, 0x161C4Cu);
    ctx->pc = 0x161C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C44u;
    // 0x161c48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C20u, 0x161C44u, 0x161C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C4Cu;
label_161c4c:
    // 0x161c4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x161c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_161c50:
    // 0x161c50: 0xc058592  jal         func_161648
label_161c54:
    if (ctx->pc == 0x161C54u) {
        ctx->pc = 0x161C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C50u;
        // 0x161c54: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161C58u;
        goto label_161c58;
    }
    ctx->pc = 0x161C50u;
    SET_GPR_U32(ctx, 31, 0x161C58u);
    ctx->pc = 0x161C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C50u;
    // 0x161c54: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161648u, 0x161C50u, 0x161C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C58u;
label_161c58:
    // 0x161c58: 0x8e03c2b8  lw          $v1, -0x3D48($s0)
    ctx->pc = 0x161c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951608)));
label_161c5c:
    // 0x161c5c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x161c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_161c60:
    // 0x161c60: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x161c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_161c64:
    // 0x161c64: 0x8c4200b4  lw          $v0, 0xB4($v0)
    ctx->pc = 0x161c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_161c68:
    // 0x161c68: 0x40f809  jalr        $v0
label_161c6c:
    if (ctx->pc == 0x161C6Cu) {
        ctx->pc = 0x161C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C68u;
        // 0x161c6c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161C70u;
        goto label_161c70;
    }
    ctx->pc = 0x161C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x161C70u);
        ctx->pc = 0x161C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C68u;
        // 0x161c6c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161C68u, 0x161C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x161C70u;
label_161c70:
    // 0x161c70: 0x8e23c2bc  lw          $v1, -0x3D44($s1)
    ctx->pc = 0x161c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951612)));
label_161c74:
    // 0x161c74: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x161c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_161c78:
    // 0x161c78: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x161c78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_161c7c:
    // 0x161c7c: 0x8c4200b4  lw          $v0, 0xB4($v0)
    ctx->pc = 0x161c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_161c80:
    // 0x161c80: 0x40f809  jalr        $v0
label_161c84:
    if (ctx->pc == 0x161C84u) {
        ctx->pc = 0x161C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C80u;
        // 0x161c84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161C88u;
        goto label_161c88;
    }
    ctx->pc = 0x161C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x161C88u);
        ctx->pc = 0x161C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C80u;
        // 0x161c84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161C80u, 0x161C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x161C88u;
label_161c88:
    // 0x161c88: 0x8e43c2c0  lw          $v1, -0x3D40($s2)
    ctx->pc = 0x161c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951616)));
label_161c8c:
    // 0x161c8c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x161c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_161c90:
    // 0x161c90: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x161c90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_161c94:
    // 0x161c94: 0x8c4200b4  lw          $v0, 0xB4($v0)
    ctx->pc = 0x161c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_161c98:
    // 0x161c98: 0x40f809  jalr        $v0
label_161c9c:
    if (ctx->pc == 0x161C9Cu) {
        ctx->pc = 0x161C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C98u;
        // 0x161c9c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161CA0u;
        goto label_161ca0;
    }
    ctx->pc = 0x161C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x161CA0u);
        ctx->pc = 0x161C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C98u;
        // 0x161c9c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161C98u, 0x161CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x161CA0u;
label_161ca0:
    // 0x161ca0: 0xc057b4a  jal         func_15ED28
label_161ca4:
    if (ctx->pc == 0x161CA4u) {
        ctx->pc = 0x161CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161CA0u;
        // 0x161ca4: 0x8e64c2c4  lw          $a0, -0x3D3C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294951620)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161CA8u;
        goto label_161ca8;
    }
    ctx->pc = 0x161CA0u;
    SET_GPR_U32(ctx, 31, 0x161CA8u);
    ctx->pc = 0x161CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161CA0u;
    // 0x161ca4: 0x8e64c2c4  lw          $a0, -0x3D3C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294951620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ED28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ED28u, 0x161CA0u, 0x161CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CA8u;
label_161ca8:
    // 0x161ca8: 0xc051b66  jal         func_146D98
label_161cac:
    if (ctx->pc == 0x161CACu) {
        ctx->pc = 0x161CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161CA8u;
        // 0x161cac: 0x8e84c2c8  lw          $a0, -0x3D38($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951624)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161CB0u;
        goto label_161cb0;
    }
    ctx->pc = 0x161CA8u;
    SET_GPR_U32(ctx, 31, 0x161CB0u);
    ctx->pc = 0x161CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161CA8u;
    // 0x161cac: 0x8e84c2c8  lw          $a0, -0x3D38($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951624)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D98u, 0x161CA8u, 0x161CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CB0u;
label_161cb0:
    // 0x161cb0: 0xc0580e0  jal         func_160380
label_161cb4:
    if (ctx->pc == 0x161CB4u) {
        ctx->pc = 0x161CB8u;
        goto label_161cb8;
    }
    ctx->pc = 0x161CB0u;
    SET_GPR_U32(ctx, 31, 0x161CB8u);
    ctx->pc = 0x160380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160380u, 0x161CB0u, 0x161CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CB8u;
label_161cb8:
    // 0x161cb8: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x161cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_161cbc:
    // 0x161cbc: 0x8c64f168  lw          $a0, -0xE98($v1)
    ctx->pc = 0x161cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963560)));
label_161cc0:
    // 0x161cc0: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x161cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_161cc4:
    // 0x161cc4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_161cc8:
    if (ctx->pc == 0x161CC8u) {
        ctx->pc = 0x161CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161CC4u;
        // 0x161cc8: 0x8ec2ed60  lw          $v0, -0x12A0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161CCCu;
        goto label_161ccc;
    }
    ctx->pc = 0x161CC4u;
    {
        const bool branch_taken_0x161cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161CC4u;
        // 0x161cc8: 0x8ec2ed60  lw          $v0, -0x12A0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161cc4) {
            ctx->pc = 0x161CF0u;
            goto label_161cf0;
        }
    }
    ctx->pc = 0x161CCCu;
label_161ccc:
    // 0x161ccc: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x161cccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_161cd0:
    // 0x161cd0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x161cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_161cd4:
    // 0x161cd4: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x161cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_161cd8:
    // 0x161cd8: 0x0  nop
    ctx->pc = 0x161cd8u;
    // NOP
label_161cdc:
    // 0x161cdc: 0x0  nop
    ctx->pc = 0x161cdcu;
    // NOP
label_161ce0:
    // 0x161ce0: 0x0  nop
    ctx->pc = 0x161ce0u;
    // NOP
label_161ce4:
    // 0x161ce4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_161ce8:
    if (ctx->pc == 0x161CE8u) {
        ctx->pc = 0x161CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161CE4u;
        // 0x161ce8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161CECu;
        goto label_161cec;
    }
    ctx->pc = 0x161CE4u;
    {
        const bool branch_taken_0x161ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161ce4) {
            ctx->pc = 0x161CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161CE4u;
            // 0x161ce8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161CD0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_161cd0;
        }
    }
    ctx->pc = 0x161CECu;
label_161cec:
    // 0x161cec: 0x8ec2ed60  lw          $v0, -0x12A0($s6)
    ctx->pc = 0x161cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
label_161cf0:
    // 0x161cf0: 0x26e5ed68  addiu       $a1, $s7, -0x1298
    ctx->pc = 0x161cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962536));
label_161cf4:
    // 0x161cf4: 0xac64f168  sw          $a0, -0xE98($v1)
    ctx->pc = 0x161cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963560), GPR_U32(ctx, 4));
label_161cf8:
    // 0x161cf8: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x161cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_161cfc:
    // 0x161cfc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x161cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_161d00:
    // 0x161d00: 0xaec6ed60  sw          $a2, -0x12A0($s6)
    ctx->pc = 0x161d00u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294962528), GPR_U32(ctx, 6));
label_161d04:
    // 0x161d04: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x161d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_161d08:
    // 0x161d08: 0x2cc30100  sltiu       $v1, $a2, 0x100
    ctx->pc = 0x161d08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_161d0c:
    // 0x161d0c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x161d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_161d10:
    // 0x161d10: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_161d14:
    if (ctx->pc == 0x161D14u) {
        ctx->pc = 0x161D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D10u;
        // 0x161d14: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161D18u;
        goto label_161d18;
    }
    ctx->pc = 0x161D10u;
    {
        const bool branch_taken_0x161d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x161D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D10u;
        // 0x161d14: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161d10) {
            ctx->pc = 0x161D28u;
            goto label_161d28;
        }
    }
    ctx->pc = 0x161D18u;
label_161d18:
    // 0x161d18: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x161d18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_161d1c:
    // 0x161d1c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x161d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_161d20:
    // 0x161d20: 0xc04fe32  jal         func_13F8C8
label_161d24:
    if (ctx->pc == 0x161D24u) {
        ctx->pc = 0x161D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D20u;
        // 0x161d24: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161D28u;
        goto label_161d28;
    }
    ctx->pc = 0x161D20u;
    SET_GPR_U32(ctx, 31, 0x161D28u);
    ctx->pc = 0x161D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D20u;
    // 0x161d24: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x161D20u, 0x161D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D28u;
label_161d28:
    // 0x161d28: 0x27c3bb98  addiu       $v1, $fp, -0x4468
    ctx->pc = 0x161d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294949784));
label_161d2c:
    // 0x161d2c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x161d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_161d30:
    // 0x161d30: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x161d30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_161d34:
    // 0x161d34: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x161d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_161d38:
    // 0x161d38: 0xac80c078  sw          $zero, -0x3F88($a0)
    ctx->pc = 0x161d38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294951032), GPR_U32(ctx, 0));
label_161d3c:
    // 0x161d3c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x161d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_161d40:
    // 0x161d40: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x161d40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_161d44:
    // 0x161d44: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x161d44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_161d48:
    // 0x161d48: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x161d48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_161d4c:
    // 0x161d4c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x161d4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_161d50:
    // 0x161d50: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x161d50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_161d54:
    // 0x161d54: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x161d54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_161d58:
    // 0x161d58: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x161d58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_161d5c:
    // 0x161d5c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x161d5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_161d60:
    // 0x161d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_161d64:
    // 0x161d64: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x161d64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_161d68:
    // 0x161d68: 0x3e00008  jr          $ra
label_161d6c:
    if (ctx->pc == 0x161D6Cu) {
        ctx->pc = 0x161D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D68u;
        // 0x161d6c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161D70u;
        goto label_fallthrough_0x161d68;
    }
    ctx->pc = 0x161D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D68u;
        // 0x161d6c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x161d68:
    ctx->pc = 0x161D70u;
}
