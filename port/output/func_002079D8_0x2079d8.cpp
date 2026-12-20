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

// Function: func_002079D8
// Address: 0x2079d8 - 0x207ef8
void func_002079D8_0x2079d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002079D8_0x2079d8");
#endif

    switch (ctx->pc) {
        case 0x2079d8u: goto label_2079d8;
        case 0x2079dcu: goto label_2079dc;
        case 0x2079e0u: goto label_2079e0;
        case 0x2079e4u: goto label_2079e4;
        case 0x2079e8u: goto label_2079e8;
        case 0x2079ecu: goto label_2079ec;
        case 0x2079f0u: goto label_2079f0;
        case 0x2079f4u: goto label_2079f4;
        case 0x2079f8u: goto label_2079f8;
        case 0x2079fcu: goto label_2079fc;
        case 0x207a00u: goto label_207a00;
        case 0x207a04u: goto label_207a04;
        case 0x207a08u: goto label_207a08;
        case 0x207a0cu: goto label_207a0c;
        case 0x207a10u: goto label_207a10;
        case 0x207a14u: goto label_207a14;
        case 0x207a18u: goto label_207a18;
        case 0x207a1cu: goto label_207a1c;
        case 0x207a20u: goto label_207a20;
        case 0x207a24u: goto label_207a24;
        case 0x207a28u: goto label_207a28;
        case 0x207a2cu: goto label_207a2c;
        case 0x207a30u: goto label_207a30;
        case 0x207a34u: goto label_207a34;
        case 0x207a38u: goto label_207a38;
        case 0x207a3cu: goto label_207a3c;
        case 0x207a40u: goto label_207a40;
        case 0x207a44u: goto label_207a44;
        case 0x207a48u: goto label_207a48;
        case 0x207a4cu: goto label_207a4c;
        case 0x207a50u: goto label_207a50;
        case 0x207a54u: goto label_207a54;
        case 0x207a58u: goto label_207a58;
        case 0x207a5cu: goto label_207a5c;
        case 0x207a60u: goto label_207a60;
        case 0x207a64u: goto label_207a64;
        case 0x207a68u: goto label_207a68;
        case 0x207a6cu: goto label_207a6c;
        case 0x207a70u: goto label_207a70;
        case 0x207a74u: goto label_207a74;
        case 0x207a78u: goto label_207a78;
        case 0x207a7cu: goto label_207a7c;
        case 0x207a80u: goto label_207a80;
        case 0x207a84u: goto label_207a84;
        case 0x207a88u: goto label_207a88;
        case 0x207a8cu: goto label_207a8c;
        case 0x207a90u: goto label_207a90;
        case 0x207a94u: goto label_207a94;
        case 0x207a98u: goto label_207a98;
        case 0x207a9cu: goto label_207a9c;
        case 0x207aa0u: goto label_207aa0;
        case 0x207aa4u: goto label_207aa4;
        case 0x207aa8u: goto label_207aa8;
        case 0x207aacu: goto label_207aac;
        case 0x207ab0u: goto label_207ab0;
        case 0x207ab4u: goto label_207ab4;
        case 0x207ab8u: goto label_207ab8;
        case 0x207abcu: goto label_207abc;
        case 0x207ac0u: goto label_207ac0;
        case 0x207ac4u: goto label_207ac4;
        case 0x207ac8u: goto label_207ac8;
        case 0x207accu: goto label_207acc;
        case 0x207ad0u: goto label_207ad0;
        case 0x207ad4u: goto label_207ad4;
        case 0x207ad8u: goto label_207ad8;
        case 0x207adcu: goto label_207adc;
        case 0x207ae0u: goto label_207ae0;
        case 0x207ae4u: goto label_207ae4;
        case 0x207ae8u: goto label_207ae8;
        case 0x207aecu: goto label_207aec;
        case 0x207af0u: goto label_207af0;
        case 0x207af4u: goto label_207af4;
        case 0x207af8u: goto label_207af8;
        case 0x207afcu: goto label_207afc;
        case 0x207b00u: goto label_207b00;
        case 0x207b04u: goto label_207b04;
        case 0x207b08u: goto label_207b08;
        case 0x207b0cu: goto label_207b0c;
        case 0x207b10u: goto label_207b10;
        case 0x207b14u: goto label_207b14;
        case 0x207b18u: goto label_207b18;
        case 0x207b1cu: goto label_207b1c;
        case 0x207b20u: goto label_207b20;
        case 0x207b24u: goto label_207b24;
        case 0x207b28u: goto label_207b28;
        case 0x207b2cu: goto label_207b2c;
        case 0x207b30u: goto label_207b30;
        case 0x207b34u: goto label_207b34;
        case 0x207b38u: goto label_207b38;
        case 0x207b3cu: goto label_207b3c;
        case 0x207b40u: goto label_207b40;
        case 0x207b44u: goto label_207b44;
        case 0x207b48u: goto label_207b48;
        case 0x207b4cu: goto label_207b4c;
        case 0x207b50u: goto label_207b50;
        case 0x207b54u: goto label_207b54;
        case 0x207b58u: goto label_207b58;
        case 0x207b5cu: goto label_207b5c;
        case 0x207b60u: goto label_207b60;
        case 0x207b64u: goto label_207b64;
        case 0x207b68u: goto label_207b68;
        case 0x207b6cu: goto label_207b6c;
        case 0x207b70u: goto label_207b70;
        case 0x207b74u: goto label_207b74;
        case 0x207b78u: goto label_207b78;
        case 0x207b7cu: goto label_207b7c;
        case 0x207b80u: goto label_207b80;
        case 0x207b84u: goto label_207b84;
        case 0x207b88u: goto label_207b88;
        case 0x207b8cu: goto label_207b8c;
        case 0x207b90u: goto label_207b90;
        case 0x207b94u: goto label_207b94;
        case 0x207b98u: goto label_207b98;
        case 0x207b9cu: goto label_207b9c;
        case 0x207ba0u: goto label_207ba0;
        case 0x207ba4u: goto label_207ba4;
        case 0x207ba8u: goto label_207ba8;
        case 0x207bacu: goto label_207bac;
        case 0x207bb0u: goto label_207bb0;
        case 0x207bb4u: goto label_207bb4;
        case 0x207bb8u: goto label_207bb8;
        case 0x207bbcu: goto label_207bbc;
        case 0x207bc0u: goto label_207bc0;
        case 0x207bc4u: goto label_207bc4;
        case 0x207bc8u: goto label_207bc8;
        case 0x207bccu: goto label_207bcc;
        case 0x207bd0u: goto label_207bd0;
        case 0x207bd4u: goto label_207bd4;
        case 0x207bd8u: goto label_207bd8;
        case 0x207bdcu: goto label_207bdc;
        case 0x207be0u: goto label_207be0;
        case 0x207be4u: goto label_207be4;
        case 0x207be8u: goto label_207be8;
        case 0x207becu: goto label_207bec;
        case 0x207bf0u: goto label_207bf0;
        case 0x207bf4u: goto label_207bf4;
        case 0x207bf8u: goto label_207bf8;
        case 0x207bfcu: goto label_207bfc;
        case 0x207c00u: goto label_207c00;
        case 0x207c04u: goto label_207c04;
        case 0x207c08u: goto label_207c08;
        case 0x207c0cu: goto label_207c0c;
        case 0x207c10u: goto label_207c10;
        case 0x207c14u: goto label_207c14;
        case 0x207c18u: goto label_207c18;
        case 0x207c1cu: goto label_207c1c;
        case 0x207c20u: goto label_207c20;
        case 0x207c24u: goto label_207c24;
        case 0x207c28u: goto label_207c28;
        case 0x207c2cu: goto label_207c2c;
        case 0x207c30u: goto label_207c30;
        case 0x207c34u: goto label_207c34;
        case 0x207c38u: goto label_207c38;
        case 0x207c3cu: goto label_207c3c;
        case 0x207c40u: goto label_207c40;
        case 0x207c44u: goto label_207c44;
        case 0x207c48u: goto label_207c48;
        case 0x207c4cu: goto label_207c4c;
        case 0x207c50u: goto label_207c50;
        case 0x207c54u: goto label_207c54;
        case 0x207c58u: goto label_207c58;
        case 0x207c5cu: goto label_207c5c;
        case 0x207c60u: goto label_207c60;
        case 0x207c64u: goto label_207c64;
        case 0x207c68u: goto label_207c68;
        case 0x207c6cu: goto label_207c6c;
        case 0x207c70u: goto label_207c70;
        case 0x207c74u: goto label_207c74;
        case 0x207c78u: goto label_207c78;
        case 0x207c7cu: goto label_207c7c;
        case 0x207c80u: goto label_207c80;
        case 0x207c84u: goto label_207c84;
        case 0x207c88u: goto label_207c88;
        case 0x207c8cu: goto label_207c8c;
        case 0x207c90u: goto label_207c90;
        case 0x207c94u: goto label_207c94;
        case 0x207c98u: goto label_207c98;
        case 0x207c9cu: goto label_207c9c;
        case 0x207ca0u: goto label_207ca0;
        case 0x207ca4u: goto label_207ca4;
        case 0x207ca8u: goto label_207ca8;
        case 0x207cacu: goto label_207cac;
        case 0x207cb0u: goto label_207cb0;
        case 0x207cb4u: goto label_207cb4;
        case 0x207cb8u: goto label_207cb8;
        case 0x207cbcu: goto label_207cbc;
        case 0x207cc0u: goto label_207cc0;
        case 0x207cc4u: goto label_207cc4;
        case 0x207cc8u: goto label_207cc8;
        case 0x207cccu: goto label_207ccc;
        case 0x207cd0u: goto label_207cd0;
        case 0x207cd4u: goto label_207cd4;
        case 0x207cd8u: goto label_207cd8;
        case 0x207cdcu: goto label_207cdc;
        case 0x207ce0u: goto label_207ce0;
        case 0x207ce4u: goto label_207ce4;
        case 0x207ce8u: goto label_207ce8;
        case 0x207cecu: goto label_207cec;
        case 0x207cf0u: goto label_207cf0;
        case 0x207cf4u: goto label_207cf4;
        case 0x207cf8u: goto label_207cf8;
        case 0x207cfcu: goto label_207cfc;
        case 0x207d00u: goto label_207d00;
        case 0x207d04u: goto label_207d04;
        case 0x207d08u: goto label_207d08;
        case 0x207d0cu: goto label_207d0c;
        case 0x207d10u: goto label_207d10;
        case 0x207d14u: goto label_207d14;
        case 0x207d18u: goto label_207d18;
        case 0x207d1cu: goto label_207d1c;
        case 0x207d20u: goto label_207d20;
        case 0x207d24u: goto label_207d24;
        case 0x207d28u: goto label_207d28;
        case 0x207d2cu: goto label_207d2c;
        case 0x207d30u: goto label_207d30;
        case 0x207d34u: goto label_207d34;
        case 0x207d38u: goto label_207d38;
        case 0x207d3cu: goto label_207d3c;
        case 0x207d40u: goto label_207d40;
        case 0x207d44u: goto label_207d44;
        case 0x207d48u: goto label_207d48;
        case 0x207d4cu: goto label_207d4c;
        case 0x207d50u: goto label_207d50;
        case 0x207d54u: goto label_207d54;
        case 0x207d58u: goto label_207d58;
        case 0x207d5cu: goto label_207d5c;
        case 0x207d60u: goto label_207d60;
        case 0x207d64u: goto label_207d64;
        case 0x207d68u: goto label_207d68;
        case 0x207d6cu: goto label_207d6c;
        case 0x207d70u: goto label_207d70;
        case 0x207d74u: goto label_207d74;
        case 0x207d78u: goto label_207d78;
        case 0x207d7cu: goto label_207d7c;
        case 0x207d80u: goto label_207d80;
        case 0x207d84u: goto label_207d84;
        case 0x207d88u: goto label_207d88;
        case 0x207d8cu: goto label_207d8c;
        case 0x207d90u: goto label_207d90;
        case 0x207d94u: goto label_207d94;
        case 0x207d98u: goto label_207d98;
        case 0x207d9cu: goto label_207d9c;
        case 0x207da0u: goto label_207da0;
        case 0x207da4u: goto label_207da4;
        case 0x207da8u: goto label_207da8;
        case 0x207dacu: goto label_207dac;
        case 0x207db0u: goto label_207db0;
        case 0x207db4u: goto label_207db4;
        case 0x207db8u: goto label_207db8;
        case 0x207dbcu: goto label_207dbc;
        case 0x207dc0u: goto label_207dc0;
        case 0x207dc4u: goto label_207dc4;
        case 0x207dc8u: goto label_207dc8;
        case 0x207dccu: goto label_207dcc;
        case 0x207dd0u: goto label_207dd0;
        case 0x207dd4u: goto label_207dd4;
        case 0x207dd8u: goto label_207dd8;
        case 0x207ddcu: goto label_207ddc;
        case 0x207de0u: goto label_207de0;
        case 0x207de4u: goto label_207de4;
        case 0x207de8u: goto label_207de8;
        case 0x207decu: goto label_207dec;
        case 0x207df0u: goto label_207df0;
        case 0x207df4u: goto label_207df4;
        case 0x207df8u: goto label_207df8;
        case 0x207dfcu: goto label_207dfc;
        case 0x207e00u: goto label_207e00;
        case 0x207e04u: goto label_207e04;
        case 0x207e08u: goto label_207e08;
        case 0x207e0cu: goto label_207e0c;
        case 0x207e10u: goto label_207e10;
        case 0x207e14u: goto label_207e14;
        case 0x207e18u: goto label_207e18;
        case 0x207e1cu: goto label_207e1c;
        case 0x207e20u: goto label_207e20;
        case 0x207e24u: goto label_207e24;
        case 0x207e28u: goto label_207e28;
        case 0x207e2cu: goto label_207e2c;
        case 0x207e30u: goto label_207e30;
        case 0x207e34u: goto label_207e34;
        case 0x207e38u: goto label_207e38;
        case 0x207e3cu: goto label_207e3c;
        case 0x207e40u: goto label_207e40;
        case 0x207e44u: goto label_207e44;
        case 0x207e48u: goto label_207e48;
        case 0x207e4cu: goto label_207e4c;
        case 0x207e50u: goto label_207e50;
        case 0x207e54u: goto label_207e54;
        case 0x207e58u: goto label_207e58;
        case 0x207e5cu: goto label_207e5c;
        case 0x207e60u: goto label_207e60;
        case 0x207e64u: goto label_207e64;
        case 0x207e68u: goto label_207e68;
        case 0x207e6cu: goto label_207e6c;
        case 0x207e70u: goto label_207e70;
        case 0x207e74u: goto label_207e74;
        case 0x207e78u: goto label_207e78;
        case 0x207e7cu: goto label_207e7c;
        case 0x207e80u: goto label_207e80;
        case 0x207e84u: goto label_207e84;
        case 0x207e88u: goto label_207e88;
        case 0x207e8cu: goto label_207e8c;
        case 0x207e90u: goto label_207e90;
        case 0x207e94u: goto label_207e94;
        case 0x207e98u: goto label_207e98;
        case 0x207e9cu: goto label_207e9c;
        case 0x207ea0u: goto label_207ea0;
        case 0x207ea4u: goto label_207ea4;
        case 0x207ea8u: goto label_207ea8;
        case 0x207eacu: goto label_207eac;
        case 0x207eb0u: goto label_207eb0;
        case 0x207eb4u: goto label_207eb4;
        case 0x207eb8u: goto label_207eb8;
        case 0x207ebcu: goto label_207ebc;
        case 0x207ec0u: goto label_207ec0;
        case 0x207ec4u: goto label_207ec4;
        case 0x207ec8u: goto label_207ec8;
        case 0x207eccu: goto label_207ecc;
        case 0x207ed0u: goto label_207ed0;
        case 0x207ed4u: goto label_207ed4;
        case 0x207ed8u: goto label_207ed8;
        case 0x207edcu: goto label_207edc;
        case 0x207ee0u: goto label_207ee0;
        case 0x207ee4u: goto label_207ee4;
        case 0x207ee8u: goto label_207ee8;
        case 0x207eecu: goto label_207eec;
        case 0x207ef0u: goto label_207ef0;
        case 0x207ef4u: goto label_207ef4;
        default: break;
    }

    ctx->pc = 0x2079d8u;

label_2079d8:
    // 0x2079d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2079d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2079dc:
    // 0x2079dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2079dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2079e0:
    // 0x2079e0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2079e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2079e4:
    // 0x2079e4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2079e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2079e8:
    // 0x2079e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2079e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2079ec:
    // 0x2079ec: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2079ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2079f0:
    // 0x2079f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2079f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2079f4:
    // 0x2079f4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2079f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2079f8:
    // 0x2079f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2079f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2079fc:
    // 0x2079fc: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x2079fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_207a00:
    // 0x207a00: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x207a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_207a04:
    // 0x207a04: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x207a04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_207a08:
    // 0x207a08: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x207a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_207a0c:
    // 0x207a0c: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x207a0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_207a10:
    // 0x207a10: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x207a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_207a14:
    // 0x207a14: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x207a14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_207a18:
    // 0x207a18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x207a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_207a1c:
    // 0x207a1c: 0x8fb20090  lw          $s2, 0x90($sp)
    ctx->pc = 0x207a1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_207a20:
    // 0x207a20: 0x10e2001b  beq         $a3, $v0, . + 4 + (0x1B << 2)
label_207a24:
    if (ctx->pc == 0x207A24u) {
        ctx->pc = 0x207A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A20u;
        // 0x207a24: 0x8fb70098  lw          $s7, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207A28u;
        goto label_207a28;
    }
    ctx->pc = 0x207A20u;
    {
        const bool branch_taken_0x207a20 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x207A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A20u;
        // 0x207a24: 0x8fb70098  lw          $s7, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a20) {
            ctx->pc = 0x207A90u;
            goto label_207a90;
        }
    }
    ctx->pc = 0x207A28u;
label_207a28:
    // 0x207a28: 0x8222001c  lb          $v0, 0x1C($s1)
    ctx->pc = 0x207a28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
label_207a2c:
    // 0x207a2c: 0x14e20126  bne         $a3, $v0, . + 4 + (0x126 << 2)
label_207a30:
    if (ctx->pc == 0x207A30u) {
        ctx->pc = 0x207A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A2Cu;
        // 0x207a30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207A34u;
        goto label_207a34;
    }
    ctx->pc = 0x207A2Cu;
    {
        const bool branch_taken_0x207a2c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x207A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A2Cu;
        // 0x207a30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a2c) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207A34u;
label_207a34:
    // 0x207a34: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x207a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_207a38:
    // 0x207a38: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
label_207a3c:
    if (ctx->pc == 0x207A3Cu) {
        ctx->pc = 0x207A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A38u;
        // 0x207a3c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207A40u;
        goto label_207a40;
    }
    ctx->pc = 0x207A38u;
    {
        const bool branch_taken_0x207a38 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x207A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A38u;
        // 0x207a3c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a38) {
            ctx->pc = 0x207A50u;
            goto label_207a50;
        }
    }
    ctx->pc = 0x207A40u;
label_207a40:
    // 0x207a40: 0x10e2000b  beq         $a3, $v0, . + 4 + (0xB << 2)
label_207a44:
    if (ctx->pc == 0x207A44u) {
        ctx->pc = 0x207A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A40u;
        // 0x207a44: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207A48u;
        goto label_207a48;
    }
    ctx->pc = 0x207A40u;
    {
        const bool branch_taken_0x207a40 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x207A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A40u;
        // 0x207a44: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a40) {
            ctx->pc = 0x207A70u;
            goto label_207a70;
        }
    }
    ctx->pc = 0x207A48u;
label_207a48:
    // 0x207a48: 0x10000012  b           . + 4 + (0x12 << 2)
label_207a4c:
    if (ctx->pc == 0x207A4Cu) {
        ctx->pc = 0x207A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A48u;
        // 0x207a4c: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207A50u;
        goto label_207a50;
    }
    ctx->pc = 0x207A48u;
    {
        const bool branch_taken_0x207a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A48u;
        // 0x207a4c: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a48) {
            ctx->pc = 0x207A94u;
            goto label_207a94;
        }
    }
    ctx->pc = 0x207A50u;
label_207a50:
    // 0x207a50: 0x8223001d  lb          $v1, 0x1D($s1)
    ctx->pc = 0x207a50u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
label_207a54:
    // 0x207a54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x207a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_207a58:
    // 0x207a58: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_207a5c:
    if (ctx->pc == 0x207A5Cu) {
        ctx->pc = 0x207A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A58u;
        // 0x207a5c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207A60u;
        goto label_207a60;
    }
    ctx->pc = 0x207A58u;
    {
        const bool branch_taken_0x207a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x207A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A58u;
        // 0x207a5c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a58) {
            ctx->pc = 0x207A68u;
            goto label_207a68;
        }
    }
    ctx->pc = 0x207A60u;
label_207a60:
    // 0x207a60: 0x10000119  b           . + 4 + (0x119 << 2)
label_207a64:
    if (ctx->pc == 0x207A64u) {
        ctx->pc = 0x207A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A60u;
        // 0x207a64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207A68u;
        goto label_207a68;
    }
    ctx->pc = 0x207A60u;
    {
        const bool branch_taken_0x207a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A60u;
        // 0x207a64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a60) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207A68u;
label_207a68:
    // 0x207a68: 0x10000002  b           . + 4 + (0x2 << 2)
label_207a6c:
    if (ctx->pc == 0x207A6Cu) {
        ctx->pc = 0x207A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A68u;
        // 0x207a6c: 0x8e0300a4  lw          $v1, 0xA4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207A70u;
        goto label_207a70;
    }
    ctx->pc = 0x207A68u;
    {
        const bool branch_taken_0x207a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A68u;
        // 0x207a6c: 0x8e0300a4  lw          $v1, 0xA4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a68) {
            ctx->pc = 0x207A74u;
            goto label_207a74;
        }
    }
    ctx->pc = 0x207A70u;
label_207a70:
    // 0x207a70: 0x8e0300a8  lw          $v1, 0xA8($s0)
    ctx->pc = 0x207a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
label_207a74:
    // 0x207a74: 0x8c42ed58  lw          $v0, -0x12A8($v0)
    ctx->pc = 0x207a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962520)));
label_207a78:
    // 0x207a78: 0x14620113  bne         $v1, $v0, . + 4 + (0x113 << 2)
label_207a7c:
    if (ctx->pc == 0x207A7Cu) {
        ctx->pc = 0x207A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A78u;
        // 0x207a7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207A80u;
        goto label_207a80;
    }
    ctx->pc = 0x207A78u;
    {
        const bool branch_taken_0x207a78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x207A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A78u;
        // 0x207a7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a78) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207A80u;
label_207a80:
    // 0x207a80: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x207a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_207a84:
    // 0x207a84: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x207a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_207a88:
    // 0x207a88: 0x1040010f  beqz        $v0, . + 4 + (0x10F << 2)
label_207a8c:
    if (ctx->pc == 0x207A8Cu) {
        ctx->pc = 0x207A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A88u;
        // 0x207a8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207A90u;
        goto label_207a90;
    }
    ctx->pc = 0x207A88u;
    {
        const bool branch_taken_0x207a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A88u;
        // 0x207a8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a88) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207A90u;
label_207a90:
    // 0x207a90: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x207a90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_207a94:
    // 0x207a94: 0xc81024  and         $v0, $a2, $t0
    ctx->pc = 0x207a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 8));
label_207a98:
    // 0x207a98: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
label_207a9c:
    if (ctx->pc == 0x207A9Cu) {
        ctx->pc = 0x207A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A98u;
        // 0x207a9c: 0x30c20400  andi        $v0, $a2, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207AA0u;
        goto label_207aa0;
    }
    ctx->pc = 0x207A98u;
    {
        const bool branch_taken_0x207a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A98u;
        // 0x207a9c: 0x30c20400  andi        $v0, $a2, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a98) {
            ctx->pc = 0x207A60u;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_207a60;
        }
    }
    ctx->pc = 0x207AA0u;
label_207aa0:
    // 0x207aa0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_207aa4:
    if (ctx->pc == 0x207AA4u) {
        ctx->pc = 0x207AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AA0u;
        // 0x207aa4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207AA8u;
        goto label_207aa8;
    }
    ctx->pc = 0x207AA0u;
    {
        const bool branch_taken_0x207aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AA0u;
        // 0x207aa4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207aa0) {
            ctx->pc = 0x207ADCu;
            goto label_207adc;
        }
    }
    ctx->pc = 0x207AA8u;
label_207aa8:
    // 0x207aa8: 0x8e050080  lw          $a1, 0x80($s0)
    ctx->pc = 0x207aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_207aac:
    // 0x207aac: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x207aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_207ab0:
    // 0x207ab0: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x207ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_207ab4:
    // 0x207ab4: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x207ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_207ab8:
    // 0x207ab8: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x207ab8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_207abc:
    // 0x207abc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x207abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_207ac0:
    // 0x207ac0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x207ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_207ac4:
    // 0x207ac4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x207ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_207ac8:
    // 0x207ac8: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_207acc:
    if (ctx->pc == 0x207ACCu) {
        ctx->pc = 0x207ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AC8u;
        // 0x207acc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207AD0u;
        goto label_207ad0;
    }
    ctx->pc = 0x207AC8u;
    {
        const bool branch_taken_0x207ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x207ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AC8u;
        // 0x207acc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ac8) {
            ctx->pc = 0x207AD4u;
            goto label_207ad4;
        }
    }
    ctx->pc = 0x207AD0u;
label_207ad0:
    // 0x207ad0: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x207ad0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_207ad4:
    // 0x207ad4: 0x10e000fc  beqz        $a3, . + 4 + (0xFC << 2)
label_207ad8:
    if (ctx->pc == 0x207AD8u) {
        ctx->pc = 0x207AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AD4u;
        // 0x207ad8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207ADCu;
        goto label_207adc;
    }
    ctx->pc = 0x207AD4u;
    {
        const bool branch_taken_0x207ad4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x207AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AD4u;
        // 0x207ad8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ad4) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207ADCu;
label_207adc:
    // 0x207adc: 0x30c20800  andi        $v0, $a2, 0x800
    ctx->pc = 0x207adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2048);
label_207ae0:
    // 0x207ae0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_207ae4:
    if (ctx->pc == 0x207AE4u) {
        ctx->pc = 0x207AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AE0u;
        // 0x207ae4: 0x30c20008  andi        $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207AE8u;
        goto label_207ae8;
    }
    ctx->pc = 0x207AE0u;
    {
        const bool branch_taken_0x207ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AE0u;
        // 0x207ae4: 0x30c20008  andi        $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ae0) {
            ctx->pc = 0x207AF8u;
            goto label_207af8;
        }
    }
    ctx->pc = 0x207AE8u;
label_207ae8:
    // 0x207ae8: 0x8e0201ac  lw          $v0, 0x1AC($s0)
    ctx->pc = 0x207ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
label_207aec:
    // 0x207aec: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x207aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_207af0:
    // 0x207af0: 0x1040ffdb  beqz        $v0, . + 4 + (-0x25 << 2)
label_207af4:
    if (ctx->pc == 0x207AF4u) {
        ctx->pc = 0x207AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AF0u;
        // 0x207af4: 0x30c20008  andi        $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207AF8u;
        goto label_207af8;
    }
    ctx->pc = 0x207AF0u;
    {
        const bool branch_taken_0x207af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AF0u;
        // 0x207af4: 0x30c20008  andi        $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207af0) {
            ctx->pc = 0x207A60u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_207a60;
        }
    }
    ctx->pc = 0x207AF8u;
label_207af8:
    // 0x207af8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_207afc:
    if (ctx->pc == 0x207AFCu) {
        ctx->pc = 0x207AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AF8u;
        // 0x207afc: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207B00u;
        goto label_207b00;
    }
    ctx->pc = 0x207AF8u;
    {
        const bool branch_taken_0x207af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AF8u;
        // 0x207afc: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207af8) {
            ctx->pc = 0x207B10u;
            goto label_207b10;
        }
    }
    ctx->pc = 0x207B00u;
label_207b00:
    // 0x207b00: 0x8e0201ac  lw          $v0, 0x1AC($s0)
    ctx->pc = 0x207b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
label_207b04:
    // 0x207b04: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x207b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
label_207b08:
    // 0x207b08: 0x1040ffd5  beqz        $v0, . + 4 + (-0x2B << 2)
label_207b0c:
    if (ctx->pc == 0x207B0Cu) {
        ctx->pc = 0x207B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B08u;
        // 0x207b0c: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207B10u;
        goto label_207b10;
    }
    ctx->pc = 0x207B08u;
    {
        const bool branch_taken_0x207b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B08u;
        // 0x207b0c: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b08) {
            ctx->pc = 0x207A60u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_207a60;
        }
    }
    ctx->pc = 0x207B10u;
label_207b10:
    // 0x207b10: 0x82230021  lb          $v1, 0x21($s1)
    ctx->pc = 0x207b10u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
label_207b14:
    // 0x207b14: 0x90422d3d  lbu         $v0, 0x2D3D($v0)
    ctx->pc = 0x207b14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11581)));
label_207b18:
    // 0x207b18: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x207b18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_207b1c:
    // 0x207b1c: 0x144000ea  bnez        $v0, . + 4 + (0xEA << 2)
label_207b20:
    if (ctx->pc == 0x207B20u) {
        ctx->pc = 0x207B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B1Cu;
        // 0x207b20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207B24u;
        goto label_207b24;
    }
    ctx->pc = 0x207B1Cu;
    {
        const bool branch_taken_0x207b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B1Cu;
        // 0x207b20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b1c) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207B24u;
label_207b24:
    // 0x207b24: 0x30c28000  andi        $v0, $a2, 0x8000
    ctx->pc = 0x207b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
label_207b28:
    // 0x207b28: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_207b2c:
    if (ctx->pc == 0x207B2Cu) {
        ctx->pc = 0x207B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B28u;
        // 0x207b2c: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207B30u;
        goto label_207b30;
    }
    ctx->pc = 0x207B28u;
    {
        const bool branch_taken_0x207b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B28u;
        // 0x207b2c: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b28) {
            ctx->pc = 0x207B70u;
            goto label_207b70;
        }
    }
    ctx->pc = 0x207B30u;
label_207b30:
    // 0x207b30: 0x30c22000  andi        $v0, $a2, 0x2000
    ctx->pc = 0x207b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8192);
label_207b34:
    // 0x207b34: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_207b38:
    if (ctx->pc == 0x207B38u) {
        ctx->pc = 0x207B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B34u;
        // 0x207b38: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207B3Cu;
        goto label_207b3c;
    }
    ctx->pc = 0x207B34u;
    {
        const bool branch_taken_0x207b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B34u;
        // 0x207b38: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b34) {
            ctx->pc = 0x207B58u;
            goto label_207b58;
        }
    }
    ctx->pc = 0x207B3Cu;
label_207b3c:
    // 0x207b3c: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x207b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_207b40:
    // 0x207b40: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x207b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_207b44:
    // 0x207b44: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x207b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_207b48:
    // 0x207b48: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_207b4c:
    if (ctx->pc == 0x207B4Cu) {
        ctx->pc = 0x207B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B48u;
        // 0x207b4c: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207B50u;
        goto label_207b50;
    }
    ctx->pc = 0x207B48u;
    {
        const bool branch_taken_0x207b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B48u;
        // 0x207b4c: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b48) {
            ctx->pc = 0x207B70u;
            goto label_207b70;
        }
    }
    ctx->pc = 0x207B50u;
label_207b50:
    // 0x207b50: 0x100000dd  b           . + 4 + (0xDD << 2)
label_207b54:
    if (ctx->pc == 0x207B54u) {
        ctx->pc = 0x207B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B50u;
        // 0x207b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207B58u;
        goto label_207b58;
    }
    ctx->pc = 0x207B50u;
    {
        const bool branch_taken_0x207b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B50u;
        // 0x207b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b50) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207B58u;
label_207b58:
    // 0x207b58: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x207b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_207b5c:
    // 0x207b5c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x207b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_207b60:
    // 0x207b60: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x207b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_207b64:
    // 0x207b64: 0x144000d8  bnez        $v0, . + 4 + (0xD8 << 2)
label_207b68:
    if (ctx->pc == 0x207B68u) {
        ctx->pc = 0x207B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B64u;
        // 0x207b68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207B6Cu;
        goto label_207b6c;
    }
    ctx->pc = 0x207B64u;
    {
        const bool branch_taken_0x207b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B64u;
        // 0x207b68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b64) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207B6Cu;
label_207b6c:
    // 0x207b6c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x207b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
label_207b70:
    // 0x207b70: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x207b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
label_207b74:
    // 0x207b74: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_207b78:
    if (ctx->pc == 0x207B78u) {
        ctx->pc = 0x207B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B74u;
        // 0x207b78: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207B7Cu;
        goto label_207b7c;
    }
    ctx->pc = 0x207B74u;
    {
        const bool branch_taken_0x207b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B74u;
        // 0x207b78: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b74) {
            ctx->pc = 0x207BC0u;
            goto label_207bc0;
        }
    }
    ctx->pc = 0x207B7Cu;
label_207b7c:
    // 0x207b7c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x207b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_207b80:
    // 0x207b80: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x207b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
label_207b84:
    // 0x207b84: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_207b88:
    if (ctx->pc == 0x207B88u) {
        ctx->pc = 0x207B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B84u;
        // 0x207b88: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207B8Cu;
        goto label_207b8c;
    }
    ctx->pc = 0x207B84u;
    {
        const bool branch_taken_0x207b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B84u;
        // 0x207b88: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b84) {
            ctx->pc = 0x207BA8u;
            goto label_207ba8;
        }
    }
    ctx->pc = 0x207B8Cu;
label_207b8c:
    // 0x207b8c: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x207b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_207b90:
    // 0x207b90: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x207b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_207b94:
    // 0x207b94: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x207b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_207b98:
    // 0x207b98: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_207b9c:
    if (ctx->pc == 0x207B9Cu) {
        ctx->pc = 0x207B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B98u;
        // 0x207b9c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207BA0u;
        goto label_207ba0;
    }
    ctx->pc = 0x207B98u;
    {
        const bool branch_taken_0x207b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B98u;
        // 0x207b9c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b98) {
            ctx->pc = 0x207BC0u;
            goto label_207bc0;
        }
    }
    ctx->pc = 0x207BA0u;
label_207ba0:
    // 0x207ba0: 0x100000c9  b           . + 4 + (0xC9 << 2)
label_207ba4:
    if (ctx->pc == 0x207BA4u) {
        ctx->pc = 0x207BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BA0u;
        // 0x207ba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207BA8u;
        goto label_207ba8;
    }
    ctx->pc = 0x207BA0u;
    {
        const bool branch_taken_0x207ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BA0u;
        // 0x207ba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ba0) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207BA8u;
label_207ba8:
    // 0x207ba8: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x207ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_207bac:
    // 0x207bac: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x207bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_207bb0:
    // 0x207bb0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x207bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_207bb4:
    // 0x207bb4: 0x144000c4  bnez        $v0, . + 4 + (0xC4 << 2)
label_207bb8:
    if (ctx->pc == 0x207BB8u) {
        ctx->pc = 0x207BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BB4u;
        // 0x207bb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207BBCu;
        goto label_207bbc;
    }
    ctx->pc = 0x207BB4u;
    {
        const bool branch_taken_0x207bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BB4u;
        // 0x207bb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207bb4) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207BBCu;
label_207bbc:
    // 0x207bbc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x207bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_207bc0:
    // 0x207bc0: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x207bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
label_207bc4:
    // 0x207bc4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_207bc8:
    if (ctx->pc == 0x207BC8u) {
        ctx->pc = 0x207BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BC4u;
        // 0x207bc8: 0x30c20200  andi        $v0, $a2, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207BCCu;
        goto label_207bcc;
    }
    ctx->pc = 0x207BC4u;
    {
        const bool branch_taken_0x207bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BC4u;
        // 0x207bc8: 0x30c20200  andi        $v0, $a2, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207bc4) {
            ctx->pc = 0x207C10u;
            goto label_207c10;
        }
    }
    ctx->pc = 0x207BCCu;
label_207bcc:
    // 0x207bcc: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x207bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
label_207bd0:
    // 0x207bd0: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x207bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
label_207bd4:
    // 0x207bd4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_207bd8:
    if (ctx->pc == 0x207BD8u) {
        ctx->pc = 0x207BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BD4u;
        // 0x207bd8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207BDCu;
        goto label_207bdc;
    }
    ctx->pc = 0x207BD4u;
    {
        const bool branch_taken_0x207bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BD4u;
        // 0x207bd8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207bd4) {
            ctx->pc = 0x207BF8u;
            goto label_207bf8;
        }
    }
    ctx->pc = 0x207BDCu;
label_207bdc:
    // 0x207bdc: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x207bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_207be0:
    // 0x207be0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x207be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_207be4:
    // 0x207be4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x207be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_207be8:
    // 0x207be8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_207bec:
    if (ctx->pc == 0x207BECu) {
        ctx->pc = 0x207BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BE8u;
        // 0x207bec: 0x30c20200  andi        $v0, $a2, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207BF0u;
        goto label_207bf0;
    }
    ctx->pc = 0x207BE8u;
    {
        const bool branch_taken_0x207be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BE8u;
        // 0x207bec: 0x30c20200  andi        $v0, $a2, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207be8) {
            ctx->pc = 0x207C10u;
            goto label_207c10;
        }
    }
    ctx->pc = 0x207BF0u;
label_207bf0:
    // 0x207bf0: 0x100000b5  b           . + 4 + (0xB5 << 2)
label_207bf4:
    if (ctx->pc == 0x207BF4u) {
        ctx->pc = 0x207BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BF0u;
        // 0x207bf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207BF8u;
        goto label_207bf8;
    }
    ctx->pc = 0x207BF0u;
    {
        const bool branch_taken_0x207bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BF0u;
        // 0x207bf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207bf0) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207BF8u;
label_207bf8:
    // 0x207bf8: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x207bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_207bfc:
    // 0x207bfc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x207bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_207c00:
    // 0x207c00: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x207c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_207c04:
    // 0x207c04: 0x144000b0  bnez        $v0, . + 4 + (0xB0 << 2)
label_207c08:
    if (ctx->pc == 0x207C08u) {
        ctx->pc = 0x207C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C04u;
        // 0x207c08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207C0Cu;
        goto label_207c0c;
    }
    ctx->pc = 0x207C04u;
    {
        const bool branch_taken_0x207c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C04u;
        // 0x207c08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207c04) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207C0Cu;
label_207c0c:
    // 0x207c0c: 0x30c20200  andi        $v0, $a2, 0x200
    ctx->pc = 0x207c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)512);
label_207c10:
    // 0x207c10: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_207c14:
    if (ctx->pc == 0x207C14u) {
        ctx->pc = 0x207C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C10u;
        // 0x207c14: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207C18u;
        goto label_207c18;
    }
    ctx->pc = 0x207C10u;
    {
        const bool branch_taken_0x207c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x207c10) {
            ctx->pc = 0x207C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207C10u;
            // 0x207c14: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207C58u;
            goto label_207c58;
        }
    }
    ctx->pc = 0x207C18u;
label_207c18:
    // 0x207c18: 0x30c20100  andi        $v0, $a2, 0x100
    ctx->pc = 0x207c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)256);
label_207c1c:
    // 0x207c1c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_207c20:
    if (ctx->pc == 0x207C20u) {
        ctx->pc = 0x207C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C1Cu;
        // 0x207c20: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207C24u;
        goto label_207c24;
    }
    ctx->pc = 0x207C1Cu;
    {
        const bool branch_taken_0x207c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C1Cu;
        // 0x207c20: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207c1c) {
            ctx->pc = 0x207C40u;
            goto label_207c40;
        }
    }
    ctx->pc = 0x207C24u;
label_207c24:
    // 0x207c24: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x207c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_207c28:
    // 0x207c28: 0xc090c5c  jal         func_243170
label_207c2c:
    if (ctx->pc == 0x207C2Cu) {
        ctx->pc = 0x207C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C28u;
        // 0x207c2c: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207C30u;
        goto label_207c30;
    }
    ctx->pc = 0x207C28u;
    SET_GPR_U32(ctx, 31, 0x207C30u);
    ctx->pc = 0x207C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207C28u;
    // 0x207c2c: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243170u, 0x207C28u, 0x207C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C30u;
label_207c30:
    // 0x207c30: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_207c34:
    if (ctx->pc == 0x207C34u) {
        ctx->pc = 0x207C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C30u;
        // 0x207c34: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207C38u;
        goto label_207c38;
    }
    ctx->pc = 0x207C30u;
    {
        const bool branch_taken_0x207c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x207c30) {
            ctx->pc = 0x207C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207C30u;
            // 0x207c34: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207C58u;
            goto label_207c58;
        }
    }
    ctx->pc = 0x207C38u;
label_207c38:
    // 0x207c38: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_207c3c:
    if (ctx->pc == 0x207C3Cu) {
        ctx->pc = 0x207C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C38u;
        // 0x207c3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207C40u;
        goto label_207c40;
    }
    ctx->pc = 0x207C38u;
    {
        const bool branch_taken_0x207c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C38u;
        // 0x207c3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207c38) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207C40u;
label_207c40:
    // 0x207c40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x207c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_207c44:
    // 0x207c44: 0xc090c5c  jal         func_243170
label_207c48:
    if (ctx->pc == 0x207C48u) {
        ctx->pc = 0x207C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C44u;
        // 0x207c48: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207C4Cu;
        goto label_207c4c;
    }
    ctx->pc = 0x207C44u;
    SET_GPR_U32(ctx, 31, 0x207C4Cu);
    ctx->pc = 0x207C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207C44u;
    // 0x207c48: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243170u, 0x207C44u, 0x207C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C4Cu;
label_207c4c:
    // 0x207c4c: 0x1440009e  bnez        $v0, . + 4 + (0x9E << 2)
label_207c50:
    if (ctx->pc == 0x207C50u) {
        ctx->pc = 0x207C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C4Cu;
        // 0x207c50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207C54u;
        goto label_207c54;
    }
    ctx->pc = 0x207C4Cu;
    {
        const bool branch_taken_0x207c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C4Cu;
        // 0x207c50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207c4c) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207C54u;
label_207c54:
    // 0x207c54: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x207c54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_207c58:
    // 0x207c58: 0x30c20040  andi        $v0, $a2, 0x40
    ctx->pc = 0x207c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)64);
label_207c5c:
    // 0x207c5c: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
label_207c60:
    if (ctx->pc == 0x207C60u) {
        ctx->pc = 0x207C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C5Cu;
        // 0x207c60: 0x8e02004c  lw          $v0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207C64u;
        goto label_207c64;
    }
    ctx->pc = 0x207C5Cu;
    {
        const bool branch_taken_0x207c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x207c5c) {
            ctx->pc = 0x207C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207C5Cu;
            // 0x207c60: 0x8e02004c  lw          $v0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207CECu;
            goto label_207cec;
        }
    }
    ctx->pc = 0x207C64u;
label_207c64:
    // 0x207c64: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x207c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_207c68:
    // 0x207c68: 0x8c620174  lw          $v0, 0x174($v1)
    ctx->pc = 0x207c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 372)));
label_207c6c:
    // 0x207c6c: 0x4410011  bgez        $v0, . + 4 + (0x11 << 2)
label_207c70:
    if (ctx->pc == 0x207C70u) {
        ctx->pc = 0x207C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C6Cu;
        // 0x207c70: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207C74u;
        goto label_207c74;
    }
    ctx->pc = 0x207C6Cu;
    {
        const bool branch_taken_0x207c6c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x207C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C6Cu;
        // 0x207c70: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207c6c) {
            ctx->pc = 0x207CB4u;
            goto label_207cb4;
        }
    }
    ctx->pc = 0x207C74u;
label_207c74:
    // 0x207c74: 0x8e040080  lw          $a0, 0x80($s0)
    ctx->pc = 0x207c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_207c78:
    // 0x207c78: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x207c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_207c7c:
    // 0x207c7c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_207c80:
    if (ctx->pc == 0x207C80u) {
        ctx->pc = 0x207C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C7Cu;
        // 0x207c80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207C84u;
        goto label_207c84;
    }
    ctx->pc = 0x207C7Cu;
    {
        const bool branch_taken_0x207c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C7Cu;
        // 0x207c80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207c7c) {
            ctx->pc = 0x207CB4u;
            goto label_207cb4;
        }
    }
    ctx->pc = 0x207C84u;
label_207c84:
    // 0x207c84: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x207c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_207c88:
    // 0x207c88: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x207c88u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_207c8c:
    // 0x207c8c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x207c8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_207c90:
    // 0x207c90: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x207c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_207c94:
    // 0x207c94: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x207c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_207c98:
    // 0x207c98: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x207c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_207c9c:
    // 0x207c9c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x207c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_207ca0:
    // 0x207ca0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x207ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_207ca4:
    // 0x207ca4: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
label_207ca8:
    if (ctx->pc == 0x207CA8u) {
        ctx->pc = 0x207CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CA4u;
        // 0x207ca8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207CACu;
        goto label_207cac;
    }
    ctx->pc = 0x207CA4u;
    {
        const bool branch_taken_0x207ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x207CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CA4u;
        // 0x207ca8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ca4) {
            ctx->pc = 0x207CB0u;
            goto label_207cb0;
        }
    }
    ctx->pc = 0x207CACu;
label_207cac:
    // 0x207cac: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x207cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_207cb0:
    // 0x207cb0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x207cb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_207cb4:
    // 0x207cb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_207cb8:
    if (ctx->pc == 0x207CB8u) {
        ctx->pc = 0x207CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CB4u;
        // 0x207cb8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207CBCu;
        goto label_207cbc;
    }
    ctx->pc = 0x207CB4u;
    {
        const bool branch_taken_0x207cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CB4u;
        // 0x207cb8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207cb4) {
            ctx->pc = 0x207CC4u;
            goto label_207cc4;
        }
    }
    ctx->pc = 0x207CBCu;
label_207cbc:
    // 0x207cbc: 0x8c4201b8  lw          $v0, 0x1B8($v0)
    ctx->pc = 0x207cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 440)));
label_207cc0:
    // 0x207cc0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x207cc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_207cc4:
    // 0x207cc4: 0x30c20010  andi        $v0, $a2, 0x10
    ctx->pc = 0x207cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16);
label_207cc8:
    // 0x207cc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_207ccc:
    if (ctx->pc == 0x207CCCu) {
        ctx->pc = 0x207CD0u;
        goto label_207cd0;
    }
    ctx->pc = 0x207CC8u;
    {
        const bool branch_taken_0x207cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x207cc8) {
            ctx->pc = 0x207CE0u;
            goto label_207ce0;
        }
    }
    ctx->pc = 0x207CD0u;
label_207cd0:
    // 0x207cd0: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
label_207cd4:
    if (ctx->pc == 0x207CD4u) {
        ctx->pc = 0x207CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CD0u;
        // 0x207cd4: 0x8e02004c  lw          $v0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207CD8u;
        goto label_207cd8;
    }
    ctx->pc = 0x207CD0u;
    {
        const bool branch_taken_0x207cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x207cd0) {
            ctx->pc = 0x207CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207CD0u;
            // 0x207cd4: 0x8e02004c  lw          $v0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207CECu;
            goto label_207cec;
        }
    }
    ctx->pc = 0x207CD8u;
label_207cd8:
    // 0x207cd8: 0x1000007b  b           . + 4 + (0x7B << 2)
label_207cdc:
    if (ctx->pc == 0x207CDCu) {
        ctx->pc = 0x207CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CD8u;
        // 0x207cdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207CE0u;
        goto label_207ce0;
    }
    ctx->pc = 0x207CD8u;
    {
        const bool branch_taken_0x207cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CD8u;
        // 0x207cdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207cd8) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207CE0u;
label_207ce0:
    // 0x207ce0: 0x14600079  bnez        $v1, . + 4 + (0x79 << 2)
label_207ce4:
    if (ctx->pc == 0x207CE4u) {
        ctx->pc = 0x207CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CE0u;
        // 0x207ce4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207CE8u;
        goto label_207ce8;
    }
    ctx->pc = 0x207CE0u;
    {
        const bool branch_taken_0x207ce0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x207CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CE0u;
        // 0x207ce4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ce0) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207CE8u;
label_207ce8:
    // 0x207ce8: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x207ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_207cec:
    // 0x207cec: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_207cf0:
    if (ctx->pc == 0x207CF0u) {
        ctx->pc = 0x207CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CECu;
        // 0x207cf0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207CF4u;
        goto label_207cf4;
    }
    ctx->pc = 0x207CECu;
    {
        const bool branch_taken_0x207cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CECu;
        // 0x207cf0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207cec) {
            ctx->pc = 0x207D78u;
            goto label_207d78;
        }
    }
    ctx->pc = 0x207CF4u;
label_207cf4:
    // 0x207cf4: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x207cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_207cf8:
    // 0x207cf8: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x207cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_207cfc:
    // 0x207cfc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x207cfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_207d00:
    // 0x207d00: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_207d04:
    if (ctx->pc == 0x207D04u) {
        ctx->pc = 0x207D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D00u;
        // 0x207d04: 0xc4400008  lwc1        $f0, 0x8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x207D08u;
        goto label_207d08;
    }
    ctx->pc = 0x207D00u;
    {
        const bool branch_taken_0x207d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x207D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D00u;
        // 0x207d04: 0xc4400008  lwc1        $f0, 0x8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d00) {
            ctx->pc = 0x207D10u;
            goto label_207d10;
        }
    }
    ctx->pc = 0x207D08u;
label_207d08:
    // 0x207d08: 0xc461001c  lwc1        $f1, 0x1C($v1)
    ctx->pc = 0x207d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_207d0c:
    // 0x207d0c: 0x0  nop
    ctx->pc = 0x207d0cu;
    // NOP
label_207d10:
    // 0x207d10: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x207d10u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_207d14:
    // 0x207d14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x207d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_207d18:
    // 0x207d18: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x207d18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_207d1c:
    // 0x207d1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x207d1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_207d20:
    // 0x207d20: 0x46000868  max.s       $f1, $f1, $f0
    ctx->pc = 0x207d20u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
label_207d24:
    // 0x207d24: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x207d24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_207d28:
    // 0x207d28: 0x46020869  min.s       $f1, $f1, $f2
    ctx->pc = 0x207d28u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[2]);
label_207d2c:
    // 0x207d2c: 0x3c01477f  lui         $at, 0x477F
    ctx->pc = 0x207d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18303 << 16));
label_207d30:
    // 0x207d30: 0x3421ff00  ori         $at, $at, 0xFF00
    ctx->pc = 0x207d30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65280);
label_207d34:
    // 0x207d34: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x207d34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_207d38:
    // 0x207d38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x207d38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_207d3c:
    // 0x207d3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x207d3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_207d40:
    // 0x207d40: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x207d40u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_207d44:
    // 0x207d44: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x207d44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_207d48:
    // 0x207d48: 0x0  nop
    ctx->pc = 0x207d48u;
    // NOP
label_207d4c:
    // 0x207d4c: 0x4501005e  bc1t        . + 4 + (0x5E << 2)
label_207d50:
    if (ctx->pc == 0x207D50u) {
        ctx->pc = 0x207D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D4Cu;
        // 0x207d50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207D54u;
        goto label_207d54;
    }
    ctx->pc = 0x207D4Cu;
    {
        const bool branch_taken_0x207d4c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x207D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D4Cu;
        // 0x207d50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d4c) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207D54u;
label_207d54:
    // 0x207d54: 0x96220008  lhu         $v0, 0x8($s1)
    ctx->pc = 0x207d54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_207d58:
    // 0x207d58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x207d58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_207d5c:
    // 0x207d5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x207d5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_207d60:
    // 0x207d60: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x207d60u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_207d64:
    // 0x207d64: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207d64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_207d68:
    // 0x207d68: 0x0  nop
    ctx->pc = 0x207d68u;
    // NOP
label_207d6c:
    // 0x207d6c: 0x45010056  bc1t        . + 4 + (0x56 << 2)
label_207d70:
    if (ctx->pc == 0x207D70u) {
        ctx->pc = 0x207D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D6Cu;
        // 0x207d70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207D74u;
        goto label_207d74;
    }
    ctx->pc = 0x207D6Cu;
    {
        const bool branch_taken_0x207d6c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x207D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D6Cu;
        // 0x207d70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d6c) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207D74u;
label_207d74:
    // 0x207d74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x207d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_207d78:
    // 0x207d78: 0x5242000a  beql        $s2, $v0, . + 4 + (0xA << 2)
label_207d7c:
    if (ctx->pc == 0x207D7Cu) {
        ctx->pc = 0x207D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D78u;
        // 0x207d7c: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207D80u;
        goto label_207d80;
    }
    ctx->pc = 0x207D78u;
    {
        const bool branch_taken_0x207d78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x207d78) {
            ctx->pc = 0x207D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207D78u;
            // 0x207d7c: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207DA4u;
            goto label_207da4;
        }
    }
    ctx->pc = 0x207D80u;
label_207d80:
    // 0x207d80: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x207d80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_207d84:
    // 0x207d84: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x207d84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_207d88:
    // 0x207d88: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
label_207d8c:
    if (ctx->pc == 0x207D8Cu) {
        ctx->pc = 0x207D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D88u;
        // 0x207d8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207D90u;
        goto label_207d90;
    }
    ctx->pc = 0x207D88u;
    {
        const bool branch_taken_0x207d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D88u;
        // 0x207d8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d88) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207D90u;
label_207d90:
    // 0x207d90: 0x8622000e  lh          $v0, 0xE($s1)
    ctx->pc = 0x207d90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
label_207d94:
    // 0x207d94: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x207d94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_207d98:
    // 0x207d98: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
label_207d9c:
    if (ctx->pc == 0x207D9Cu) {
        ctx->pc = 0x207D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D98u;
        // 0x207d9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207DA0u;
        goto label_207da0;
    }
    ctx->pc = 0x207D98u;
    {
        const bool branch_taken_0x207d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D98u;
        // 0x207d9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d98) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207DA0u;
label_207da0:
    // 0x207da0: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x207da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_207da4:
    // 0x207da4: 0x86220010  lh          $v0, 0x10($s1)
    ctx->pc = 0x207da4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_207da8:
    // 0x207da8: 0xc4800178  lwc1        $f0, 0x178($a0)
    ctx->pc = 0x207da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_207dac:
    // 0x207dac: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x207dacu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_207db0:
    // 0x207db0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x207db0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_207db4:
    // 0x207db4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x207db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_207db8:
    // 0x207db8: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_207dbc:
    if (ctx->pc == 0x207DBCu) {
        ctx->pc = 0x207DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DB8u;
        // 0x207dbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207DC0u;
        goto label_207dc0;
    }
    ctx->pc = 0x207DB8u;
    {
        const bool branch_taken_0x207db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DB8u;
        // 0x207dbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207db8) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207DC0u;
label_207dc0:
    // 0x207dc0: 0x86220012  lh          $v0, 0x12($s1)
    ctx->pc = 0x207dc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
label_207dc4:
    // 0x207dc4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x207dc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_207dc8:
    // 0x207dc8: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
label_207dcc:
    if (ctx->pc == 0x207DCCu) {
        ctx->pc = 0x207DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DC8u;
        // 0x207dcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207DD0u;
        goto label_207dd0;
    }
    ctx->pc = 0x207DC8u;
    {
        const bool branch_taken_0x207dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DC8u;
        // 0x207dcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207dc8) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207DD0u;
label_207dd0:
    // 0x207dd0: 0x8622001a  lh          $v0, 0x1A($s1)
    ctx->pc = 0x207dd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
label_207dd4:
    // 0x207dd4: 0x12e20007  beq         $s7, $v0, . + 4 + (0x7 << 2)
label_207dd8:
    if (ctx->pc == 0x207DD8u) {
        ctx->pc = 0x207DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DD4u;
        // 0x207dd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207DDCu;
        goto label_207ddc;
    }
    ctx->pc = 0x207DD4u;
    {
        const bool branch_taken_0x207dd4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x207DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DD4u;
        // 0x207dd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207dd4) {
            ctx->pc = 0x207DF4u;
            goto label_207df4;
        }
    }
    ctx->pc = 0x207DDCu;
label_207ddc:
    // 0x207ddc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x207ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_207de0:
    // 0x207de0: 0x12e30004  beq         $s7, $v1, . + 4 + (0x4 << 2)
label_207de4:
    if (ctx->pc == 0x207DE4u) {
        ctx->pc = 0x207DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DE0u;
        // 0x207de4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207DE8u;
        goto label_207de8;
    }
    ctx->pc = 0x207DE0u;
    {
        const bool branch_taken_0x207de0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 3));
        ctx->pc = 0x207DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DE0u;
        // 0x207de4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207de0) {
            ctx->pc = 0x207DF4u;
            goto label_207df4;
        }
    }
    ctx->pc = 0x207DE8u;
label_207de8:
    // 0x207de8: 0x14430037  bne         $v0, $v1, . + 4 + (0x37 << 2)
label_207dec:
    if (ctx->pc == 0x207DECu) {
        ctx->pc = 0x207DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DE8u;
        // 0x207dec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207DF0u;
        goto label_207df0;
    }
    ctx->pc = 0x207DE8u;
    {
        const bool branch_taken_0x207de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x207DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DE8u;
        // 0x207dec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207de8) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207DF0u;
label_207df0:
    // 0x207df0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x207df0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_207df4:
    // 0x207df4: 0x82220020  lb          $v0, 0x20($s1)
    ctx->pc = 0x207df4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
label_207df8:
    // 0x207df8: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
label_207dfc:
    if (ctx->pc == 0x207DFCu) {
        ctx->pc = 0x207DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DF8u;
        // 0x207dfc: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E00u;
        goto label_207e00;
    }
    ctx->pc = 0x207DF8u;
    {
        const bool branch_taken_0x207df8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x207DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DF8u;
        // 0x207dfc: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207df8) {
            ctx->pc = 0x207E14u;
            goto label_207e14;
        }
    }
    ctx->pc = 0x207E00u;
label_207e00:
    // 0x207e00: 0x52630004  beql        $s3, $v1, . + 4 + (0x4 << 2)
label_207e04:
    if (ctx->pc == 0x207E04u) {
        ctx->pc = 0x207E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E00u;
        // 0x207e04: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E08u;
        goto label_207e08;
    }
    ctx->pc = 0x207E00u;
    {
        const bool branch_taken_0x207e00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x207e00) {
            ctx->pc = 0x207E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207E00u;
            // 0x207e04: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x207E14u;
            goto label_207e14;
        }
    }
    ctx->pc = 0x207E08u;
label_207e08:
    // 0x207e08: 0x1443002f  bne         $v0, $v1, . + 4 + (0x2F << 2)
label_207e0c:
    if (ctx->pc == 0x207E0Cu) {
        ctx->pc = 0x207E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E08u;
        // 0x207e0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E10u;
        goto label_207e10;
    }
    ctx->pc = 0x207E08u;
    {
        const bool branch_taken_0x207e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x207E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E08u;
        // 0x207e0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e08) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207E10u;
label_207e10:
    // 0x207e10: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x207e10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_207e14:
    // 0x207e14: 0x86230018  lh          $v1, 0x18($s1)
    ctx->pc = 0x207e14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
label_207e18:
    // 0x207e18: 0x16830009  bne         $s4, $v1, . + 4 + (0x9 << 2)
label_207e1c:
    if (ctx->pc == 0x207E1Cu) {
        ctx->pc = 0x207E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E18u;
        // 0x207e1c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E20u;
        goto label_207e20;
    }
    ctx->pc = 0x207E18u;
    {
        const bool branch_taken_0x207e18 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x207E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E18u;
        // 0x207e1c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e18) {
            ctx->pc = 0x207E40u;
            goto label_207e40;
        }
    }
    ctx->pc = 0x207E20u;
label_207e20:
    // 0x207e20: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
label_207e24:
    if (ctx->pc == 0x207E24u) {
        ctx->pc = 0x207E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E20u;
        // 0x207e24: 0x86220016  lh          $v0, 0x16($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E28u;
        goto label_207e28;
    }
    ctx->pc = 0x207E20u;
    {
        const bool branch_taken_0x207e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x207e20) {
            ctx->pc = 0x207E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207E20u;
            // 0x207e24: 0x86220016  lh          $v0, 0x16($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207E68u;
            goto label_207e68;
        }
    }
    ctx->pc = 0x207E28u;
label_207e28:
    // 0x207e28: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x207e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_207e2c:
    // 0x207e2c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x207e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_207e30:
    // 0x207e30: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_207e34:
    if (ctx->pc == 0x207E34u) {
        ctx->pc = 0x207E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E30u;
        // 0x207e34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E38u;
        goto label_207e38;
    }
    ctx->pc = 0x207E30u;
    {
        const bool branch_taken_0x207e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E30u;
        // 0x207e34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e30) {
            ctx->pc = 0x207E64u;
            goto label_207e64;
        }
    }
    ctx->pc = 0x207E38u;
label_207e38:
    // 0x207e38: 0x10000024  b           . + 4 + (0x24 << 2)
label_207e3c:
    if (ctx->pc == 0x207E3Cu) {
        ctx->pc = 0x207E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E38u;
        // 0x207e3c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E40u;
        goto label_207e40;
    }
    ctx->pc = 0x207E38u;
    {
        const bool branch_taken_0x207e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E38u;
        // 0x207e3c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e38) {
            ctx->pc = 0x207ECCu;
            goto label_207ecc;
        }
    }
    ctx->pc = 0x207E40u;
label_207e40:
    // 0x207e40: 0x52820008  beql        $s4, $v0, . + 4 + (0x8 << 2)
label_207e44:
    if (ctx->pc == 0x207E44u) {
        ctx->pc = 0x207E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E40u;
        // 0x207e44: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E48u;
        goto label_207e48;
    }
    ctx->pc = 0x207E40u;
    {
        const bool branch_taken_0x207e40 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x207e40) {
            ctx->pc = 0x207E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207E40u;
            // 0x207e44: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x207E64u;
            goto label_207e64;
        }
    }
    ctx->pc = 0x207E48u;
label_207e48:
    // 0x207e48: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
label_207e4c:
    if (ctx->pc == 0x207E4Cu) {
        ctx->pc = 0x207E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E48u;
        // 0x207e4c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E50u;
        goto label_207e50;
    }
    ctx->pc = 0x207E48u;
    {
        const bool branch_taken_0x207e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x207e48) {
            ctx->pc = 0x207E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207E48u;
            // 0x207e4c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207E58u;
            goto label_207e58;
        }
    }
    ctx->pc = 0x207E50u;
label_207e50:
    // 0x207e50: 0x10000004  b           . + 4 + (0x4 << 2)
label_207e54:
    if (ctx->pc == 0x207E54u) {
        ctx->pc = 0x207E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E50u;
        // 0x207e54: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E58u;
        goto label_207e58;
    }
    ctx->pc = 0x207E50u;
    {
        const bool branch_taken_0x207e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E50u;
        // 0x207e54: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e50) {
            ctx->pc = 0x207E64u;
            goto label_207e64;
        }
    }
    ctx->pc = 0x207E58u;
label_207e58:
    // 0x207e58: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x207e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_207e5c:
    // 0x207e5c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_207e60:
    if (ctx->pc == 0x207E60u) {
        ctx->pc = 0x207E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E5Cu;
        // 0x207e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E64u;
        goto label_207e64;
    }
    ctx->pc = 0x207E5Cu;
    {
        const bool branch_taken_0x207e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E5Cu;
        // 0x207e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e5c) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207E64u;
label_207e64:
    // 0x207e64: 0x86220016  lh          $v0, 0x16($s1)
    ctx->pc = 0x207e64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
label_207e68:
    // 0x207e68: 0x12a20006  beq         $s5, $v0, . + 4 + (0x6 << 2)
label_207e6c:
    if (ctx->pc == 0x207E6Cu) {
        ctx->pc = 0x207E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E68u;
        // 0x207e6c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E70u;
        goto label_207e70;
    }
    ctx->pc = 0x207E68u;
    {
        const bool branch_taken_0x207e68 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x207E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E68u;
        // 0x207e6c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e68) {
            ctx->pc = 0x207E84u;
            goto label_207e84;
        }
    }
    ctx->pc = 0x207E70u;
label_207e70:
    // 0x207e70: 0x52a30004  beql        $s5, $v1, . + 4 + (0x4 << 2)
label_207e74:
    if (ctx->pc == 0x207E74u) {
        ctx->pc = 0x207E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E70u;
        // 0x207e74: 0x36100008  ori         $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E78u;
        goto label_207e78;
    }
    ctx->pc = 0x207E70u;
    {
        const bool branch_taken_0x207e70 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x207e70) {
            ctx->pc = 0x207E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207E70u;
            // 0x207e74: 0x36100008  ori         $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x207E84u;
            goto label_207e84;
        }
    }
    ctx->pc = 0x207E78u;
label_207e78:
    // 0x207e78: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
label_207e7c:
    if (ctx->pc == 0x207E7Cu) {
        ctx->pc = 0x207E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E78u;
        // 0x207e7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E80u;
        goto label_207e80;
    }
    ctx->pc = 0x207E78u;
    {
        const bool branch_taken_0x207e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x207E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E78u;
        // 0x207e7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e78) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207E80u;
label_207e80:
    // 0x207e80: 0x36100008  ori         $s0, $s0, 0x8
    ctx->pc = 0x207e80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
label_207e84:
    // 0x207e84: 0x8c8301b0  lw          $v1, 0x1B0($a0)
    ctx->pc = 0x207e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 432)));
label_207e88:
    // 0x207e88: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x207e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_207e8c:
    // 0x207e8c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x207e8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_207e90:
    // 0x207e90: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x207e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_207e94:
    // 0x207e94: 0x40f809  jalr        $v0
label_207e98:
    if (ctx->pc == 0x207E98u) {
        ctx->pc = 0x207E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E94u;
        // 0x207e98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207E9Cu;
        goto label_207e9c;
    }
    ctx->pc = 0x207E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x207E9Cu);
        ctx->pc = 0x207E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E94u;
        // 0x207e98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207E94u, 0x207E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x207E9Cu;
label_207e9c:
    // 0x207e9c: 0x86250014  lh          $a1, 0x14($s1)
    ctx->pc = 0x207e9cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_207ea0:
    // 0x207ea0: 0x10450006  beq         $v0, $a1, . + 4 + (0x6 << 2)
label_207ea4:
    if (ctx->pc == 0x207EA4u) {
        ctx->pc = 0x207EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EA0u;
        // 0x207ea4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207EA8u;
        goto label_207ea8;
    }
    ctx->pc = 0x207EA0u;
    {
        const bool branch_taken_0x207ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x207EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EA0u;
        // 0x207ea4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ea0) {
            ctx->pc = 0x207EBCu;
            goto label_207ebc;
        }
    }
    ctx->pc = 0x207EA8u;
label_207ea8:
    // 0x207ea8: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
label_207eac:
    if (ctx->pc == 0x207EACu) {
        ctx->pc = 0x207EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EA8u;
        // 0x207eac: 0x36100010  ori         $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207EB0u;
        goto label_207eb0;
    }
    ctx->pc = 0x207EA8u;
    {
        const bool branch_taken_0x207ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x207ea8) {
            ctx->pc = 0x207EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207EA8u;
            // 0x207eac: 0x36100010  ori         $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x207EBCu;
            goto label_207ebc;
        }
    }
    ctx->pc = 0x207EB0u;
label_207eb0:
    // 0x207eb0: 0x14a30005  bne         $a1, $v1, . + 4 + (0x5 << 2)
label_207eb4:
    if (ctx->pc == 0x207EB4u) {
        ctx->pc = 0x207EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EB0u;
        // 0x207eb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207EB8u;
        goto label_207eb8;
    }
    ctx->pc = 0x207EB0u;
    {
        const bool branch_taken_0x207eb0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x207EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EB0u;
        // 0x207eb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207eb0) {
            ctx->pc = 0x207EC8u;
            goto label_207ec8;
        }
    }
    ctx->pc = 0x207EB8u;
label_207eb8:
    // 0x207eb8: 0x36100010  ori         $s0, $s0, 0x10
    ctx->pc = 0x207eb8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
label_207ebc:
    // 0x207ebc: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
label_207ec0:
    if (ctx->pc == 0x207EC0u) {
        ctx->pc = 0x207EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EBCu;
        // 0x207ec0: 0xaed00000  sw          $s0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207EC4u;
        goto label_207ec4;
    }
    ctx->pc = 0x207EBCu;
    {
        const bool branch_taken_0x207ebc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x207ebc) {
            ctx->pc = 0x207EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207EBCu;
            // 0x207ec0: 0xaed00000  sw          $s0, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207EC4u;
            goto label_207ec4;
        }
    }
    ctx->pc = 0x207EC4u;
label_207ec4:
    // 0x207ec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x207ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_207ec8:
    // 0x207ec8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x207ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_207ecc:
    // 0x207ecc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x207eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_207ed0:
    // 0x207ed0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x207ed0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_207ed4:
    // 0x207ed4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x207ed4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_207ed8:
    // 0x207ed8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x207ed8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_207edc:
    // 0x207edc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x207edcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_207ee0:
    // 0x207ee0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x207ee0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_207ee4:
    // 0x207ee4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x207ee4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_207ee8:
    // 0x207ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x207ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_207eec:
    // 0x207eec: 0x3e00008  jr          $ra
label_207ef0:
    if (ctx->pc == 0x207EF0u) {
        ctx->pc = 0x207EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EECu;
        // 0x207ef0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207EF4u;
        goto label_207ef4;
    }
    ctx->pc = 0x207EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EECu;
        // 0x207ef0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207EF4u;
label_207ef4:
    // 0x207ef4: 0x0  nop
    ctx->pc = 0x207ef4u;
    // NOP
    ctx->pc = 0x207ef8u;
}
