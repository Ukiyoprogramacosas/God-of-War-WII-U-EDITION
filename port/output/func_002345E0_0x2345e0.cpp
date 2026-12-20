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

// Function: func_002345E0
// Address: 0x2345e0 - 0x2360e0
void func_002345E0_0x2345e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002345E0_0x2345e0");
#endif

    switch (ctx->pc) {
        case 0x234640u: goto label_234640;
        case 0x23468cu: goto label_23468c;
        case 0x234900u: goto label_234900;
        case 0x234930u: goto label_234930;
        case 0x234954u: goto label_234954;
        case 0x234974u: goto label_234974;
        case 0x234994u: goto label_234994;
        case 0x2349b4u: goto label_2349b4;
        case 0x2349d4u: goto label_2349d4;
        case 0x2349f4u: goto label_2349f4;
        case 0x234a14u: goto label_234a14;
        case 0x234a34u: goto label_234a34;
        case 0x234a54u: goto label_234a54;
        case 0x234a74u: goto label_234a74;
        case 0x234a94u: goto label_234a94;
        case 0x234ab4u: goto label_234ab4;
        case 0x234b0cu: goto label_234b0c;
        case 0x234b30u: goto label_234b30;
        case 0x234b3cu: goto label_234b3c;
        case 0x234b54u: goto label_234b54;
        case 0x234b68u: goto label_234b68;
        case 0x234b7cu: goto label_234b7c;
        case 0x234ba0u: goto label_234ba0;
        case 0x234bacu: goto label_234bac;
        case 0x234bb4u: goto label_234bb4;
        case 0x234be8u: goto label_234be8;
        case 0x234bf0u: goto label_234bf0;
        case 0x234bfcu: goto label_234bfc;
        case 0x234c58u: goto label_234c58;
        case 0x234c64u: goto label_234c64;
        case 0x234c80u: goto label_234c80;
        case 0x234c8cu: goto label_234c8c;
        case 0x234c9cu: goto label_234c9c;
        case 0x234ca4u: goto label_234ca4;
        case 0x234f1cu: goto label_234f1c;
        case 0x234f68u: goto label_234f68;
        case 0x234f74u: goto label_234f74;
        case 0x234fb0u: goto label_234fb0;
        case 0x234fccu: goto label_234fcc;
        case 0x234fd4u: goto label_234fd4;
        case 0x234fe0u: goto label_234fe0;
        case 0x234ff4u: goto label_234ff4;
        case 0x234ffcu: goto label_234ffc;
        case 0x235008u: goto label_235008;
        case 0x235014u: goto label_235014;
        case 0x235020u: goto label_235020;
        case 0x2350d8u: goto label_2350d8;
        case 0x2350e4u: goto label_2350e4;
        case 0x2350f8u: goto label_2350f8;
        case 0x235100u: goto label_235100;
        case 0x235150u: goto label_235150;
        case 0x2351e0u: goto label_2351e0;
        case 0x23520cu: goto label_23520c;
        case 0x2352a8u: goto label_2352a8;
        case 0x235380u: goto label_235380;
        case 0x23538cu: goto label_23538c;
        case 0x235398u: goto label_235398;
        case 0x2353b8u: goto label_2353b8;
        case 0x235400u: goto label_235400;
        case 0x235428u: goto label_235428;
        case 0x235488u: goto label_235488;
        case 0x2354acu: goto label_2354ac;
        case 0x2354b8u: goto label_2354b8;
        case 0x2354c4u: goto label_2354c4;
        case 0x235508u: goto label_235508;
        case 0x23589cu: goto label_23589c;
        case 0x2358a8u: goto label_2358a8;
        case 0x2358b4u: goto label_2358b4;
        case 0x2358c8u: goto label_2358c8;
        case 0x2358d4u: goto label_2358d4;
        case 0x2358e0u: goto label_2358e0;
        case 0x2358ecu: goto label_2358ec;
        case 0x235988u: goto label_235988;
        case 0x2359a8u: goto label_2359a8;
        case 0x2359b4u: goto label_2359b4;
        case 0x2359e0u: goto label_2359e0;
        case 0x235a4cu: goto label_235a4c;
        case 0x235a60u: goto label_235a60;
        case 0x235a68u: goto label_235a68;
        case 0x235a94u: goto label_235a94;
        case 0x235ab8u: goto label_235ab8;
        case 0x235ac0u: goto label_235ac0;
        case 0x235ad0u: goto label_235ad0;
        case 0x235ae0u: goto label_235ae0;
        case 0x235b08u: goto label_235b08;
        case 0x235b2cu: goto label_235b2c;
        case 0x235b34u: goto label_235b34;
        case 0x235b44u: goto label_235b44;
        case 0x235b50u: goto label_235b50;
        case 0x235b78u: goto label_235b78;
        case 0x235b9cu: goto label_235b9c;
        case 0x235ba4u: goto label_235ba4;
        case 0x235bb4u: goto label_235bb4;
        case 0x235bd0u: goto label_235bd0;
        case 0x235be0u: goto label_235be0;
        case 0x235c14u: goto label_235c14;
        case 0x235c20u: goto label_235c20;
        case 0x235c2cu: goto label_235c2c;
        case 0x235c34u: goto label_235c34;
        case 0x235c48u: goto label_235c48;
        case 0x235c6cu: goto label_235c6c;
        case 0x235c78u: goto label_235c78;
        case 0x235c88u: goto label_235c88;
        case 0x235c94u: goto label_235c94;
        case 0x235cc0u: goto label_235cc0;
        case 0x235cccu: goto label_235ccc;
        case 0x235cd8u: goto label_235cd8;
        case 0x235ce4u: goto label_235ce4;
        case 0x235d5cu: goto label_235d5c;
        case 0x235d68u: goto label_235d68;
        case 0x235d78u: goto label_235d78;
        case 0x235d80u: goto label_235d80;
        case 0x235d8cu: goto label_235d8c;
        case 0x235d98u: goto label_235d98;
        case 0x235db0u: goto label_235db0;
        case 0x235dc0u: goto label_235dc0;
        case 0x235decu: goto label_235dec;
        case 0x235df8u: goto label_235df8;
        case 0x235e04u: goto label_235e04;
        case 0x235e10u: goto label_235e10;
        case 0x235e1cu: goto label_235e1c;
        case 0x235e28u: goto label_235e28;
        case 0x235e34u: goto label_235e34;
        case 0x235e40u: goto label_235e40;
        case 0x235e4cu: goto label_235e4c;
        case 0x235e58u: goto label_235e58;
        case 0x235e64u: goto label_235e64;
        case 0x235e70u: goto label_235e70;
        case 0x235e7cu: goto label_235e7c;
        case 0x235e88u: goto label_235e88;
        case 0x235e94u: goto label_235e94;
        case 0x235ea0u: goto label_235ea0;
        case 0x235eacu: goto label_235eac;
        case 0x235eb8u: goto label_235eb8;
        case 0x235eccu: goto label_235ecc;
        case 0x235ed4u: goto label_235ed4;
        case 0x235ee0u: goto label_235ee0;
        case 0x235eecu: goto label_235eec;
        case 0x235f04u: goto label_235f04;
        case 0x235f10u: goto label_235f10;
        case 0x235f20u: goto label_235f20;
        case 0x235f30u: goto label_235f30;
        case 0x235f40u: goto label_235f40;
        case 0x235f68u: goto label_235f68;
        case 0x235f7cu: goto label_235f7c;
        case 0x235fa4u: goto label_235fa4;
        case 0x235fb4u: goto label_235fb4;
        case 0x235fc4u: goto label_235fc4;
        case 0x235fd4u: goto label_235fd4;
        case 0x235fecu: goto label_235fec;
        case 0x236018u: goto label_236018;
        case 0x23602cu: goto label_23602c;
        case 0x236054u: goto label_236054;
        case 0x236080u: goto label_236080;
        case 0x236094u: goto label_236094;
        default: break;
    }

    ctx->pc = 0x2345e0u;

    // 0x2345e0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x2345e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x2345e4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2345e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2345e8: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x2345e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x2345ec: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x2345ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x2345f0: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x2345f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x2345f4: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x2345f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x2345f8: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x2345f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x2345fc: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x2345fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x234600: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x234600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x234604: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x234604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x234608: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x234608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x23460c: 0x14a206a7  bne         $a1, $v0, . + 4 + (0x6A7 << 2)
    ctx->pc = 0x23460Cu;
    {
        const bool branch_taken_0x23460c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x234610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23460Cu;
        // 0x234610: 0xffbf00e0  sd          $ra, 0xE0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23460c) {
            ctx->pc = 0x2360ACu;
            goto label_2360ac;
        }
    }
    ctx->pc = 0x234614u;
    // 0x234614: 0x10800638  beqz        $a0, . + 4 + (0x638 << 2)
    ctx->pc = 0x234614u;
    {
        const bool branch_taken_0x234614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x234618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234614u;
        // 0x234618: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234614) {
            ctx->pc = 0x235EF8u;
            goto label_235ef8;
        }
    }
    ctx->pc = 0x23461Cu;
    // 0x23461c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x23461cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x234620: 0x24a27788  addiu       $v0, $a1, 0x7788
    ctx->pc = 0x234620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 30600));
    // 0x234624: 0xa0a37788  sb          $v1, 0x7788($a1)
    ctx->pc = 0x234624u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2C7788u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2C7788u, _value); } while (0);
    // 0x234628: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x234628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x23462c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x23462cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2C778Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2C778Cu, _value); } while (0);
    // 0x234630: 0x24847790  addiu       $a0, $a0, 0x7790
    ctx->pc = 0x234630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30608));
    // 0x234634: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x234634u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2C778Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2C778Au, _value); } while (0);
    // 0x234638: 0xc08f42a  jal         func_23D0A8
    ctx->pc = 0x234638u;
    SET_GPR_U32(ctx, 31, 0x234640u);
    ctx->pc = 0x23463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234638u;
    // 0x23463c: 0xa0430001  sb          $v1, 0x1($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D0A8u, 0x234638u, 0x234640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234640u;
label_234640:
    // 0x234640: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x234640u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x234644: 0x24c677d0  addiu       $a2, $a2, 0x77D0
    ctx->pc = 0x234644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30672));
    // 0x234648: 0x3c04bf80  lui         $a0, 0xBF80
    ctx->pc = 0x234648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49024 << 16));
    // 0x23464c: 0x3c05bf80  lui         $a1, 0xBF80
    ctx->pc = 0x23464cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49024 << 16));
    // 0x234650: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x234650u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x234654: 0x3c04bf80  lui         $a0, 0xBF80
    ctx->pc = 0x234654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49024 << 16));
    // 0x234658: 0x3c05bf80  lui         $a1, 0xBF80
    ctx->pc = 0x234658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49024 << 16));
    // 0x23465c: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x23465cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x234660: 0x240700c0  addiu       $a3, $zero, 0xC0
    ctx->pc = 0x234660u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x234664: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x234664u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x234668: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x234668u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x23466c: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x23466cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x234670: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x234670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x234674: 0x248477e0  addiu       $a0, $a0, 0x77E0
    ctx->pc = 0x234674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30688));
    // 0x234678: 0x24a50a18  addiu       $a1, $a1, 0xA18
    ctx->pc = 0x234678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2584));
    // 0x23467c: 0x24060bb8  addiu       $a2, $zero, 0xBB8
    ctx->pc = 0x23467cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    // 0x234680: 0x3c080003  lui         $t0, 0x3
    ctx->pc = 0x234680u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)3 << 16));
    // 0x234684: 0xc04f8dc  jal         func_13E370
    ctx->pc = 0x234684u;
    SET_GPR_U32(ctx, 31, 0x23468Cu);
    ctx->pc = 0x234688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234684u;
    // 0x234688: 0x7fa20000  sq          $v0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E370u, 0x234684u, 0x23468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23468Cu;
label_23468c:
    // 0x23468c: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x23468cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x234690: 0x3c0b0025  lui         $t3, 0x25
    ctx->pc = 0x234690u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)37 << 16));
    // 0x234694: 0x26054650  addiu       $a1, $s0, 0x4650
    ctx->pc = 0x234694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 18000));
    // 0x234698: 0x256b3d18  addiu       $t3, $t3, 0x3D18
    ctx->pc = 0x234698u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 15640));
    // 0x23469c: 0x24a20018  addiu       $v0, $a1, 0x18
    ctx->pc = 0x23469cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x2346a0: 0x3c0a0025  lui         $t2, 0x25
    ctx->pc = 0x2346a0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)37 << 16));
    // 0x2346a4: 0xac4b0014  sw          $t3, 0x14($v0)
    ctx->pc = 0x2346a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x30467Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30467Cu, _value); } while (0);
    // 0x2346a8: 0x24a30030  addiu       $v1, $a1, 0x30
    ctx->pc = 0x2346a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x2346ac: 0x254a44e8  addiu       $t2, $t2, 0x44E8
    ctx->pc = 0x2346acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 17640));
    // 0x2346b0: 0x3c090025  lui         $t1, 0x25
    ctx->pc = 0x2346b0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)37 << 16));
    // 0x2346b4: 0xac6a0014  sw          $t2, 0x14($v1)
    ctx->pc = 0x2346b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x304694u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304694u, _value); } while (0);
    // 0x2346b8: 0x24a40048  addiu       $a0, $a1, 0x48
    ctx->pc = 0x2346b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 72));
    // 0x2346bc: 0x25294f60  addiu       $t1, $t1, 0x4F60
    ctx->pc = 0x2346bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 20320));
    // 0x2346c0: 0x3c060025  lui         $a2, 0x25
    ctx->pc = 0x2346c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)37 << 16));
    // 0x2346c4: 0xac890014  sw          $t1, 0x14($a0)
    ctx->pc = 0x2346c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x3046ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046ACu, _value); } while (0);
    // 0x2346c8: 0x24a70060  addiu       $a3, $a1, 0x60
    ctx->pc = 0x2346c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
    // 0x2346cc: 0x24c65908  addiu       $a2, $a2, 0x5908
    ctx->pc = 0x2346ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22792));
    // 0x2346d0: 0x3c0c0025  lui         $t4, 0x25
    ctx->pc = 0x2346d0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)37 << 16));
    // 0x2346d4: 0xace60014  sw          $a2, 0x14($a3)
    ctx->pc = 0x2346d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x3046C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046C4u, _value); } while (0);
    // 0x2346d8: 0x3c0e0025  lui         $t6, 0x25
    ctx->pc = 0x2346d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)37 << 16));
    // 0x2346dc: 0x3c0f0025  lui         $t7, 0x25
    ctx->pc = 0x2346dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)37 << 16));
    // 0x2346e0: 0x258c2f50  addiu       $t4, $t4, 0x2F50
    ctx->pc = 0x2346e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12112));
    // 0x2346e4: 0x25ce32a8  addiu       $t6, $t6, 0x32A8
    ctx->pc = 0x2346e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12968));
    // 0x2346e8: 0x25ef32f0  addiu       $t7, $t7, 0x32F0
    ctx->pc = 0x2346e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13040));
    // 0x2346ec: 0x3c0d0025  lui         $t5, 0x25
    ctx->pc = 0x2346ecu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)37 << 16));
    // 0x2346f0: 0x3c060025  lui         $a2, 0x25
    ctx->pc = 0x2346f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)37 << 16));
    // 0x2346f4: 0x3c180025  lui         $t8, 0x25
    ctx->pc = 0x2346f4u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)37 << 16));
    // 0x2346f8: 0xae0c4650  sw          $t4, 0x4650($s0)
    ctx->pc = 0x2346f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x304650u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304650u, _value); } while (0);
    // 0x2346fc: 0xacae0008  sw          $t6, 0x8($a1)
    ctx->pc = 0x2346fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x304658u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304658u, _value); } while (0);
    // 0x234700: 0x25ad30f8  addiu       $t5, $t5, 0x30F8
    ctx->pc = 0x234700u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 12536));
    // 0x234704: 0xacaf000c  sw          $t7, 0xC($a1)
    ctx->pc = 0x234704u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x30465Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30465Cu, _value); } while (0);
    // 0x234708: 0x24c63340  addiu       $a2, $a2, 0x3340
    ctx->pc = 0x234708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13120));
    // 0x23470c: 0x27183a78  addiu       $t8, $t8, 0x3A78
    ctx->pc = 0x23470cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 14968));
    // 0x234710: 0xacad0004  sw          $t5, 0x4($a1)
    ctx->pc = 0x234710u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x304654u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304654u, _value); } while (0);
    // 0x234714: 0xac580008  sw          $t8, 0x8($v0)
    ctx->pc = 0x234714u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 24)); ps2TraceGuestWrite(rdram, 0x304670u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304670u, _value); } while (0);
    // 0x234718: 0x3c090025  lui         $t1, 0x25
    ctx->pc = 0x234718u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)37 << 16));
    // 0x23471c: 0xaca60010  sw          $a2, 0x10($a1)
    ctx->pc = 0x23471cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x304660u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304660u, _value); } while (0);
    // 0x234720: 0x3c0b0025  lui         $t3, 0x25
    ctx->pc = 0x234720u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)37 << 16));
    // 0x234724: 0x25293508  addiu       $t1, $t1, 0x3508
    ctx->pc = 0x234724u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 13576));
    // 0x234728: 0x256b36e0  addiu       $t3, $t3, 0x36E0
    ctx->pc = 0x234728u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 14048));
    // 0x23472c: 0x3c0d0025  lui         $t5, 0x25
    ctx->pc = 0x23472cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)37 << 16));
    // 0x234730: 0x3c060025  lui         $a2, 0x25
    ctx->pc = 0x234730u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)37 << 16));
    // 0x234734: 0x3c180025  lui         $t8, 0x25
    ctx->pc = 0x234734u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)37 << 16));
    // 0x234738: 0xacab0018  sw          $t3, 0x18($a1)
    ctx->pc = 0x234738u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x304668u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304668u, _value); } while (0);
    // 0x23473c: 0xaca90014  sw          $t1, 0x14($a1)
    ctx->pc = 0x23473cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x304664u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304664u, _value); } while (0);
    // 0x234740: 0x25ad38a8  addiu       $t5, $t5, 0x38A8
    ctx->pc = 0x234740u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14504));
    // 0x234744: 0x24c63ad0  addiu       $a2, $a2, 0x3AD0
    ctx->pc = 0x234744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15056));
    // 0x234748: 0x27183b30  addiu       $t8, $t8, 0x3B30
    ctx->pc = 0x234748u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 15152));
    // 0x23474c: 0xac4d0004  sw          $t5, 0x4($v0)
    ctx->pc = 0x23474cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x30466Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30466Cu, _value); } while (0);
    // 0x234750: 0x3c190025  lui         $t9, 0x25
    ctx->pc = 0x234750u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)37 << 16));
    // 0x234754: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x234754u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x304674u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304674u, _value); } while (0);
    // 0x234758: 0x3c1e0025  lui         $fp, 0x25
    ctx->pc = 0x234758u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)37 << 16));
    // 0x23475c: 0xac580010  sw          $t8, 0x10($v0)
    ctx->pc = 0x23475cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 24)); ps2TraceGuestWrite(rdram, 0x304678u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304678u, _value); } while (0);
    // 0x234760: 0x27de4918  addiu       $fp, $fp, 0x4918
    ctx->pc = 0x234760u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 18712));
    // 0x234764: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x234764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x234768: 0x3c180025  lui         $t8, 0x25
    ctx->pc = 0x234768u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)37 << 16));
    // 0x23476c: 0x24423f10  addiu       $v0, $v0, 0x3F10
    ctx->pc = 0x23476cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16144));
    // 0x234770: 0x271840c0  addiu       $t8, $t8, 0x40C0
    ctx->pc = 0x234770u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 16576));
    // 0x234774: 0xaca20030  sw          $v0, 0x30($a1)
    ctx->pc = 0x234774u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x304680u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304680u, _value); } while (0);
    // 0x234778: 0x24a80078  addiu       $t0, $a1, 0x78
    ctx->pc = 0x234778u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 120));
    // 0x23477c: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x23477cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x234780: 0xac780004  sw          $t8, 0x4($v1)
    ctx->pc = 0x234780u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 24)); ps2TraceGuestWrite(rdram, 0x304684u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304684u, _value); } while (0);
    // 0x234784: 0x24424278  addiu       $v0, $v0, 0x4278
    ctx->pc = 0x234784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17016));
    // 0x234788: 0x3c180025  lui         $t8, 0x25
    ctx->pc = 0x234788u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)37 << 16));
    // 0x23478c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x23478cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x304688u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304688u, _value); } while (0);
    // 0x234790: 0x271842c0  addiu       $t8, $t8, 0x42C0
    ctx->pc = 0x234790u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 17088));
    // 0x234794: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x234794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x234798: 0xac78000c  sw          $t8, 0xC($v1)
    ctx->pc = 0x234798u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 24)); ps2TraceGuestWrite(rdram, 0x30468Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30468Cu, _value); } while (0);
    // 0x23479c: 0x24424310  addiu       $v0, $v0, 0x4310
    ctx->pc = 0x23479cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17168));
    // 0x2347a0: 0x320c02d  daddu       $t8, $t9, $zero
    ctx->pc = 0x2347a0u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2347a4: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x2347a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x304690u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304690u, _value); } while (0);
    // 0x2347a8: 0x27184b70  addiu       $t8, $t8, 0x4B70
    ctx->pc = 0x2347a8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 19312));
    // 0x2347ac: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x2347acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x2347b0: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x2347b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x2347b4: 0x246346c0  addiu       $v1, $v1, 0x46C0
    ctx->pc = 0x2347b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18112));
    // 0x2347b8: 0x24424c28  addiu       $v0, $v0, 0x4C28
    ctx->pc = 0x2347b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19496));
    // 0x2347bc: 0xaca30048  sw          $v1, 0x48($a1)
    ctx->pc = 0x2347bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x304698u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304698u, _value); } while (0);
    // 0x2347c0: 0x3c150025  lui         $s5, 0x25
    ctx->pc = 0x2347c0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)37 << 16));
    // 0x2347c4: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x2347c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x2347c8: 0xac9e0004  sw          $fp, 0x4($a0)
    ctx->pc = 0x2347c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x30469Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30469Cu, _value); } while (0);
    // 0x2347cc: 0x24634ce8  addiu       $v1, $v1, 0x4CE8
    ctx->pc = 0x2347ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19688));
    // 0x2347d0: 0xac980008  sw          $t8, 0x8($a0)
    ctx->pc = 0x2347d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 24)); ps2TraceGuestWrite(rdram, 0x3046A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046A0u, _value); } while (0);
    // 0x2347d4: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x2347d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3046A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046A4u, _value); } while (0);
    // 0x2347d8: 0x3c180025  lui         $t8, 0x25
    ctx->pc = 0x2347d8u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)37 << 16));
    // 0x2347dc: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x2347dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3046A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046A8u, _value); } while (0);
    // 0x2347e0: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x2347e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x2347e4: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x2347e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x2347e8: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x2347e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x2347ec: 0x248451e0  addiu       $a0, $a0, 0x51E0
    ctx->pc = 0x2347ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20960));
    // 0x2347f0: 0x271853e0  addiu       $t8, $t8, 0x53E0
    ctx->pc = 0x2347f0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 21472));
    // 0x2347f4: 0xaca40060  sw          $a0, 0x60($a1)
    ctx->pc = 0x2347f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3046B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046B0u, _value); } while (0);
    // 0x2347f8: 0x244255f0  addiu       $v0, $v0, 0x55F0
    ctx->pc = 0x2347f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22000));
    // 0x2347fc: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x2347fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x234800: 0x24635660  addiu       $v1, $v1, 0x5660
    ctx->pc = 0x234800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22112));
    // 0x234804: 0x248456e0  addiu       $a0, $a0, 0x56E0
    ctx->pc = 0x234804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22240));
    // 0x234808: 0xacf80004  sw          $t8, 0x4($a3)
    ctx->pc = 0x234808u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 24)); ps2TraceGuestWrite(rdram, 0x3046B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046B4u, _value); } while (0);
    // 0x23480c: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x23480cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3046B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046B8u, _value); } while (0);
    // 0x234810: 0x3c180025  lui         $t8, 0x25
    ctx->pc = 0x234810u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)37 << 16));
    // 0x234814: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x234814u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3046BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046BCu, _value); } while (0);
    // 0x234818: 0x27185ce0  addiu       $t8, $t8, 0x5CE0
    ctx->pc = 0x234818u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 23776));
    // 0x23481c: 0xace40010  sw          $a0, 0x10($a3)
    ctx->pc = 0x23481cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3046C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046C0u, _value); } while (0);
    // 0x234820: 0x26b55ec8  addiu       $s5, $s5, 0x5EC8
    ctx->pc = 0x234820u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 24264));
    // 0x234824: 0x3c070025  lui         $a3, 0x25
    ctx->pc = 0x234824u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)37 << 16));
    // 0x234828: 0x3c100025  lui         $s0, 0x25
    ctx->pc = 0x234828u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
    // 0x23482c: 0x24e75b38  addiu       $a3, $a3, 0x5B38
    ctx->pc = 0x23482cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23352));
    // 0x234830: 0x261060d0  addiu       $s0, $s0, 0x60D0
    ctx->pc = 0x234830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24784));
    // 0x234834: 0xaca70078  sw          $a3, 0x78($a1)
    ctx->pc = 0x234834u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x3046C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046C8u, _value); } while (0);
    // 0x234838: 0x3c0a0025  lui         $t2, 0x25
    ctx->pc = 0x234838u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)37 << 16));
    // 0x23483c: 0x3c070025  lui         $a3, 0x25
    ctx->pc = 0x23483cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)37 << 16));
    // 0x234840: 0xad180004  sw          $t8, 0x4($t0)
    ctx->pc = 0x234840u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 24)); ps2TraceGuestWrite(rdram, 0x3046CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046CCu, _value); } while (0);
    // 0x234844: 0x24e75e90  addiu       $a3, $a3, 0x5E90
    ctx->pc = 0x234844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24208));
    // 0x234848: 0x24a20090  addiu       $v0, $a1, 0x90
    ctx->pc = 0x234848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 144));
    // 0x23484c: 0xad070008  sw          $a3, 0x8($t0)
    ctx->pc = 0x23484cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x3046D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046D0u, _value); } while (0);
    // 0x234850: 0x254a68e8  addiu       $t2, $t2, 0x68E8
    ctx->pc = 0x234850u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 26856));
    // 0x234854: 0xad15000c  sw          $s5, 0xC($t0)
    ctx->pc = 0x234854u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x3046D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046D4u, _value); } while (0);
    // 0x234858: 0x3c060025  lui         $a2, 0x25
    ctx->pc = 0x234858u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)37 << 16));
    // 0x23485c: 0xad100014  sw          $s0, 0x14($t0)
    ctx->pc = 0x23485cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x3046DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046DCu, _value); } while (0);
    // 0x234860: 0x24a300a8  addiu       $v1, $a1, 0xA8
    ctx->pc = 0x234860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 168));
    // 0x234864: 0xac4a0014  sw          $t2, 0x14($v0)
    ctx->pc = 0x234864u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x3046F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046F4u, _value); } while (0);
    // 0x234868: 0x24c678c8  addiu       $a2, $a2, 0x78C8
    ctx->pc = 0x234868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30920));
    // 0x23486c: 0x3c160025  lui         $s6, 0x25
    ctx->pc = 0x23486cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)37 << 16));
    // 0x234870: 0x3c140025  lui         $s4, 0x25
    ctx->pc = 0x234870u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)37 << 16));
    // 0x234874: 0x3c090025  lui         $t1, 0x25
    ctx->pc = 0x234874u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)37 << 16));
    // 0x234878: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x234878u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x30470Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30470Cu, _value); } while (0);
    // 0x23487c: 0x26d65f08  addiu       $s6, $s6, 0x5F08
    ctx->pc = 0x23487cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 24328));
    // 0x234880: 0x269462a8  addiu       $s4, $s4, 0x62A8
    ctx->pc = 0x234880u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 25256));
    // 0x234884: 0x25296ae0  addiu       $t1, $t1, 0x6AE0
    ctx->pc = 0x234884u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 27360));
    // 0x234888: 0x3c130025  lui         $s3, 0x25
    ctx->pc = 0x234888u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)37 << 16));
    // 0x23488c: 0x3c120025  lui         $s2, 0x25
    ctx->pc = 0x23488cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)37 << 16));
    // 0x234890: 0x3c110025  lui         $s1, 0x25
    ctx->pc = 0x234890u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)37 << 16));
    // 0x234894: 0x3c0f0025  lui         $t7, 0x25
    ctx->pc = 0x234894u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)37 << 16));
    // 0x234898: 0xad160010  sw          $s6, 0x10($t0)
    ctx->pc = 0x234898u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 22)); ps2TraceGuestWrite(rdram, 0x3046D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046D8u, _value); } while (0);
    // 0x23489c: 0xaca900a8  sw          $t1, 0xA8($a1)
    ctx->pc = 0x23489cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x3046F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046F8u, _value); } while (0);
    // 0x2348a0: 0x26736470  addiu       $s3, $s3, 0x6470
    ctx->pc = 0x2348a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 25712));
    // 0x2348a4: 0xacb40090  sw          $s4, 0x90($a1)
    ctx->pc = 0x2348a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x3046E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046E0u, _value); } while (0);
    // 0x2348a8: 0x26526648  addiu       $s2, $s2, 0x6648
    ctx->pc = 0x2348a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 26184));
    // 0x2348ac: 0x26316698  addiu       $s1, $s1, 0x6698
    ctx->pc = 0x2348acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 26264));
    // 0x2348b0: 0x25ef66f8  addiu       $t7, $t7, 0x66F8
    ctx->pc = 0x2348b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26360));
    // 0x2348b4: 0x3c0e0025  lui         $t6, 0x25
    ctx->pc = 0x2348b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)37 << 16));
    // 0x2348b8: 0x3c0d0025  lui         $t5, 0x25
    ctx->pc = 0x2348b8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)37 << 16));
    // 0x2348bc: 0x3c0c0025  lui         $t4, 0x25
    ctx->pc = 0x2348bcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)37 << 16));
    // 0x2348c0: 0x3c0b0025  lui         $t3, 0x25
    ctx->pc = 0x2348c0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)37 << 16));
    // 0x2348c4: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x2348c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x3046E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046E8u, _value); } while (0);
    // 0x2348c8: 0x25ce6ea0  addiu       $t6, $t6, 0x6EA0
    ctx->pc = 0x2348c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 28320));
    // 0x2348cc: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x2348ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x3046ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046ECu, _value); } while (0);
    // 0x2348d0: 0x25ad7280  addiu       $t5, $t5, 0x7280
    ctx->pc = 0x2348d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 29312));
    // 0x2348d4: 0x258c73a8  addiu       $t4, $t4, 0x73A8
    ctx->pc = 0x2348d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 29608));
    // 0x2348d8: 0x256b74d8  addiu       $t3, $t3, 0x74D8
    ctx->pc = 0x2348d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 29912));
    // 0x2348dc: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x2348dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x3046E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046E4u, _value); } while (0);
    // 0x2348e0: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2348e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2348e4: 0x24847888  addiu       $a0, $a0, 0x7888
    ctx->pc = 0x2348e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30856));
    // 0x2348e8: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x2348e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x3046F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046F0u, _value); } while (0);
    // 0x2348ec: 0xac6e0004  sw          $t6, 0x4($v1)
    ctx->pc = 0x2348ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x3046FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3046FCu, _value); } while (0);
    // 0x2348f0: 0xac6d0008  sw          $t5, 0x8($v1)
    ctx->pc = 0x2348f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x304700u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304700u, _value); } while (0);
    // 0x2348f4: 0xac6c000c  sw          $t4, 0xC($v1)
    ctx->pc = 0x2348f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x304704u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304704u, _value); } while (0);
    // 0x2348f8: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x2348F8u;
    SET_GPR_U32(ctx, 31, 0x234900u);
    ctx->pc = 0x2348FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2348F8u;
    // 0x2348fc: 0xac6b0010  sw          $t3, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x2348F8u, 0x234900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234900u;
label_234900:
    // 0x234900: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234904: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x234904u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
    // 0x234908: 0x24422780  addiu       $v0, $v0, 0x2780
    ctx->pc = 0x234908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10112));
    // 0x23490c: 0xad027888  sw          $v0, 0x7888($t0)
    ctx->pc = 0x23490cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2C7888u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C7888u, _value); } while (0);
    // 0x234910: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x234910u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    // 0x234914: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x234914u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x234918: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x234918u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23491c: 0x25297888  addiu       $t1, $t1, 0x7888
    ctx->pc = 0x23491cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 30856));
    // 0x234920: 0x26337890  addiu       $s3, $s1, 0x7890
    ctx->pc = 0x234920u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 30864));
    // 0x234924: 0xae09f1b8  sw          $t1, -0xE48($s0)
    ctx->pc = 0x234924u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x32F1B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x32F1B8u, _value); } while (0);
    // 0x234928: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x234928u;
    SET_GPR_U32(ctx, 31, 0x234930u);
    ctx->pc = 0x23492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234928u;
    // 0x23492c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x234928u, 0x234930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234930u;
label_234930:
    // 0x234930: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234934: 0x24422758  addiu       $v0, $v0, 0x2758
    ctx->pc = 0x234934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10072));
    // 0x234938: 0xae227890  sw          $v0, 0x7890($s1)
    ctx->pc = 0x234938u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30864), GPR_U32(ctx, 2));
    // 0x23493c: 0x2610f1b8  addiu       $s0, $s0, -0xE48
    ctx->pc = 0x23493cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963640));
    // 0x234940: 0x3c12002c  lui         $s2, 0x2C
    ctx->pc = 0x234940u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)44 << 16));
    // 0x234944: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x234944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x234948: 0x26517898  addiu       $s1, $s2, 0x7898
    ctx->pc = 0x234948u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 30872));
    // 0x23494c: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x23494Cu;
    SET_GPR_U32(ctx, 31, 0x234954u);
    ctx->pc = 0x234950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23494Cu;
    // 0x234950: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x23494Cu, 0x234954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234954u;
label_234954:
    // 0x234954: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234958: 0x24422730  addiu       $v0, $v0, 0x2730
    ctx->pc = 0x234958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10032));
    // 0x23495c: 0xae427898  sw          $v0, 0x7898($s2)
    ctx->pc = 0x23495cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 30872), GPR_U32(ctx, 2));
    // 0x234960: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x234960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x234964: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x234964u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x234968: 0x263278a0  addiu       $s2, $s1, 0x78A0
    ctx->pc = 0x234968u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 30880));
    // 0x23496c: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x23496Cu;
    SET_GPR_U32(ctx, 31, 0x234974u);
    ctx->pc = 0x234970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23496Cu;
    // 0x234970: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x23496Cu, 0x234974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234974u;
label_234974:
    // 0x234974: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234978: 0x24422708  addiu       $v0, $v0, 0x2708
    ctx->pc = 0x234978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9992));
    // 0x23497c: 0xae2278a0  sw          $v0, 0x78A0($s1)
    ctx->pc = 0x23497cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30880), GPR_U32(ctx, 2));
    // 0x234980: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x234980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x234984: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x234984u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x234988: 0x263278a8  addiu       $s2, $s1, 0x78A8
    ctx->pc = 0x234988u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 30888));
    // 0x23498c: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x23498Cu;
    SET_GPR_U32(ctx, 31, 0x234994u);
    ctx->pc = 0x234990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23498Cu;
    // 0x234990: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x23498Cu, 0x234994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234994u;
label_234994:
    // 0x234994: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234998: 0x244226e0  addiu       $v0, $v0, 0x26E0
    ctx->pc = 0x234998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9952));
    // 0x23499c: 0xae2278a8  sw          $v0, 0x78A8($s1)
    ctx->pc = 0x23499cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30888), GPR_U32(ctx, 2));
    // 0x2349a0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2349a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x2349a4: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x2349a4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x2349a8: 0x263278b0  addiu       $s2, $s1, 0x78B0
    ctx->pc = 0x2349a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 30896));
    // 0x2349ac: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x2349ACu;
    SET_GPR_U32(ctx, 31, 0x2349B4u);
    ctx->pc = 0x2349B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2349ACu;
    // 0x2349b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x2349ACu, 0x2349B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2349B4u;
label_2349b4:
    // 0x2349b4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2349b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2349b8: 0x244226b8  addiu       $v0, $v0, 0x26B8
    ctx->pc = 0x2349b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9912));
    // 0x2349bc: 0xae2278b0  sw          $v0, 0x78B0($s1)
    ctx->pc = 0x2349bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30896), GPR_U32(ctx, 2));
    // 0x2349c0: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x2349c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x2349c4: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x2349c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x2349c8: 0x263278b8  addiu       $s2, $s1, 0x78B8
    ctx->pc = 0x2349c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 30904));
    // 0x2349cc: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x2349CCu;
    SET_GPR_U32(ctx, 31, 0x2349D4u);
    ctx->pc = 0x2349D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2349CCu;
    // 0x2349d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x2349CCu, 0x2349D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2349D4u;
label_2349d4:
    // 0x2349d4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2349d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2349d8: 0x24422690  addiu       $v0, $v0, 0x2690
    ctx->pc = 0x2349d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9872));
    // 0x2349dc: 0xae2278b8  sw          $v0, 0x78B8($s1)
    ctx->pc = 0x2349dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30904), GPR_U32(ctx, 2));
    // 0x2349e0: 0xae120018  sw          $s2, 0x18($s0)
    ctx->pc = 0x2349e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 18));
    // 0x2349e4: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x2349e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x2349e8: 0x263278c0  addiu       $s2, $s1, 0x78C0
    ctx->pc = 0x2349e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 30912));
    // 0x2349ec: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x2349ECu;
    SET_GPR_U32(ctx, 31, 0x2349F4u);
    ctx->pc = 0x2349F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2349ECu;
    // 0x2349f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x2349ECu, 0x2349F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2349F4u;
label_2349f4:
    // 0x2349f4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2349f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2349f8: 0x24422668  addiu       $v0, $v0, 0x2668
    ctx->pc = 0x2349f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9832));
    // 0x2349fc: 0xae2278c0  sw          $v0, 0x78C0($s1)
    ctx->pc = 0x2349fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30912), GPR_U32(ctx, 2));
    // 0x234a00: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x234a00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
    // 0x234a04: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x234a04u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x234a08: 0x263278c8  addiu       $s2, $s1, 0x78C8
    ctx->pc = 0x234a08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 30920));
    // 0x234a0c: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x234A0Cu;
    SET_GPR_U32(ctx, 31, 0x234A14u);
    ctx->pc = 0x234A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234A0Cu;
    // 0x234a10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x234A0Cu, 0x234A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A14u;
label_234a14:
    // 0x234a14: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234a18: 0x24422640  addiu       $v0, $v0, 0x2640
    ctx->pc = 0x234a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9792));
    // 0x234a1c: 0xae2278c8  sw          $v0, 0x78C8($s1)
    ctx->pc = 0x234a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30920), GPR_U32(ctx, 2));
    // 0x234a20: 0xae120020  sw          $s2, 0x20($s0)
    ctx->pc = 0x234a20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
    // 0x234a24: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x234a24u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x234a28: 0x263278d0  addiu       $s2, $s1, 0x78D0
    ctx->pc = 0x234a28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 30928));
    // 0x234a2c: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x234A2Cu;
    SET_GPR_U32(ctx, 31, 0x234A34u);
    ctx->pc = 0x234A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234A2Cu;
    // 0x234a30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x234A2Cu, 0x234A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A34u;
label_234a34:
    // 0x234a34: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234a38: 0x24422618  addiu       $v0, $v0, 0x2618
    ctx->pc = 0x234a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9752));
    // 0x234a3c: 0xae2278d0  sw          $v0, 0x78D0($s1)
    ctx->pc = 0x234a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30928), GPR_U32(ctx, 2));
    // 0x234a40: 0xae120024  sw          $s2, 0x24($s0)
    ctx->pc = 0x234a40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 18));
    // 0x234a44: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x234a44u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x234a48: 0x263278d8  addiu       $s2, $s1, 0x78D8
    ctx->pc = 0x234a48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 30936));
    // 0x234a4c: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x234A4Cu;
    SET_GPR_U32(ctx, 31, 0x234A54u);
    ctx->pc = 0x234A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234A4Cu;
    // 0x234a50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x234A4Cu, 0x234A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A54u;
label_234a54:
    // 0x234a54: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234a58: 0x244225f0  addiu       $v0, $v0, 0x25F0
    ctx->pc = 0x234a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9712));
    // 0x234a5c: 0xae2278d8  sw          $v0, 0x78D8($s1)
    ctx->pc = 0x234a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30936), GPR_U32(ctx, 2));
    // 0x234a60: 0xae12002c  sw          $s2, 0x2C($s0)
    ctx->pc = 0x234a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 18));
    // 0x234a64: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x234a64u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x234a68: 0x263278e0  addiu       $s2, $s1, 0x78E0
    ctx->pc = 0x234a68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 30944));
    // 0x234a6c: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x234A6Cu;
    SET_GPR_U32(ctx, 31, 0x234A74u);
    ctx->pc = 0x234A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234A6Cu;
    // 0x234a70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x234A6Cu, 0x234A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A74u;
label_234a74:
    // 0x234a74: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234a78: 0x244225c8  addiu       $v0, $v0, 0x25C8
    ctx->pc = 0x234a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9672));
    // 0x234a7c: 0xae2278e0  sw          $v0, 0x78E0($s1)
    ctx->pc = 0x234a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30944), GPR_U32(ctx, 2));
    // 0x234a80: 0xae120030  sw          $s2, 0x30($s0)
    ctx->pc = 0x234a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 18));
    // 0x234a84: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x234a84u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x234a88: 0x263278e8  addiu       $s2, $s1, 0x78E8
    ctx->pc = 0x234a88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 30952));
    // 0x234a8c: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x234A8Cu;
    SET_GPR_U32(ctx, 31, 0x234A94u);
    ctx->pc = 0x234A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234A8Cu;
    // 0x234a90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x234A8Cu, 0x234A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A94u;
label_234a94:
    // 0x234a94: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234a98: 0x244225a0  addiu       $v0, $v0, 0x25A0
    ctx->pc = 0x234a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9632));
    // 0x234a9c: 0xae2278e8  sw          $v0, 0x78E8($s1)
    ctx->pc = 0x234a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30952), GPR_U32(ctx, 2));
    // 0x234aa0: 0xae120034  sw          $s2, 0x34($s0)
    ctx->pc = 0x234aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 18));
    // 0x234aa4: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x234aa4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x234aa8: 0x263278f0  addiu       $s2, $s1, 0x78F0
    ctx->pc = 0x234aa8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 30960));
    // 0x234aac: 0xc08d02a  jal         func_2340A8
    ctx->pc = 0x234AACu;
    SET_GPR_U32(ctx, 31, 0x234AB4u);
    ctx->pc = 0x234AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234AACu;
    // 0x234ab0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340A8u, 0x234AACu, 0x234AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234AB4u;
label_234ab4:
    // 0x234ab4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234ab8: 0x24422578  addiu       $v0, $v0, 0x2578
    ctx->pc = 0x234ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9592));
    // 0x234abc: 0xae2278f0  sw          $v0, 0x78F0($s1)
    ctx->pc = 0x234abcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30960), GPR_U32(ctx, 2));
    // 0x234ac0: 0xae120028  sw          $s2, 0x28($s0)
    ctx->pc = 0x234ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
    // 0x234ac4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x234ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x234ac8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x234ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x234acc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234ad0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x234ad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x234ad4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x234ad4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x234ad8: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x234ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x234adc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x234adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x234ae0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x234ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x234ae4: 0x244378f8  addiu       $v1, $v0, 0x78F8
    ctx->pc = 0x234ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 30968));
    // 0x234ae8: 0xe44078f8  swc1        $f0, 0x78F8($v0)
    ctx->pc = 0x234ae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2C78F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C78F8u, _value); } while (0); }
    // 0x234aec: 0x24c57900  addiu       $a1, $a2, 0x7900
    ctx->pc = 0x234aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 30976));
    // 0x234af0: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x234af0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2C78FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C78FCu, _value); } while (0); }
    // 0x234af4: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x234af4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x234af8: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x234af8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2C7904u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C7904u, _value); } while (0); }
    // 0x234afc: 0x24847908  addiu       $a0, $a0, 0x7908
    ctx->pc = 0x234afcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30984));
    // 0x234b00: 0xe4c27900  swc1        $f2, 0x7900($a2)
    ctx->pc = 0x234b00u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2C7900u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C7900u, _value); } while (0); }
    // 0x234b04: 0xc04e25e  jal         func_138978
    ctx->pc = 0x234B04u;
    SET_GPR_U32(ctx, 31, 0x234B0Cu);
    ctx->pc = 0x234B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234B04u;
    // 0x234b08: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138978u, 0x234B04u, 0x234B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B0Cu;
label_234b0c:
    // 0x234b0c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234b10: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x234b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x234b14: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x234b14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x234b18: 0xac407910  sw          $zero, 0x7910($v0)
    ctx->pc = 0x234b18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2C7910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C7910u, _value); } while (0);
    // 0x234b1c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234b20: 0xac607928  sw          $zero, 0x7928($v1)
    ctx->pc = 0x234b20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2C7928u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C7928u, _value); } while (0);
    // 0x234b24: 0xac807938  sw          $zero, 0x7938($a0)
    ctx->pc = 0x234b24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2C7938u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C7938u, _value); } while (0);
    // 0x234b28: 0x24507940  addiu       $s0, $v0, 0x7940
    ctx->pc = 0x234b28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 31040));
    // 0x234b2c: 0x0  nop
    ctx->pc = 0x234b2cu;
    // NOP
label_234b30:
    // 0x234b30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x234b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234b34: 0xc090506  jal         func_241418
    ctx->pc = 0x234B34u;
    SET_GPR_U32(ctx, 31, 0x234B3Cu);
    ctx->pc = 0x234B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234B34u;
    // 0x234b38: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241418u, 0x234B34u, 0x234B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B3Cu;
label_234b3c:
    // 0x234b3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x234b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x234b40: 0x1622fffb  bne         $s1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x234B40u;
    {
        const bool branch_taken_0x234b40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x234B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B40u;
        // 0x234b44: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234b40) {
            ctx->pc = 0x234B30u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_234b30;
        }
    }
    ctx->pc = 0x234B48u;
    // 0x234b48: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x234b48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x234b4c: 0xc04f8f8  jal         func_13E3E0
    ctx->pc = 0x234B4Cu;
    SET_GPR_U32(ctx, 31, 0x234B54u);
    ctx->pc = 0x234B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234B4Cu;
    // 0x234b50: 0x2484b950  addiu       $a0, $a0, -0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E3E0u, 0x234B4Cu, 0x234B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B54u;
label_234b54:
    // 0x234b54: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x234b54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x234b58: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x234b58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x234b5c: 0x24a515a0  addiu       $a1, $a1, 0x15A0
    ctx->pc = 0x234b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5536));
    // 0x234b60: 0xc04f9b4  jal         func_13E6D0
    ctx->pc = 0x234B60u;
    SET_GPR_U32(ctx, 31, 0x234B68u);
    ctx->pc = 0x234B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234B60u;
    // 0x234b64: 0x2484baf0  addiu       $a0, $a0, -0x4510 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E6D0u, 0x234B60u, 0x234B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B68u;
label_234b68:
    // 0x234b68: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x234b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x234b6c: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x234b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x234b70: 0x2484bbb0  addiu       $a0, $a0, -0x4450
    ctx->pc = 0x234b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949808));
    // 0x234b74: 0xc08d030  jal         func_2340C0
    ctx->pc = 0x234B74u;
    SET_GPR_U32(ctx, 31, 0x234B7Cu);
    ctx->pc = 0x234B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234B74u;
    // 0x234b78: 0xac51bba8  sw          $s1, -0x4458($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294949800), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340C0u, 0x234B74u, 0x234B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B7Cu;
label_234b7c:
    // 0x234b7c: 0x3c03002d  lui         $v1, 0x2D
    ctx->pc = 0x234b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45 << 16));
    // 0x234b80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x234b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234b84: 0x2466bbb8  addiu       $a2, $v1, -0x4448
    ctx->pc = 0x234b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949816));
    // 0x234b88: 0xa465bbb8  sh          $a1, -0x4448($v1)
    ctx->pc = 0x234b88u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2CBBB8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2CBBB8u, _value); } while (0);
    // 0x234b8c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x234b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x234b90: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x234b90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x234b94: 0xa4c20002  sh          $v0, 0x2($a2)
    ctx->pc = 0x234b94u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2CBBBAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2CBBBAu, _value); } while (0);
    // 0x234b98: 0xc08d034  jal         func_2340D0
    ctx->pc = 0x234B98u;
    SET_GPR_U32(ctx, 31, 0x234BA0u);
    ctx->pc = 0x234B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234B98u;
    // 0x234b9c: 0x2484bbe0  addiu       $a0, $a0, -0x4420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340D0u, 0x234B98u, 0x234BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234BA0u;
label_234ba0:
    // 0x234ba0: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x234ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x234ba4: 0xc07d0c2  jal         func_1F4308
    ctx->pc = 0x234BA4u;
    SET_GPR_U32(ctx, 31, 0x234BACu);
    ctx->pc = 0x234BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234BA4u;
    // 0x234ba8: 0x2484bc00  addiu       $a0, $a0, -0x4400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4308u, 0x234BA4u, 0x234BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234BACu;
label_234bac:
    // 0x234bac: 0xc04f824  jal         func_13E090
    ctx->pc = 0x234BACu;
    SET_GPR_U32(ctx, 31, 0x234BB4u);
    ctx->pc = 0x234BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234BACu;
    // 0x234bb0: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x234BACu, 0x234BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234BB4u;
label_234bb4:
    // 0x234bb4: 0x3c06002d  lui         $a2, 0x2D
    ctx->pc = 0x234bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)45 << 16));
    // 0x234bb8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x234bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x234bbc: 0x24c5bc60  addiu       $a1, $a2, -0x43A0
    ctx->pc = 0x234bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949984));
    // 0x234bc0: 0xacc0bc60  sw          $zero, -0x43A0($a2)
    ctx->pc = 0x234bc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2CBC60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2CBC60u, _value); } while (0);
    // 0x234bc4: 0x2463f970  addiu       $v1, $v1, -0x690
    ctx->pc = 0x234bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965616));
    // 0x234bc8: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x234bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x234bcc: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x234bccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2CBC68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2CBC68u, _value); } while (0);
    // 0x234bd0: 0x2484bc78  addiu       $a0, $a0, -0x4388
    ctx->pc = 0x234bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950008));
    // 0x234bd4: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x234bd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2CBC6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2CBC6Cu, _value); } while (0);
    // 0x234bd8: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x234bd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2CBC74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2CBC74u, _value); } while (0);
    // 0x234bdc: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x234bdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2CBC64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2CBC64u, _value); } while (0);
    // 0x234be0: 0xc08d036  jal         func_2340D8
    ctx->pc = 0x234BE0u;
    SET_GPR_U32(ctx, 31, 0x234BE8u);
    ctx->pc = 0x234BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234BE0u;
    // 0x234be4: 0xaca00010  sw          $zero, 0x10($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340D8u, 0x234BE0u, 0x234BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234BE8u;
label_234be8:
    // 0x234be8: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x234be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x234bec: 0x2451bcb0  addiu       $s1, $v0, -0x4350
    ctx->pc = 0x234becu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950064));
label_234bf0:
    // 0x234bf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x234bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234bf4: 0xc08d03a  jal         func_2340E8
    ctx->pc = 0x234BF4u;
    SET_GPR_U32(ctx, 31, 0x234BFCu);
    ctx->pc = 0x234BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234BF4u;
    // 0x234bf8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2340E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2340E8u, 0x234BF4u, 0x234BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234BFCu;
label_234bfc:
    // 0x234bfc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x234bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x234c00: 0x1602fffb  bne         $s0, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x234C00u;
    {
        const bool branch_taken_0x234c00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x234C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C00u;
        // 0x234c04: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c00) {
            ctx->pc = 0x234BF0u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_234bf0;
        }
    }
    ctx->pc = 0x234C08u;
    // 0x234c08: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x234c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x234c0c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x234c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x234c10: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x234c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
    // 0x234c14: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x234c14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x234c18: 0x24a58fd0  addiu       $a1, $a1, -0x7030
    ctx->pc = 0x234c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938576));
    // 0x234c1c: 0x248491a0  addiu       $a0, $a0, -0x6E60
    ctx->pc = 0x234c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939040));
    // 0x234c20: 0x244291a0  addiu       $v0, $v0, -0x6E60
    ctx->pc = 0x234c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939040));
    // 0x234c24: 0x24639e80  addiu       $v1, $v1, -0x6180
    ctx->pc = 0x234c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942336));
    // 0x234c28: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x234c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x234c2c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x234c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x234c30: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x234c30u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x234c34: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x234c34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x234c38: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x234c38u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x234c3c: 0x3c05002d  lui         $a1, 0x2D
    ctx->pc = 0x234c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)45 << 16));
    // 0x234c40: 0xac82c0b0  sw          $v0, -0x3F50($a0)
    ctx->pc = 0x234c40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294951088), GPR_U32(ctx, 2));
    // 0x234c44: 0x2417007f  addiu       $s7, $zero, 0x7F
    ctx->pc = 0x234c44u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x234c48: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x234c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x234c4c: 0xaca3c0b4  sw          $v1, -0x3F4C($a1)
    ctx->pc = 0x234c4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2CC0B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2CC0B4u, _value); } while (0);
    // 0x234c50: 0x2450c0c0  addiu       $s0, $v0, -0x3F40
    ctx->pc = 0x234c50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951104));
    // 0x234c54: 0x0  nop
    ctx->pc = 0x234c54u;
    // NOP
label_234c58:
    // 0x234c58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x234c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234c5c: 0xc08d04a  jal         func_234128
    ctx->pc = 0x234C5Cu;
    SET_GPR_U32(ctx, 31, 0x234C64u);
    ctx->pc = 0x234C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C5Cu;
    // 0x234c60: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234128u, 0x234C5Cu, 0x234C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C64u;
label_234c64:
    // 0x234c64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x234c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x234c68: 0x16e2fffb  bne         $s7, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x234C68u;
    {
        const bool branch_taken_0x234c68 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x234C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C68u;
        // 0x234c6c: 0x26100630  addiu       $s0, $s0, 0x630 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c68) {
            ctx->pc = 0x234C58u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_234c58;
        }
    }
    ctx->pc = 0x234C70u;
    // 0x234c70: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x234c70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x234c74: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x234c74u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234c78: 0xc08d060  jal         func_234180
    ctx->pc = 0x234C78u;
    SET_GPR_U32(ctx, 31, 0x234C80u);
    ctx->pc = 0x234C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C78u;
    // 0x234c7c: 0x2484d8c0  addiu       $a0, $a0, -0x2740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234180u, 0x234C78u, 0x234C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C80u;
label_234c80:
    // 0x234c80: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x234c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x234c84: 0xc08f3c2  jal         func_23CF08
    ctx->pc = 0x234C84u;
    SET_GPR_U32(ctx, 31, 0x234C8Cu);
    ctx->pc = 0x234C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C84u;
    // 0x234c88: 0x2484d8c8  addiu       $a0, $a0, -0x2738 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF08u, 0x234C84u, 0x234C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C8Cu;
label_234c8c:
    // 0x234c8c: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x234c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x234c90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x234c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234c94: 0xc05cd2a  jal         func_1734A8
    ctx->pc = 0x234C94u;
    SET_GPR_U32(ctx, 31, 0x234C9Cu);
    ctx->pc = 0x234C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C94u;
    // 0x234c98: 0x2484d8d0  addiu       $a0, $a0, -0x2730 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1734A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1734A8u, 0x234C94u, 0x234C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C9Cu;
label_234c9c:
    // 0x234c9c: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x234C9Cu;
    SET_GPR_U32(ctx, 31, 0x234CA4u);
    ctx->pc = 0x234CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C9Cu;
    // 0x234ca0: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x234C9Cu, 0x234CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234CA4u;
label_234ca4:
    // 0x234ca4: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x234ca4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x234ca8: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x234ca8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x234cac: 0x240c0200  addiu       $t4, $zero, 0x200
    ctx->pc = 0x234cacu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x234cb0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x234cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x234cb4: 0x240b01c0  addiu       $t3, $zero, 0x1C0
    ctx->pc = 0x234cb4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x234cb8: 0x240d01a0  addiu       $t5, $zero, 0x1A0
    ctx->pc = 0x234cb8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
    // 0x234cbc: 0xa3aa0050  sb          $t2, 0x50($sp)
    ctx->pc = 0x234cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 10));
    // 0x234cc0: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x234cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x234cc4: 0xa3aa0051  sb          $t2, 0x51($sp)
    ctx->pc = 0x234cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 10));
    // 0x234cc8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x234cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x234ccc: 0xa3aa0052  sb          $t2, 0x52($sp)
    ctx->pc = 0x234cccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 10));
    // 0x234cd0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x234cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x234cd4: 0xa3a80060  sb          $t0, 0x60($sp)
    ctx->pc = 0x234cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 8));
    // 0x234cd8: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x234cd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x234cdc: 0xa3a80061  sb          $t0, 0x61($sp)
    ctx->pc = 0x234cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 97), (uint8_t)GPR_U32(ctx, 8));
    // 0x234ce0: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x234ce0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x234ce4: 0xa3a80062  sb          $t0, 0x62($sp)
    ctx->pc = 0x234ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 98), (uint8_t)GPR_U32(ctx, 8));
    // 0x234ce8: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x234ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x234cec: 0xa3a80063  sb          $t0, 0x63($sp)
    ctx->pc = 0x234cecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 99), (uint8_t)GPR_U32(ctx, 8));
    // 0x234cf0: 0x24140280  addiu       $s4, $zero, 0x280
    ctx->pc = 0x234cf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x234cf4: 0xa3a30053  sb          $v1, 0x53($sp)
    ctx->pc = 0x234cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 83), (uint8_t)GPR_U32(ctx, 3));
    // 0x234cf8: 0x3c130030  lui         $s3, 0x30
    ctx->pc = 0x234cf8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)48 << 16));
    // 0x234cfc: 0xafab0034  sw          $t3, 0x34($sp)
    ctx->pc = 0x234cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 11));
    // 0x234d00: 0x2483d900  addiu       $v1, $a0, -0x2700
    ctx->pc = 0x234d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957312));
    // 0x234d04: 0xafad0044  sw          $t5, 0x44($sp)
    ctx->pc = 0x234d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 13));
    // 0x234d08: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x234d08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234d0c: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x234d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x234d10: 0x3c0d0030  lui         $t5, 0x30
    ctx->pc = 0x234d10u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)48 << 16));
    // 0x234d14: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x234d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x234d18: 0x25a9d8e8  addiu       $t1, $t5, -0x2718
    ctx->pc = 0x234d18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 4294957288));
    // 0x234d1c: 0xac86d900  sw          $a2, -0x2700($a0)
    ctx->pc = 0x234d1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2FD900u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD900u, _value); } while (0);
    // 0x234d20: 0x2667d938  addiu       $a3, $s3, -0x26C8
    ctx->pc = 0x234d20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4294957368));
    // 0x234d24: 0x6bb00037  ldl         $s0, 0x37($sp)
    ctx->pc = 0x234d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x234d28: 0x6fb00030  ldr         $s0, 0x30($sp)
    ctx->pc = 0x234d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x234d2c: 0xb070000b  sdl         $s0, 0xB($v1)
    ctx->pc = 0x234d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234d30: 0xb4700004  sdr         $s0, 0x4($v1)
    ctx->pc = 0x234d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234d34: 0x3c16002c  lui         $s6, 0x2C
    ctx->pc = 0x234d34u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)44 << 16));
    // 0x234d38: 0x6ba60047  ldl         $a2, 0x47($sp)
    ctx->pc = 0x234d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x234d3c: 0x6fa60040  ldr         $a2, 0x40($sp)
    ctx->pc = 0x234d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x234d40: 0xb0660013  sdl         $a2, 0x13($v1)
    ctx->pc = 0x234d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234d44: 0xb466000c  sdr         $a2, 0xC($v1)
    ctx->pc = 0x234d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234d48: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x234d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x234d4c: 0xac6b0014  sw          $t3, 0x14($v1)
    ctx->pc = 0x234d4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x2FD914u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD914u, _value); } while (0);
    // 0x234d50: 0x3c120030  lui         $s2, 0x30
    ctx->pc = 0x234d50u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)48 << 16));
    // 0x234d54: 0xac650020  sw          $a1, 0x20($v1)
    ctx->pc = 0x234d54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2FD920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD920u, _value); } while (0);
    // 0x234d58: 0x2650d970  addiu       $s0, $s2, -0x2690
    ctx->pc = 0x234d58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294957424));
    // 0x234d5c: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x234d5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FD91Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD91Cu, _value); } while (0);
    // 0x234d60: 0x24150050  addiu       $s5, $zero, 0x50
    ctx->pc = 0x234d60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x234d64: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x234d64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FD918u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD918u, _value); } while (0);
    // 0x234d68: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x234d68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x234d6c: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x234d6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FD924u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD924u, _value); } while (0);
    // 0x234d70: 0x8ba50053  lwl         $a1, 0x53($sp)
    ctx->pc = 0x234d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 83); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x234d74: 0x9ba50050  lwr         $a1, 0x50($sp)
    ctx->pc = 0x234d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x234d78: 0xa865002b  swl         $a1, 0x2B($v1)
    ctx->pc = 0x234d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x234d7c: 0xb8650028  swr         $a1, 0x28($v1)
    ctx->pc = 0x234d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x234d80: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x234d80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x234d84: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x234d84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FD8ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD8ECu, _value); } while (0);
    // 0x234d88: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x234d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234d8c: 0xaca2d8d8  sw          $v0, -0x2728($a1)
    ctx->pc = 0x234d8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2FD8D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD8D8u, _value); } while (0);
    // 0x234d90: 0x24c6d8d8  addiu       $a2, $a2, -0x2728
    ctx->pc = 0x234d90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957272));
    // 0x234d94: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x234d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x234d98: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x234d98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x234d9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x234d9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x234da0: 0xacce0004  sw          $t6, 0x4($a2)
    ctx->pc = 0x234da0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x2FD8DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD8DCu, _value); } while (0);
    // 0x234da4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234da8: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x234da8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x2FD8F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD8F8u, _value); } while (0);
    // 0x234dac: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x234dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x234db0: 0xada0d8e8  sw          $zero, -0x2718($t5)
    ctx->pc = 0x234db0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FD8E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD8E8u, _value); } while (0);
    // 0x234db4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x234db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234db8: 0x3c0d0030  lui         $t5, 0x30
    ctx->pc = 0x234db8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)48 << 16));
    // 0x234dbc: 0xad2f000c  sw          $t7, 0xC($t1)
    ctx->pc = 0x234dbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x2FD8F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD8F4u, _value); } while (0);
    // 0x234dc0: 0x25add8d8  addiu       $t5, $t5, -0x2728
    ctx->pc = 0x234dc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294957272));
    // 0x234dc4: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x234dc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x2FD8E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD8E0u, _value); } while (0);
    // 0x234dc8: 0xad2f0008  sw          $t7, 0x8($t1)
    ctx->pc = 0x234dc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x2FD8F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD8F0u, _value); } while (0);
    // 0x234dcc: 0x240d01c0  addiu       $t5, $zero, 0x1C0
    ctx->pc = 0x234dccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x234dd0: 0x8bae0063  lwl         $t6, 0x63($sp)
    ctx->pc = 0x234dd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 99); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 14) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 14, (int32_t)merged); }
    // 0x234dd4: 0x9bae0060  lwr         $t6, 0x60($sp)
    ctx->pc = 0x234dd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 14) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 14) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 14, merged64); }
    // 0x234dd8: 0xa86e002f  swl         $t6, 0x2F($v1)
    ctx->pc = 0x234dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 47); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 14); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x234ddc: 0xb86e002c  swr         $t6, 0x2C($v1)
    ctx->pc = 0x234ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 44); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 14); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x234de0: 0xe4600030  swc1        $f0, 0x30($v1)
    ctx->pc = 0x234de0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2FD930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD930u, _value); } while (0); }
    // 0x234de4: 0x240e01a0  addiu       $t6, $zero, 0x1A0
    ctx->pc = 0x234de4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
    // 0x234de8: 0xafad0074  sw          $t5, 0x74($sp)
    ctx->pc = 0x234de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 13));
    // 0x234dec: 0xafae0084  sw          $t6, 0x84($sp)
    ctx->pc = 0x234decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 14));
    // 0x234df0: 0xa3aa0092  sb          $t2, 0x92($sp)
    ctx->pc = 0x234df0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 146), (uint8_t)GPR_U32(ctx, 10));
    // 0x234df4: 0xa3aa0090  sb          $t2, 0x90($sp)
    ctx->pc = 0x234df4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 10));
    // 0x234df8: 0xa3aa0091  sb          $t2, 0x91($sp)
    ctx->pc = 0x234df8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 145), (uint8_t)GPR_U32(ctx, 10));
    // 0x234dfc: 0xa3a800a3  sb          $t0, 0xA3($sp)
    ctx->pc = 0x234dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 163), (uint8_t)GPR_U32(ctx, 8));
    // 0x234e00: 0xa3a800a0  sb          $t0, 0xA0($sp)
    ctx->pc = 0x234e00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 8));
    // 0x234e04: 0xa3a800a1  sb          $t0, 0xA1($sp)
    ctx->pc = 0x234e04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 161), (uint8_t)GPR_U32(ctx, 8));
    // 0x234e08: 0xa3a800a2  sb          $t0, 0xA2($sp)
    ctx->pc = 0x234e08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 162), (uint8_t)GPR_U32(ctx, 8));
    // 0x234e0c: 0xafb40070  sw          $s4, 0x70($sp)
    ctx->pc = 0x234e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 20));
    // 0x234e10: 0xafac0080  sw          $t4, 0x80($sp)
    ctx->pc = 0x234e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 12));
    // 0x234e14: 0xa3b70093  sb          $s7, 0x93($sp)
    ctx->pc = 0x234e14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 147), (uint8_t)GPR_U32(ctx, 23));
    // 0x234e18: 0xae6bd938  sw          $t3, -0x26C8($s3)
    ctx->pc = 0x234e18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x2FD938u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD938u, _value); } while (0);
    // 0x234e1c: 0x6baf0077  ldl         $t7, 0x77($sp)
    ctx->pc = 0x234e1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x234e20: 0x6faf0070  ldr         $t7, 0x70($sp)
    ctx->pc = 0x234e20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x234e24: 0xb0ef000b  sdl         $t7, 0xB($a3)
    ctx->pc = 0x234e24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234e28: 0xb4ef0004  sdr         $t7, 0x4($a3)
    ctx->pc = 0x234e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234e2c: 0x26ce0a38  addiu       $t6, $s6, 0xA38
    ctx->pc = 0x234e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 22), 2616));
    // 0x234e30: 0x264dd970  addiu       $t5, $s2, -0x2690
    ctx->pc = 0x234e30u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 4294957424));
    // 0x234e34: 0x69c90007  ldl         $t1, 0x7($t6)
    ctx->pc = 0x234e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x234e38: 0x6dc90000  ldr         $t1, 0x0($t6)
    ctx->pc = 0x234e38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x234e3c: 0xb1a90007  sdl         $t1, 0x7($t5)
    ctx->pc = 0x234e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234e40: 0xb5a90000  sdr         $t1, 0x0($t5)
    ctx->pc = 0x234e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234e44: 0x24080031  addiu       $t0, $zero, 0x31
    ctx->pc = 0x234e44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x234e48: 0x6baf0087  ldl         $t7, 0x87($sp)
    ctx->pc = 0x234e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x234e4c: 0x6faf0080  ldr         $t7, 0x80($sp)
    ctx->pc = 0x234e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x234e50: 0xb0ef0013  sdl         $t7, 0x13($a3)
    ctx->pc = 0x234e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234e54: 0xb4ef000c  sdr         $t7, 0xC($a3)
    ctx->pc = 0x234e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234e58: 0x3c09002c  lui         $t1, 0x2C
    ctx->pc = 0x234e58u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)44 << 16));
    // 0x234e5c: 0xaceb0024  sw          $t3, 0x24($a3)
    ctx->pc = 0x234e5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x2FD95Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD95Cu, _value); } while (0);
    // 0x234e60: 0xaceb0014  sw          $t3, 0x14($a3)
    ctx->pc = 0x234e60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x2FD94Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD94Cu, _value); } while (0);
    // 0x234e64: 0xace8001c  sw          $t0, 0x1C($a3)
    ctx->pc = 0x234e64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x2FD954u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD954u, _value); } while (0);
    // 0x234e68: 0xacf50020  sw          $s5, 0x20($a3)
    ctx->pc = 0x234e68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x2FD958u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD958u, _value); } while (0);
    // 0x234e6c: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x234e6cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
    // 0x234e70: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x234e70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FD950u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD950u, _value); } while (0);
    // 0x234e74: 0x252e0a50  addiu       $t6, $t1, 0xA50
    ctx->pc = 0x234e74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), 2640));
    // 0x234e78: 0x69ca0007  ldl         $t2, 0x7($t6)
    ctx->pc = 0x234e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x234e7c: 0x6dca0000  ldr         $t2, 0x0($t6)
    ctx->pc = 0x234e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x234e80: 0xb20a0007  sdl         $t2, 0x7($s0)
    ctx->pc = 0x234e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234e84: 0xb60a0000  sdr         $t2, 0x0($s0)
    ctx->pc = 0x234e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234e88: 0x8baf0093  lwl         $t7, 0x93($sp)
    ctx->pc = 0x234e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 147); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 15) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 15, (int32_t)merged); }
    // 0x234e8c: 0x9baf0090  lwr         $t7, 0x90($sp)
    ctx->pc = 0x234e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 15) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 15) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 15, merged64); }
    // 0x234e90: 0xa8ef002b  swl         $t7, 0x2B($a3)
    ctx->pc = 0x234e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 15); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x234e94: 0xb8ef0028  swr         $t7, 0x28($a3)
    ctx->pc = 0x234e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 15); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x234e98: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x234e98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x234e9c: 0x250d0a68  addiu       $t5, $t0, 0xA68
    ctx->pc = 0x234e9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 2664));
    // 0x234ea0: 0x69a90007  ldl         $t1, 0x7($t5)
    ctx->pc = 0x234ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x234ea4: 0x6da90000  ldr         $t1, 0x0($t5)
    ctx->pc = 0x234ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x234ea8: 0xb2090007  sdl         $t1, 0x7($s0)
    ctx->pc = 0x234ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234eac: 0xb6090000  sdr         $t1, 0x0($s0)
    ctx->pc = 0x234eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234eb0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x234eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x234eb4: 0x8bae00a3  lwl         $t6, 0xA3($sp)
    ctx->pc = 0x234eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 163); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 14) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 14, (int32_t)merged); }
    // 0x234eb8: 0x9bae00a0  lwr         $t6, 0xA0($sp)
    ctx->pc = 0x234eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 14) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 14) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 14, merged64); }
    // 0x234ebc: 0xa8ee002f  swl         $t6, 0x2F($a3)
    ctx->pc = 0x234ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 47); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 14); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x234ec0: 0xb8ee002c  swr         $t6, 0x2C($a3)
    ctx->pc = 0x234ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 44); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 14); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x234ec4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x234ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x234ec8: 0xe4e00030  swc1        $f0, 0x30($a3)
    ctx->pc = 0x234ec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2FD968u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FD968u, _value); } while (0); }
    // 0x234ecc: 0x3c12002c  lui         $s2, 0x2C
    ctx->pc = 0x234eccu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)44 << 16));
    // 0x234ed0: 0x246a0a80  addiu       $t2, $v1, 0xA80
    ctx->pc = 0x234ed0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 2688));
    // 0x234ed4: 0x69470007  ldl         $a3, 0x7($t2)
    ctx->pc = 0x234ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x234ed8: 0x6d470000  ldr         $a3, 0x0($t2)
    ctx->pc = 0x234ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x234edc: 0xb2070007  sdl         $a3, 0x7($s0)
    ctx->pc = 0x234edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234ee0: 0xb6070000  sdr         $a3, 0x0($s0)
    ctx->pc = 0x234ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234ee4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x234ee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x234ee8: 0x244f0a98  addiu       $t7, $v0, 0xA98
    ctx->pc = 0x234ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 2712));
    // 0x234eec: 0x69eb0007  ldl         $t3, 0x7($t7)
    ctx->pc = 0x234eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x234ef0: 0x6deb0000  ldr         $t3, 0x0($t7)
    ctx->pc = 0x234ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x234ef4: 0xb20b0007  sdl         $t3, 0x7($s0)
    ctx->pc = 0x234ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234ef8: 0xb60b0000  sdr         $t3, 0x0($s0)
    ctx->pc = 0x234ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234efc: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x234efcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x234f00: 0x26470ab0  addiu       $a3, $s2, 0xAB0
    ctx->pc = 0x234f00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 2736));
    // 0x234f04: 0x68f80007  ldl         $t8, 0x7($a3)
    ctx->pc = 0x234f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 24, (GPR_U64(ctx, 24) & keepMask) | (mem << shift)); }
    // 0x234f08: 0x6cf80000  ldr         $t8, 0x0($a3)
    ctx->pc = 0x234f08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 24, (GPR_U64(ctx, 24) & keepMask) | (mem >> shift)); }
    // 0x234f0c: 0xb2180007  sdl         $t8, 0x7($s0)
    ctx->pc = 0x234f0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 24); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234f10: 0xb6180000  sdr         $t8, 0x0($s0)
    ctx->pc = 0x234f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 24); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234f14: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x234F14u;
    SET_GPR_U32(ctx, 31, 0x234F1Cu);
    ctx->pc = 0x234F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234F14u;
    // 0x234f18: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x234F14u, 0x234F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234F1Cu;
label_234f1c:
    // 0x234f1c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x234f1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x234f20: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x234f20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x234f24: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x234f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x234f28: 0x8c63c5fc  lw          $v1, -0x3A04($v1)
    ctx->pc = 0x234f28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29C5FCu));
    // 0x234f2c: 0x24420ab8  addiu       $v0, $v0, 0xAB8
    ctx->pc = 0x234f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2744));
    // 0x234f30: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x234f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x234f34: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x234f34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x234f38: 0xafa300b4  sw          $v1, 0xB4($sp)
    ctx->pc = 0x234f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 3));
    // 0x234f3c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x234f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x234f40: 0x2451d9c0  addiu       $s1, $v0, -0x2640
    ctx->pc = 0x234f40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x234f44: 0x6ba800b7  ldl         $t0, 0xB7($sp)
    ctx->pc = 0x234f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x234f48: 0x6fa800b0  ldr         $t0, 0xB0($sp)
    ctx->pc = 0x234f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x234f4c: 0xb2080007  sdl         $t0, 0x7($s0)
    ctx->pc = 0x234f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234f50: 0xb6080000  sdr         $t0, 0x0($s0)
    ctx->pc = 0x234f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234f54: 0x24920ad8  addiu       $s2, $a0, 0xAD8
    ctx->pc = 0x234f54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 2776));
    // 0x234f58: 0x6a4d0007  ldl         $t5, 0x7($s2)
    ctx->pc = 0x234f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x234f5c: 0x6e4d0000  ldr         $t5, 0x0($s2)
    ctx->pc = 0x234f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x234f60: 0xb20d000f  sdl         $t5, 0xF($s0)
    ctx->pc = 0x234f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234f64: 0xb60d0008  sdr         $t5, 0x8($s0)
    ctx->pc = 0x234f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_234f68:
    // 0x234f68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x234f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234f6c: 0xc05ef78  jal         func_17BDE0
    ctx->pc = 0x234F6Cu;
    SET_GPR_U32(ctx, 31, 0x234F74u);
    ctx->pc = 0x234F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234F6Cu;
    // 0x234f70: 0x27deffff  addiu       $fp, $fp, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17BDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BDE0u, 0x234F6Cu, 0x234F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234F74u;
label_234f74:
    // 0x234f74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x234f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x234f78: 0x17c2fffb  bne         $fp, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x234F78u;
    {
        const bool branch_taken_0x234f78 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x234F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F78u;
        // 0x234f7c: 0x263101c0  addiu       $s1, $s1, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234f78) {
            ctx->pc = 0x234F68u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_234f68;
        }
    }
    ctx->pc = 0x234F80u;
    // 0x234f80: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x234f80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x234f84: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x234f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x234f88: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x234f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x234f8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x234f8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x234f90: 0x2462dd40  addiu       $v0, $v1, -0x22C0
    ctx->pc = 0x234f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958400));
    // 0x234f94: 0xe460dd40  swc1        $f0, -0x22C0($v1)
    ctx->pc = 0x234f94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2FDD40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FDD40u, _value); } while (0); }
    // 0x234f98: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x234f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x234f9c: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x234f9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2FDD4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FDD4Cu, _value); } while (0); }
    // 0x234fa0: 0x2484dd70  addiu       $a0, $a0, -0x2290
    ctx->pc = 0x234fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958448));
    // 0x234fa4: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x234fa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2FDD48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FDD48u, _value); } while (0); }
    // 0x234fa8: 0xc0610e6  jal         func_184398
    ctx->pc = 0x234FA8u;
    SET_GPR_U32(ctx, 31, 0x234FB0u);
    ctx->pc = 0x234FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234FA8u;
    // 0x234fac: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x184398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184398u, 0x234FA8u, 0x234FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FB0u;
label_234fb0:
    // 0x234fb0: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x234fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x234fb4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x234fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x234fb8: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x234fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x234fbc: 0xac7ede08  sw          $fp, -0x21F8($v1)
    ctx->pc = 0x234fbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FDE08u, _value); } while (0);
    // 0x234fc0: 0x2484de10  addiu       $a0, $a0, -0x21F0
    ctx->pc = 0x234fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958608));
    // 0x234fc4: 0xc08d06e  jal         func_2341B8
    ctx->pc = 0x234FC4u;
    SET_GPR_U32(ctx, 31, 0x234FCCu);
    ctx->pc = 0x234FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234FC4u;
    // 0x234fc8: 0xac5eddc0  sw          $fp, -0x2240($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294958528), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2341B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2341B8u, 0x234FC4u, 0x234FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FCCu;
label_234fcc:
    // 0x234fcc: 0xc062b98  jal         func_18AE60
    ctx->pc = 0x234FCCu;
    SET_GPR_U32(ctx, 31, 0x234FD4u);
    ctx->pc = 0x18AE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE60u, 0x234FCCu, 0x234FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FD4u;
label_234fd4:
    // 0x234fd4: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x234fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x234fd8: 0xc062ea4  jal         func_18BA90
    ctx->pc = 0x234FD8u;
    SET_GPR_U32(ctx, 31, 0x234FE0u);
    ctx->pc = 0x234FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234FD8u;
    // 0x234fdc: 0xac62de3c  sw          $v0, -0x21C4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294958652), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BA90u, 0x234FD8u, 0x234FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FE0u;
label_234fe0:
    // 0x234fe0: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x234fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x234fe4: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x234fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x234fe8: 0x2484de48  addiu       $a0, $a0, -0x21B8
    ctx->pc = 0x234fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958664));
    // 0x234fec: 0xc08d08a  jal         func_234228
    ctx->pc = 0x234FECu;
    SET_GPR_U32(ctx, 31, 0x234FF4u);
    ctx->pc = 0x234FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234FECu;
    // 0x234ff0: 0xac62de40  sw          $v0, -0x21C0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294958656), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234228u, 0x234FECu, 0x234FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FF4u;
label_234ff4:
    // 0x234ff4: 0xc063530  jal         func_18D4C0
    ctx->pc = 0x234FF4u;
    SET_GPR_U32(ctx, 31, 0x234FFCu);
    ctx->pc = 0x18D4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D4C0u, 0x234FF4u, 0x234FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FFCu;
label_234ffc:
    // 0x234ffc: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x234ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235000: 0xc0638bc  jal         func_18E2F0
    ctx->pc = 0x235000u;
    SET_GPR_U32(ctx, 31, 0x235008u);
    ctx->pc = 0x235004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235000u;
    // 0x235004: 0xac62de54  sw          $v0, -0x21AC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294958676), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E2F0u, 0x235000u, 0x235008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235008u;
label_235008:
    // 0x235008: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x23500c: 0xc063a84  jal         func_18EA10
    ctx->pc = 0x23500Cu;
    SET_GPR_U32(ctx, 31, 0x235014u);
    ctx->pc = 0x235010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23500Cu;
    // 0x235010: 0xac62de58  sw          $v0, -0x21A8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294958680), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EA10u, 0x23500Cu, 0x235014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235014u;
label_235014:
    // 0x235014: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235018: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x235018u;
    SET_GPR_U32(ctx, 31, 0x235020u);
    ctx->pc = 0x23501Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235018u;
    // 0x23501c: 0xac62de5c  sw          $v0, -0x21A4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294958684), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x235018u, 0x235020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235020u;
label_235020:
    // 0x235020: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x235020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x235024: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235028: 0xa067de68  sb          $a3, -0x2198($v1)
    ctx->pc = 0x235028u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x2FDE68u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE68u, _value); } while (0);
    // 0x23502c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x23502cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x235030: 0x2463de68  addiu       $v1, $v1, -0x2198
    ctx->pc = 0x235030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958696));
    // 0x235034: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x235034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235038: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x235038u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FDE6Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE6Au, _value); } while (0);
    // 0x23503c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23503cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235040: 0xa0660001  sb          $a2, 0x1($v1)
    ctx->pc = 0x235040u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2FDE69u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE69u, _value); } while (0);
    // 0x235044: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235048: 0xa07e0003  sb          $fp, 0x3($v1)
    ctx->pc = 0x235048u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE6Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE6Bu, _value); } while (0);
    // 0x23504c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x23504cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x235050: 0xa07e0004  sb          $fp, 0x4($v1)
    ctx->pc = 0x235050u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE6Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE6Cu, _value); } while (0);
    // 0x235054: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x235054u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x235058: 0xac82de60  sw          $v0, -0x21A0($a0)
    ctx->pc = 0x235058u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2FDE60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FDE60u, _value); } while (0);
    // 0x23505c: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x23505cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x235060: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x235060u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2FDE6Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE6Du, _value); } while (0);
    // 0x235064: 0xa0660001  sb          $a2, 0x1($v1)
    ctx->pc = 0x235064u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2FDE6Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE6Eu, _value); } while (0);
    // 0x235068: 0xa07e0002  sb          $fp, 0x2($v1)
    ctx->pc = 0x235068u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE6Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE6Fu, _value); } while (0);
    // 0x23506c: 0xa07e0003  sb          $fp, 0x3($v1)
    ctx->pc = 0x23506cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE70u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE70u, _value); } while (0);
    // 0x235070: 0xa07e0004  sb          $fp, 0x4($v1)
    ctx->pc = 0x235070u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE71u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE71u, _value); } while (0);
    // 0x235074: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x235074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x235078: 0xa0680001  sb          $t0, 0x1($v1)
    ctx->pc = 0x235078u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x2FDE73u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE73u, _value); } while (0);
    // 0x23507c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x23507cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2FDE72u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE72u, _value); } while (0);
    // 0x235080: 0xa07e0002  sb          $fp, 0x2($v1)
    ctx->pc = 0x235080u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE74u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE74u, _value); } while (0);
    // 0x235084: 0xa07e0003  sb          $fp, 0x3($v1)
    ctx->pc = 0x235084u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE75u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE75u, _value); } while (0);
    // 0x235088: 0xa07e0004  sb          $fp, 0x4($v1)
    ctx->pc = 0x235088u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE76u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE76u, _value); } while (0);
    // 0x23508c: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x23508cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x235090: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x235090u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x2FDE77u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE77u, _value); } while (0);
    // 0x235094: 0xa0690001  sb          $t1, 0x1($v1)
    ctx->pc = 0x235094u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x2FDE78u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE78u, _value); } while (0);
    // 0x235098: 0xa07e0002  sb          $fp, 0x2($v1)
    ctx->pc = 0x235098u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE79u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE79u, _value); } while (0);
    // 0x23509c: 0xa07e0003  sb          $fp, 0x3($v1)
    ctx->pc = 0x23509cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE7Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE7Au, _value); } while (0);
    // 0x2350a0: 0xa07e0004  sb          $fp, 0x4($v1)
    ctx->pc = 0x2350a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE7Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE7Bu, _value); } while (0);
    // 0x2350a4: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x2350a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x2350a8: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x2350a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x2FDE7Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE7Cu, _value); } while (0);
    // 0x2350ac: 0xa0660001  sb          $a2, 0x1($v1)
    ctx->pc = 0x2350acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2FDE7Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE7Du, _value); } while (0);
    // 0x2350b0: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x2350b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2FDE7Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE7Eu, _value); } while (0);
    // 0x2350b4: 0xa07e0003  sb          $fp, 0x3($v1)
    ctx->pc = 0x2350b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE7Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE7Fu, _value); } while (0);
    // 0x2350b8: 0xa07e0004  sb          $fp, 0x4($v1)
    ctx->pc = 0x2350b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE80u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE80u, _value); } while (0);
    // 0x2350bc: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x2350bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x2350c0: 0xa0670002  sb          $a3, 0x2($v1)
    ctx->pc = 0x2350c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x2FDE83u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE83u, _value); } while (0);
    // 0x2350c4: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x2350c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2FDE81u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE81u, _value); } while (0);
    // 0x2350c8: 0xa0660001  sb          $a2, 0x1($v1)
    ctx->pc = 0x2350c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2FDE82u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE82u, _value); } while (0);
    // 0x2350cc: 0xa07e0004  sb          $fp, 0x4($v1)
    ctx->pc = 0x2350ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x2FDE85u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2FDE85u, _value); } while (0);
    // 0x2350d0: 0xc0645bc  jal         func_1916F0
    ctx->pc = 0x2350D0u;
    SET_GPR_U32(ctx, 31, 0x2350D8u);
    ctx->pc = 0x2350D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2350D0u;
    // 0x2350d4: 0xa07e0003  sb          $fp, 0x3($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1916F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1916F0u, 0x2350D0u, 0x2350D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2350D8u;
label_2350d8:
    // 0x2350d8: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x2350d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x2350dc: 0xc0645d8  jal         func_191760
    ctx->pc = 0x2350DCu;
    SET_GPR_U32(ctx, 31, 0x2350E4u);
    ctx->pc = 0x2350E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2350DCu;
    // 0x2350e0: 0xac62de88  sw          $v0, -0x2178($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294958728), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191760u, 0x2350DCu, 0x2350E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2350E4u;
label_2350e4:
    // 0x2350e4: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x2350e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x2350e8: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x2350e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x2350ec: 0xac62de8c  sw          $v0, -0x2174($v1)
    ctx->pc = 0x2350ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2FDE8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FDE8Cu, _value); } while (0);
    // 0x2350f0: 0xc08d0a4  jal         func_234290
    ctx->pc = 0x2350F0u;
    SET_GPR_U32(ctx, 31, 0x2350F8u);
    ctx->pc = 0x2350F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2350F0u;
    // 0x2350f4: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234290u, 0x2350F0u, 0x2350F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2350F8u;
label_2350f8:
    // 0x2350f8: 0xc064ae2  jal         func_192B88
    ctx->pc = 0x2350F8u;
    SET_GPR_U32(ctx, 31, 0x235100u);
    ctx->pc = 0x192B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192B88u, 0x2350F8u, 0x235100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235100u;
label_235100:
    // 0x235100: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235104: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235108: 0xac62deb0  sw          $v0, -0x2150($v1)
    ctx->pc = 0x235108u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2FDEB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FDEB0u, _value); } while (0);
    // 0x23510c: 0x2487deb8  addiu       $a3, $a0, -0x2148
    ctx->pc = 0x23510cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958776));
    // 0x235110: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x235110u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235114: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x235114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x235118: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x235118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x23511c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23511cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235120: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x235120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x235124: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x235124u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x235128: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x235128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23512c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x23512cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x235130: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x235130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x235134: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x235134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235138: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x235138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x23513c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x23513cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x235140: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x235140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x235144: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x235144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x235148: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x235148u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x23514c: 0x0  nop
    ctx->pc = 0x23514cu;
    // NOP
label_235150:
    // 0x235150: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x235150u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x235154: 0xe4e30008  swc1        $f3, 0x8($a3)
    ctx->pc = 0x235154u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x235158: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x235158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23515c: 0xe4e4000c  swc1        $f4, 0xC($a3)
    ctx->pc = 0x23515cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x235160: 0xe4e20018  swc1        $f2, 0x18($a3)
    ctx->pc = 0x235160u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 24), bits); }
    // 0x235164: 0xe4e1001c  swc1        $f1, 0x1C($a3)
    ctx->pc = 0x235164u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 28), bits); }
    // 0x235168: 0xace40020  sw          $a0, 0x20($a3)
    ctx->pc = 0x235168u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 4));
    // 0x23516c: 0xe4e0002c  swc1        $f0, 0x2C($a3)
    ctx->pc = 0x23516cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 44), bits); }
    // 0x235170: 0xa4e50030  sh          $a1, 0x30($a3)
    ctx->pc = 0x235170u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x235174: 0xa4e30032  sh          $v1, 0x32($a3)
    ctx->pc = 0x235174u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x235178: 0xa4e20034  sh          $v0, 0x34($a3)
    ctx->pc = 0x235178u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 52), (uint16_t)GPR_U32(ctx, 2));
    // 0x23517c: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x23517cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x235180: 0xe4e10004  swc1        $f1, 0x4($a3)
    ctx->pc = 0x235180u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x235184: 0xe4e00010  swc1        $f0, 0x10($a3)
    ctx->pc = 0x235184u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 16), bits); }
    // 0x235188: 0xe4e00014  swc1        $f0, 0x14($a3)
    ctx->pc = 0x235188u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 20), bits); }
    // 0x23518c: 0xe4e00024  swc1        $f0, 0x24($a3)
    ctx->pc = 0x23518cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 36), bits); }
    // 0x235190: 0xe4e00028  swc1        $f0, 0x28($a3)
    ctx->pc = 0x235190u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 40), bits); }
    // 0x235194: 0xa4e00036  sh          $zero, 0x36($a3)
    ctx->pc = 0x235194u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x235198: 0x1506ffed  bne         $t0, $a2, . + 4 + (-0x13 << 2)
    ctx->pc = 0x235198u;
    {
        const bool branch_taken_0x235198 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 6));
        ctx->pc = 0x23519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235198u;
        // 0x23519c: 0x24e70038  addiu       $a3, $a3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235198) {
            ctx->pc = 0x235150u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_235150;
        }
    }
    ctx->pc = 0x2351A0u;
    // 0x2351a0: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x2351a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x2351a4: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2351a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2351a8: 0xa460df60  sh          $zero, -0x20A0($v1)
    ctx->pc = 0x2351a8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FDF60u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FDF60u, _value); } while (0);
    // 0x2351ac: 0x2462df60  addiu       $v0, $v1, -0x20A0
    ctx->pc = 0x2351acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958944));
    // 0x2351b0: 0xa4a0df68  sh          $zero, -0x2098($a1)
    ctx->pc = 0x2351b0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FDF68u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FDF68u, _value); } while (0);
    // 0x2351b4: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x2351b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x2351b8: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2351b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x2351bc: 0x24a4df68  addiu       $a0, $a1, -0x2098
    ctx->pc = 0x2351bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958952));
    // 0x2351c0: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x2351c0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2FDF64u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FDF64u, _value); } while (0);
    // 0x2351c4: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x2351c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x2351c8: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x2351c8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2FDF6Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FDF6Cu, _value); } while (0);
    // 0x2351cc: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x2351ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2351d0: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x2351d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FDF62u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FDF62u, _value); } while (0);
    // 0x2351d4: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x2351d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x2351d8: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x2351d8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FDF6Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FDF6Au, _value); } while (0);
    // 0x2351dc: 0x2463df70  addiu       $v1, $v1, -0x2090
    ctx->pc = 0x2351dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958960));
label_2351e0:
    // 0x2351e0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2351e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2351e4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2351e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x2351e8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x2351e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x2351ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2351ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2351f0: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x2351f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x2351f4: 0x1622fffa  bne         $s1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2351F4u;
    {
        const bool branch_taken_0x2351f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2351F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2351F4u;
        // 0x2351f8: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2351f4) {
            ctx->pc = 0x2351E0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_2351e0;
        }
    }
    ctx->pc = 0x2351FCu;
    // 0x2351fc: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x2351fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x235200: 0x2610dfb0  addiu       $s0, $s0, -0x2050
    ctx->pc = 0x235200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959024));
    // 0x235204: 0xc08fbf2  jal         func_23EFC8
    ctx->pc = 0x235204u;
    SET_GPR_U32(ctx, 31, 0x23520Cu);
    ctx->pc = 0x235208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235204u;
    // 0x235208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EFC8u, 0x235204u, 0x23520Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23520Cu;
label_23520c:
    // 0x23520c: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x23520cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x235210: 0xfa010020  sqc2        $vf1, 0x20($s0)
    ctx->pc = 0x235210u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x235214: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x235214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x235218: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x235218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x23521c: 0xae110038  sw          $s1, 0x38($s0)
    ctx->pc = 0x23521cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
    // 0x235220: 0xfa010010  sqc2        $vf1, 0x10($s0)
    ctx->pc = 0x235220u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x235224: 0xfa010000  sqc2        $vf1, 0x0($s0)
    ctx->pc = 0x235224u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x235228: 0xa6000034  sh          $zero, 0x34($s0)
    ctx->pc = 0x235228u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x23522c: 0xfa010040  sqc2        $vf1, 0x40($s0)
    ctx->pc = 0x23522cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x235230: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x235230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x235234: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x235234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x235238: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x235238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x23523c: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x23523cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x235240: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x235240u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x235244: 0x2448e040  addiu       $t0, $v0, -0x1FC0
    ctx->pc = 0x235244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959168));
    // 0x235248: 0x3c01bec0  lui         $at, 0xBEC0
    ctx->pc = 0x235248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48832 << 16));
    // 0x23524c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x23524cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x235250: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x235250u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235254: 0x3c013ec0  lui         $at, 0x3EC0
    ctx->pc = 0x235254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16064 << 16));
    // 0x235258: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x235258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x23525c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x23525cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x235260: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x235260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x235264: 0xe6020060  swc1        $f2, 0x60($s0)
    ctx->pc = 0x235264u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    // 0x235268: 0xe6040070  swc1        $f4, 0x70($s0)
    ctx->pc = 0x235268u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 112), bits); }
    // 0x23526c: 0xe6030074  swc1        $f3, 0x74($s0)
    ctx->pc = 0x23526cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
    // 0x235270: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x235270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x235274: 0xe6010058  swc1        $f1, 0x58($s0)
    ctx->pc = 0x235274u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x235278: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x235278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
    // 0x23527c: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x23527cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x235280: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x235280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
    // 0x235284: 0xe6020064  swc1        $f2, 0x64($s0)
    ctx->pc = 0x235284u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
    // 0x235288: 0xe600006c  swc1        $f0, 0x6C($s0)
    ctx->pc = 0x235288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
    // 0x23528c: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x23528cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
    // 0x235290: 0xe6040078  swc1        $f4, 0x78($s0)
    ctx->pc = 0x235290u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
    // 0x235294: 0xe603007c  swc1        $f3, 0x7C($s0)
    ctx->pc = 0x235294u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
    // 0x235298: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x235298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x23529c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x23529cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x2352a0: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x2352a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x2352a4: 0x0  nop
    ctx->pc = 0x2352a4u;
    // NOP
label_2352a8:
    // 0x2352a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2352a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2352ac: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x2352acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x2352b0: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x2352b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2352b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2352b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2352b8: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x2352b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x2352bc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x2352bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2352c0: 0x24032710  addiu       $v1, $zero, 0x2710
    ctx->pc = 0x2352c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x2352c4: 0x3c014050  lui         $at, 0x4050
    ctx->pc = 0x2352c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16464 << 16));
    // 0x2352c8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x2352c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2352cc: 0x3c07002b  lui         $a3, 0x2B
    ctx->pc = 0x2352ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)43 << 16));
    // 0x2352d0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x2352d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x2352d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2352d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2352d8: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x2352d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x2352dc: 0x3c014160  lui         $at, 0x4160
    ctx->pc = 0x2352dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16736 << 16));
    // 0x2352e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2352e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2352e4: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x2352e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x2352e8: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x2352e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x2352ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2352ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2352f0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2352f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2352f4: 0xe5040000  swc1        $f4, 0x0($t0)
    ctx->pc = 0x2352f4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x2352f8: 0xe5030004  swc1        $f3, 0x4($t0)
    ctx->pc = 0x2352f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x2352fc: 0xe500000c  swc1        $f0, 0xC($t0)
    ctx->pc = 0x2352fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
    // 0x235300: 0xa502002c  sh          $v0, 0x2C($t0)
    ctx->pc = 0x235300u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x235304: 0xe5010010  swc1        $f1, 0x10($t0)
    ctx->pc = 0x235304u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 16), bits); }
    // 0x235308: 0xe5060018  swc1        $f6, 0x18($t0)
    ctx->pc = 0x235308u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 24), bits); }
    // 0x23530c: 0xe5020014  swc1        $f2, 0x14($t0)
    ctx->pc = 0x23530cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 20), bits); }
    // 0x235310: 0xa503002e  sh          $v1, 0x2E($t0)
    ctx->pc = 0x235310u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x235314: 0xe5050024  swc1        $f5, 0x24($t0)
    ctx->pc = 0x235314u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 36), bits); }
    // 0x235318: 0xad040028  sw          $a0, 0x28($t0)
    ctx->pc = 0x235318u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 4));
    // 0x23531c: 0xe5060008  swc1        $f6, 0x8($t0)
    ctx->pc = 0x23531cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x235320: 0xe505001c  swc1        $f5, 0x1C($t0)
    ctx->pc = 0x235320u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 28), bits); }
    // 0x235324: 0xad040020  sw          $a0, 0x20($t0)
    ctx->pc = 0x235324u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 4));
    // 0x235328: 0x24e43018  addiu       $a0, $a3, 0x3018
    ctx->pc = 0x235328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 12312));
    // 0x23532c: 0x68980007  ldl         $t8, 0x7($a0)
    ctx->pc = 0x23532cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 24, (GPR_U64(ctx, 24) & keepMask) | (mem << shift)); }
    // 0x235330: 0x6c980000  ldr         $t8, 0x0($a0)
    ctx->pc = 0x235330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 24, (GPR_U64(ctx, 24) & keepMask) | (mem >> shift)); }
    // 0x235334: 0x84820008  lh          $v0, 0x8($a0)
    ctx->pc = 0x235334u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2B3020u));
    // 0x235338: 0xb1180037  sdl         $t8, 0x37($t0)
    ctx->pc = 0x235338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 24); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23533c: 0xb5180030  sdr         $t8, 0x30($t0)
    ctx->pc = 0x23533cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 24); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x235340: 0xa5020038  sh          $v0, 0x38($t0)
    ctx->pc = 0x235340u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x235344: 0x24cd3028  addiu       $t5, $a2, 0x3028
    ctx->pc = 0x235344u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 12328));
    // 0x235348: 0x69a70007  ldl         $a3, 0x7($t5)
    ctx->pc = 0x235348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x23534c: 0x6da70000  ldr         $a3, 0x0($t5)
    ctx->pc = 0x23534cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x235350: 0x8daa0008  lw          $t2, 0x8($t5)
    ctx->pc = 0x235350u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x2B3030u));
    // 0x235354: 0x85ab000c  lh          $t3, 0xC($t5)
    ctx->pc = 0x235354u;
    SET_GPR_S32(ctx, 11, (int16_t)FAST_READ16(0x2B3034u));
    // 0x235358: 0xb107004f  sdl         $a3, 0x4F($t0)
    ctx->pc = 0x235358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23535c: 0xb5070048  sdr         $a3, 0x48($t0)
    ctx->pc = 0x23535cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x235360: 0xad0a0050  sw          $t2, 0x50($t0)
    ctx->pc = 0x235360u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 80), GPR_U32(ctx, 10));
    // 0x235364: 0xa50b0054  sh          $t3, 0x54($t0)
    ctx->pc = 0x235364u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 84), (uint16_t)GPR_U32(ctx, 11));
    // 0x235368: 0x81a7000e  lb          $a3, 0xE($t5)
    ctx->pc = 0x235368u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x2B3036u));
    // 0x23536c: 0xa1070056  sb          $a3, 0x56($t0)
    ctx->pc = 0x23536cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 86), (uint8_t)GPR_U32(ctx, 7));
    // 0x235370: 0x1525ffcd  bne         $t1, $a1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x235370u;
    {
        const bool branch_taken_0x235370 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 5));
        ctx->pc = 0x235374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235370u;
        // 0x235374: 0x25080060  addiu       $t0, $t0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235370) {
            ctx->pc = 0x2352A8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2352a8;
        }
    }
    ctx->pc = 0x235378u;
    // 0x235378: 0xc0655be  jal         func_1956F8
    ctx->pc = 0x235378u;
    SET_GPR_U32(ctx, 31, 0x235380u);
    ctx->pc = 0x1956F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1956F8u, 0x235378u, 0x235380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235380u;
label_235380:
    // 0x235380: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235384: 0xc0655da  jal         func_195768
    ctx->pc = 0x235384u;
    SET_GPR_U32(ctx, 31, 0x23538Cu);
    ctx->pc = 0x235388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235384u;
    // 0x235388: 0xac62e180  sw          $v0, -0x1E80($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294959488), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195768u, 0x235384u, 0x23538Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23538Cu;
label_23538c:
    // 0x23538c: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x23538cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235390: 0xc06654c  jal         func_199530
    ctx->pc = 0x235390u;
    SET_GPR_U32(ctx, 31, 0x235398u);
    ctx->pc = 0x235394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235390u;
    // 0x235394: 0xac62e184  sw          $v0, -0x1E7C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294959492), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199530u, 0x235390u, 0x235398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235398u;
label_235398:
    // 0x235398: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x23539c: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x23539cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x2353a0: 0xac62e188  sw          $v0, -0x1E78($v1)
    ctx->pc = 0x2353a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2FE188u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE188u, _value); } while (0);
    // 0x2353a4: 0x2484e190  addiu       $a0, $a0, -0x1E70
    ctx->pc = 0x2353a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959504));
    // 0x2353a8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2353a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2353ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2353acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2353b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2353b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2353b4: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x2353b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
label_2353b8:
    // 0x2353b8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2353b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2353bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2353bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2353c0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x2353c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2353c4: 0x24522fd0  addiu       $s2, $v0, 0x2FD0
    ctx->pc = 0x2353c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12240));
    // 0x2353c8: 0x6a4e0007  ldl         $t6, 0x7($s2)
    ctx->pc = 0x2353c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x2353cc: 0x6e4e0000  ldr         $t6, 0x0($s2)
    ctx->pc = 0x2353ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x2353d0: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x2353d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2353d4: 0x8650000c  lh          $s0, 0xC($s2)
    ctx->pc = 0x2353d4u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x2353d8: 0xb08e000b  sdl         $t6, 0xB($a0)
    ctx->pc = 0x2353d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2353dc: 0xb48e0004  sdr         $t6, 0x4($a0)
    ctx->pc = 0x2353dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2353e0: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x2353e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x2353e4: 0xa4900010  sh          $s0, 0x10($a0)
    ctx->pc = 0x2353e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 16));
    // 0x2353e8: 0x824e000e  lb          $t6, 0xE($s2)
    ctx->pc = 0x2353e8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x2353ec: 0xa08e0012  sb          $t6, 0x12($a0)
    ctx->pc = 0x2353ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 14));
    // 0x2353f0: 0x14a3fff1  bne         $a1, $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2353F0u;
    {
        const bool branch_taken_0x2353f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2353F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2353F0u;
        // 0x2353f4: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2353f0) {
            ctx->pc = 0x2353B8u;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_2353b8;
        }
    }
    ctx->pc = 0x2353F8u;
    // 0x2353f8: 0xc066de2  jal         func_19B788
    ctx->pc = 0x2353F8u;
    SET_GPR_U32(ctx, 31, 0x235400u);
    ctx->pc = 0x19B788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B788u, 0x2353F8u, 0x235400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235400u;
label_235400:
    // 0x235400: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235404: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235408: 0xac62e1e4  sw          $v0, -0x1E1C($v1)
    ctx->pc = 0x235408u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2FE1E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE1E4u, _value); } while (0);
    // 0x23540c: 0x2484e1e8  addiu       $a0, $a0, -0x1E18
    ctx->pc = 0x23540cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959592));
    // 0x235410: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x235410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235414: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x235414u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x235418: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x235418u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x23541c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x23541cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x235420: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x235420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x235424: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x235424u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_235428:
    // 0x235428: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x235428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x23542c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x23542cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x235430: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x235430u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x235434: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x235434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235438: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x235438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x23543c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x23543cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x235440: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x235440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x235444: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x235444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x235448: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x235448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x23544c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x23544cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x235450: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x235450u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x235454: 0xe4840004  swc1        $f4, 0x4($a0)
    ctx->pc = 0x235454u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x235458: 0xe4820008  swc1        $f2, 0x8($a0)
    ctx->pc = 0x235458u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x23545c: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x23545cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x235460: 0xe4810014  swc1        $f1, 0x14($a0)
    ctx->pc = 0x235460u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x235464: 0xe4850018  swc1        $f5, 0x18($a0)
    ctx->pc = 0x235464u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x235468: 0xe483001c  swc1        $f3, 0x1C($a0)
    ctx->pc = 0x235468u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x23546c: 0xe485000c  swc1        $f5, 0xC($a0)
    ctx->pc = 0x23546cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x235470: 0x14a3ffed  bne         $a1, $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x235470u;
    {
        const bool branch_taken_0x235470 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x235474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235470u;
        // 0x235474: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235470) {
            ctx->pc = 0x235428u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_235428;
        }
    }
    ctx->pc = 0x235478u;
    // 0x235478: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x235478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x23547c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23547cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x235480: 0x2443e250  addiu       $v1, $v0, -0x1DB0
    ctx->pc = 0x235480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959696));
    // 0x235484: 0x0  nop
    ctx->pc = 0x235484u;
    // NOP
label_235488:
    // 0x235488: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x235488u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x23548c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x23548cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x235490: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x235490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235494: 0x0  nop
    ctx->pc = 0x235494u;
    // NOP
    // 0x235498: 0x0  nop
    ctx->pc = 0x235498u;
    // NOP
    // 0x23549c: 0x1482fffa  bne         $a0, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23549Cu;
    {
        const bool branch_taken_0x23549c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2354A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23549Cu;
        // 0x2354a0: 0x24630050  addiu       $v1, $v1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23549c) {
            ctx->pc = 0x235488u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_235488;
        }
    }
    ctx->pc = 0x2354A4u;
    // 0x2354a4: 0xc067668  jal         func_19D9A0
    ctx->pc = 0x2354A4u;
    SET_GPR_U32(ctx, 31, 0x2354ACu);
    ctx->pc = 0x2354A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2354A4u;
    // 0x2354a8: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D9A0u, 0x2354A4u, 0x2354ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2354ACu;
label_2354ac:
    // 0x2354ac: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x2354acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x2354b0: 0xc06784c  jal         func_19E130
    ctx->pc = 0x2354B0u;
    SET_GPR_U32(ctx, 31, 0x2354B8u);
    ctx->pc = 0x2354B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2354B0u;
    // 0x2354b4: 0xac62e430  sw          $v0, -0x1BD0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294960176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E130u, 0x2354B0u, 0x2354B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2354B8u;
label_2354b8:
    // 0x2354b8: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x2354b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x2354bc: 0xc067ac0  jal         func_19EB00
    ctx->pc = 0x2354BCu;
    SET_GPR_U32(ctx, 31, 0x2354C4u);
    ctx->pc = 0x2354C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2354BCu;
    // 0x2354c0: 0xac62e434  sw          $v0, -0x1BCC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294960180), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EB00u, 0x2354BCu, 0x2354C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2354C4u;
label_2354c4:
    // 0x2354c4: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x2354c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x2354c8: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x2354c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x2354cc: 0xac62e438  sw          $v0, -0x1BC8($v1)
    ctx->pc = 0x2354ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2FE438u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE438u, _value); } while (0);
    // 0x2354d0: 0x2484e440  addiu       $a0, $a0, -0x1BC0
    ctx->pc = 0x2354d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960192));
    // 0x2354d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2354d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2354d8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x2354d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x2354dc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2354dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2354e0: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x2354e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x2354e4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x2354e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x2354e8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x2354e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2354ec: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x2354ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2354f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2354f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2354f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2354f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2354f8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2354f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2354fc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x2354fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x235500: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x235500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x235504: 0x0  nop
    ctx->pc = 0x235504u;
    // NOP
label_235508:
    // 0x235508: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x235508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x23550c: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x23550cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x235510: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x235510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235514: 0xe481000c  swc1        $f1, 0xC($a0)
    ctx->pc = 0x235514u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x235518: 0xe4830024  swc1        $f3, 0x24($a0)
    ctx->pc = 0x235518u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x23551c: 0xe4820028  swc1        $f2, 0x28($a0)
    ctx->pc = 0x23551cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x235520: 0xac8b0000  sw          $t3, 0x0($a0)
    ctx->pc = 0x235520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 11));
    // 0x235524: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x235524u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x235528: 0xac930010  sw          $s3, 0x10($a0)
    ctx->pc = 0x235528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 19));
    // 0x23552c: 0xac940014  sw          $s4, 0x14($a0)
    ctx->pc = 0x23552cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 20));
    // 0x235530: 0xe4830018  swc1        $f3, 0x18($a0)
    ctx->pc = 0x235530u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x235534: 0xe482001c  swc1        $f2, 0x1C($a0)
    ctx->pc = 0x235534u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x235538: 0xac940020  sw          $s4, 0x20($a0)
    ctx->pc = 0x235538u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 20));
    // 0x23553c: 0x1462fff2  bne         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x23553Cu;
    {
        const bool branch_taken_0x23553c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x235540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23553Cu;
        // 0x235540: 0x2484002c  addiu       $a0, $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23553c) {
            ctx->pc = 0x235508u;
            if (runtime->eeCheckpointDue(15u)) {
                return;
            }
            goto label_235508;
        }
    }
    ctx->pc = 0x235544u;
    // 0x235544: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x235544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x235548: 0x3c03001a  lui         $v1, 0x1A
    ctx->pc = 0x235548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26 << 16));
    // 0x23554c: 0x24a2e4e8  addiu       $v0, $a1, -0x1B18
    ctx->pc = 0x23554cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960360));
    // 0x235550: 0x24630a58  addiu       $v1, $v1, 0xA58
    ctx->pc = 0x235550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2648));
    // 0x235554: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x235554u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2FE4ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE4ECu, _value); } while (0);
    // 0x235558: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x235558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x23555c: 0x24841300  addiu       $a0, $a0, 0x1300
    ctx->pc = 0x23555cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4864));
    // 0x235560: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x235560u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE4F4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE4F4u, _value); } while (0);
    // 0x235564: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x235564u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE4F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE4F0u, _value); } while (0);
    // 0x235568: 0x3c03001a  lui         $v1, 0x1A
    ctx->pc = 0x235568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26 << 16));
    // 0x23556c: 0xaca4e4e8  sw          $a0, -0x1B18($a1)
    ctx->pc = 0x23556cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE4E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE4E8u, _value); } while (0);
    // 0x235570: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x235570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235574: 0x24630c20  addiu       $v1, $v1, 0xC20
    ctx->pc = 0x235574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3104));
    // 0x235578: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235578u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE4F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE4F8u, _value); } while (0);
    // 0x23557c: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x23557cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE504u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE504u, _value); } while (0);
    // 0x235580: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x235580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x235584: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x235584u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2FE4FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE4FCu, _value); } while (0);
    // 0x235588: 0x24a50d10  addiu       $a1, $a1, 0xD10
    ctx->pc = 0x235588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3344));
    // 0x23558c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x23558cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE500u, _value); } while (0);
    // 0x235590: 0x3c080030  lui         $t0, 0x30
    ctx->pc = 0x235590u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)48 << 16));
    // 0x235594: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x235594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235598: 0x2503e4c8  addiu       $v1, $t0, -0x1B38
    ctx->pc = 0x235598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960328));
    // 0x23559c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x23559cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE508u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE508u, _value); } while (0);
    // 0x2355a0: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x2355a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x2355a4: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x2355a4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE514u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE514u, _value); } while (0);
    // 0x2355a8: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x2355a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2355ac: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x2355acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2FE50Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE50Cu, _value); } while (0);
    // 0x2355b0: 0x24c60d58  addiu       $a2, $a2, 0xD58
    ctx->pc = 0x2355b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3416));
    // 0x2355b4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2355b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE510u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE510u, _value); } while (0);
    // 0x2355b8: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x2355b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x2355bc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2355bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2355c0: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x2355c0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE4CCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE4CCu, _value); } while (0);
    // 0x2355c4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x2355c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE518u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE518u, _value); } while (0);
    // 0x2355c8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2355c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x2355cc: 0xad04e4c8  sw          $a0, -0x1B38($t0)
    ctx->pc = 0x2355ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE4C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE4C8u, _value); } while (0);
    // 0x2355d0: 0x24a50dc0  addiu       $a1, $a1, 0xDC0
    ctx->pc = 0x2355d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3520));
    // 0x2355d4: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x2355d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE524u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE524u, _value); } while (0);
    // 0x2355d8: 0x3c07001a  lui         $a3, 0x1A
    ctx->pc = 0x2355d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26 << 16));
    // 0x2355dc: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x2355dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2FE51Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE51Cu, _value); } while (0);
    // 0x2355e0: 0x24e70de0  addiu       $a3, $a3, 0xDE0
    ctx->pc = 0x2355e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 3552));
    // 0x2355e4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2355e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE520u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE520u, _value); } while (0);
    // 0x2355e8: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x2355e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x2355ec: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2355ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE4D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE4D0u, _value); } while (0);
    // 0x2355f0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2355f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2355f4: 0xa4730004  sh          $s3, 0x4($v1)
    ctx->pc = 0x2355f4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE4D4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE4D4u, _value); } while (0);
    // 0x2355f8: 0x24c60e00  addiu       $a2, $a2, 0xE00
    ctx->pc = 0x2355f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3584));
    // 0x2355fc: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x2355fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE528u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE528u, _value); } while (0);
    // 0x235600: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x235600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x235604: 0xa44b000c  sh          $t3, 0xC($v0)
    ctx->pc = 0x235604u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x2FE534u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE534u, _value); } while (0);
    // 0x235608: 0x3c08001a  lui         $t0, 0x1A
    ctx->pc = 0x235608u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26 << 16));
    // 0x23560c: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x23560cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2FE52Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE52Cu, _value); } while (0);
    // 0x235610: 0x25080ee0  addiu       $t0, $t0, 0xEE0
    ctx->pc = 0x235610u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3808));
    // 0x235614: 0xac4a0008  sw          $t2, 0x8($v0)
    ctx->pc = 0x235614u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x2FE530u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE530u, _value); } while (0);
    // 0x235618: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x235618u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x23561c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x23561cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235620: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x235620u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE4D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE4D8u, _value); } while (0);
    // 0x235624: 0xa44b000c  sh          $t3, 0xC($v0)
    ctx->pc = 0x235624u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x2FE544u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE544u, _value); } while (0);
    // 0x235628: 0x24a50e30  addiu       $a1, $a1, 0xE30
    ctx->pc = 0x235628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3632));
    // 0x23562c: 0xa46b0004  sh          $t3, 0x4($v1)
    ctx->pc = 0x23562cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x2FE4DCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE4DCu, _value); } while (0);
    // 0x235630: 0x3c09001a  lui         $t1, 0x1A
    ctx->pc = 0x235630u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)26 << 16));
    // 0x235634: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235634u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE538u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE538u, _value); } while (0);
    // 0x235638: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x235638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x23563c: 0xac4a0008  sw          $t2, 0x8($v0)
    ctx->pc = 0x23563cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x2FE540u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE540u, _value); } while (0);
    // 0x235640: 0x25290f48  addiu       $t1, $t1, 0xF48
    ctx->pc = 0x235640u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 3912));
    // 0x235644: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x235644u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x2FE53Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE53Cu, _value); } while (0);
    // 0x235648: 0x3c0a001a  lui         $t2, 0x1A
    ctx->pc = 0x235648u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)26 << 16));
    // 0x23564c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x23564cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235650: 0xa4740004  sh          $s4, 0x4($v1)
    ctx->pc = 0x235650u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x2FE4E4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE4E4u, _value); } while (0);
    // 0x235654: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x235654u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE4E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE4E0u, _value); } while (0);
    // 0x235658: 0x254a0f68  addiu       $t2, $t2, 0xF68
    ctx->pc = 0x235658u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 3944));
    // 0x23565c: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x23565cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE554u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE554u, _value); } while (0);
    // 0x235660: 0x3c07001a  lui         $a3, 0x1A
    ctx->pc = 0x235660u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26 << 16));
    // 0x235664: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235664u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE548u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE548u, _value); } while (0);
    // 0x235668: 0x24e70f88  addiu       $a3, $a3, 0xF88
    ctx->pc = 0x235668u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 3976));
    // 0x23566c: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x23566cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2FE54Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE54Cu, _value); } while (0);
    // 0x235670: 0x3c03001a  lui         $v1, 0x1A
    ctx->pc = 0x235670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26 << 16));
    // 0x235674: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x235674u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE550u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE550u, _value); } while (0);
    // 0x235678: 0x24630e88  addiu       $v1, $v1, 0xE88
    ctx->pc = 0x235678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3720));
    // 0x23567c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x23567cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235680: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x235680u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x235684: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235684u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE558u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE558u, _value); } while (0);
    // 0x235688: 0x24c60bc8  addiu       $a2, $a2, 0xBC8
    ctx->pc = 0x235688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3016));
    // 0x23568c: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x23568cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE564u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE564u, _value); } while (0);
    // 0x235690: 0x3c0c001a  lui         $t4, 0x1A
    ctx->pc = 0x235690u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)26 << 16));
    // 0x235694: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x235694u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2FE55Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE55Cu, _value); } while (0);
    // 0x235698: 0x258c0b18  addiu       $t4, $t4, 0xB18
    ctx->pc = 0x235698u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2840));
    // 0x23569c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x23569cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE560u, _value); } while (0);
    // 0x2356a0: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x2356a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x2356a4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2356a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2356a8: 0x24a50b78  addiu       $a1, $a1, 0xB78
    ctx->pc = 0x2356a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2936));
    // 0x2356ac: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x2356acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE568u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE568u, _value); } while (0);
    // 0x2356b0: 0x3c0b001a  lui         $t3, 0x1A
    ctx->pc = 0x2356b0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)26 << 16));
    // 0x2356b4: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x2356b4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE574u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE574u, _value); } while (0);
    // 0x2356b8: 0x256b0fd8  addiu       $t3, $t3, 0xFD8
    ctx->pc = 0x2356b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4056));
    // 0x2356bc: 0xac480004  sw          $t0, 0x4($v0)
    ctx->pc = 0x2356bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x2FE56Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE56Cu, _value); } while (0);
    // 0x2356c0: 0x3c0d001a  lui         $t5, 0x1A
    ctx->pc = 0x2356c0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)26 << 16));
    // 0x2356c4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2356c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE570u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE570u, _value); } while (0);
    // 0x2356c8: 0x3c08001a  lui         $t0, 0x1A
    ctx->pc = 0x2356c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26 << 16));
    // 0x2356cc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2356ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2356d0: 0x25081080  addiu       $t0, $t0, 0x1080
    ctx->pc = 0x2356d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4224));
    // 0x2356d4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x2356d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE578u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE578u, _value); } while (0);
    // 0x2356d8: 0x25ad10c8  addiu       $t5, $t5, 0x10C8
    ctx->pc = 0x2356d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4296));
    // 0x2356dc: 0xac490004  sw          $t1, 0x4($v0)
    ctx->pc = 0x2356dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x2FE57Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE57Cu, _value); } while (0);
    // 0x2356e0: 0x3c0e001a  lui         $t6, 0x1A
    ctx->pc = 0x2356e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)26 << 16));
    // 0x2356e4: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x2356e4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE584u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE584u, _value); } while (0);
    // 0x2356e8: 0x25ce10f8  addiu       $t6, $t6, 0x10F8
    ctx->pc = 0x2356e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4344));
    // 0x2356ec: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2356ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE580u, _value); } while (0);
    // 0x2356f0: 0x3c09001a  lui         $t1, 0x1A
    ctx->pc = 0x2356f0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)26 << 16));
    // 0x2356f4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2356f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2356f8: 0x25291158  addiu       $t1, $t1, 0x1158
    ctx->pc = 0x2356f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4440));
    // 0x2356fc: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x2356fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE588u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE588u, _value); } while (0);
    // 0x235700: 0x3c0f001a  lui         $t7, 0x1A
    ctx->pc = 0x235700u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)26 << 16));
    // 0x235704: 0xac4a0004  sw          $t2, 0x4($v0)
    ctx->pc = 0x235704u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x2FE58Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE58Cu, _value); } while (0);
    // 0x235708: 0x25ef1240  addiu       $t7, $t7, 0x1240
    ctx->pc = 0x235708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4672));
    // 0x23570c: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x23570cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE594u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE594u, _value); } while (0);
    // 0x235710: 0x3c0a001a  lui         $t2, 0x1A
    ctx->pc = 0x235710u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)26 << 16));
    // 0x235714: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x235714u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE590u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE590u, _value); } while (0);
    // 0x235718: 0x254a1250  addiu       $t2, $t2, 0x1250
    ctx->pc = 0x235718u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4688));
    // 0x23571c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x23571cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235720: 0x3c11001a  lui         $s1, 0x1A
    ctx->pc = 0x235720u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)26 << 16));
    // 0x235724: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235724u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE598u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE598u, _value); } while (0);
    // 0x235728: 0x263112b8  addiu       $s1, $s1, 0x12B8
    ctx->pc = 0x235728u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4792));
    // 0x23572c: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x23572cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE5A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE5A4u, _value); } while (0);
    // 0x235730: 0x3c10001a  lui         $s0, 0x1A
    ctx->pc = 0x235730u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)26 << 16));
    // 0x235734: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x235734u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x2FE59Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE59Cu, _value); } while (0);
    // 0x235738: 0x26101310  addiu       $s0, $s0, 0x1310
    ctx->pc = 0x235738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4880));
    // 0x23573c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x23573cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE5A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5A0u, _value); } while (0);
    // 0x235740: 0x3c07001a  lui         $a3, 0x1A
    ctx->pc = 0x235740u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26 << 16));
    // 0x235744: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x235744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235748: 0x24e71388  addiu       $a3, $a3, 0x1388
    ctx->pc = 0x235748u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5000));
    // 0x23574c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x23574cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE5A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5A8u, _value); } while (0);
    // 0x235750: 0x3c12001a  lui         $s2, 0x1A
    ctx->pc = 0x235750u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)26 << 16));
    // 0x235754: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x235754u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE5B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE5B4u, _value); } while (0);
    // 0x235758: 0x26521420  addiu       $s2, $s2, 0x1420
    ctx->pc = 0x235758u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 5152));
    // 0x23575c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x23575cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2FE5ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5ACu, _value); } while (0);
    // 0x235760: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x235760u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE5B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5B0u, _value); } while (0);
    // 0x235764: 0x3c03001a  lui         $v1, 0x1A
    ctx->pc = 0x235764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26 << 16));
    // 0x235768: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x235768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x23576c: 0x24631430  addiu       $v1, $v1, 0x1430
    ctx->pc = 0x23576cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5168));
    // 0x235770: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x235770u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2FE5BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5BCu, _value); } while (0);
    // 0x235774: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235774u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE5B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5B8u, _value); } while (0);
    // 0x235778: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x235778u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE5C4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE5C4u, _value); } while (0);
    // 0x23577c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x23577cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE5C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5C0u, _value); } while (0);
    // 0x235780: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x235780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235784: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235784u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE5C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5C8u, _value); } while (0);
    // 0x235788: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x235788u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE5D4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE5D4u, _value); } while (0);
    // 0x23578c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x23578cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE5D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5D0u, _value); } while (0);
    // 0x235790: 0xac4c0004  sw          $t4, 0x4($v0)
    ctx->pc = 0x235790u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x2FE5CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5CCu, _value); } while (0);
    // 0x235794: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x235794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235798: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x235798u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2FE5DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5DCu, _value); } while (0);
    // 0x23579c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x23579cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE5D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5D8u, _value); } while (0);
    // 0x2357a0: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x2357a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE5E4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE5E4u, _value); } while (0);
    // 0x2357a4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2357a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE5E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5E0u, _value); } while (0);
    // 0x2357a8: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2357a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2357ac: 0xac4b0004  sw          $t3, 0x4($v0)
    ctx->pc = 0x2357acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x2FE5ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5ECu, _value); } while (0);
    // 0x2357b0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x2357b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE5E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5E8u, _value); } while (0);
    // 0x2357b4: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x2357b4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE5F4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE5F4u, _value); } while (0);
    // 0x2357b8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2357b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE5F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5F0u, _value); } while (0);
    // 0x2357bc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2357bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2357c0: 0xac480004  sw          $t0, 0x4($v0)
    ctx->pc = 0x2357c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x2FE5FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5FCu, _value); } while (0);
    // 0x2357c4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x2357c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE5F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE5F8u, _value); } while (0);
    // 0x2357c8: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x2357c8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE604u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE604u, _value); } while (0);
    // 0x2357cc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2357ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE600u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE600u, _value); } while (0);
    // 0x2357d0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2357d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2357d4: 0xac4d0004  sw          $t5, 0x4($v0)
    ctx->pc = 0x2357d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x2FE60Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE60Cu, _value); } while (0);
    // 0x2357d8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x2357d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE608u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE608u, _value); } while (0);
    // 0x2357dc: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x2357dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE614u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE614u, _value); } while (0);
    // 0x2357e0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2357e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE610u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE610u, _value); } while (0);
    // 0x2357e4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2357e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2357e8: 0xac4e0004  sw          $t6, 0x4($v0)
    ctx->pc = 0x2357e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x2FE61Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE61Cu, _value); } while (0);
    // 0x2357ec: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x2357ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE618u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE618u, _value); } while (0);
    // 0x2357f0: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x2357f0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE624u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE624u, _value); } while (0);
    // 0x2357f4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2357f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE620u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE620u, _value); } while (0);
    // 0x2357f8: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2357f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2357fc: 0xac490004  sw          $t1, 0x4($v0)
    ctx->pc = 0x2357fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x2FE62Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE62Cu, _value); } while (0);
    // 0x235800: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235800u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE628u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE628u, _value); } while (0);
    // 0x235804: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x235804u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE634u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE634u, _value); } while (0);
    // 0x235808: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x235808u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE630u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE630u, _value); } while (0);
    // 0x23580c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x23580cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235810: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x235810u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x2FE63Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE63Cu, _value); } while (0);
    // 0x235814: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235814u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE638u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE638u, _value); } while (0);
    // 0x235818: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x235818u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE644u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE644u, _value); } while (0);
    // 0x23581c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x23581cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE640u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE640u, _value); } while (0);
    // 0x235820: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x235820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235824: 0xac4a0004  sw          $t2, 0x4($v0)
    ctx->pc = 0x235824u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x2FE64Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE64Cu, _value); } while (0);
    // 0x235828: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235828u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE648u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE648u, _value); } while (0);
    // 0x23582c: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x23582cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE654u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE654u, _value); } while (0);
    // 0x235830: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x235830u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE650u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE650u, _value); } while (0);
    // 0x235834: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x235834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235838: 0xa454000c  sh          $s4, 0xC($v0)
    ctx->pc = 0x235838u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x2FE664u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE664u, _value); } while (0);
    // 0x23583c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x23583cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE658u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE658u, _value); } while (0);
    // 0x235840: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x235840u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x2FE65Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE65Cu, _value); } while (0);
    // 0x235844: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x235844u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE660u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE660u, _value); } while (0);
    // 0x235848: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x235848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x23584c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x23584cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE668u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE668u, _value); } while (0);
    // 0x235850: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x235850u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x2FE66Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE66Cu, _value); } while (0);
    // 0x235854: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x235854u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE674u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE674u, _value); } while (0);
    // 0x235858: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x235858u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE670u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE670u, _value); } while (0);
    // 0x23585c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x23585cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235860: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x235860u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x2FE67Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE67Cu, _value); } while (0);
    // 0x235864: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235864u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE678u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE678u, _value); } while (0);
    // 0x235868: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x235868u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x2FE684u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE684u, _value); } while (0);
    // 0x23586c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x23586cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE680u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE680u, _value); } while (0);
    // 0x235870: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x235870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235874: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235874u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE688u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE688u, _value); } while (0);
    // 0x235878: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x235878u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x2FE68Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE68Cu, _value); } while (0);
    // 0x23587c: 0xa454000c  sh          $s4, 0xC($v0)
    ctx->pc = 0x23587cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x2FE694u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE694u, _value); } while (0);
    // 0x235880: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x235880u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2FE690u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE690u, _value); } while (0);
    // 0x235884: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x235884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x235888: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x235888u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2FE698u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE698u, _value); } while (0);
    // 0x23588c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x23588cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2FE69Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE69Cu, _value); } while (0);
    // 0x235890: 0xa454000c  sh          $s4, 0xC($v0)
    ctx->pc = 0x235890u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x2FE6A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2FE6A4u, _value); } while (0);
    // 0x235894: 0xc068510  jal         func_1A1440
    ctx->pc = 0x235894u;
    SET_GPR_U32(ctx, 31, 0x23589Cu);
    ctx->pc = 0x235898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235894u;
    // 0x235898: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1440u, 0x235894u, 0x23589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23589Cu;
label_23589c:
    // 0x23589c: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x23589cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x2358a0: 0xc06852c  jal         func_1A14B0
    ctx->pc = 0x2358A0u;
    SET_GPR_U32(ctx, 31, 0x2358A8u);
    ctx->pc = 0x2358A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358A0u;
    // 0x2358a4: 0xac62e6a8  sw          $v0, -0x1958($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294960808), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A14B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A14B0u, 0x2358A0u, 0x2358A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358A8u;
label_2358a8:
    // 0x2358a8: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x2358a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x2358ac: 0xc068548  jal         func_1A1520
    ctx->pc = 0x2358ACu;
    SET_GPR_U32(ctx, 31, 0x2358B4u);
    ctx->pc = 0x2358B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358ACu;
    // 0x2358b0: 0xac62e6ac  sw          $v0, -0x1954($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294960812), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1520u, 0x2358ACu, 0x2358B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358B4u;
label_2358b4:
    // 0x2358b4: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x2358b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x2358b8: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x2358b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x2358bc: 0xac62e6b0  sw          $v0, -0x1950($v1)
    ctx->pc = 0x2358bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2FE6B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2FE6B0u, _value); } while (0);
    // 0x2358c0: 0xc08d0ac  jal         func_2342B0
    ctx->pc = 0x2358C0u;
    SET_GPR_U32(ctx, 31, 0x2358C8u);
    ctx->pc = 0x2358C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358C0u;
    // 0x2358c4: 0x2484e6b8  addiu       $a0, $a0, -0x1948 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2342B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2342B0u, 0x2358C0u, 0x2358C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358C8u;
label_2358c8:
    // 0x2358c8: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x2358c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x2358cc: 0xc08d0ba  jal         func_2342E8
    ctx->pc = 0x2358CCu;
    SET_GPR_U32(ctx, 31, 0x2358D4u);
    ctx->pc = 0x2358D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358CCu;
    // 0x2358d0: 0x2484fdc8  addiu       $a0, $a0, -0x238 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2342E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2342E8u, 0x2358CCu, 0x2358D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358D4u;
label_2358d4:
    // 0x2358d4: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x2358d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x2358d8: 0xc08d0c8  jal         func_234320
    ctx->pc = 0x2358D8u;
    SET_GPR_U32(ctx, 31, 0x2358E0u);
    ctx->pc = 0x2358DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358D8u;
    // 0x2358dc: 0x248425d0  addiu       $a0, $a0, 0x25D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234320u, 0x2358D8u, 0x2358E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358E0u;
label_2358e0:
    // 0x2358e0: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x2358e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x2358e4: 0xc08d0d6  jal         func_234358
    ctx->pc = 0x2358E4u;
    SET_GPR_U32(ctx, 31, 0x2358ECu);
    ctx->pc = 0x2358E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358E4u;
    // 0x2358e8: 0x248425f0  addiu       $a0, $a0, 0x25F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234358u, 0x2358E4u, 0x2358ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358ECu;
label_2358ec:
    // 0x2358ec: 0x3c0c0030  lui         $t4, 0x30
    ctx->pc = 0x2358ecu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)48 << 16));
    // 0x2358f0: 0x3c0d0030  lui         $t5, 0x30
    ctx->pc = 0x2358f0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)48 << 16));
    // 0x2358f4: 0x25822600  addiu       $v0, $t4, 0x2600
    ctx->pc = 0x2358f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 9728));
    // 0x2358f8: 0x25a32608  addiu       $v1, $t5, 0x2608
    ctx->pc = 0x2358f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 9736));
    // 0x2358fc: 0xad822600  sw          $v0, 0x2600($t4)
    ctx->pc = 0x2358fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x302600u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302600u, _value); } while (0);
    // 0x235900: 0x3c0e0030  lui         $t6, 0x30
    ctx->pc = 0x235900u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)48 << 16));
    // 0x235904: 0xac420004  sw          $v0, 0x4($v0)
    ctx->pc = 0x235904u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x302604u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302604u, _value); } while (0);
    // 0x235908: 0x25c52610  addiu       $a1, $t6, 0x2610
    ctx->pc = 0x235908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 9744));
    // 0x23590c: 0xada32608  sw          $v1, 0x2608($t5)
    ctx->pc = 0x23590cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x302608u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302608u, _value); } while (0);
    // 0x235910: 0x3c0f0030  lui         $t7, 0x30
    ctx->pc = 0x235910u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)48 << 16));
    // 0x235914: 0xac630004  sw          $v1, 0x4($v1)
    ctx->pc = 0x235914u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x30260Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30260Cu, _value); } while (0);
    // 0x235918: 0x25e62618  addiu       $a2, $t7, 0x2618
    ctx->pc = 0x235918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 9752));
    // 0x23591c: 0xadc52610  sw          $a1, 0x2610($t6)
    ctx->pc = 0x23591cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x302610u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302610u, _value); } while (0);
    // 0x235920: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x235920u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x235924: 0xaca50004  sw          $a1, 0x4($a1)
    ctx->pc = 0x235924u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x302614u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302614u, _value); } while (0);
    // 0x235928: 0x26072620  addiu       $a3, $s0, 0x2620
    ctx->pc = 0x235928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 9760));
    // 0x23592c: 0xade62618  sw          $a2, 0x2618($t7)
    ctx->pc = 0x23592cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x302618u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302618u, _value); } while (0);
    // 0x235930: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x235930u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
    // 0x235934: 0xacc60004  sw          $a2, 0x4($a2)
    ctx->pc = 0x235934u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x30261Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30261Cu, _value); } while (0);
    // 0x235938: 0x26282628  addiu       $t0, $s1, 0x2628
    ctx->pc = 0x235938u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 9768));
    // 0x23593c: 0xae072620  sw          $a3, 0x2620($s0)
    ctx->pc = 0x23593cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x302620u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302620u, _value); } while (0);
    // 0x235940: 0x3c120030  lui         $s2, 0x30
    ctx->pc = 0x235940u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)48 << 16));
    // 0x235944: 0xace70004  sw          $a3, 0x4($a3)
    ctx->pc = 0x235944u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x302624u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302624u, _value); } while (0);
    // 0x235948: 0x26492630  addiu       $t1, $s2, 0x2630
    ctx->pc = 0x235948u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 9776));
    // 0x23594c: 0xae282628  sw          $t0, 0x2628($s1)
    ctx->pc = 0x23594cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x302628u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302628u, _value); } while (0);
    // 0x235950: 0x3c130030  lui         $s3, 0x30
    ctx->pc = 0x235950u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)48 << 16));
    // 0x235954: 0xad080004  sw          $t0, 0x4($t0)
    ctx->pc = 0x235954u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x30262Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30262Cu, _value); } while (0);
    // 0x235958: 0x266a2638  addiu       $t2, $s3, 0x2638
    ctx->pc = 0x235958u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 19), 9784));
    // 0x23595c: 0xae492630  sw          $t1, 0x2630($s2)
    ctx->pc = 0x23595cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x302630u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302630u, _value); } while (0);
    // 0x235960: 0x3c140030  lui         $s4, 0x30
    ctx->pc = 0x235960u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)48 << 16));
    // 0x235964: 0xad290004  sw          $t1, 0x4($t1)
    ctx->pc = 0x235964u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x302634u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302634u, _value); } while (0);
    // 0x235968: 0x268b2640  addiu       $t3, $s4, 0x2640
    ctx->pc = 0x235968u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 9792));
    // 0x23596c: 0xae6a2638  sw          $t2, 0x2638($s3)
    ctx->pc = 0x23596cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x302638u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302638u, _value); } while (0);
    // 0x235970: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235970u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235974: 0xad4a0004  sw          $t2, 0x4($t2)
    ctx->pc = 0x235974u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x30263Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30263Cu, _value); } while (0);
    // 0x235978: 0x24842648  addiu       $a0, $a0, 0x2648
    ctx->pc = 0x235978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9800));
    // 0x23597c: 0xae8b2640  sw          $t3, 0x2640($s4)
    ctx->pc = 0x23597cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x302640u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302640u, _value); } while (0);
    // 0x235980: 0xc08d0e4  jal         func_234390
    ctx->pc = 0x235980u;
    SET_GPR_U32(ctx, 31, 0x235988u);
    ctx->pc = 0x235984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235980u;
    // 0x235984: 0xad6b0004  sw          $t3, 0x4($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234390u, 0x235980u, 0x235988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235988u;
label_235988:
    // 0x235988: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x23598c: 0x24622660  addiu       $v0, $v1, 0x2660
    ctx->pc = 0x23598cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 9824));
    // 0x235990: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235994: 0xac622660  sw          $v0, 0x2660($v1)
    ctx->pc = 0x235994u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x302660u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302660u, _value); } while (0);
    // 0x235998: 0x24912668  addiu       $s1, $a0, 0x2668
    ctx->pc = 0x235998u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 9832));
    // 0x23599c: 0xac420004  sw          $v0, 0x4($v0)
    ctx->pc = 0x23599cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x302664u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302664u, _value); } while (0);
    // 0x2359a0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2359a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2359a4: 0x0  nop
    ctx->pc = 0x2359a4u;
    // NOP
label_2359a8:
    // 0x2359a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2359a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2359ac: 0xc08d0f2  jal         func_2343C8
    ctx->pc = 0x2359ACu;
    SET_GPR_U32(ctx, 31, 0x2359B4u);
    ctx->pc = 0x2359B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2359ACu;
    // 0x2359b0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2343C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2343C8u, 0x2359ACu, 0x2359B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2359B4u;
label_2359b4:
    // 0x2359b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2359b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2359b8: 0x1602fffb  bne         $s0, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2359B8u;
    {
        const bool branch_taken_0x2359b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2359BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2359B8u;
        // 0x2359bc: 0x2631006c  addiu       $s1, $s1, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2359b8) {
            ctx->pc = 0x2359A8u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_2359a8;
        }
    }
    ctx->pc = 0x2359C0u;
    // 0x2359c0: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x2359c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x2359c4: 0x240c0003  addiu       $t4, $zero, 0x3
    ctx->pc = 0x2359c4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2359c8: 0x244b2740  addiu       $t3, $v0, 0x2740
    ctx->pc = 0x2359c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 10048));
    // 0x2359cc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x2359ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x2359d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2359d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2359d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2359d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2359d8: 0x24090039  addiu       $t1, $zero, 0x39
    ctx->pc = 0x2359d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x2359dc: 0x240a0038  addiu       $t2, $zero, 0x38
    ctx->pc = 0x2359dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_2359e0:
    // 0x2359e0: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x2359e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2359e4: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x2359e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2359e8: 0x24050066  addiu       $a1, $zero, 0x66
    ctx->pc = 0x2359e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x2359ec: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x2359ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2359f0: 0x24070065  addiu       $a3, $zero, 0x65
    ctx->pc = 0x2359f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x2359f4: 0x24080067  addiu       $t0, $zero, 0x67
    ctx->pc = 0x2359f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x2359f8: 0xa5630000  sh          $v1, 0x0($t3)
    ctx->pc = 0x2359f8u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2359fc: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x2359fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x235a00: 0xa5640004  sh          $a0, 0x4($t3)
    ctx->pc = 0x235a00u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x235a04: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x235a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235a08: 0xa569000a  sh          $t1, 0xA($t3)
    ctx->pc = 0x235a08u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 10), (uint16_t)GPR_U32(ctx, 9));
    // 0x235a0c: 0xa562000e  sh          $v0, 0xE($t3)
    ctx->pc = 0x235a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x235a10: 0xa56a0010  sh          $t2, 0x10($t3)
    ctx->pc = 0x235a10u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 16), (uint16_t)GPR_U32(ctx, 10));
    // 0x235a14: 0xa5650018  sh          $a1, 0x18($t3)
    ctx->pc = 0x235a14u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x235a18: 0xa566001a  sh          $a2, 0x1A($t3)
    ctx->pc = 0x235a18u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 26), (uint16_t)GPR_U32(ctx, 6));
    // 0x235a1c: 0xa567001c  sh          $a3, 0x1C($t3)
    ctx->pc = 0x235a1cu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 28), (uint16_t)GPR_U32(ctx, 7));
    // 0x235a20: 0xa568001e  sh          $t0, 0x1E($t3)
    ctx->pc = 0x235a20u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 30), (uint16_t)GPR_U32(ctx, 8));
    // 0x235a24: 0xe5600020  swc1        $f0, 0x20($t3)
    ctx->pc = 0x235a24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 32), bits); }
    // 0x235a28: 0xa5620002  sh          $v0, 0x2($t3)
    ctx->pc = 0x235a28u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x235a2c: 0xa5690006  sh          $t1, 0x6($t3)
    ctx->pc = 0x235a2cu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 6), (uint16_t)GPR_U32(ctx, 9));
    // 0x235a30: 0xa5620008  sh          $v0, 0x8($t3)
    ctx->pc = 0x235a30u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x235a34: 0xa56a000c  sh          $t2, 0xC($t3)
    ctx->pc = 0x235a34u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 12), (uint16_t)GPR_U32(ctx, 10));
    // 0x235a38: 0xe5600014  swc1        $f0, 0x14($t3)
    ctx->pc = 0x235a38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 20), bits); }
    // 0x235a3c: 0x1583ffe8  bne         $t4, $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x235A3Cu;
    {
        const bool branch_taken_0x235a3c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 3));
        ctx->pc = 0x235A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A3Cu;
        // 0x235a40: 0x256b0024  addiu       $t3, $t3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235a3c) {
            ctx->pc = 0x2359E0u;
            if (runtime->eeCheckpointDue(25u)) {
                return;
            }
            goto label_2359e0;
        }
    }
    ctx->pc = 0x235A44u;
    // 0x235a44: 0xc072a4a  jal         func_1CA928
    ctx->pc = 0x235A44u;
    SET_GPR_U32(ctx, 31, 0x235A4Cu);
    ctx->pc = 0x1CA928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA928u, 0x235A44u, 0x235A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A4Cu;
label_235a4c:
    // 0x235a4c: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235a50: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235a50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235a54: 0x24842878  addiu       $a0, $a0, 0x2878
    ctx->pc = 0x235a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10360));
    // 0x235a58: 0xc08d10c  jal         func_234430
    ctx->pc = 0x235A58u;
    SET_GPR_U32(ctx, 31, 0x235A60u);
    ctx->pc = 0x235A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235A58u;
    // 0x235a5c: 0xa4622874  sh          $v0, 0x2874($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 10356), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234430u, 0x235A58u, 0x235A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A60u;
label_235a60:
    // 0x235a60: 0xc04f824  jal         func_13E090
    ctx->pc = 0x235A60u;
    SET_GPR_U32(ctx, 31, 0x235A68u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x235A60u, 0x235A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A68u;
label_235a68:
    // 0x235a68: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x235a68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x235a6c: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x235a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x235a70: 0x24b12880  addiu       $s1, $a1, 0x2880
    ctx->pc = 0x235a70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 10368));
    // 0x235a74: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x235a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x235a78: 0x24632000  addiu       $v1, $v1, 0x2000
    ctx->pc = 0x235a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8192));
    // 0x235a7c: 0xae240010  sw          $a0, 0x10($s1)
    ctx->pc = 0x235a7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x302890u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302890u, _value); } while (0);
    // 0x235a80: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x235a80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x302888u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302888u, _value); } while (0);
    // 0x235a84: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x235a84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x30288Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30288Cu, _value); } while (0);
    // 0x235a88: 0xaca02880  sw          $zero, 0x2880($a1)
    ctx->pc = 0x235a88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x302880u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302880u, _value); } while (0);
    // 0x235a8c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x235A8Cu;
    SET_GPR_U32(ctx, 31, 0x235A94u);
    ctx->pc = 0x235A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235A8Cu;
    // 0x235a90: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x235A8Cu, 0x235A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A94u;
label_235a94:
    // 0x235a94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x235a94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a98: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x235A98u;
    {
        const bool branch_taken_0x235a98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x235a98) {
            ctx->pc = 0x235AB8u;
            goto label_235ab8;
        }
    }
    ctx->pc = 0x235AA0u;
    // 0x235aa0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x235aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x235aa4: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x235AA4u;
    {
        const bool branch_taken_0x235aa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x235AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235AA4u;
        // 0x235aa8: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235aa4) {
            ctx->pc = 0x235AB0u;
            goto label_235ab0;
        }
    }
    ctx->pc = 0x235AACu;
    // 0x235aac: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x235aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_235ab0:
    // 0x235ab0: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x235AB0u;
    SET_GPR_U32(ctx, 31, 0x235AB8u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x235AB0u, 0x235AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235AB8u;
label_235ab8:
    // 0x235ab8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x235AB8u;
    SET_GPR_U32(ctx, 31, 0x235AC0u);
    ctx->pc = 0x235ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235AB8u;
    // 0x235abc: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x235AB8u, 0x235AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235AC0u;
label_235ac0:
    // 0x235ac0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x235AC0u;
    {
        const bool branch_taken_0x235ac0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x235AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235AC0u;
        // 0x235ac4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ac0) {
            ctx->pc = 0x235AD0u;
            goto label_235ad0;
        }
    }
    ctx->pc = 0x235AC8u;
    // 0x235ac8: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x235AC8u;
    SET_GPR_U32(ctx, 31, 0x235AD0u);
    ctx->pc = 0x235ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235AC8u;
    // 0x235acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x235AC8u, 0x235AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235AD0u;
label_235ad0:
    // 0x235ad0: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x235ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x235ad4: 0x3c13002c  lui         $s3, 0x2C
    ctx->pc = 0x235ad4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)44 << 16));
    // 0x235ad8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x235AD8u;
    SET_GPR_U32(ctx, 31, 0x235AE0u);
    ctx->pc = 0x235ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235AD8u;
    // 0x235adc: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x235AD8u, 0x235AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235AE0u;
label_235ae0:
    // 0x235ae0: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235ae4: 0x26641fb0  addiu       $a0, $s3, 0x1FB0
    ctx->pc = 0x235ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8112));
    // 0x235ae8: 0x24712898  addiu       $s1, $v1, 0x2898
    ctx->pc = 0x235ae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10392));
    // 0x235aec: 0xac602898  sw          $zero, 0x2898($v1)
    ctx->pc = 0x235aecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x302898u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302898u, _value); } while (0);
    // 0x235af0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x235af0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3028A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3028A0u, _value); } while (0);
    // 0x235af4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x235af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x235af8: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x235af8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3028A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3028A4u, _value); } while (0);
    // 0x235afc: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x235afcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3028A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3028A8u, _value); } while (0);
    // 0x235b00: 0xc04f824  jal         func_13E090
    ctx->pc = 0x235B00u;
    SET_GPR_U32(ctx, 31, 0x235B08u);
    ctx->pc = 0x235B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B00u;
    // 0x235b04: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x235B00u, 0x235B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B08u;
label_235b08:
    // 0x235b08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x235b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235b0c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x235B0Cu;
    {
        const bool branch_taken_0x235b0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x235b0c) {
            ctx->pc = 0x235B2Cu;
            goto label_235b2c;
        }
    }
    ctx->pc = 0x235B14u;
    // 0x235b14: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x235b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x235b18: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x235B18u;
    {
        const bool branch_taken_0x235b18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x235B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235B18u;
        // 0x235b1c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235b18) {
            ctx->pc = 0x235B24u;
            goto label_235b24;
        }
    }
    ctx->pc = 0x235B20u;
    // 0x235b20: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x235b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_235b24:
    // 0x235b24: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x235B24u;
    SET_GPR_U32(ctx, 31, 0x235B2Cu);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x235B24u, 0x235B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B2Cu;
label_235b2c:
    // 0x235b2c: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x235B2Cu;
    SET_GPR_U32(ctx, 31, 0x235B34u);
    ctx->pc = 0x235B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B2Cu;
    // 0x235b30: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x235B2Cu, 0x235B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B34u;
label_235b34:
    // 0x235b34: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x235B34u;
    {
        const bool branch_taken_0x235b34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x235B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235B34u;
        // 0x235b38: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235b34) {
            ctx->pc = 0x235B44u;
            goto label_235b44;
        }
    }
    ctx->pc = 0x235B3Cu;
    // 0x235b3c: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x235B3Cu;
    SET_GPR_U32(ctx, 31, 0x235B44u);
    ctx->pc = 0x235B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B3Cu;
    // 0x235b40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x235B3Cu, 0x235B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B44u;
label_235b44:
    // 0x235b44: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x235b44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x235b48: 0xc04f824  jal         func_13E090
    ctx->pc = 0x235B48u;
    SET_GPR_U32(ctx, 31, 0x235B50u);
    ctx->pc = 0x235B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B48u;
    // 0x235b4c: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x235B48u, 0x235B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B50u;
label_235b50:
    // 0x235b50: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235b54: 0x26641fb0  addiu       $a0, $s3, 0x1FB0
    ctx->pc = 0x235b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8112));
    // 0x235b58: 0x247128b0  addiu       $s1, $v1, 0x28B0
    ctx->pc = 0x235b58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10416));
    // 0x235b5c: 0xac6028b0  sw          $zero, 0x28B0($v1)
    ctx->pc = 0x235b5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3028B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3028B0u, _value); } while (0);
    // 0x235b60: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x235b60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3028B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3028B8u, _value); } while (0);
    // 0x235b64: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x235b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x235b68: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x235b68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3028BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3028BCu, _value); } while (0);
    // 0x235b6c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x235b6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3028C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3028C0u, _value); } while (0);
    // 0x235b70: 0xc04f824  jal         func_13E090
    ctx->pc = 0x235B70u;
    SET_GPR_U32(ctx, 31, 0x235B78u);
    ctx->pc = 0x235B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B70u;
    // 0x235b74: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x235B70u, 0x235B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B78u;
label_235b78:
    // 0x235b78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x235b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235b7c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x235B7Cu;
    {
        const bool branch_taken_0x235b7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x235b7c) {
            ctx->pc = 0x235B9Cu;
            goto label_235b9c;
        }
    }
    ctx->pc = 0x235B84u;
    // 0x235b84: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x235b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x235b88: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x235B88u;
    {
        const bool branch_taken_0x235b88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x235B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235B88u;
        // 0x235b8c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235b88) {
            ctx->pc = 0x235B94u;
            goto label_235b94;
        }
    }
    ctx->pc = 0x235B90u;
    // 0x235b90: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x235b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_235b94:
    // 0x235b94: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x235B94u;
    SET_GPR_U32(ctx, 31, 0x235B9Cu);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x235B94u, 0x235B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B9Cu;
label_235b9c:
    // 0x235b9c: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x235B9Cu;
    SET_GPR_U32(ctx, 31, 0x235BA4u);
    ctx->pc = 0x235BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B9Cu;
    // 0x235ba0: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x235B9Cu, 0x235BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235BA4u;
label_235ba4:
    // 0x235ba4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x235BA4u;
    {
        const bool branch_taken_0x235ba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x235BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BA4u;
        // 0x235ba8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ba4) {
            ctx->pc = 0x235BB4u;
            goto label_235bb4;
        }
    }
    ctx->pc = 0x235BACu;
    // 0x235bac: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x235BACu;
    SET_GPR_U32(ctx, 31, 0x235BB4u);
    ctx->pc = 0x235BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235BACu;
    // 0x235bb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x235BACu, 0x235BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235BB4u;
label_235bb4:
    // 0x235bb4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x235bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x235bb8: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x235bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x235bbc: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x235bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x235bc0: 0x245028c8  addiu       $s0, $v0, 0x28C8
    ctx->pc = 0x235bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10440));
    // 0x235bc4: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x235bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x235bc8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x235BC8u;
    SET_GPR_U32(ctx, 31, 0x235BD0u);
    ctx->pc = 0x235BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235BC8u;
    // 0x235bcc: 0x24110400  addiu       $s1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x235BC8u, 0x235BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235BD0u;
label_235bd0:
    // 0x235bd0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x235bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235bd4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x235bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x235bd8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x235bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x235bdc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x235bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_235be0:
    // 0x235be0: 0x0  nop
    ctx->pc = 0x235be0u;
    // NOP
    // 0x235be4: 0x0  nop
    ctx->pc = 0x235be4u;
    // NOP
    // 0x235be8: 0x0  nop
    ctx->pc = 0x235be8u;
    // NOP
    // 0x235bec: 0x0  nop
    ctx->pc = 0x235becu;
    // NOP
    // 0x235bf0: 0x0  nop
    ctx->pc = 0x235bf0u;
    // NOP
    // 0x235bf4: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x235BF4u;
    {
        const bool branch_taken_0x235bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x235BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BF4u;
        // 0x235bf8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235bf4) {
            ctx->pc = 0x235BE0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_235be0;
        }
    }
    ctx->pc = 0x235BFCu;
    // 0x235bfc: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235c00: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x235c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x235c04: 0x248428e0  addiu       $a0, $a0, 0x28E0
    ctx->pc = 0x235c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10464));
    // 0x235c08: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x235c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x235c0c: 0xc07508c  jal         func_1D4230
    ctx->pc = 0x235C0Cu;
    SET_GPR_U32(ctx, 31, 0x235C14u);
    ctx->pc = 0x235C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235C0Cu;
    // 0x235c10: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4230u, 0x235C0Cu, 0x235C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C14u;
label_235c14:
    // 0x235c14: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235c14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235c18: 0xc08d144  jal         func_234510
    ctx->pc = 0x235C18u;
    SET_GPR_U32(ctx, 31, 0x235C20u);
    ctx->pc = 0x235C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235C18u;
    // 0x235c1c: 0x24842cc0  addiu       $a0, $a0, 0x2CC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234510u, 0x235C18u, 0x235C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C20u;
label_235c20:
    // 0x235c20: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235c20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235c24: 0xc076ee2  jal         func_1DBB88
    ctx->pc = 0x235C24u;
    SET_GPR_U32(ctx, 31, 0x235C2Cu);
    ctx->pc = 0x235C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235C24u;
    // 0x235c28: 0x24842d50  addiu       $a0, $a0, 0x2D50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBB88u, 0x235C24u, 0x235C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C2Cu;
label_235c2c:
    // 0x235c2c: 0xc07502a  jal         func_1D40A8
    ctx->pc = 0x235C2Cu;
    SET_GPR_U32(ctx, 31, 0x235C34u);
    ctx->pc = 0x1D40A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D40A8u, 0x235C2Cu, 0x235C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C34u;
label_235c34:
    // 0x235c34: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235c38: 0xac622da0  sw          $v0, 0x2DA0($v1)
    ctx->pc = 0x235c38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x302DA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302DA0u, _value); } while (0);
    // 0x235c3c: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x235c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x235c40: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x235c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x235c44: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x235c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_235c48:
    // 0x235c48: 0x0  nop
    ctx->pc = 0x235c48u;
    // NOP
    // 0x235c4c: 0x0  nop
    ctx->pc = 0x235c4cu;
    // NOP
    // 0x235c50: 0x0  nop
    ctx->pc = 0x235c50u;
    // NOP
    // 0x235c54: 0x0  nop
    ctx->pc = 0x235c54u;
    // NOP
    // 0x235c58: 0x0  nop
    ctx->pc = 0x235c58u;
    // NOP
    // 0x235c5c: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x235C5Cu;
    {
        const bool branch_taken_0x235c5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x235C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C5Cu;
        // 0x235c60: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235c5c) {
            ctx->pc = 0x235C48u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_235c48;
        }
    }
    ctx->pc = 0x235C64u;
    // 0x235c64: 0xc0772ce  jal         func_1DCB38
    ctx->pc = 0x235C64u;
    SET_GPR_U32(ctx, 31, 0x235C6Cu);
    ctx->pc = 0x235C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235C64u;
    // 0x235c68: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCB38u, 0x235C64u, 0x235C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C6Cu;
label_235c6c:
    // 0x235c6c: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235c70: 0xc07b39c  jal         func_1ECE70
    ctx->pc = 0x235C70u;
    SET_GPR_U32(ctx, 31, 0x235C78u);
    ctx->pc = 0x235C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235C70u;
    // 0x235c74: 0xac622fe0  sw          $v0, 0x2FE0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECE70u, 0x235C70u, 0x235C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C78u;
label_235c78:
    // 0x235c78: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235c7c: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235c80: 0xac623000  sw          $v0, 0x3000($v1)
    ctx->pc = 0x235c80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x303000u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x303000u, _value); } while (0);
    // 0x235c84: 0x24903010  addiu       $s0, $a0, 0x3010
    ctx->pc = 0x235c84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 12304));
label_235c88:
    // 0x235c88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x235c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235c8c: 0xc08d146  jal         func_234518
    ctx->pc = 0x235C8Cu;
    SET_GPR_U32(ctx, 31, 0x235C94u);
    ctx->pc = 0x235C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235C8Cu;
    // 0x235c90: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234518u, 0x235C8Cu, 0x235C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C94u;
label_235c94:
    // 0x235c94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x235c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235c98: 0x1622fffb  bne         $s1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x235C98u;
    {
        const bool branch_taken_0x235c98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x235C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C98u;
        // 0x235c9c: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235c98) {
            ctx->pc = 0x235C88u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_235c88;
        }
    }
    ctx->pc = 0x235CA0u;
    // 0x235ca0: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x235ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x235ca4: 0x24423330  addiu       $v0, $v0, 0x3330
    ctx->pc = 0x235ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13104));
    // 0x235ca8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x235ca8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x303340u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x303340u, _value); } while (0);
    // 0x235cac: 0xa4510020  sh          $s1, 0x20($v0)
    ctx->pc = 0x235cacu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x303350u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x303350u, _value); } while (0);
    // 0x235cb0: 0xa451001e  sh          $s1, 0x1E($v0)
    ctx->pc = 0x235cb0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x30334Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x30334Eu, _value); } while (0);
    // 0x235cb4: 0xa451001c  sh          $s1, 0x1C($v0)
    ctx->pc = 0x235cb4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x30334Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x30334Cu, _value); } while (0);
    // 0x235cb8: 0xc07cf20  jal         func_1F3C80
    ctx->pc = 0x235CB8u;
    SET_GPR_U32(ctx, 31, 0x235CC0u);
    ctx->pc = 0x235CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235CB8u;
    // 0x235cbc: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3C80u, 0x235CB8u, 0x235CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235CC0u;
label_235cc0:
    // 0x235cc0: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235cc4: 0xc07cf3c  jal         func_1F3CF0
    ctx->pc = 0x235CC4u;
    SET_GPR_U32(ctx, 31, 0x235CCCu);
    ctx->pc = 0x235CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235CC4u;
    // 0x235cc8: 0xac623360  sw          $v0, 0x3360($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3CF0u, 0x235CC4u, 0x235CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235CCCu;
label_235ccc:
    // 0x235ccc: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235cd0: 0xc07cf58  jal         func_1F3D60
    ctx->pc = 0x235CD0u;
    SET_GPR_U32(ctx, 31, 0x235CD8u);
    ctx->pc = 0x235CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235CD0u;
    // 0x235cd4: 0xac623364  sw          $v0, 0x3364($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13156), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3D60u, 0x235CD0u, 0x235CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235CD8u;
label_235cd8:
    // 0x235cd8: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235cdc: 0xc07cf74  jal         func_1F3DD0
    ctx->pc = 0x235CDCu;
    SET_GPR_U32(ctx, 31, 0x235CE4u);
    ctx->pc = 0x235CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235CDCu;
    // 0x235ce0: 0xac623368  sw          $v0, 0x3368($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3DD0u, 0x235CDCu, 0x235CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235CE4u;
label_235ce4:
    // 0x235ce4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x235ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x235ce8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x235ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x235cec: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x235cecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x235cf0: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x235cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x235cf4: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x235cf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x235cf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x235cf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x235cfc: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x235cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x235d00: 0xc464e360  lwc1        $f4, -0x1CA0($v1)
    ctx->pc = 0x235d00u;
    { uint32_t bits = FAST_READ32(0x29E360u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x235d04: 0x24a53370  addiu       $a1, $a1, 0x3370
    ctx->pc = 0x235d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13168));
    // 0x235d08: 0xc483e358  lwc1        $f3, -0x1CA8($a0)
    ctx->pc = 0x235d08u;
    { uint32_t bits = FAST_READ32(0x29E358u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x235d0c: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235d10: 0xc4c2e364  lwc1        $f2, -0x1C9C($a2)
    ctx->pc = 0x235d10u;
    { uint32_t bits = FAST_READ32(0x29E364u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x235d14: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x235d14u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x235d18: 0xc4e1e35c  lwc1        $f1, -0x1CA4($a3)
    ctx->pc = 0x235d18u;
    { uint32_t bits = FAST_READ32(0x29E35Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x235d1c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x235d1cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x235d20: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x235d20u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x235d24: 0xac62336c  sw          $v0, 0x336C($v1)
    ctx->pc = 0x235d24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x30336Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30336Cu, _value); } while (0);
    // 0x235d28: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x235d28u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x235d2c: 0x44181800  mfc1        $t8, $f3
    ctx->pc = 0x235d2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 24, bits); }
    // 0x235d30: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x235d30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x235d34: 0x73021b89  pcpyld      $v1, $t8, $v0
    ctx->pc = 0x235d34u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 24), GPR_VEC(ctx, 2)));
    // 0x235d38: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x235d38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x235d3c: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x235d3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x235d40: 0x70e81389  pcpyld      $v0, $a3, $t0
    ctx->pc = 0x235d40u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 8)));
    // 0x235d44: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x235d44u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x235d48: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235d48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235d4c: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x235d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x235d50: 0x24843380  addiu       $a0, $a0, 0x3380
    ctx->pc = 0x235d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13184));
    // 0x235d54: 0xc08d148  jal         func_234520
    ctx->pc = 0x235D54u;
    SET_GPR_U32(ctx, 31, 0x235D5Cu);
    ctx->pc = 0x235D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D54u;
    // 0x235d58: 0x7fa200d0  sq          $v0, 0xD0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234520u, 0x235D54u, 0x235D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D5Cu;
label_235d5c:
    // 0x235d5c: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235d60: 0xc07d1dc  jal         func_1F4770
    ctx->pc = 0x235D60u;
    SET_GPR_U32(ctx, 31, 0x235D68u);
    ctx->pc = 0x235D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D60u;
    // 0x235d64: 0x24843400  addiu       $a0, $a0, 0x3400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4770u, 0x235D60u, 0x235D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D68u;
label_235d68:
    // 0x235d68: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235d68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235d6c: 0x24843450  addiu       $a0, $a0, 0x3450
    ctx->pc = 0x235d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13392));
    // 0x235d70: 0xc091022  jal         func_244088
    ctx->pc = 0x235D70u;
    SET_GPR_U32(ctx, 31, 0x235D78u);
    ctx->pc = 0x235D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D70u;
    // 0x235d74: 0x24110079  addiu       $s1, $zero, 0x79 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244088u, 0x235D70u, 0x235D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D78u;
label_235d78:
    // 0x235d78: 0xc080018  jal         func_200060
    ctx->pc = 0x235D78u;
    SET_GPR_U32(ctx, 31, 0x235D80u);
    ctx->pc = 0x200060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200060u, 0x235D78u, 0x235D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D80u;
label_235d80:
    // 0x235d80: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235d84: 0xc080674  jal         func_2019D0
    ctx->pc = 0x235D84u;
    SET_GPR_U32(ctx, 31, 0x235D8Cu);
    ctx->pc = 0x235D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D84u;
    // 0x235d88: 0xac623480  sw          $v0, 0x3480($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13440), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2019D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2019D0u, 0x235D84u, 0x235D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D8Cu;
label_235d8c:
    // 0x235d8c: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235d90: 0xc080690  jal         func_201A40
    ctx->pc = 0x235D90u;
    SET_GPR_U32(ctx, 31, 0x235D98u);
    ctx->pc = 0x235D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D90u;
    // 0x235d94: 0xac623484  sw          $v0, 0x3484($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13444), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201A40u, 0x235D90u, 0x235D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D98u;
label_235d98:
    // 0x235d98: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235d98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235d9c: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235da0: 0xac823488  sw          $v0, 0x3488($a0)
    ctx->pc = 0x235da0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x303488u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x303488u, _value); } while (0);
    // 0x235da4: 0x24703490  addiu       $s0, $v1, 0x3490
    ctx->pc = 0x235da4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 13456));
    // 0x235da8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x235DA8u;
    SET_GPR_U32(ctx, 31, 0x235DB0u);
    ctx->pc = 0x235DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235DA8u;
    // 0x235dac: 0x240403c8  addiu       $a0, $zero, 0x3C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x235DA8u, 0x235DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DB0u;
label_235db0:
    // 0x235db0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x235db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235db4: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x235db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x235db8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x235db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x235dbc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x235dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_235dc0:
    // 0x235dc0: 0x0  nop
    ctx->pc = 0x235dc0u;
    // NOP
    // 0x235dc4: 0x0  nop
    ctx->pc = 0x235dc4u;
    // NOP
    // 0x235dc8: 0x0  nop
    ctx->pc = 0x235dc8u;
    // NOP
    // 0x235dcc: 0x0  nop
    ctx->pc = 0x235dccu;
    // NOP
    // 0x235dd0: 0x0  nop
    ctx->pc = 0x235dd0u;
    // NOP
    // 0x235dd4: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x235DD4u;
    {
        const bool branch_taken_0x235dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x235DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235DD4u;
        // 0x235dd8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235dd4) {
            ctx->pc = 0x235DC0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_235dc0;
        }
    }
    ctx->pc = 0x235DDCu;
    // 0x235ddc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x235ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x235de0: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x235de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x235de4: 0xc0827ae  jal         func_209EB8
    ctx->pc = 0x235DE4u;
    SET_GPR_U32(ctx, 31, 0x235DECu);
    ctx->pc = 0x235DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235DE4u;
    // 0x235de8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209EB8u, 0x235DE4u, 0x235DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DECu;
label_235dec:
    // 0x235dec: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235decu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235df0: 0xc0830a6  jal         func_20C298
    ctx->pc = 0x235DF0u;
    SET_GPR_U32(ctx, 31, 0x235DF8u);
    ctx->pc = 0x235DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235DF0u;
    // 0x235df4: 0xac62349c  sw          $v0, 0x349C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13468), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C298u, 0x235DF0u, 0x235DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DF8u;
label_235df8:
    // 0x235df8: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235df8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235dfc: 0xc084a40  jal         func_212900
    ctx->pc = 0x235DFCu;
    SET_GPR_U32(ctx, 31, 0x235E04u);
    ctx->pc = 0x235E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235DFCu;
    // 0x235e00: 0xac6234a0  sw          $v0, 0x34A0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13472), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212900u, 0x235DFCu, 0x235E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E04u;
label_235e04:
    // 0x235e04: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e08: 0xc0850d0  jal         func_214340
    ctx->pc = 0x235E08u;
    SET_GPR_U32(ctx, 31, 0x235E10u);
    ctx->pc = 0x235E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E08u;
    // 0x235e0c: 0xac6234a4  sw          $v0, 0x34A4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13476), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214340u, 0x235E08u, 0x235E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E10u;
label_235e10:
    // 0x235e10: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e14: 0xc0855d8  jal         func_215760
    ctx->pc = 0x235E14u;
    SET_GPR_U32(ctx, 31, 0x235E1Cu);
    ctx->pc = 0x235E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E14u;
    // 0x235e18: 0xac6234a8  sw          $v0, 0x34A8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13480), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215760u, 0x235E14u, 0x235E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E1Cu;
label_235e1c:
    // 0x235e1c: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e20: 0xc08572c  jal         func_215CB0
    ctx->pc = 0x235E20u;
    SET_GPR_U32(ctx, 31, 0x235E28u);
    ctx->pc = 0x235E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E20u;
    // 0x235e24: 0xac6234ac  sw          $v0, 0x34AC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13484), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215CB0u, 0x235E20u, 0x235E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E28u;
label_235e28:
    // 0x235e28: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e2c: 0xc0881e4  jal         func_220790
    ctx->pc = 0x235E2Cu;
    SET_GPR_U32(ctx, 31, 0x235E34u);
    ctx->pc = 0x235E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E2Cu;
    // 0x235e30: 0xac6234b0  sw          $v0, 0x34B0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13488), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220790u, 0x235E2Cu, 0x235E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E34u;
label_235e34:
    // 0x235e34: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e38: 0xc0885c8  jal         func_221720
    ctx->pc = 0x235E38u;
    SET_GPR_U32(ctx, 31, 0x235E40u);
    ctx->pc = 0x235E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E38u;
    // 0x235e3c: 0xac623500  sw          $v0, 0x3500($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13568), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221720u, 0x235E38u, 0x235E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E40u;
label_235e40:
    // 0x235e40: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e44: 0xc0885e4  jal         func_221790
    ctx->pc = 0x235E44u;
    SET_GPR_U32(ctx, 31, 0x235E4Cu);
    ctx->pc = 0x235E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E44u;
    // 0x235e48: 0xac623504  sw          $v0, 0x3504($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13572), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221790u, 0x235E44u, 0x235E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E4Cu;
label_235e4c:
    // 0x235e4c: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e50: 0xc08921c  jal         func_224870
    ctx->pc = 0x235E50u;
    SET_GPR_U32(ctx, 31, 0x235E58u);
    ctx->pc = 0x235E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E50u;
    // 0x235e54: 0xac623508  sw          $v0, 0x3508($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13576), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224870u, 0x235E50u, 0x235E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E58u;
label_235e58:
    // 0x235e58: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e5c: 0xc089238  jal         func_2248E0
    ctx->pc = 0x235E5Cu;
    SET_GPR_U32(ctx, 31, 0x235E64u);
    ctx->pc = 0x235E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E5Cu;
    // 0x235e60: 0xac62350c  sw          $v0, 0x350C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13580), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2248E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2248E0u, 0x235E5Cu, 0x235E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E64u;
label_235e64:
    // 0x235e64: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e68: 0xc089254  jal         func_224950
    ctx->pc = 0x235E68u;
    SET_GPR_U32(ctx, 31, 0x235E70u);
    ctx->pc = 0x235E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E68u;
    // 0x235e6c: 0xac623510  sw          $v0, 0x3510($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224950u, 0x235E68u, 0x235E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E70u;
label_235e70:
    // 0x235e70: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e74: 0xc089e7a  jal         func_2279E8
    ctx->pc = 0x235E74u;
    SET_GPR_U32(ctx, 31, 0x235E7Cu);
    ctx->pc = 0x235E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E74u;
    // 0x235e78: 0xac623514  sw          $v0, 0x3514($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13588), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2279E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2279E8u, 0x235E74u, 0x235E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E7Cu;
label_235e7c:
    // 0x235e7c: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e80: 0xc08a12c  jal         func_2284B0
    ctx->pc = 0x235E80u;
    SET_GPR_U32(ctx, 31, 0x235E88u);
    ctx->pc = 0x235E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E80u;
    // 0x235e84: 0xac623518  sw          $v0, 0x3518($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13592), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2284B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2284B0u, 0x235E80u, 0x235E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E88u;
label_235e88:
    // 0x235e88: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e8c: 0xc08a148  jal         func_228520
    ctx->pc = 0x235E8Cu;
    SET_GPR_U32(ctx, 31, 0x235E94u);
    ctx->pc = 0x235E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E8Cu;
    // 0x235e90: 0xac62351c  sw          $v0, 0x351C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13596), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228520u, 0x235E8Cu, 0x235E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E94u;
label_235e94:
    // 0x235e94: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235e98: 0xc08a164  jal         func_228590
    ctx->pc = 0x235E98u;
    SET_GPR_U32(ctx, 31, 0x235EA0u);
    ctx->pc = 0x235E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E98u;
    // 0x235e9c: 0xac623520  sw          $v0, 0x3520($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13600), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228590u, 0x235E98u, 0x235EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EA0u;
label_235ea0:
    // 0x235ea0: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235ea4: 0xc08a398  jal         func_228E60
    ctx->pc = 0x235EA4u;
    SET_GPR_U32(ctx, 31, 0x235EACu);
    ctx->pc = 0x235EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235EA4u;
    // 0x235ea8: 0xac623524  sw          $v0, 0x3524($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13604), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228E60u, 0x235EA4u, 0x235EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EACu;
label_235eac:
    // 0x235eac: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235eb0: 0xc08a436  jal         func_2290D8
    ctx->pc = 0x235EB0u;
    SET_GPR_U32(ctx, 31, 0x235EB8u);
    ctx->pc = 0x235EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235EB0u;
    // 0x235eb4: 0xac623528  sw          $v0, 0x3528($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13608), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2290D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2290D8u, 0x235EB0u, 0x235EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EB8u;
label_235eb8:
    // 0x235eb8: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235ebc: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235ec0: 0x24843530  addiu       $a0, $a0, 0x3530
    ctx->pc = 0x235ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13616));
    // 0x235ec4: 0xc08d162  jal         func_234588
    ctx->pc = 0x235EC4u;
    SET_GPR_U32(ctx, 31, 0x235ECCu);
    ctx->pc = 0x235EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235EC4u;
    // 0x235ec8: 0xac62352c  sw          $v0, 0x352C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13612), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234588u, 0x235EC4u, 0x235ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235ECCu;
label_235ecc:
    // 0x235ecc: 0xc08acca  jal         func_22B328
    ctx->pc = 0x235ECCu;
    SET_GPR_U32(ctx, 31, 0x235ED4u);
    ctx->pc = 0x22B328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B328u, 0x235ECCu, 0x235ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235ED4u;
label_235ed4:
    // 0x235ed4: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235ed8: 0xc08ace6  jal         func_22B398
    ctx->pc = 0x235ED8u;
    SET_GPR_U32(ctx, 31, 0x235EE0u);
    ctx->pc = 0x235EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235ED8u;
    // 0x235edc: 0xac62361c  sw          $v0, 0x361C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13852), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B398u, 0x235ED8u, 0x235EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EE0u;
label_235ee0:
    // 0x235ee0: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235ee4: 0xc08ad02  jal         func_22B408
    ctx->pc = 0x235EE4u;
    SET_GPR_U32(ctx, 31, 0x235EECu);
    ctx->pc = 0x235EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235EE4u;
    // 0x235ee8: 0xac623620  sw          $v0, 0x3620($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13856), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B408u, 0x235EE4u, 0x235EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EECu;
label_235eec:
    // 0x235eec: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x235eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x235ef0: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x235EF0u;
    {
        const bool branch_taken_0x235ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235EF0u;
        // 0x235ef4: 0xac623624  sw          $v0, 0x3624($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 13860), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ef0) {
            ctx->pc = 0x2360ACu;
            goto label_2360ac;
        }
    }
    ctx->pc = 0x235EF8u;
label_235ef8:
    // 0x235ef8: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x235ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x235efc: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x235EFCu;
    SET_GPR_U32(ctx, 31, 0x235F04u);
    ctx->pc = 0x235F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235EFCu;
    // 0x235f00: 0x8c443490  lw          $a0, 0x3490($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x235EFCu, 0x235F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F04u;
label_235f04:
    // 0x235f04: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x235f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x235f08: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x235F08u;
    SET_GPR_U32(ctx, 31, 0x235F10u);
    ctx->pc = 0x235F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F08u;
    // 0x235f0c: 0x8c4428c8  lw          $a0, 0x28C8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x235F08u, 0x235F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F10u;
label_235f10:
    // 0x235f10: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235f10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235f14: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x235f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235f18: 0xc08d12a  jal         func_2344A8
    ctx->pc = 0x235F18u;
    SET_GPR_U32(ctx, 31, 0x235F20u);
    ctx->pc = 0x235F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F18u;
    // 0x235f1c: 0x248428b0  addiu       $a0, $a0, 0x28B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2344A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2344A8u, 0x235F18u, 0x235F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F20u;
label_235f20:
    // 0x235f20: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235f20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235f24: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x235f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235f28: 0xc08d12a  jal         func_2344A8
    ctx->pc = 0x235F28u;
    SET_GPR_U32(ctx, 31, 0x235F30u);
    ctx->pc = 0x235F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F28u;
    // 0x235f2c: 0x24842898  addiu       $a0, $a0, 0x2898 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2344A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2344A8u, 0x235F28u, 0x235F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F30u;
label_235f30:
    // 0x235f30: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235f30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235f34: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x235f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235f38: 0xc08d110  jal         func_234440
    ctx->pc = 0x235F38u;
    SET_GPR_U32(ctx, 31, 0x235F40u);
    ctx->pc = 0x235F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F38u;
    // 0x235f3c: 0x24842880  addiu       $a0, $a0, 0x2880 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234440u, 0x235F38u, 0x235F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F40u;
label_235f40:
    // 0x235f40: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x235f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x235f44: 0x27b100c0  addiu       $s1, $sp, 0xC0
    ctx->pc = 0x235f44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x235f48: 0x24502878  addiu       $s0, $v0, 0x2878
    ctx->pc = 0x235f48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x235f4c: 0x8c422878  lw          $v0, 0x2878($v0)
    ctx->pc = 0x235f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x302878u));
    // 0x235f50: 0xafb000c0  sw          $s0, 0xC0($sp)
    ctx->pc = 0x235f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 16));
    // 0x235f54: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x235f54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x235f58: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x235f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x235f5c: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x235F5Cu;
    {
        const bool branch_taken_0x235f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x235F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F5Cu;
        // 0x235f60: 0x3c040030  lui         $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f5c) {
            ctx->pc = 0x235F90u;
            goto label_235f90;
        }
    }
    ctx->pc = 0x235F64u;
    // 0x235f64: 0x8fa500c4  lw          $a1, 0xC4($sp)
    ctx->pc = 0x235f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_235f68:
    // 0x235f68: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x235f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x235f6c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x235f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x235f70: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x235f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x235f74: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x235F74u;
    SET_GPR_U32(ctx, 31, 0x235F7Cu);
    ctx->pc = 0x235F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F74u;
    // 0x235f78: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x235F74u, 0x235F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F7Cu;
label_235f7c:
    // 0x235f7c: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x235f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x235f80: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x235f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x235f84: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x235F84u;
    {
        const bool branch_taken_0x235f84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x235F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F84u;
        // 0x235f88: 0x8fa500c4  lw          $a1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f84) {
            ctx->pc = 0x235F68u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_235f68;
        }
    }
    ctx->pc = 0x235F8Cu;
    // 0x235f8c: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
label_235f90:
    // 0x235f90: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x235f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235f94: 0x2484de48  addiu       $a0, $a0, -0x21B8
    ctx->pc = 0x235f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958664));
    // 0x235f98: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x235f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x235f9c: 0xc08d092  jal         func_234248
    ctx->pc = 0x235F9Cu;
    SET_GPR_U32(ctx, 31, 0x235FA4u);
    ctx->pc = 0x235FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F9Cu;
    // 0x235fa0: 0xae100000  sw          $s0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234248u, 0x235F9Cu, 0x235FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FA4u;
label_235fa4:
    // 0x235fa4: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235fa8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x235fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235fac: 0xc08d078  jal         func_2341E0
    ctx->pc = 0x235FACu;
    SET_GPR_U32(ctx, 31, 0x235FB4u);
    ctx->pc = 0x235FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235FACu;
    // 0x235fb0: 0x2484de10  addiu       $a0, $a0, -0x21F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2341E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2341E0u, 0x235FACu, 0x235FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FB4u;
label_235fb4:
    // 0x235fb4: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235fb8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x235fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235fbc: 0xc08d064  jal         func_234190
    ctx->pc = 0x235FBCu;
    SET_GPR_U32(ctx, 31, 0x235FC4u);
    ctx->pc = 0x235FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235FBCu;
    // 0x235fc0: 0x2484d938  addiu       $a0, $a0, -0x26C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234190u, 0x235FBCu, 0x235FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FC4u;
label_235fc4:
    // 0x235fc4: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x235fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x235fc8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x235fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235fcc: 0xc08d064  jal         func_234190
    ctx->pc = 0x235FCCu;
    SET_GPR_U32(ctx, 31, 0x235FD4u);
    ctx->pc = 0x235FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235FCCu;
    // 0x235fd0: 0x2484d900  addiu       $a0, $a0, -0x2700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234190u, 0x235FCCu, 0x235FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FD4u;
label_235fd4:
    // 0x235fd4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x235fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x235fd8: 0x8c44d8d8  lw          $a0, -0x2728($v0)
    ctx->pc = 0x235fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2FD8D8u));
    // 0x235fdc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x235FDCu;
    {
        const bool branch_taken_0x235fdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235FDCu;
        // 0x235fe0: 0x3c02002d  lui         $v0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235fdc) {
            ctx->pc = 0x235FF0u;
            goto label_235ff0;
        }
    }
    ctx->pc = 0x235FE4u;
    // 0x235fe4: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x235FE4u;
    SET_GPR_U32(ctx, 31, 0x235FECu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x235FE4u, 0x235FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FECu;
label_235fec:
    // 0x235fec: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x235fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
label_235ff0:
    // 0x235ff0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x235ff0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x235ff4: 0x2450bc78  addiu       $s0, $v0, -0x4388
    ctx->pc = 0x235ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950008));
    // 0x235ff8: 0x8c42bc78  lw          $v0, -0x4388($v0)
    ctx->pc = 0x235ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950008)));
    // 0x235ffc: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x235ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x236000: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x236000u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x236004: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x236004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x236008: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x236008u;
    {
        const bool branch_taken_0x236008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x23600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236008u;
        // 0x23600c: 0x3c04002d  lui         $a0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236008) {
            ctx->pc = 0x236040u;
            goto label_236040;
        }
    }
    ctx->pc = 0x236010u;
    // 0x236010: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x236010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x236014: 0x0  nop
    ctx->pc = 0x236014u;
    // NOP
label_236018:
    // 0x236018: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23601c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23601cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x236020: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x236020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x236024: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x236024u;
    SET_GPR_U32(ctx, 31, 0x23602Cu);
    ctx->pc = 0x236028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236024u;
    // 0x236028: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x236024u, 0x23602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23602Cu;
label_23602c:
    // 0x23602c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x23602cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x236030: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x236030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236034: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x236034u;
    {
        const bool branch_taken_0x236034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x236038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236034u;
        // 0x236038: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236034) {
            ctx->pc = 0x236018u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_236018;
        }
    }
    ctx->pc = 0x23603Cu;
    // 0x23603c: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x23603cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
label_236040:
    // 0x236040: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x236040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x236044: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x236044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x236048: 0x2484bc60  addiu       $a0, $a0, -0x43A0
    ctx->pc = 0x236048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949984));
    // 0x23604c: 0xc08ec42  jal         func_23B108
    ctx->pc = 0x23604Cu;
    SET_GPR_U32(ctx, 31, 0x236054u);
    ctx->pc = 0x236050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23604Cu;
    // 0x236050: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B108u, 0x23604Cu, 0x236054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236054u;
label_236054:
    // 0x236054: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x236054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x236058: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x236058u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23605c: 0x2450bbb0  addiu       $s0, $v0, -0x4450
    ctx->pc = 0x23605cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949808));
    // 0x236060: 0x8c42bbb0  lw          $v0, -0x4450($v0)
    ctx->pc = 0x236060u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2CBBB0u));
    // 0x236064: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x236064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x236068: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x236068u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x23606c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x23606cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x236070: 0x5050000d  beql        $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x236070u;
    {
        const bool branch_taken_0x236070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x236070) {
            ctx->pc = 0x236074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236070u;
            // 0x236074: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2360A8u;
            goto label_2360a8;
        }
    }
    ctx->pc = 0x236078u;
    // 0x236078: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x236078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x23607c: 0x0  nop
    ctx->pc = 0x23607cu;
    // NOP
label_236080:
    // 0x236080: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236084: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x236084u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x236088: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x236088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23608c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23608Cu;
    SET_GPR_U32(ctx, 31, 0x236094u);
    ctx->pc = 0x236090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23608Cu;
    // 0x236090: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23608Cu, 0x236094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236094u;
label_236094:
    // 0x236094: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x236094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x236098: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x236098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23609c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23609Cu;
    {
        const bool branch_taken_0x23609c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2360A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23609Cu;
        // 0x2360a0: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23609c) {
            ctx->pc = 0x236080u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_236080;
        }
    }
    ctx->pc = 0x2360A4u;
    // 0x2360a4: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x2360a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
label_2360a8:
    // 0x2360a8: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x2360a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_2360ac:
    // 0x2360ac: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x2360acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2360b0: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x2360b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2360b4: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x2360b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2360b8: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x2360b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2360bc: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x2360bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2360c0: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x2360c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2360c4: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x2360c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2360c8: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x2360c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2360cc: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x2360ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2360d0: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x2360d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2360d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2360D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2360D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2360D4u;
        // 0x2360d8: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2360D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2360DCu;
    // 0x2360dc: 0x0  nop
    ctx->pc = 0x2360dcu;
    // NOP
    ctx->pc = 0x2360e0u;
}
