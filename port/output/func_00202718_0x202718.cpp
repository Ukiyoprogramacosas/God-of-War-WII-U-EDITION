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

// Function: func_00202718
// Address: 0x202718 - 0x202ce8
void func_00202718_0x202718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00202718_0x202718");
#endif

    switch (ctx->pc) {
        case 0x202718u: goto label_202718;
        case 0x20271cu: goto label_20271c;
        case 0x202720u: goto label_202720;
        case 0x202724u: goto label_202724;
        case 0x202728u: goto label_202728;
        case 0x20272cu: goto label_20272c;
        case 0x202730u: goto label_202730;
        case 0x202734u: goto label_202734;
        case 0x202738u: goto label_202738;
        case 0x20273cu: goto label_20273c;
        case 0x202740u: goto label_202740;
        case 0x202744u: goto label_202744;
        case 0x202748u: goto label_202748;
        case 0x20274cu: goto label_20274c;
        case 0x202750u: goto label_202750;
        case 0x202754u: goto label_202754;
        case 0x202758u: goto label_202758;
        case 0x20275cu: goto label_20275c;
        case 0x202760u: goto label_202760;
        case 0x202764u: goto label_202764;
        case 0x202768u: goto label_202768;
        case 0x20276cu: goto label_20276c;
        case 0x202770u: goto label_202770;
        case 0x202774u: goto label_202774;
        case 0x202778u: goto label_202778;
        case 0x20277cu: goto label_20277c;
        case 0x202780u: goto label_202780;
        case 0x202784u: goto label_202784;
        case 0x202788u: goto label_202788;
        case 0x20278cu: goto label_20278c;
        case 0x202790u: goto label_202790;
        case 0x202794u: goto label_202794;
        case 0x202798u: goto label_202798;
        case 0x20279cu: goto label_20279c;
        case 0x2027a0u: goto label_2027a0;
        case 0x2027a4u: goto label_2027a4;
        case 0x2027a8u: goto label_2027a8;
        case 0x2027acu: goto label_2027ac;
        case 0x2027b0u: goto label_2027b0;
        case 0x2027b4u: goto label_2027b4;
        case 0x2027b8u: goto label_2027b8;
        case 0x2027bcu: goto label_2027bc;
        case 0x2027c0u: goto label_2027c0;
        case 0x2027c4u: goto label_2027c4;
        case 0x2027c8u: goto label_2027c8;
        case 0x2027ccu: goto label_2027cc;
        case 0x2027d0u: goto label_2027d0;
        case 0x2027d4u: goto label_2027d4;
        case 0x2027d8u: goto label_2027d8;
        case 0x2027dcu: goto label_2027dc;
        case 0x2027e0u: goto label_2027e0;
        case 0x2027e4u: goto label_2027e4;
        case 0x2027e8u: goto label_2027e8;
        case 0x2027ecu: goto label_2027ec;
        case 0x2027f0u: goto label_2027f0;
        case 0x2027f4u: goto label_2027f4;
        case 0x2027f8u: goto label_2027f8;
        case 0x2027fcu: goto label_2027fc;
        case 0x202800u: goto label_202800;
        case 0x202804u: goto label_202804;
        case 0x202808u: goto label_202808;
        case 0x20280cu: goto label_20280c;
        case 0x202810u: goto label_202810;
        case 0x202814u: goto label_202814;
        case 0x202818u: goto label_202818;
        case 0x20281cu: goto label_20281c;
        case 0x202820u: goto label_202820;
        case 0x202824u: goto label_202824;
        case 0x202828u: goto label_202828;
        case 0x20282cu: goto label_20282c;
        case 0x202830u: goto label_202830;
        case 0x202834u: goto label_202834;
        case 0x202838u: goto label_202838;
        case 0x20283cu: goto label_20283c;
        case 0x202840u: goto label_202840;
        case 0x202844u: goto label_202844;
        case 0x202848u: goto label_202848;
        case 0x20284cu: goto label_20284c;
        case 0x202850u: goto label_202850;
        case 0x202854u: goto label_202854;
        case 0x202858u: goto label_202858;
        case 0x20285cu: goto label_20285c;
        case 0x202860u: goto label_202860;
        case 0x202864u: goto label_202864;
        case 0x202868u: goto label_202868;
        case 0x20286cu: goto label_20286c;
        case 0x202870u: goto label_202870;
        case 0x202874u: goto label_202874;
        case 0x202878u: goto label_202878;
        case 0x20287cu: goto label_20287c;
        case 0x202880u: goto label_202880;
        case 0x202884u: goto label_202884;
        case 0x202888u: goto label_202888;
        case 0x20288cu: goto label_20288c;
        case 0x202890u: goto label_202890;
        case 0x202894u: goto label_202894;
        case 0x202898u: goto label_202898;
        case 0x20289cu: goto label_20289c;
        case 0x2028a0u: goto label_2028a0;
        case 0x2028a4u: goto label_2028a4;
        case 0x2028a8u: goto label_2028a8;
        case 0x2028acu: goto label_2028ac;
        case 0x2028b0u: goto label_2028b0;
        case 0x2028b4u: goto label_2028b4;
        case 0x2028b8u: goto label_2028b8;
        case 0x2028bcu: goto label_2028bc;
        case 0x2028c0u: goto label_2028c0;
        case 0x2028c4u: goto label_2028c4;
        case 0x2028c8u: goto label_2028c8;
        case 0x2028ccu: goto label_2028cc;
        case 0x2028d0u: goto label_2028d0;
        case 0x2028d4u: goto label_2028d4;
        case 0x2028d8u: goto label_2028d8;
        case 0x2028dcu: goto label_2028dc;
        case 0x2028e0u: goto label_2028e0;
        case 0x2028e4u: goto label_2028e4;
        case 0x2028e8u: goto label_2028e8;
        case 0x2028ecu: goto label_2028ec;
        case 0x2028f0u: goto label_2028f0;
        case 0x2028f4u: goto label_2028f4;
        case 0x2028f8u: goto label_2028f8;
        case 0x2028fcu: goto label_2028fc;
        case 0x202900u: goto label_202900;
        case 0x202904u: goto label_202904;
        case 0x202908u: goto label_202908;
        case 0x20290cu: goto label_20290c;
        case 0x202910u: goto label_202910;
        case 0x202914u: goto label_202914;
        case 0x202918u: goto label_202918;
        case 0x20291cu: goto label_20291c;
        case 0x202920u: goto label_202920;
        case 0x202924u: goto label_202924;
        case 0x202928u: goto label_202928;
        case 0x20292cu: goto label_20292c;
        case 0x202930u: goto label_202930;
        case 0x202934u: goto label_202934;
        case 0x202938u: goto label_202938;
        case 0x20293cu: goto label_20293c;
        case 0x202940u: goto label_202940;
        case 0x202944u: goto label_202944;
        case 0x202948u: goto label_202948;
        case 0x20294cu: goto label_20294c;
        case 0x202950u: goto label_202950;
        case 0x202954u: goto label_202954;
        case 0x202958u: goto label_202958;
        case 0x20295cu: goto label_20295c;
        case 0x202960u: goto label_202960;
        case 0x202964u: goto label_202964;
        case 0x202968u: goto label_202968;
        case 0x20296cu: goto label_20296c;
        case 0x202970u: goto label_202970;
        case 0x202974u: goto label_202974;
        case 0x202978u: goto label_202978;
        case 0x20297cu: goto label_20297c;
        case 0x202980u: goto label_202980;
        case 0x202984u: goto label_202984;
        case 0x202988u: goto label_202988;
        case 0x20298cu: goto label_20298c;
        case 0x202990u: goto label_202990;
        case 0x202994u: goto label_202994;
        case 0x202998u: goto label_202998;
        case 0x20299cu: goto label_20299c;
        case 0x2029a0u: goto label_2029a0;
        case 0x2029a4u: goto label_2029a4;
        case 0x2029a8u: goto label_2029a8;
        case 0x2029acu: goto label_2029ac;
        case 0x2029b0u: goto label_2029b0;
        case 0x2029b4u: goto label_2029b4;
        case 0x2029b8u: goto label_2029b8;
        case 0x2029bcu: goto label_2029bc;
        case 0x2029c0u: goto label_2029c0;
        case 0x2029c4u: goto label_2029c4;
        case 0x2029c8u: goto label_2029c8;
        case 0x2029ccu: goto label_2029cc;
        case 0x2029d0u: goto label_2029d0;
        case 0x2029d4u: goto label_2029d4;
        case 0x2029d8u: goto label_2029d8;
        case 0x2029dcu: goto label_2029dc;
        case 0x2029e0u: goto label_2029e0;
        case 0x2029e4u: goto label_2029e4;
        case 0x2029e8u: goto label_2029e8;
        case 0x2029ecu: goto label_2029ec;
        case 0x2029f0u: goto label_2029f0;
        case 0x2029f4u: goto label_2029f4;
        case 0x2029f8u: goto label_2029f8;
        case 0x2029fcu: goto label_2029fc;
        case 0x202a00u: goto label_202a00;
        case 0x202a04u: goto label_202a04;
        case 0x202a08u: goto label_202a08;
        case 0x202a0cu: goto label_202a0c;
        case 0x202a10u: goto label_202a10;
        case 0x202a14u: goto label_202a14;
        case 0x202a18u: goto label_202a18;
        case 0x202a1cu: goto label_202a1c;
        case 0x202a20u: goto label_202a20;
        case 0x202a24u: goto label_202a24;
        case 0x202a28u: goto label_202a28;
        case 0x202a2cu: goto label_202a2c;
        case 0x202a30u: goto label_202a30;
        case 0x202a34u: goto label_202a34;
        case 0x202a38u: goto label_202a38;
        case 0x202a3cu: goto label_202a3c;
        case 0x202a40u: goto label_202a40;
        case 0x202a44u: goto label_202a44;
        case 0x202a48u: goto label_202a48;
        case 0x202a4cu: goto label_202a4c;
        case 0x202a50u: goto label_202a50;
        case 0x202a54u: goto label_202a54;
        case 0x202a58u: goto label_202a58;
        case 0x202a5cu: goto label_202a5c;
        case 0x202a60u: goto label_202a60;
        case 0x202a64u: goto label_202a64;
        case 0x202a68u: goto label_202a68;
        case 0x202a6cu: goto label_202a6c;
        case 0x202a70u: goto label_202a70;
        case 0x202a74u: goto label_202a74;
        case 0x202a78u: goto label_202a78;
        case 0x202a7cu: goto label_202a7c;
        case 0x202a80u: goto label_202a80;
        case 0x202a84u: goto label_202a84;
        case 0x202a88u: goto label_202a88;
        case 0x202a8cu: goto label_202a8c;
        case 0x202a90u: goto label_202a90;
        case 0x202a94u: goto label_202a94;
        case 0x202a98u: goto label_202a98;
        case 0x202a9cu: goto label_202a9c;
        case 0x202aa0u: goto label_202aa0;
        case 0x202aa4u: goto label_202aa4;
        case 0x202aa8u: goto label_202aa8;
        case 0x202aacu: goto label_202aac;
        case 0x202ab0u: goto label_202ab0;
        case 0x202ab4u: goto label_202ab4;
        case 0x202ab8u: goto label_202ab8;
        case 0x202abcu: goto label_202abc;
        case 0x202ac0u: goto label_202ac0;
        case 0x202ac4u: goto label_202ac4;
        case 0x202ac8u: goto label_202ac8;
        case 0x202accu: goto label_202acc;
        case 0x202ad0u: goto label_202ad0;
        case 0x202ad4u: goto label_202ad4;
        case 0x202ad8u: goto label_202ad8;
        case 0x202adcu: goto label_202adc;
        case 0x202ae0u: goto label_202ae0;
        case 0x202ae4u: goto label_202ae4;
        case 0x202ae8u: goto label_202ae8;
        case 0x202aecu: goto label_202aec;
        case 0x202af0u: goto label_202af0;
        case 0x202af4u: goto label_202af4;
        case 0x202af8u: goto label_202af8;
        case 0x202afcu: goto label_202afc;
        case 0x202b00u: goto label_202b00;
        case 0x202b04u: goto label_202b04;
        case 0x202b08u: goto label_202b08;
        case 0x202b0cu: goto label_202b0c;
        case 0x202b10u: goto label_202b10;
        case 0x202b14u: goto label_202b14;
        case 0x202b18u: goto label_202b18;
        case 0x202b1cu: goto label_202b1c;
        case 0x202b20u: goto label_202b20;
        case 0x202b24u: goto label_202b24;
        case 0x202b28u: goto label_202b28;
        case 0x202b2cu: goto label_202b2c;
        case 0x202b30u: goto label_202b30;
        case 0x202b34u: goto label_202b34;
        case 0x202b38u: goto label_202b38;
        case 0x202b3cu: goto label_202b3c;
        case 0x202b40u: goto label_202b40;
        case 0x202b44u: goto label_202b44;
        case 0x202b48u: goto label_202b48;
        case 0x202b4cu: goto label_202b4c;
        case 0x202b50u: goto label_202b50;
        case 0x202b54u: goto label_202b54;
        case 0x202b58u: goto label_202b58;
        case 0x202b5cu: goto label_202b5c;
        case 0x202b60u: goto label_202b60;
        case 0x202b64u: goto label_202b64;
        case 0x202b68u: goto label_202b68;
        case 0x202b6cu: goto label_202b6c;
        case 0x202b70u: goto label_202b70;
        case 0x202b74u: goto label_202b74;
        case 0x202b78u: goto label_202b78;
        case 0x202b7cu: goto label_202b7c;
        case 0x202b80u: goto label_202b80;
        case 0x202b84u: goto label_202b84;
        case 0x202b88u: goto label_202b88;
        case 0x202b8cu: goto label_202b8c;
        case 0x202b90u: goto label_202b90;
        case 0x202b94u: goto label_202b94;
        case 0x202b98u: goto label_202b98;
        case 0x202b9cu: goto label_202b9c;
        case 0x202ba0u: goto label_202ba0;
        case 0x202ba4u: goto label_202ba4;
        case 0x202ba8u: goto label_202ba8;
        case 0x202bacu: goto label_202bac;
        case 0x202bb0u: goto label_202bb0;
        case 0x202bb4u: goto label_202bb4;
        case 0x202bb8u: goto label_202bb8;
        case 0x202bbcu: goto label_202bbc;
        case 0x202bc0u: goto label_202bc0;
        case 0x202bc4u: goto label_202bc4;
        case 0x202bc8u: goto label_202bc8;
        case 0x202bccu: goto label_202bcc;
        case 0x202bd0u: goto label_202bd0;
        case 0x202bd4u: goto label_202bd4;
        case 0x202bd8u: goto label_202bd8;
        case 0x202bdcu: goto label_202bdc;
        case 0x202be0u: goto label_202be0;
        case 0x202be4u: goto label_202be4;
        case 0x202be8u: goto label_202be8;
        case 0x202becu: goto label_202bec;
        case 0x202bf0u: goto label_202bf0;
        case 0x202bf4u: goto label_202bf4;
        case 0x202bf8u: goto label_202bf8;
        case 0x202bfcu: goto label_202bfc;
        case 0x202c00u: goto label_202c00;
        case 0x202c04u: goto label_202c04;
        case 0x202c08u: goto label_202c08;
        case 0x202c0cu: goto label_202c0c;
        case 0x202c10u: goto label_202c10;
        case 0x202c14u: goto label_202c14;
        case 0x202c18u: goto label_202c18;
        case 0x202c1cu: goto label_202c1c;
        case 0x202c20u: goto label_202c20;
        case 0x202c24u: goto label_202c24;
        case 0x202c28u: goto label_202c28;
        case 0x202c2cu: goto label_202c2c;
        case 0x202c30u: goto label_202c30;
        case 0x202c34u: goto label_202c34;
        case 0x202c38u: goto label_202c38;
        case 0x202c3cu: goto label_202c3c;
        case 0x202c40u: goto label_202c40;
        case 0x202c44u: goto label_202c44;
        case 0x202c48u: goto label_202c48;
        case 0x202c4cu: goto label_202c4c;
        case 0x202c50u: goto label_202c50;
        case 0x202c54u: goto label_202c54;
        case 0x202c58u: goto label_202c58;
        case 0x202c5cu: goto label_202c5c;
        case 0x202c60u: goto label_202c60;
        case 0x202c64u: goto label_202c64;
        case 0x202c68u: goto label_202c68;
        case 0x202c6cu: goto label_202c6c;
        case 0x202c70u: goto label_202c70;
        case 0x202c74u: goto label_202c74;
        case 0x202c78u: goto label_202c78;
        case 0x202c7cu: goto label_202c7c;
        case 0x202c80u: goto label_202c80;
        case 0x202c84u: goto label_202c84;
        case 0x202c88u: goto label_202c88;
        case 0x202c8cu: goto label_202c8c;
        case 0x202c90u: goto label_202c90;
        case 0x202c94u: goto label_202c94;
        case 0x202c98u: goto label_202c98;
        case 0x202c9cu: goto label_202c9c;
        case 0x202ca0u: goto label_202ca0;
        case 0x202ca4u: goto label_202ca4;
        case 0x202ca8u: goto label_202ca8;
        case 0x202cacu: goto label_202cac;
        case 0x202cb0u: goto label_202cb0;
        case 0x202cb4u: goto label_202cb4;
        case 0x202cb8u: goto label_202cb8;
        case 0x202cbcu: goto label_202cbc;
        case 0x202cc0u: goto label_202cc0;
        case 0x202cc4u: goto label_202cc4;
        case 0x202cc8u: goto label_202cc8;
        case 0x202cccu: goto label_202ccc;
        case 0x202cd0u: goto label_202cd0;
        case 0x202cd4u: goto label_202cd4;
        case 0x202cd8u: goto label_202cd8;
        case 0x202cdcu: goto label_202cdc;
        case 0x202ce0u: goto label_202ce0;
        case 0x202ce4u: goto label_202ce4;
        default: break;
    }

    ctx->pc = 0x202718u;

label_202718:
    // 0x202718: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x202718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
label_20271c:
    // 0x20271c: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x20271cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
label_202720:
    // 0x202720: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x202720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
label_202724:
    // 0x202724: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x202724u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_202728:
    // 0x202728: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x202728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
label_20272c:
    // 0x20272c: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x20272cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
label_202730:
    // 0x202730: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x202730u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_202734:
    // 0x202734: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x202734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
label_202738:
    // 0x202738: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x202738u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_20273c:
    // 0x20273c: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x20273cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
label_202740:
    // 0x202740: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x202740u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_202744:
    // 0x202744: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x202744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
label_202748:
    // 0x202748: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x202748u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_20274c:
    // 0x20274c: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x20274cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
label_202750:
    // 0x202750: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x202750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
label_202754:
    // 0x202754: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x202754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
label_202758:
    // 0x202758: 0xe7b401c0  swc1        $f20, 0x1C0($sp)
    ctx->pc = 0x202758u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
label_20275c:
    // 0x20275c: 0x97a301d0  lhu         $v1, 0x1D0($sp)
    ctx->pc = 0x20275cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 464)));
label_202760:
    // 0x202760: 0x8e4200f4  lw          $v0, 0xF4($s2)
    ctx->pc = 0x202760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
label_202764:
    // 0x202764: 0xafa500f0  sw          $a1, 0xF0($sp)
    ctx->pc = 0x202764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 5));
label_202768:
    // 0x202768: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x202768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_20276c:
    // 0x20276c: 0x8fb301d8  lw          $s3, 0x1D8($sp)
    ctx->pc = 0x20276cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
label_202770:
    // 0x202770: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_202774:
    if (ctx->pc == 0x202774u) {
        ctx->pc = 0x202774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202770u;
        // 0x202774: 0xafa300f4  sw          $v1, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202778u;
        goto label_202778;
    }
    ctx->pc = 0x202770u;
    {
        const bool branch_taken_0x202770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202770u;
        // 0x202774: 0xafa300f4  sw          $v1, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202770) {
            ctx->pc = 0x202798u;
            goto label_202798;
        }
    }
    ctx->pc = 0x202778u;
label_202778:
    // 0x202778: 0x8ca200f4  lw          $v0, 0xF4($a1)
    ctx->pc = 0x202778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 244)));
label_20277c:
    // 0x20277c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x20277cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_202780:
    // 0x202780: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_202784:
    if (ctx->pc == 0x202784u) {
        ctx->pc = 0x202784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202780u;
        // 0x202784: 0x8fa501e0  lw          $a1, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202788u;
        goto label_202788;
    }
    ctx->pc = 0x202780u;
    {
        const bool branch_taken_0x202780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202780u;
        // 0x202784: 0x8fa501e0  lw          $a1, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202780) {
            ctx->pc = 0x202798u;
            goto label_202798;
        }
    }
    ctx->pc = 0x202788u;
label_202788:
    // 0x202788: 0x90a2001a  lbu         $v0, 0x1A($a1)
    ctx->pc = 0x202788u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 26)));
label_20278c:
    // 0x20278c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x20278cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_202790:
    // 0x202790: 0x14400147  bnez        $v0, . + 4 + (0x147 << 2)
label_202794:
    if (ctx->pc == 0x202794u) {
        ctx->pc = 0x202794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202790u;
        // 0x202794: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202798u;
        goto label_202798;
    }
    ctx->pc = 0x202790u;
    {
        const bool branch_taken_0x202790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202790u;
        // 0x202794: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202790) {
            ctx->pc = 0x202CB0u;
            goto label_202cb0;
        }
    }
    ctx->pc = 0x202798u;
label_202798:
    // 0x202798: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x202798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_20279c:
    // 0x20279c: 0x8c4300fc  lw          $v1, 0xFC($v0)
    ctx->pc = 0x20279cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
label_2027a0:
    // 0x2027a0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_2027a4:
    if (ctx->pc == 0x2027A4u) {
        ctx->pc = 0x2027A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027A0u;
        // 0x2027a4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2027A8u;
        goto label_2027a8;
    }
    ctx->pc = 0x2027A0u;
    {
        const bool branch_taken_0x2027a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2027A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027A0u;
        // 0x2027a4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2027a0) {
            ctx->pc = 0x2027E0u;
            goto label_2027e0;
        }
    }
    ctx->pc = 0x2027A8u;
label_2027a8:
    // 0x2027a8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2027a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_2027ac:
    // 0x2027ac: 0x10000008  b           . + 4 + (0x8 << 2)
label_2027b0:
    if (ctx->pc == 0x2027B0u) {
        ctx->pc = 0x2027B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027ACu;
        // 0x2027b0: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2027B4u;
        goto label_2027b4;
    }
    ctx->pc = 0x2027ACu;
    {
        const bool branch_taken_0x2027ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2027B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027ACu;
        // 0x2027b0: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2027ac) {
            ctx->pc = 0x2027D0u;
            goto label_2027d0;
        }
    }
    ctx->pc = 0x2027B4u;
label_2027b4:
    // 0x2027b4: 0x0  nop
    ctx->pc = 0x2027b4u;
    // NOP
label_2027b8:
    // 0x2027b8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2027b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2027bc:
    // 0x2027bc: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x2027bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_2027c0:
    // 0x2027c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_2027c4:
    if (ctx->pc == 0x2027C4u) {
        ctx->pc = 0x2027C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027C0u;
        // 0x2027c4: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2027C8u;
        goto label_2027c8;
    }
    ctx->pc = 0x2027C0u;
    {
        const bool branch_taken_0x2027c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2027C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027C0u;
        // 0x2027c4: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2027c0) {
            ctx->pc = 0x2027E8u;
            goto label_2027e8;
        }
    }
    ctx->pc = 0x2027C8u;
label_2027c8:
    // 0x2027c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2027c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2027cc:
    // 0x2027cc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2027ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2027d0:
    // 0x2027d0: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x2027d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_2027d4:
    // 0x2027d4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x2027d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_2027d8:
    // 0x2027d8: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
label_2027dc:
    if (ctx->pc == 0x2027DCu) {
        ctx->pc = 0x2027DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027D8u;
        // 0x2027dc: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2027E0u;
        goto label_2027e0;
    }
    ctx->pc = 0x2027D8u;
    {
        const bool branch_taken_0x2027d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2027DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027D8u;
        // 0x2027dc: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2027d8) {
            ctx->pc = 0x2027B8u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_2027b8;
        }
    }
    ctx->pc = 0x2027E0u;
label_2027e0:
    // 0x2027e0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2027e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2027e4:
    // 0x2027e4: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x2027e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_2027e8:
    // 0x2027e8: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x2027e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_2027ec:
    // 0x2027ec: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x2027ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_2027f0:
    // 0x2027f0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2027f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_2027f4:
    // 0x2027f4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2027f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2027f8:
    // 0x2027f8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2027f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_2027fc:
    // 0x2027fc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2027fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_202800:
    // 0x202800: 0x2455e848  addiu       $s5, $v0, -0x17B8
    ctx->pc = 0x202800u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_202804:
    // 0x202804: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x202804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_202808:
    // 0x202808: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x202808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
label_20280c:
    // 0x20280c: 0xc047d6a  jal         func_11F5A8
label_202810:
    if (ctx->pc == 0x202810u) {
        ctx->pc = 0x202810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20280Cu;
        // 0x202810: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202814u;
        goto label_202814;
    }
    ctx->pc = 0x20280Cu;
    SET_GPR_U32(ctx, 31, 0x202814u);
    ctx->pc = 0x202810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20280Cu;
    // 0x202810: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x20280Cu, 0x202814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202814u;
label_202814:
    // 0x202814: 0x126000a4  beqz        $s3, . + 4 + (0xA4 << 2)
label_202818:
    if (ctx->pc == 0x202818u) {
        ctx->pc = 0x202818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202814u;
        // 0x202818: 0x8fa301e0  lw          $v1, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20281Cu;
        goto label_20281c;
    }
    ctx->pc = 0x202814u;
    {
        const bool branch_taken_0x202814 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x202818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202814u;
        // 0x202818: 0x8fa301e0  lw          $v1, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202814) {
            ctx->pc = 0x202AA8u;
            goto label_202aa8;
        }
    }
    ctx->pc = 0x20281Cu;
label_20281c:
    // 0x20281c: 0x9062001a  lbu         $v0, 0x1A($v1)
    ctx->pc = 0x20281cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
label_202820:
    // 0x202820: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x202820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_202824:
    // 0x202824: 0x504000a1  beql        $v0, $zero, . + 4 + (0xA1 << 2)
label_202828:
    if (ctx->pc == 0x202828u) {
        ctx->pc = 0x202828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202824u;
        // 0x202828: 0x8e820048  lw          $v0, 0x48($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20282Cu;
        goto label_20282c;
    }
    ctx->pc = 0x202824u;
    {
        const bool branch_taken_0x202824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x202824) {
            ctx->pc = 0x202828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202824u;
            // 0x202828: 0x8e820048  lw          $v0, 0x48($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202AACu;
            goto label_202aac;
        }
    }
    ctx->pc = 0x20282Cu;
label_20282c:
    // 0x20282c: 0x84650016  lh          $a1, 0x16($v1)
    ctx->pc = 0x20282cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
label_202830:
    // 0x202830: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
label_202834:
    if (ctx->pc == 0x202834u) {
        ctx->pc = 0x202834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202830u;
        // 0x202834: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202838u;
        goto label_202838;
    }
    ctx->pc = 0x202830u;
    {
        const bool branch_taken_0x202830 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x202834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202830u;
        // 0x202834: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202830) {
            ctx->pc = 0x2028A0u;
            goto label_2028a0;
        }
    }
    ctx->pc = 0x202838u;
label_202838:
    // 0x202838: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x202838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20283c:
    // 0x20283c: 0xc060af6  jal         func_182BD8
label_202840:
    if (ctx->pc == 0x202840u) {
        ctx->pc = 0x202840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20283Cu;
        // 0x202840: 0x8c441184  lw          $a0, 0x1184($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4484)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202844u;
        goto label_202844;
    }
    ctx->pc = 0x20283Cu;
    SET_GPR_U32(ctx, 31, 0x202844u);
    ctx->pc = 0x202840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20283Cu;
    // 0x202840: 0x8c441184  lw          $a0, 0x1184($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x20283Cu, 0x202844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202844u;
label_202844:
    // 0x202844: 0x7a700000  lq          $s0, 0x0($s3)
    ctx->pc = 0x202844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 19), 0)));
label_202848:
    // 0x202848: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x202848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20284c:
    // 0x20284c: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x20284cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_202850:
    // 0x202850: 0xda610010  lqc2        $vf1, 0x10($s3)
    ctx->pc = 0x202850u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
label_202854:
    // 0x202854: 0x4be110ec  vsub.xyzw   $vf3, $vf2, $vf1
    ctx->pc = 0x202854u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_202858:
    // 0x202858: 0xfba30100  sqc2        $vf3, 0x100($sp)
    ctx->pc = 0x202858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[3]));
label_20285c:
    // 0x20285c: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x20285cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_202860:
    // 0x202860: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x202860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_202864:
    // 0x202864: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x202864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_202868:
    // 0x202868: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x202868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_20286c:
    // 0x20286c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x20286cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_202870:
    // 0x202870: 0x40f809  jalr        $v0
label_202874:
    if (ctx->pc == 0x202874u) {
        ctx->pc = 0x202874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202870u;
        // 0x202874: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202878u;
        goto label_202878;
    }
    ctx->pc = 0x202870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x202878u);
        ctx->pc = 0x202874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202870u;
        // 0x202874: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202870u, 0x202878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x202878u;
label_202878:
    // 0x202878: 0x8c470088  lw          $a3, 0x88($v0)
    ctx->pc = 0x202878u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_20287c:
    // 0x20287c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20287cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_202880:
    // 0x202880: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x202880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_202884:
    // 0x202884: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x202884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_202888:
    // 0x202888: 0x70102ca9  por         $a1, $zero, $s0
    ctx->pc = 0x202888u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
label_20288c:
    // 0x20288c: 0x7ba60100  lq          $a2, 0x100($sp)
    ctx->pc = 0x20288cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_202890:
    // 0x202890: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x202890u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_202894:
    // 0x202894: 0xc088312  jal         func_220C48
label_202898:
    if (ctx->pc == 0x202898u) {
        ctx->pc = 0x202898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202894u;
        // 0x202898: 0x8fa900f4  lw          $t1, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20289Cu;
        goto label_20289c;
    }
    ctx->pc = 0x202894u;
    SET_GPR_U32(ctx, 31, 0x20289Cu);
    ctx->pc = 0x202898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202894u;
    // 0x202898: 0x8fa900f4  lw          $t1, 0xF4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C48u, 0x202894u, 0x20289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20289Cu;
label_20289c:
    // 0x20289c: 0x0  nop
    ctx->pc = 0x20289cu;
    // NOP
label_2028a0:
    // 0x2028a0: 0x12c00081  beqz        $s6, . + 4 + (0x81 << 2)
label_2028a4:
    if (ctx->pc == 0x2028A4u) {
        ctx->pc = 0x2028A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028A0u;
        // 0x2028a4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2028A8u;
        goto label_2028a8;
    }
    ctx->pc = 0x2028A0u;
    {
        const bool branch_taken_0x2028a0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028A0u;
        // 0x2028a4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028a0) {
            ctx->pc = 0x202AA8u;
            goto label_202aa8;
        }
    }
    ctx->pc = 0x2028A8u;
label_2028a8:
    // 0x2028a8: 0x8c425e7c  lw          $v0, 0x5E7C($v0)
    ctx->pc = 0x2028a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24188)));
label_2028ac:
    // 0x2028ac: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x2028acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_2028b0:
    // 0x2028b0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2028b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_2028b4:
    // 0x2028b4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2028b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2028b8:
    // 0x2028b8: 0x8c641184  lw          $a0, 0x1184($v1)
    ctx->pc = 0x2028b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4484)));
label_2028bc:
    // 0x2028bc: 0xc060af6  jal         func_182BD8
label_2028c0:
    if (ctx->pc == 0x2028C0u) {
        ctx->pc = 0x2028C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028BCu;
        // 0x2028c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2028C4u;
        goto label_2028c4;
    }
    ctx->pc = 0x2028BCu;
    SET_GPR_U32(ctx, 31, 0x2028C4u);
    ctx->pc = 0x2028C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2028BCu;
    // 0x2028c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x2028BCu, 0x2028C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2028C4u;
label_2028c4:
    // 0x2028c4: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x2028c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_2028c8:
    // 0x2028c8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2028c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2028cc:
    // 0x2028cc: 0x8e840080  lw          $a0, 0x80($s4)
    ctx->pc = 0x2028ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 128)));
label_2028d0:
    // 0x2028d0: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x2028d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_2028d4:
    // 0x2028d4: 0x7a630000  lq          $v1, 0x0($s3)
    ctx->pc = 0x2028d4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 19), 0)));
label_2028d8:
    // 0x2028d8: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x2028d8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
label_2028dc:
    // 0x2028dc: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x2028dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_2028e0:
    // 0x2028e0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_2028e4:
    if (ctx->pc == 0x2028E4u) {
        ctx->pc = 0x2028E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028E0u;
        // 0x2028e4: 0x7fa300d0  sq          $v1, 0xD0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2028E8u;
        goto label_2028e8;
    }
    ctx->pc = 0x2028E0u;
    {
        const bool branch_taken_0x2028e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2028E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028E0u;
        // 0x2028e4: 0x7fa300d0  sq          $v1, 0xD0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028e0) {
            ctx->pc = 0x202920u;
            goto label_202920;
        }
    }
    ctx->pc = 0x2028E8u;
label_2028e8:
    // 0x2028e8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2028e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2028ec:
    // 0x2028ec: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x2028ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_2028f0:
    // 0x2028f0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2028f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2028f4:
    // 0x2028f4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x2028f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_2028f8:
    // 0x2028f8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x2028f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_2028fc:
    // 0x2028fc: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2028fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_202900:
    // 0x202900: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x202900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_202904:
    // 0x202904: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x202904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_202908:
    // 0x202908: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_20290c:
    if (ctx->pc == 0x20290Cu) {
        ctx->pc = 0x20290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202908u;
        // 0x20290c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202910u;
        goto label_202910;
    }
    ctx->pc = 0x202908u;
    {
        const bool branch_taken_0x202908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x20290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202908u;
        // 0x20290c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202908) {
            ctx->pc = 0x202918u;
            goto label_202918;
        }
    }
    ctx->pc = 0x202910u;
label_202910:
    // 0x202910: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x202910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_202914:
    // 0x202914: 0x0  nop
    ctx->pc = 0x202914u;
    // NOP
label_202918:
    // 0x202918: 0x10000002  b           . + 4 + (0x2 << 2)
label_20291c:
    if (ctx->pc == 0x20291Cu) {
        ctx->pc = 0x20291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202918u;
        // 0x20291c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202920u;
        goto label_202920;
    }
    ctx->pc = 0x202918u;
    {
        const bool branch_taken_0x202918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202918u;
        // 0x20291c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202918) {
            ctx->pc = 0x202924u;
            goto label_202924;
        }
    }
    ctx->pc = 0x202920u;
label_202920:
    // 0x202920: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x202920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_202924:
    // 0x202924: 0x5e1026  xor         $v0, $v0, $fp
    ctx->pc = 0x202924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 30));
label_202928:
    // 0x202928: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x202928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
label_20292c:
    // 0x20292c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x20292cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_202930:
    // 0x202930: 0x2c560001  sltiu       $s6, $v0, 0x1
    ctx->pc = 0x202930u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_202934:
    // 0x202934: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
label_202938:
    if (ctx->pc == 0x202938u) {
        ctx->pc = 0x20293Cu;
        goto label_20293c;
    }
    ctx->pc = 0x202934u;
    {
        const bool branch_taken_0x202934 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x202934) {
            ctx->pc = 0x202944u;
            goto label_202944;
        }
    }
    ctx->pc = 0x20293Cu;
label_20293c:
    // 0x20293c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x20293cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_202940:
    // 0x202940: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x202940u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_202944:
    // 0x202944: 0x12400050  beqz        $s2, . + 4 + (0x50 << 2)
label_202948:
    if (ctx->pc == 0x202948u) {
        ctx->pc = 0x202948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202944u;
        // 0x202948: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20294Cu;
        goto label_20294c;
    }
    ctx->pc = 0x202944u;
    {
        const bool branch_taken_0x202944 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x202948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202944u;
        // 0x202948: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202944) {
            ctx->pc = 0x202A88u;
            goto label_202a88;
        }
    }
    ctx->pc = 0x20294Cu;
label_20294c:
    // 0x20294c: 0x5222004f  beql        $s1, $v0, . + 4 + (0x4F << 2)
label_202950:
    if (ctx->pc == 0x202950u) {
        ctx->pc = 0x202950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20294Cu;
        // 0x202950: 0x8e670028  lw          $a3, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202954u;
        goto label_202954;
    }
    ctx->pc = 0x20294Cu;
    {
        const bool branch_taken_0x20294c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20294c) {
            ctx->pc = 0x202950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20294Cu;
            // 0x202950: 0x8e670028  lw          $a3, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202A8Cu;
            goto label_202a8c;
        }
    }
    ctx->pc = 0x202954u;
label_202954:
    // 0x202954: 0x8e440104  lw          $a0, 0x104($s2)
    ctx->pc = 0x202954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
label_202958:
    // 0x202958: 0x10800053  beqz        $a0, . + 4 + (0x53 << 2)
label_20295c:
    if (ctx->pc == 0x20295Cu) {
        ctx->pc = 0x20295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202958u;
        // 0x20295c: 0x7ba500d0  lq          $a1, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202960u;
        goto label_202960;
    }
    ctx->pc = 0x202958u;
    {
        const bool branch_taken_0x202958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202958u;
        // 0x20295c: 0x7ba500d0  lq          $a1, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202958) {
            ctx->pc = 0x202AA8u;
            goto label_202aa8;
        }
    }
    ctx->pc = 0x202960u;
label_202960:
    // 0x202960: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x202960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_202964:
    // 0x202964: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x202964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_202968:
    // 0x202968: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x202968u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_20296c:
    // 0x20296c: 0xc04e176  jal         func_1385D8
label_202970:
    if (ctx->pc == 0x202970u) {
        ctx->pc = 0x202970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20296Cu;
        // 0x202970: 0x27a900e0  addiu       $t1, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202974u;
        goto label_202974;
    }
    ctx->pc = 0x20296Cu;
    SET_GPR_U32(ctx, 31, 0x202974u);
    ctx->pc = 0x202970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20296Cu;
    // 0x202970: 0x27a900e0  addiu       $t1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1385D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1385D8u, 0x20296Cu, 0x202974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202974u;
label_202974:
    // 0x202974: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x202974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_202978:
    // 0x202978: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x202978u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
label_20297c:
    // 0x20297c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x20297cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_202980:
    // 0x202980: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x202980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_202984:
    // 0x202984: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x202984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_202988:
    // 0x202988: 0xc04c586  jal         func_131618
label_20298c:
    if (ctx->pc == 0x20298Cu) {
        ctx->pc = 0x20298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202988u;
        // 0x20298c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202990u;
        goto label_202990;
    }
    ctx->pc = 0x202988u;
    SET_GPR_U32(ctx, 31, 0x202990u);
    ctx->pc = 0x20298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202988u;
    // 0x20298c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131618u, 0x202988u, 0x202990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202990u;
label_202990:
    // 0x202990: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x202990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_202994:
    // 0x202994: 0xc0614f6  jal         func_1853D8
label_202998:
    if (ctx->pc == 0x202998u) {
        ctx->pc = 0x202998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202994u;
        // 0x202998: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20299Cu;
        goto label_20299c;
    }
    ctx->pc = 0x202994u;
    SET_GPR_U32(ctx, 31, 0x20299Cu);
    ctx->pc = 0x202998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202994u;
    // 0x202998: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1853D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1853D8u, 0x202994u, 0x20299Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20299Cu;
label_20299c:
    // 0x20299c: 0xdba100d0  lqc2        $vf1, 0xD0($sp)
    ctx->pc = 0x20299cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2029a0:
    // 0x2029a0: 0x7ba50070  lq          $a1, 0x70($sp)
    ctx->pc = 0x2029a0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2029a4:
    // 0x2029a4: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x2029a4u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_2029a8:
    // 0x2029a8: 0x7ba20080  lq          $v0, 0x80($sp)
    ctx->pc = 0x2029a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2029ac:
    // 0x2029ac: 0x7ba30090  lq          $v1, 0x90($sp)
    ctx->pc = 0x2029acu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2029b0:
    // 0x2029b0: 0x7ba400a0  lq          $a0, 0xA0($sp)
    ctx->pc = 0x2029b0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2029b4:
    // 0x2029b4: 0x7fa50030  sq          $a1, 0x30($sp)
    ctx->pc = 0x2029b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 5));
label_2029b8:
    // 0x2029b8: 0x7fa20040  sq          $v0, 0x40($sp)
    ctx->pc = 0x2029b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
label_2029bc:
    // 0x2029bc: 0x7fa30050  sq          $v1, 0x50($sp)
    ctx->pc = 0x2029bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 3));
label_2029c0:
    // 0x2029c0: 0x7fa40060  sq          $a0, 0x60($sp)
    ctx->pc = 0x2029c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 4));
label_2029c4:
    // 0x2029c4: 0xfba100d0  sqc2        $vf1, 0xD0($sp)
    ctx->pc = 0x2029c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[1]));
label_2029c8:
    // 0x2029c8: 0x26700010  addiu       $s0, $s3, 0x10
    ctx->pc = 0x2029c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_2029cc:
    // 0x2029cc: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x2029ccu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_2029d0:
    // 0x2029d0: 0xfba20110  sqc2        $vf2, 0x110($sp)
    ctx->pc = 0x2029d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[2]));
label_2029d4:
    // 0x2029d4: 0xda620010  lqc2        $vf2, 0x10($s3)
    ctx->pc = 0x2029d4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
label_2029d8:
    // 0x2029d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2029d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2029dc:
    // 0x2029dc: 0xdba30110  lqc2        $vf3, 0x110($sp)
    ctx->pc = 0x2029dcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_2029e0:
    // 0x2029e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2029e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_2029e4:
    // 0x2029e4: 0x4be218ec  vsub.xyzw   $vf3, $vf3, $vf2
    ctx->pc = 0x2029e4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_2029e8:
    // 0x2029e8: 0x8e670028  lw          $a3, 0x28($s3)
    ctx->pc = 0x2029e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_2029ec:
    // 0x2029ec: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x2029ecu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_2029f0:
    // 0x2029f0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2029f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2029f4:
    // 0x2029f4: 0x48261800  qmfc2.ni    $a2, $vf3
    ctx->pc = 0x2029f4u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[3]));
label_2029f8:
    // 0x2029f8: 0xc088312  jal         func_220C48
label_2029fc:
    if (ctx->pc == 0x2029FCu) {
        ctx->pc = 0x2029FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2029F8u;
        // 0x2029fc: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202A00u;
        goto label_202a00;
    }
    ctx->pc = 0x2029F8u;
    SET_GPR_U32(ctx, 31, 0x202A00u);
    ctx->pc = 0x2029FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2029F8u;
    // 0x2029fc: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C48u, 0x2029F8u, 0x202A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A00u;
label_202a00:
    // 0x202a00: 0x52c0002a  beql        $s6, $zero, . + 4 + (0x2A << 2)
label_202a04:
    if (ctx->pc == 0x202A04u) {
        ctx->pc = 0x202A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A00u;
        // 0x202a04: 0x8e820048  lw          $v0, 0x48($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202A08u;
        goto label_202a08;
    }
    ctx->pc = 0x202A00u;
    {
        const bool branch_taken_0x202a00 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x202a00) {
            ctx->pc = 0x202A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202A00u;
            // 0x202a04: 0x8e820048  lw          $v0, 0x48($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202AACu;
            goto label_202aac;
        }
    }
    ctx->pc = 0x202A08u;
label_202a08:
    // 0x202a08: 0x8e4200fc  lw          $v0, 0xFC($s2)
    ctx->pc = 0x202a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 252)));
label_202a0c:
    // 0x202a0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_202a10:
    if (ctx->pc == 0x202A10u) {
        ctx->pc = 0x202A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A0Cu;
        // 0x202a10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202A14u;
        goto label_202a14;
    }
    ctx->pc = 0x202A0Cu;
    {
        const bool branch_taken_0x202a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A0Cu;
        // 0x202a10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a0c) {
            ctx->pc = 0x202A28u;
            goto label_202a28;
        }
    }
    ctx->pc = 0x202A14u;
label_202a14:
    // 0x202a14: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x202a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_202a18:
    // 0x202a18: 0x50a20003  beql        $a1, $v0, . + 4 + (0x3 << 2)
label_202a1c:
    if (ctx->pc == 0x202A1Cu) {
        ctx->pc = 0x202A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A18u;
        // 0x202a1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202A20u;
        goto label_202a20;
    }
    ctx->pc = 0x202A18u;
    {
        const bool branch_taken_0x202a18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x202a18) {
            ctx->pc = 0x202A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202A18u;
            // 0x202a1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202A28u;
            goto label_202a28;
        }
    }
    ctx->pc = 0x202A20u;
label_202a20:
    // 0x202a20: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x202a20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_202a24:
    // 0x202a24: 0x0  nop
    ctx->pc = 0x202a24u;
    // NOP
label_202a28:
    // 0x202a28: 0xda020000  lqc2        $vf2, 0x0($s0)
    ctx->pc = 0x202a28u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_202a2c:
    // 0x202a2c: 0xdba10110  lqc2        $vf1, 0x110($sp)
    ctx->pc = 0x202a2cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_202a30:
    // 0x202a30: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x202a30u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_202a34:
    // 0x202a34: 0xdba60030  lqc2        $vf6, 0x30($sp)
    ctx->pc = 0x202a34u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_202a38:
    // 0x202a38: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x202a38u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_202a3c:
    // 0x202a3c: 0xdba50040  lqc2        $vf5, 0x40($sp)
    ctx->pc = 0x202a3cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_202a40:
    // 0x202a40: 0x4be228bd  vmadday.xyzw $ACC, $vf5, $vf2y
    ctx->pc = 0x202a40u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_202a44:
    // 0x202a44: 0xdba30050  lqc2        $vf3, 0x50($sp)
    ctx->pc = 0x202a44u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_202a48:
    // 0x202a48: 0xdba40060  lqc2        $vf4, 0x60($sp)
    ctx->pc = 0x202a48u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_202a4c:
    // 0x202a4c: 0x4be218be  vmaddaz.xyzw $ACC, $vf3, $vf2z
    ctx->pc = 0x202a4cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_202a50:
    // 0x202a50: 0x4be2208b  vmaddw.xyzw $vf2, $vf4, $vf2w
    ctx->pc = 0x202a50u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_202a54:
    // 0x202a54: 0xdba100d0  lqc2        $vf1, 0xD0($sp)
    ctx->pc = 0x202a54u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_202a58:
    // 0x202a58: 0x4be131bc  vmulax.xyzw $ACC, $vf6, $vf1x
    ctx->pc = 0x202a58u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_202a5c:
    // 0x202a5c: 0x4be128bd  vmadday.xyzw $ACC, $vf5, $vf1y
    ctx->pc = 0x202a5cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_202a60:
    // 0x202a60: 0x4be118be  vmaddaz.xyzw $ACC, $vf3, $vf1z
    ctx->pc = 0x202a60u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_202a64:
    // 0x202a64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x202a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_202a68:
    // 0x202a68: 0x4be120cb  vmaddw.xyzw $vf3, $vf4, $vf1w
    ctx->pc = 0x202a68u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_202a6c:
    // 0x202a6c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x202a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_202a70:
    // 0x202a70: 0x48281800  qmfc2.ni    $t0, $vf3
    ctx->pc = 0x202a70u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[3]));
label_202a74:
    // 0x202a74: 0xc0883a2  jal         func_220E88
label_202a78:
    if (ctx->pc == 0x202A78u) {
        ctx->pc = 0x202A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A74u;
        // 0x202a78: 0x48271000  qmfc2.ni    $a3, $vf2 (Delay Slot)
        SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202A7Cu;
        goto label_202a7c;
    }
    ctx->pc = 0x202A74u;
    SET_GPR_U32(ctx, 31, 0x202A7Cu);
    ctx->pc = 0x202A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202A74u;
    // 0x202a78: 0x48271000  qmfc2.ni    $a3, $vf2 (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220E88u, 0x202A74u, 0x202A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A7Cu;
label_202a7c:
    // 0x202a7c: 0x1000000b  b           . + 4 + (0xB << 2)
label_202a80:
    if (ctx->pc == 0x202A80u) {
        ctx->pc = 0x202A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A7Cu;
        // 0x202a80: 0x8e820048  lw          $v0, 0x48($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202A84u;
        goto label_202a84;
    }
    ctx->pc = 0x202A7Cu;
    {
        const bool branch_taken_0x202a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A7Cu;
        // 0x202a80: 0x8e820048  lw          $v0, 0x48($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a7c) {
            ctx->pc = 0x202AACu;
            goto label_202aac;
        }
    }
    ctx->pc = 0x202A84u;
label_202a84:
    // 0x202a84: 0x0  nop
    ctx->pc = 0x202a84u;
    // NOP
label_202a88:
    // 0x202a88: 0x8e670028  lw          $a3, 0x28($s3)
    ctx->pc = 0x202a88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_202a8c:
    // 0x202a8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x202a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_202a90:
    // 0x202a90: 0x7ba500d0  lq          $a1, 0xD0($sp)
    ctx->pc = 0x202a90u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_202a94:
    // 0x202a94: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x202a94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_202a98:
    // 0x202a98: 0x7a660010  lq          $a2, 0x10($s3)
    ctx->pc = 0x202a98u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 19), 16)));
label_202a9c:
    // 0x202a9c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x202a9cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_202aa0:
    // 0x202aa0: 0xc088312  jal         func_220C48
label_202aa4:
    if (ctx->pc == 0x202AA4u) {
        ctx->pc = 0x202AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AA0u;
        // 0x202aa4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202AA8u;
        goto label_202aa8;
    }
    ctx->pc = 0x202AA0u;
    SET_GPR_U32(ctx, 31, 0x202AA8u);
    ctx->pc = 0x202AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202AA0u;
    // 0x202aa4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C48u, 0x202AA0u, 0x202AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202AA8u;
label_202aa8:
    // 0x202aa8: 0x8e820048  lw          $v0, 0x48($s4)
    ctx->pc = 0x202aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
label_202aac:
    // 0x202aac: 0x8c420174  lw          $v0, 0x174($v0)
    ctx->pc = 0x202aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 372)));
label_202ab0:
    // 0x202ab0: 0x443000c  bgezl       $v0, . + 4 + (0xC << 2)
label_202ab4:
    if (ctx->pc == 0x202AB4u) {
        ctx->pc = 0x202AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AB0u;
        // 0x202ab4: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202AB8u;
        goto label_202ab8;
    }
    ctx->pc = 0x202AB0u;
    {
        const bool branch_taken_0x202ab0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x202ab0) {
            ctx->pc = 0x202AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202AB0u;
            // 0x202ab4: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202AE4u;
            goto label_202ae4;
        }
    }
    ctx->pc = 0x202AB8u;
label_202ab8:
    // 0x202ab8: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x202ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
label_202abc:
    // 0x202abc: 0x80620019  lb          $v0, 0x19($v1)
    ctx->pc = 0x202abcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 25)));
label_202ac0:
    // 0x202ac0: 0x58400008  blezl       $v0, . + 4 + (0x8 << 2)
label_202ac4:
    if (ctx->pc == 0x202AC4u) {
        ctx->pc = 0x202AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AC0u;
        // 0x202ac4: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202AC8u;
        goto label_202ac8;
    }
    ctx->pc = 0x202AC0u;
    {
        const bool branch_taken_0x202ac0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x202ac0) {
            ctx->pc = 0x202AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202AC0u;
            // 0x202ac4: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202AE4u;
            goto label_202ae4;
        }
    }
    ctx->pc = 0x202AC8u;
label_202ac8:
    // 0x202ac8: 0x8e4200f4  lw          $v0, 0xF4($s2)
    ctx->pc = 0x202ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
label_202acc:
    // 0x202acc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x202accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_202ad0:
    // 0x202ad0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_202ad4:
    if (ctx->pc == 0x202AD4u) {
        ctx->pc = 0x202AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AD0u;
        // 0x202ad4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202AD8u;
        goto label_202ad8;
    }
    ctx->pc = 0x202AD0u;
    {
        const bool branch_taken_0x202ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AD0u;
        // 0x202ad4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ad0) {
            ctx->pc = 0x202AE0u;
            goto label_202ae0;
        }
    }
    ctx->pc = 0x202AD8u;
label_202ad8:
    // 0x202ad8: 0xc076a7e  jal         func_1DA9F8
label_202adc:
    if (ctx->pc == 0x202ADCu) {
        ctx->pc = 0x202ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AD8u;
        // 0x202adc: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202AE0u;
        goto label_202ae0;
    }
    ctx->pc = 0x202AD8u;
    SET_GPR_U32(ctx, 31, 0x202AE0u);
    ctx->pc = 0x202ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202AD8u;
    // 0x202adc: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA9F8u, 0x202AD8u, 0x202AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202AE0u;
label_202ae0:
    // 0x202ae0: 0x8e820044  lw          $v0, 0x44($s4)
    ctx->pc = 0x202ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
label_202ae4:
    // 0x202ae4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_202ae8:
    if (ctx->pc == 0x202AE8u) {
        ctx->pc = 0x202AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AE4u;
        // 0x202ae8: 0x3c050780  lui         $a1, 0x780 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1920 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202AECu;
        goto label_202aec;
    }
    ctx->pc = 0x202AE4u;
    {
        const bool branch_taken_0x202ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AE4u;
        // 0x202ae8: 0x3c050780  lui         $a1, 0x780 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1920 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ae4) {
            ctx->pc = 0x202B68u;
            goto label_202b68;
        }
    }
    ctx->pc = 0x202AECu;
label_202aec:
    // 0x202aec: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x202aecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_202af0:
    // 0x202af0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x202af0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_202af4:
    // 0x202af4: 0x30437fff  andi        $v1, $v0, 0x7FFF
    ctx->pc = 0x202af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
label_202af8:
    // 0x202af8: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x202af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
label_202afc:
    // 0x202afc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x202afcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_202b00:
    // 0x202b00: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x202b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_202b04:
    // 0x202b04: 0x31b40  sll         $v1, $v1, 13
    ctx->pc = 0x202b04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 13));
label_202b08:
    // 0x202b08: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x202b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_202b0c:
    // 0x202b0c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x202b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_202b10:
    // 0x202b10: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x202b10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_202b14:
    // 0x202b14: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x202b14u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[0]);
label_202b18:
    // 0x202b18: 0xc0a14de  jal         func_285378
label_202b1c:
    if (ctx->pc == 0x202B1Cu) {
        ctx->pc = 0x202B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B18u;
        // 0x202b1c: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x202B20u;
        goto label_202b20;
    }
    ctx->pc = 0x202B18u;
    SET_GPR_U32(ctx, 31, 0x202B20u);
    ctx->pc = 0x202B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B18u;
    // 0x202b1c: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x285378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285378u, 0x202B18u, 0x202B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B20u;
label_202b20:
    // 0x202b20: 0x24030414  addiu       $v1, $zero, 0x414
    ctx->pc = 0x202b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1044));
label_202b24:
    // 0x202b24: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x202b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
label_202b28:
    // 0x202b28: 0xa7a300b0  sh          $v1, 0xB0($sp)
    ctx->pc = 0x202b28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 3));
label_202b2c:
    // 0x202b2c: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x202b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
label_202b30:
    // 0x202b30: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x202b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
label_202b34:
    // 0x202b34: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x202b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
label_202b38:
    // 0x202b38: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x202b38u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_202b3c:
    // 0x202b3c: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x202b3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_202b40:
    // 0x202b40: 0x27b100b0  addiu       $s1, $sp, 0xB0
    ctx->pc = 0x202b40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_202b44:
    // 0x202b44: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x202b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_202b48:
    // 0x202b48: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x202b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_202b4c:
    // 0x202b4c: 0xc047d6a  jal         func_11F5A8
label_202b50:
    if (ctx->pc == 0x202B50u) {
        ctx->pc = 0x202B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B4Cu;
        // 0x202b50: 0x8fa500f0  lw          $a1, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202B54u;
        goto label_202b54;
    }
    ctx->pc = 0x202B4Cu;
    SET_GPR_U32(ctx, 31, 0x202B54u);
    ctx->pc = 0x202B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B4Cu;
    // 0x202b50: 0x8fa500f0  lw          $a1, 0xF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x202B4Cu, 0x202B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B54u;
label_202b54:
    // 0x202b54: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x202b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_202b58:
    // 0x202b58: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x202b58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_202b5c:
    // 0x202b5c: 0xc047d6a  jal         func_11F5A8
label_202b60:
    if (ctx->pc == 0x202B60u) {
        ctx->pc = 0x202B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B5Cu;
        // 0x202b60: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202B64u;
        goto label_202b64;
    }
    ctx->pc = 0x202B5Cu;
    SET_GPR_U32(ctx, 31, 0x202B64u);
    ctx->pc = 0x202B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B5Cu;
    // 0x202b60: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x202B5Cu, 0x202B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B64u;
label_202b64:
    // 0x202b64: 0x0  nop
    ctx->pc = 0x202b64u;
    // NOP
label_202b68:
    // 0x202b68: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x202b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
label_202b6c:
    // 0x202b6c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x202b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_202b70:
    // 0x202b70: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x202b70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_202b74:
    // 0x202b74: 0x80620019  lb          $v0, 0x19($v1)
    ctx->pc = 0x202b74u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 25)));
label_202b78:
    // 0x202b78: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x202b78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_202b7c:
    // 0x202b7c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x202b7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_202b80:
    // 0x202b80: 0xc0824ae  jal         func_2092B8
label_202b84:
    if (ctx->pc == 0x202B84u) {
        ctx->pc = 0x202B88u;
        goto label_202b88;
    }
    ctx->pc = 0x202B80u;
    SET_GPR_U32(ctx, 31, 0x202B88u);
    ctx->pc = 0x2092B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2092B8u, 0x202B80u, 0x202B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B88u;
label_202b88:
    // 0x202b88: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x202b88u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_202b8c:
    // 0x202b8c: 0x8ee2004c  lw          $v0, 0x4C($s7)
    ctx->pc = 0x202b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 76)));
label_202b90:
    // 0x202b90: 0xc6e00064  lwc1        $f0, 0x64($s7)
    ctx->pc = 0x202b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_202b94:
    // 0x202b94: 0x8e830054  lw          $v1, 0x54($s4)
    ctx->pc = 0x202b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 84)));
label_202b98:
    // 0x202b98: 0x46140040  add.s       $f1, $f0, $f20
    ctx->pc = 0x202b98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
label_202b9c:
    // 0x202b9c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_202ba0:
    if (ctx->pc == 0x202BA0u) {
        ctx->pc = 0x202BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B9Cu;
        // 0x202ba0: 0xe6e10064  swc1        $f1, 0x64($s7) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 100), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x202BA4u;
        goto label_202ba4;
    }
    ctx->pc = 0x202B9Cu;
    {
        const bool branch_taken_0x202b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B9Cu;
        // 0x202ba0: 0xe6e10064  swc1        $f1, 0x64($s7) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 100), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x202b9c) {
            ctx->pc = 0x202BE4u;
            goto label_202be4;
        }
    }
    ctx->pc = 0x202BA4u;
label_202ba4:
    // 0x202ba4: 0x9463000e  lhu         $v1, 0xE($v1)
    ctx->pc = 0x202ba4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
label_202ba8:
    // 0x202ba8: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x202ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_202bac:
    // 0x202bac: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_202bb0:
    if (ctx->pc == 0x202BB0u) {
        ctx->pc = 0x202BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BACu;
        // 0x202bb0: 0x30630004  andi        $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x202BB4u;
        goto label_202bb4;
    }
    ctx->pc = 0x202BACu;
    {
        const bool branch_taken_0x202bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BACu;
        // 0x202bb0: 0x30630004  andi        $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x202bac) {
            ctx->pc = 0x202BE4u;
            goto label_202be4;
        }
    }
    ctx->pc = 0x202BB4u;
label_202bb4:
    // 0x202bb4: 0x8ee20054  lw          $v0, 0x54($s7)
    ctx->pc = 0x202bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 84)));
label_202bb8:
    // 0x202bb8: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_202bbc:
    if (ctx->pc == 0x202BBCu) {
        ctx->pc = 0x202BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BB8u;
        // 0x202bbc: 0x84440010  lh          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202BC0u;
        goto label_202bc0;
    }
    ctx->pc = 0x202BB8u;
    {
        const bool branch_taken_0x202bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x202BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BB8u;
        // 0x202bbc: 0x84440010  lh          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202bb8) {
            ctx->pc = 0x202BE4u;
            goto label_202be4;
        }
    }
    ctx->pc = 0x202BC0u;
label_202bc0:
    // 0x202bc0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x202bc0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_202bc4:
    // 0x202bc4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x202bc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_202bc8:
    // 0x202bc8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x202bc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_202bcc:
    // 0x202bcc: 0x0  nop
    ctx->pc = 0x202bccu;
    // NOP
label_202bd0:
    // 0x202bd0: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
label_202bd4:
    if (ctx->pc == 0x202BD4u) {
        ctx->pc = 0x202BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BD0u;
        // 0x202bd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202BD8u;
        goto label_202bd8;
    }
    ctx->pc = 0x202BD0u;
    {
        const bool branch_taken_0x202bd0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x202bd0) {
            ctx->pc = 0x202BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202BD0u;
            // 0x202bd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202BE4u;
            goto label_202be4;
        }
    }
    ctx->pc = 0x202BD8u;
label_202bd8:
    // 0x202bd8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x202bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_202bdc:
    // 0x202bdc: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
label_202be0:
    if (ctx->pc == 0x202BE0u) {
        ctx->pc = 0x202BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BDCu;
        // 0x202be0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202BE4u;
        goto label_202be4;
    }
    ctx->pc = 0x202BDCu;
    {
        const bool branch_taken_0x202bdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x202bdc) {
            ctx->pc = 0x202BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202BDCu;
            // 0x202be0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202BE4u;
            goto label_202be4;
        }
    }
    ctx->pc = 0x202BE4u;
label_202be4:
    // 0x202be4: 0xc082448  jal         func_209120
label_202be8:
    if (ctx->pc == 0x202BE8u) {
        ctx->pc = 0x202BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BE4u;
        // 0x202be8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202BECu;
        goto label_202bec;
    }
    ctx->pc = 0x202BE4u;
    SET_GPR_U32(ctx, 31, 0x202BECu);
    ctx->pc = 0x202BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202BE4u;
    // 0x202be8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209120u, 0x202BE4u, 0x202BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202BECu;
label_202bec:
    // 0x202bec: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x202becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_202bf0:
    // 0x202bf0: 0x8e4200f4  lw          $v0, 0xF4($s2)
    ctx->pc = 0x202bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
label_202bf4:
    // 0x202bf4: 0x8ca300f4  lw          $v1, 0xF4($a1)
    ctx->pc = 0x202bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 244)));
label_202bf8:
    // 0x202bf8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x202bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_202bfc:
    // 0x202bfc: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x202bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_202c00:
    // 0x202c00: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_202c04:
    if (ctx->pc == 0x202C04u) {
        ctx->pc = 0x202C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C00u;
        // 0x202c04: 0xc7c10178  lwc1        $f1, 0x178($fp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x202C08u;
        goto label_202c08;
    }
    ctx->pc = 0x202C00u;
    {
        const bool branch_taken_0x202c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x202c00) {
            ctx->pc = 0x202C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202C00u;
            // 0x202c04: 0xc7c10178  lwc1        $f1, 0x178($fp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x202C2Cu;
            goto label_202c2c;
        }
    }
    ctx->pc = 0x202C08u;
label_202c08:
    // 0x202c08: 0x8ee201ac  lw          $v0, 0x1AC($s7)
    ctx->pc = 0x202c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 428)));
label_202c0c:
    // 0x202c0c: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x202c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
label_202c10:
    // 0x202c10: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_202c14:
    if (ctx->pc == 0x202C14u) {
        ctx->pc = 0x202C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C10u;
        // 0x202c14: 0xc7c10178  lwc1        $f1, 0x178($fp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x202C18u;
        goto label_202c18;
    }
    ctx->pc = 0x202C10u;
    {
        const bool branch_taken_0x202c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C10u;
        // 0x202c14: 0xc7c10178  lwc1        $f1, 0x178($fp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x202c10) {
            ctx->pc = 0x202C2Cu;
            goto label_202c2c;
        }
    }
    ctx->pc = 0x202C18u;
label_202c18:
    // 0x202c18: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x202c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
label_202c1c:
    // 0x202c1c: 0x9062001a  lbu         $v0, 0x1A($v1)
    ctx->pc = 0x202c1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
label_202c20:
    // 0x202c20: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x202c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_202c24:
    // 0x202c24: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_202c28:
    if (ctx->pc == 0x202C28u) {
        ctx->pc = 0x202C2Cu;
        goto label_202c2c;
    }
    ctx->pc = 0x202C24u;
    {
        const bool branch_taken_0x202c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x202c24) {
            ctx->pc = 0x202C80u;
            goto label_202c80;
        }
    }
    ctx->pc = 0x202C2Cu;
label_202c2c:
    // 0x202c2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x202c2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_202c30:
    // 0x202c30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x202c30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_202c34:
    // 0x202c34: 0x0  nop
    ctx->pc = 0x202c34u;
    // NOP
label_202c38:
    // 0x202c38: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
label_202c3c:
    if (ctx->pc == 0x202C3Cu) {
        ctx->pc = 0x202C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C38u;
        // 0x202c3c: 0x8fc20004  lw          $v0, 0x4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202C40u;
        goto label_202c40;
    }
    ctx->pc = 0x202C38u;
    {
        const bool branch_taken_0x202c38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x202c38) {
            ctx->pc = 0x202C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202C38u;
            // 0x202c3c: 0x8fc20004  lw          $v0, 0x4($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202C60u;
            goto label_202c60;
        }
    }
    ctx->pc = 0x202C40u;
label_202c40:
    // 0x202c40: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x202c40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_202c44:
    // 0x202c44: 0x0  nop
    ctx->pc = 0x202c44u;
    // NOP
label_202c48:
    // 0x202c48: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
label_202c4c:
    if (ctx->pc == 0x202C4Cu) {
        ctx->pc = 0x202C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C48u;
        // 0x202c4c: 0x8fc20004  lw          $v0, 0x4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202C50u;
        goto label_202c50;
    }
    ctx->pc = 0x202C48u;
    {
        const bool branch_taken_0x202c48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x202c48) {
            ctx->pc = 0x202C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202C48u;
            // 0x202c4c: 0x8fc20004  lw          $v0, 0x4($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202C60u;
            goto label_202c60;
        }
    }
    ctx->pc = 0x202C50u;
label_202c50:
    // 0x202c50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x202c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_202c54:
    // 0x202c54: 0xc082450  jal         func_209140
label_202c58:
    if (ctx->pc == 0x202C58u) {
        ctx->pc = 0x202C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C54u;
        // 0x202c58: 0x36100003  ori         $s0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x202C5Cu;
        goto label_202c5c;
    }
    ctx->pc = 0x202C54u;
    SET_GPR_U32(ctx, 31, 0x202C5Cu);
    ctx->pc = 0x202C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202C54u;
    // 0x202c58: 0x36100003  ori         $s0, $s0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x209140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209140u, 0x202C54u, 0x202C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202C5Cu;
label_202c5c:
    // 0x202c5c: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x202c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_202c60:
    // 0x202c60: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x202c60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_202c64:
    // 0x202c64: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x202c64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_202c68:
    // 0x202c68: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x202c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_202c6c:
    // 0x202c6c: 0x40f809  jalr        $v0
label_202c70:
    if (ctx->pc == 0x202C70u) {
        ctx->pc = 0x202C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C6Cu;
        // 0x202c70: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202C74u;
        goto label_202c74;
    }
    ctx->pc = 0x202C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x202C74u);
        ctx->pc = 0x202C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C6Cu;
        // 0x202c70: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202C6Cu, 0x202C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x202C74u;
label_202c74:
    // 0x202c74: 0x36030006  ori         $v1, $s0, 0x6
    ctx->pc = 0x202c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
label_202c78:
    // 0x202c78: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x202c78u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_202c7c:
    // 0x202c7c: 0xc7c10178  lwc1        $f1, 0x178($fp)
    ctx->pc = 0x202c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_202c80:
    // 0x202c80: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x202c80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_202c84:
    // 0x202c84: 0x46000868  max.s       $f1, $f1, $f0
    ctx->pc = 0x202c84u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
label_202c88:
    // 0x202c88: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x202c88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_202c8c:
    // 0x202c8c: 0x4600a028  max.s       $f0, $f20, $f0
    ctx->pc = 0x202c8cu;
    ctx->f[0] = std::max(ctx->f[20], ctx->f[0]);
label_202c90:
    // 0x202c90: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x202c90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_202c94:
    // 0x202c94: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x202c94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_202c98:
    // 0x202c98: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x202c98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
label_202c9c:
    // 0x202c9c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x202c9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_202ca0:
    // 0x202ca0: 0x2404040f  addiu       $a0, $zero, 0x40F
    ctx->pc = 0x202ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1039));
label_202ca4:
    // 0x202ca4: 0xc06a160  jal         func_1A8580
label_202ca8:
    if (ctx->pc == 0x202CA8u) {
        ctx->pc = 0x202CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CA4u;
        // 0x202ca8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202CACu;
        goto label_202cac;
    }
    ctx->pc = 0x202CA4u;
    SET_GPR_U32(ctx, 31, 0x202CACu);
    ctx->pc = 0x202CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202CA4u;
    // 0x202ca8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8580u, 0x202CA4u, 0x202CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202CACu;
label_202cac:
    // 0x202cac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x202cacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_202cb0:
    // 0x202cb0: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x202cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_202cb4:
    // 0x202cb4: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x202cb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_202cb8:
    // 0x202cb8: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x202cb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_202cbc:
    // 0x202cbc: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x202cbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_202cc0:
    // 0x202cc0: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x202cc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_202cc4:
    // 0x202cc4: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x202cc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_202cc8:
    // 0x202cc8: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x202cc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_202ccc:
    // 0x202ccc: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x202cccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_202cd0:
    // 0x202cd0: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x202cd0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_202cd4:
    // 0x202cd4: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x202cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_202cd8:
    // 0x202cd8: 0xc7b401c0  lwc1        $f20, 0x1C0($sp)
    ctx->pc = 0x202cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_202cdc:
    // 0x202cdc: 0x3e00008  jr          $ra
label_202ce0:
    if (ctx->pc == 0x202CE0u) {
        ctx->pc = 0x202CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CDCu;
        // 0x202ce0: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202CE4u;
        goto label_202ce4;
    }
    ctx->pc = 0x202CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CDCu;
        // 0x202ce0: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202CE4u;
label_202ce4:
    // 0x202ce4: 0x0  nop
    ctx->pc = 0x202ce4u;
    // NOP
    ctx->pc = 0x202ce8u;
}
