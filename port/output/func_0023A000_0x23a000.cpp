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

// Function: func_0023A000
// Address: 0x23a000 - 0x23a380
void func_0023A000_0x23a000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023A000_0x23a000");
#endif

    switch (ctx->pc) {
        case 0x23a000u: goto label_23a000;
        case 0x23a004u: goto label_23a004;
        case 0x23a008u: goto label_23a008;
        case 0x23a00cu: goto label_23a00c;
        case 0x23a010u: goto label_23a010;
        case 0x23a014u: goto label_23a014;
        case 0x23a018u: goto label_23a018;
        case 0x23a01cu: goto label_23a01c;
        case 0x23a020u: goto label_23a020;
        case 0x23a024u: goto label_23a024;
        case 0x23a028u: goto label_23a028;
        case 0x23a02cu: goto label_23a02c;
        case 0x23a030u: goto label_23a030;
        case 0x23a034u: goto label_23a034;
        case 0x23a038u: goto label_23a038;
        case 0x23a03cu: goto label_23a03c;
        case 0x23a040u: goto label_23a040;
        case 0x23a044u: goto label_23a044;
        case 0x23a048u: goto label_23a048;
        case 0x23a04cu: goto label_23a04c;
        case 0x23a050u: goto label_23a050;
        case 0x23a054u: goto label_23a054;
        case 0x23a058u: goto label_23a058;
        case 0x23a05cu: goto label_23a05c;
        case 0x23a060u: goto label_23a060;
        case 0x23a064u: goto label_23a064;
        case 0x23a068u: goto label_23a068;
        case 0x23a06cu: goto label_23a06c;
        case 0x23a070u: goto label_23a070;
        case 0x23a074u: goto label_23a074;
        case 0x23a078u: goto label_23a078;
        case 0x23a07cu: goto label_23a07c;
        case 0x23a080u: goto label_23a080;
        case 0x23a084u: goto label_23a084;
        case 0x23a088u: goto label_23a088;
        case 0x23a08cu: goto label_23a08c;
        case 0x23a090u: goto label_23a090;
        case 0x23a094u: goto label_23a094;
        case 0x23a098u: goto label_23a098;
        case 0x23a09cu: goto label_23a09c;
        case 0x23a0a0u: goto label_23a0a0;
        case 0x23a0a4u: goto label_23a0a4;
        case 0x23a0a8u: goto label_23a0a8;
        case 0x23a0acu: goto label_23a0ac;
        case 0x23a0b0u: goto label_23a0b0;
        case 0x23a0b4u: goto label_23a0b4;
        case 0x23a0b8u: goto label_23a0b8;
        case 0x23a0bcu: goto label_23a0bc;
        case 0x23a0c0u: goto label_23a0c0;
        case 0x23a0c4u: goto label_23a0c4;
        case 0x23a0c8u: goto label_23a0c8;
        case 0x23a0ccu: goto label_23a0cc;
        case 0x23a0d0u: goto label_23a0d0;
        case 0x23a0d4u: goto label_23a0d4;
        case 0x23a0d8u: goto label_23a0d8;
        case 0x23a0dcu: goto label_23a0dc;
        case 0x23a0e0u: goto label_23a0e0;
        case 0x23a0e4u: goto label_23a0e4;
        case 0x23a0e8u: goto label_23a0e8;
        case 0x23a0ecu: goto label_23a0ec;
        case 0x23a0f0u: goto label_23a0f0;
        case 0x23a0f4u: goto label_23a0f4;
        case 0x23a0f8u: goto label_23a0f8;
        case 0x23a0fcu: goto label_23a0fc;
        case 0x23a100u: goto label_23a100;
        case 0x23a104u: goto label_23a104;
        case 0x23a108u: goto label_23a108;
        case 0x23a10cu: goto label_23a10c;
        case 0x23a110u: goto label_23a110;
        case 0x23a114u: goto label_23a114;
        case 0x23a118u: goto label_23a118;
        case 0x23a11cu: goto label_23a11c;
        case 0x23a120u: goto label_23a120;
        case 0x23a124u: goto label_23a124;
        case 0x23a128u: goto label_23a128;
        case 0x23a12cu: goto label_23a12c;
        case 0x23a130u: goto label_23a130;
        case 0x23a134u: goto label_23a134;
        case 0x23a138u: goto label_23a138;
        case 0x23a13cu: goto label_23a13c;
        case 0x23a140u: goto label_23a140;
        case 0x23a144u: goto label_23a144;
        case 0x23a148u: goto label_23a148;
        case 0x23a14cu: goto label_23a14c;
        case 0x23a150u: goto label_23a150;
        case 0x23a154u: goto label_23a154;
        case 0x23a158u: goto label_23a158;
        case 0x23a15cu: goto label_23a15c;
        case 0x23a160u: goto label_23a160;
        case 0x23a164u: goto label_23a164;
        case 0x23a168u: goto label_23a168;
        case 0x23a16cu: goto label_23a16c;
        case 0x23a170u: goto label_23a170;
        case 0x23a174u: goto label_23a174;
        case 0x23a178u: goto label_23a178;
        case 0x23a17cu: goto label_23a17c;
        case 0x23a180u: goto label_23a180;
        case 0x23a184u: goto label_23a184;
        case 0x23a188u: goto label_23a188;
        case 0x23a18cu: goto label_23a18c;
        case 0x23a190u: goto label_23a190;
        case 0x23a194u: goto label_23a194;
        case 0x23a198u: goto label_23a198;
        case 0x23a19cu: goto label_23a19c;
        case 0x23a1a0u: goto label_23a1a0;
        case 0x23a1a4u: goto label_23a1a4;
        case 0x23a1a8u: goto label_23a1a8;
        case 0x23a1acu: goto label_23a1ac;
        case 0x23a1b0u: goto label_23a1b0;
        case 0x23a1b4u: goto label_23a1b4;
        case 0x23a1b8u: goto label_23a1b8;
        case 0x23a1bcu: goto label_23a1bc;
        case 0x23a1c0u: goto label_23a1c0;
        case 0x23a1c4u: goto label_23a1c4;
        case 0x23a1c8u: goto label_23a1c8;
        case 0x23a1ccu: goto label_23a1cc;
        case 0x23a1d0u: goto label_23a1d0;
        case 0x23a1d4u: goto label_23a1d4;
        case 0x23a1d8u: goto label_23a1d8;
        case 0x23a1dcu: goto label_23a1dc;
        case 0x23a1e0u: goto label_23a1e0;
        case 0x23a1e4u: goto label_23a1e4;
        case 0x23a1e8u: goto label_23a1e8;
        case 0x23a1ecu: goto label_23a1ec;
        case 0x23a1f0u: goto label_23a1f0;
        case 0x23a1f4u: goto label_23a1f4;
        case 0x23a1f8u: goto label_23a1f8;
        case 0x23a1fcu: goto label_23a1fc;
        case 0x23a200u: goto label_23a200;
        case 0x23a204u: goto label_23a204;
        case 0x23a208u: goto label_23a208;
        case 0x23a20cu: goto label_23a20c;
        case 0x23a210u: goto label_23a210;
        case 0x23a214u: goto label_23a214;
        case 0x23a218u: goto label_23a218;
        case 0x23a21cu: goto label_23a21c;
        case 0x23a220u: goto label_23a220;
        case 0x23a224u: goto label_23a224;
        case 0x23a228u: goto label_23a228;
        case 0x23a22cu: goto label_23a22c;
        case 0x23a230u: goto label_23a230;
        case 0x23a234u: goto label_23a234;
        case 0x23a238u: goto label_23a238;
        case 0x23a23cu: goto label_23a23c;
        case 0x23a240u: goto label_23a240;
        case 0x23a244u: goto label_23a244;
        case 0x23a248u: goto label_23a248;
        case 0x23a24cu: goto label_23a24c;
        case 0x23a250u: goto label_23a250;
        case 0x23a254u: goto label_23a254;
        case 0x23a258u: goto label_23a258;
        case 0x23a25cu: goto label_23a25c;
        case 0x23a260u: goto label_23a260;
        case 0x23a264u: goto label_23a264;
        case 0x23a268u: goto label_23a268;
        case 0x23a26cu: goto label_23a26c;
        case 0x23a270u: goto label_23a270;
        case 0x23a274u: goto label_23a274;
        case 0x23a278u: goto label_23a278;
        case 0x23a27cu: goto label_23a27c;
        case 0x23a280u: goto label_23a280;
        case 0x23a284u: goto label_23a284;
        case 0x23a288u: goto label_23a288;
        case 0x23a28cu: goto label_23a28c;
        case 0x23a290u: goto label_23a290;
        case 0x23a294u: goto label_23a294;
        case 0x23a298u: goto label_23a298;
        case 0x23a29cu: goto label_23a29c;
        case 0x23a2a0u: goto label_23a2a0;
        case 0x23a2a4u: goto label_23a2a4;
        case 0x23a2a8u: goto label_23a2a8;
        case 0x23a2acu: goto label_23a2ac;
        case 0x23a2b0u: goto label_23a2b0;
        case 0x23a2b4u: goto label_23a2b4;
        case 0x23a2b8u: goto label_23a2b8;
        case 0x23a2bcu: goto label_23a2bc;
        case 0x23a2c0u: goto label_23a2c0;
        case 0x23a2c4u: goto label_23a2c4;
        case 0x23a2c8u: goto label_23a2c8;
        case 0x23a2ccu: goto label_23a2cc;
        case 0x23a2d0u: goto label_23a2d0;
        case 0x23a2d4u: goto label_23a2d4;
        case 0x23a2d8u: goto label_23a2d8;
        case 0x23a2dcu: goto label_23a2dc;
        case 0x23a2e0u: goto label_23a2e0;
        case 0x23a2e4u: goto label_23a2e4;
        case 0x23a2e8u: goto label_23a2e8;
        case 0x23a2ecu: goto label_23a2ec;
        case 0x23a2f0u: goto label_23a2f0;
        case 0x23a2f4u: goto label_23a2f4;
        case 0x23a2f8u: goto label_23a2f8;
        case 0x23a2fcu: goto label_23a2fc;
        case 0x23a300u: goto label_23a300;
        case 0x23a304u: goto label_23a304;
        case 0x23a308u: goto label_23a308;
        case 0x23a30cu: goto label_23a30c;
        case 0x23a310u: goto label_23a310;
        case 0x23a314u: goto label_23a314;
        case 0x23a318u: goto label_23a318;
        case 0x23a31cu: goto label_23a31c;
        case 0x23a320u: goto label_23a320;
        case 0x23a324u: goto label_23a324;
        case 0x23a328u: goto label_23a328;
        case 0x23a32cu: goto label_23a32c;
        case 0x23a330u: goto label_23a330;
        case 0x23a334u: goto label_23a334;
        case 0x23a338u: goto label_23a338;
        case 0x23a33cu: goto label_23a33c;
        case 0x23a340u: goto label_23a340;
        case 0x23a344u: goto label_23a344;
        case 0x23a348u: goto label_23a348;
        case 0x23a34cu: goto label_23a34c;
        case 0x23a350u: goto label_23a350;
        case 0x23a354u: goto label_23a354;
        case 0x23a358u: goto label_23a358;
        case 0x23a35cu: goto label_23a35c;
        case 0x23a360u: goto label_23a360;
        case 0x23a364u: goto label_23a364;
        case 0x23a368u: goto label_23a368;
        case 0x23a36cu: goto label_23a36c;
        case 0x23a370u: goto label_23a370;
        case 0x23a374u: goto label_23a374;
        case 0x23a378u: goto label_23a378;
        case 0x23a37cu: goto label_23a37c;
        default: break;
    }

    ctx->pc = 0x23a000u;

label_23a000:
    // 0x23a000: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x23a000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_23a004:
    // 0x23a004: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x23a004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_23a008:
    // 0x23a008: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x23a008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_23a00c:
    // 0x23a00c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23a00cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23a010:
    // 0x23a010: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x23a010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_23a014:
    // 0x23a014: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x23a014u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23a018:
    // 0x23a018: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x23a018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_23a01c:
    // 0x23a01c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x23a01cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23a020:
    // 0x23a020: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x23a020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_23a024:
    // 0x23a024: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23a024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_23a028:
    // 0x23a028: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x23a028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_23a02c:
    // 0x23a02c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23a02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_23a030:
    // 0x23a030: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x23a030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_23a034:
    // 0x23a034: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x23a034u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_23a038:
    // 0x23a038: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x23a038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_23a03c:
    // 0x23a03c: 0x40f809  jalr        $v0
label_23a040:
    if (ctx->pc == 0x23A040u) {
        ctx->pc = 0x23A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A03Cu;
        // 0x23a040: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A044u;
        goto label_23a044;
    }
    ctx->pc = 0x23A03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A044u);
        ctx->pc = 0x23A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A03Cu;
        // 0x23a040: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A03Cu, 0x23A044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A044u;
label_23a044:
    // 0x23a044: 0x8ea60030  lw          $a2, 0x30($s5)
    ctx->pc = 0x23a044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_23a048:
    // 0x23a048: 0x24c70034  addiu       $a3, $a2, 0x34
    ctx->pc = 0x23a048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
label_23a04c:
    // 0x23a04c: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x23a04cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_23a050:
    // 0x23a050: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x23a050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_23a054:
    // 0x23a054: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
label_23a058:
    if (ctx->pc == 0x23A058u) {
        ctx->pc = 0x23A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A054u;
        // 0x23a058: 0x8cc30034  lw          $v1, 0x34($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A05Cu;
        goto label_23a05c;
    }
    ctx->pc = 0x23A054u;
    {
        const bool branch_taken_0x23a054 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a054) {
            ctx->pc = 0x23A058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A054u;
            // 0x23a058: 0x8cc30034  lw          $v1, 0x34($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A080u;
            goto label_23a080;
        }
    }
    ctx->pc = 0x23A05Cu;
label_23a05c:
    // 0x23a05c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23a05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23a060:
    // 0x23a060: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x23a060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_23a064:
    // 0x23a064: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x23a064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_23a068:
    // 0x23a068: 0x8cc30024  lw          $v1, 0x24($a2)
    ctx->pc = 0x23a068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_23a06c:
    // 0x23a06c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x23a06cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_23a070:
    // 0x23a070: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23a070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_23a074:
    // 0x23a074: 0x1000000a  b           . + 4 + (0xA << 2)
label_23a078:
    if (ctx->pc == 0x23A078u) {
        ctx->pc = 0x23A078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A074u;
        // 0x23a078: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A07Cu;
        goto label_23a07c;
    }
    ctx->pc = 0x23A074u;
    {
        const bool branch_taken_0x23a074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A074u;
        // 0x23a078: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a074) {
            ctx->pc = 0x23A0A0u;
            goto label_23a0a0;
        }
    }
    ctx->pc = 0x23A07Cu;
label_23a07c:
    // 0x23a07c: 0x0  nop
    ctx->pc = 0x23a07cu;
    // NOP
label_23a080:
    // 0x23a080: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x23a080u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_23a084:
    // 0x23a084: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23a084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_23a088:
    // 0x23a088: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23a088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23a08c:
    // 0x23a08c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x23a08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_23a090:
    // 0x23a090: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x23a090u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_23a094:
    // 0x23a094: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23a094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23a098:
    // 0x23a098: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x23a098u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_23a09c:
    // 0x23a09c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23a09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_23a0a0:
    // 0x23a0a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23a0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23a0a4:
    // 0x23a0a4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_23a0a8:
    if (ctx->pc == 0x23A0A8u) {
        ctx->pc = 0x23A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A0A4u;
        // 0x23a0a8: 0x8cc30044  lw          $v1, 0x44($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A0ACu;
        goto label_23a0ac;
    }
    ctx->pc = 0x23A0A4u;
    {
        const bool branch_taken_0x23a0a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a0a4) {
            ctx->pc = 0x23A0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A0A4u;
            // 0x23a0a8: 0x8cc30044  lw          $v1, 0x44($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A0E0u;
            goto label_23a0e0;
        }
    }
    ctx->pc = 0x23A0ACu;
label_23a0ac:
    // 0x23a0ac: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x23a0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_23a0b0:
    // 0x23a0b0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x23a0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_23a0b4:
    // 0x23a0b4: 0x8cc40024  lw          $a0, 0x24($a2)
    ctx->pc = 0x23a0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_23a0b8:
    // 0x23a0b8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x23a0b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_23a0bc:
    // 0x23a0bc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23a0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_23a0c0:
    // 0x23a0c0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x23a0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_23a0c4:
    // 0x23a0c4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x23a0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23a0c8:
    // 0x23a0c8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23a0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23a0cc:
    // 0x23a0cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23a0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_23a0d0:
    // 0x23a0d0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x23a0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_23a0d4:
    // 0x23a0d4: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x23a0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_23a0d8:
    // 0x23a0d8: 0x10000009  b           . + 4 + (0x9 << 2)
label_23a0dc:
    if (ctx->pc == 0x23A0DCu) {
        ctx->pc = 0x23A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A0D8u;
        // 0x23a0dc: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A0E0u;
        goto label_23a0e0;
    }
    ctx->pc = 0x23A0D8u;
    {
        const bool branch_taken_0x23a0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A0D8u;
        // 0x23a0dc: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a0d8) {
            ctx->pc = 0x23A100u;
            goto label_23a100;
        }
    }
    ctx->pc = 0x23A0E0u;
label_23a0e0:
    // 0x23a0e0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x23a0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_23a0e4:
    // 0x23a0e4: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x23a0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_23a0e8:
    // 0x23a0e8: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x23a0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_23a0ec:
    // 0x23a0ec: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x23a0ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_23a0f0:
    // 0x23a0f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_23a0f4:
    // 0x23a0f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23a0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23a0f8:
    // 0x23a0f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23a0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_23a0fc:
    // 0x23a0fc: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x23a0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 18));
label_23a100:
    // 0x23a100: 0xae47001c  sw          $a3, 0x1C($s2)
    ctx->pc = 0x23a100u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 7));
label_23a104:
    // 0x23a104: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23a104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_23a108:
    // 0x23a108: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x23a108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_23a10c:
    // 0x23a10c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a110:
    // 0x23a110: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x23a110u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_23a114:
    // 0x23a114: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x23a114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_23a118:
    // 0x23a118: 0x40f809  jalr        $v0
label_23a11c:
    if (ctx->pc == 0x23A11Cu) {
        ctx->pc = 0x23A11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A118u;
        // 0x23a11c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A120u;
        goto label_23a120;
    }
    ctx->pc = 0x23A118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A120u);
        ctx->pc = 0x23A11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A118u;
        // 0x23a11c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A118u, 0x23A120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A120u;
label_23a120:
    // 0x23a120: 0x96a30006  lhu         $v1, 0x6($s5)
    ctx->pc = 0x23a120u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
label_23a124:
    // 0x23a124: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x23a124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_23a128:
    // 0x23a128: 0xae420040  sw          $v0, 0x40($s2)
    ctx->pc = 0x23a128u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 2));
label_23a12c:
    // 0x23a12c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_23a130:
    if (ctx->pc == 0x23A130u) {
        ctx->pc = 0x23A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A12Cu;
        // 0x23a130: 0xa6430006  sh          $v1, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A134u;
        goto label_23a134;
    }
    ctx->pc = 0x23A12Cu;
    {
        const bool branch_taken_0x23a12c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A12Cu;
        // 0x23a130: 0xa6430006  sh          $v1, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a12c) {
            ctx->pc = 0x23A138u;
            goto label_23a138;
        }
    }
    ctx->pc = 0x23A134u;
label_23a134:
    // 0x23a134: 0xae720018  sw          $s2, 0x18($s3)
    ctx->pc = 0x23a134u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 18));
label_23a138:
    // 0x23a138: 0xae530034  sw          $s3, 0x34($s2)
    ctx->pc = 0x23a138u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 19));
label_23a13c:
    // 0x23a13c: 0x8262001c  lb          $v0, 0x1C($s3)
    ctx->pc = 0x23a13cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
label_23a140:
    // 0x23a140: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_23a144:
    if (ctx->pc == 0x23A144u) {
        ctx->pc = 0x23A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A140u;
        // 0x23a144: 0x2670001c  addiu       $s0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A148u;
        goto label_23a148;
    }
    ctx->pc = 0x23A140u;
    {
        const bool branch_taken_0x23a140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A140u;
        // 0x23a144: 0x2670001c  addiu       $s0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a140) {
            ctx->pc = 0x23A200u;
            goto label_23a200;
        }
    }
    ctx->pc = 0x23A148u;
label_23a148:
    // 0x23a148: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x23a148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_23a14c:
    // 0x23a14c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a150:
    // 0x23a150: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x23a150u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_23a154:
    // 0x23a154: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x23a154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_23a158:
    // 0x23a158: 0x40f809  jalr        $v0
label_23a15c:
    if (ctx->pc == 0x23A15Cu) {
        ctx->pc = 0x23A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A158u;
        // 0x23a15c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A160u;
        goto label_23a160;
    }
    ctx->pc = 0x23A158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A160u);
        ctx->pc = 0x23A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A158u;
        // 0x23a15c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A158u, 0x23A160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A160u;
label_23a160:
    // 0x23a160: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
label_23a164:
    if (ctx->pc == 0x23A164u) {
        ctx->pc = 0x23A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A160u;
        // 0x23a164: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A168u;
        goto label_23a168;
    }
    ctx->pc = 0x23A160u;
    {
        const bool branch_taken_0x23a160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a160) {
            ctx->pc = 0x23A164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A160u;
            // 0x23a164: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A204u;
            goto label_23a204;
        }
    }
    ctx->pc = 0x23A168u;
label_23a168:
    // 0x23a168: 0x8263001c  lb          $v1, 0x1C($s3)
    ctx->pc = 0x23a168u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
label_23a16c:
    // 0x23a16c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x23a16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_23a170:
    // 0x23a170: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_23a174:
    if (ctx->pc == 0x23A174u) {
        ctx->pc = 0x23A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A170u;
        // 0x23a174: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A178u;
        goto label_23a178;
    }
    ctx->pc = 0x23A170u;
    {
        const bool branch_taken_0x23a170 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A170u;
        // 0x23a174: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a170) {
            ctx->pc = 0x23A1B8u;
            goto label_23a1b8;
        }
    }
    ctx->pc = 0x23A178u;
label_23a178:
    // 0x23a178: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x23a178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_23a17c:
    // 0x23a17c: 0x24420048  addiu       $v0, $v0, 0x48
    ctx->pc = 0x23a17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
label_23a180:
    // 0x23a180: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x23a180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_23a184:
    // 0x23a184: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23a184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23a188:
    // 0x23a188: 0x8c847910  lw          $a0, 0x7910($a0)
    ctx->pc = 0x23a188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 30992)));
label_23a18c:
    // 0x23a18c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23a18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_23a190:
    // 0x23a190: 0xc04f684  jal         func_13DA10
label_23a194:
    if (ctx->pc == 0x23A194u) {
        ctx->pc = 0x23A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A190u;
        // 0x23a194: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A198u;
        goto label_23a198;
    }
    ctx->pc = 0x23A190u;
    SET_GPR_U32(ctx, 31, 0x23A198u);
    ctx->pc = 0x23A194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A190u;
    // 0x23a194: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x23A190u, 0x23A198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A198u;
label_23a198:
    // 0x23a198: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23a198u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_23a19c:
    // 0x23a19c: 0x26040038  addiu       $a0, $s0, 0x38
    ctx->pc = 0x23a19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_23a1a0:
    // 0x23a1a0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x23a1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_23a1a4:
    // 0x23a1a4: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x23a1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_23a1a8:
    // 0x23a1a8: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x23a1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_23a1ac:
    // 0x23a1ac: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x23a1acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_23a1b0:
    // 0x23a1b0: 0x10000011  b           . + 4 + (0x11 << 2)
label_23a1b4:
    if (ctx->pc == 0x23A1B4u) {
        ctx->pc = 0x23A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1B0u;
        // 0x23a1b4: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A1B8u;
        goto label_23a1b8;
    }
    ctx->pc = 0x23A1B0u;
    {
        const bool branch_taken_0x23a1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1B0u;
        // 0x23a1b4: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a1b0) {
            ctx->pc = 0x23A1F8u;
            goto label_23a1f8;
        }
    }
    ctx->pc = 0x23A1B8u;
label_23a1b8:
    // 0x23a1b8: 0xc05e996  jal         func_17A658
label_23a1bc:
    if (ctx->pc == 0x23A1BCu) {
        ctx->pc = 0x23A1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1B8u;
        // 0x23a1bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A1C0u;
        goto label_23a1c0;
    }
    ctx->pc = 0x23A1B8u;
    SET_GPR_U32(ctx, 31, 0x23A1C0u);
    ctx->pc = 0x23A1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A1B8u;
    // 0x23a1bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x23A1B8u, 0x23A1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A1C0u;
label_23a1c0:
    // 0x23a1c0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_23a1c4:
    if (ctx->pc == 0x23A1C4u) {
        ctx->pc = 0x23A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1C0u;
        // 0x23a1c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A1C8u;
        goto label_23a1c8;
    }
    ctx->pc = 0x23A1C0u;
    {
        const bool branch_taken_0x23a1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1C0u;
        // 0x23a1c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a1c0) {
            ctx->pc = 0x23A1CCu;
            goto label_23a1cc;
        }
    }
    ctx->pc = 0x23A1C8u;
label_23a1c8:
    // 0x23a1c8: 0x8c510018  lw          $s1, 0x18($v0)
    ctx->pc = 0x23a1c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_23a1cc:
    // 0x23a1cc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23a1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23a1d0:
    // 0x23a1d0: 0x26300038  addiu       $s0, $s1, 0x38
    ctx->pc = 0x23a1d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_23a1d4:
    // 0x23a1d4: 0xc04f684  jal         func_13DA10
label_23a1d8:
    if (ctx->pc == 0x23A1D8u) {
        ctx->pc = 0x23A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1D4u;
        // 0x23a1d8: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A1DCu;
        goto label_23a1dc;
    }
    ctx->pc = 0x23A1D4u;
    SET_GPR_U32(ctx, 31, 0x23A1DCu);
    ctx->pc = 0x23A1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A1D4u;
    // 0x23a1d8: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x23A1D4u, 0x23A1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A1DCu;
label_23a1dc:
    // 0x23a1dc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23a1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_23a1e0:
    // 0x23a1e0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x23a1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_23a1e4:
    // 0x23a1e4: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x23a1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_23a1e8:
    // 0x23a1e8: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x23a1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_23a1ec:
    // 0x23a1ec: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x23a1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
label_23a1f0:
    // 0x23a1f0: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x23a1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_23a1f4:
    // 0x23a1f4: 0x0  nop
    ctx->pc = 0x23a1f4u;
    // NOP
label_23a1f8:
    // 0x23a1f8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x23a1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_23a1fc:
    // 0x23a1fc: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x23a1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_23a200:
    // 0x23a200: 0x8e740004  lw          $s4, 0x4($s3)
    ctx->pc = 0x23a200u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_23a204:
    // 0x23a204: 0x12800049  beqz        $s4, . + 4 + (0x49 << 2)
label_23a208:
    if (ctx->pc == 0x23A208u) {
        ctx->pc = 0x23A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A204u;
        // 0x23a208: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A20Cu;
        goto label_23a20c;
    }
    ctx->pc = 0x23A204u;
    {
        const bool branch_taken_0x23a204 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A204u;
        // 0x23a208: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a204) {
            ctx->pc = 0x23A32Cu;
            goto label_23a32c;
        }
    }
    ctx->pc = 0x23A20Cu;
label_23a20c:
    // 0x23a20c: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x23a20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_23a210:
    // 0x23a210: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a214:
    // 0x23a214: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x23a214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_23a218:
    // 0x23a218: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x23a218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_23a21c:
    // 0x23a21c: 0x40f809  jalr        $v0
label_23a220:
    if (ctx->pc == 0x23A220u) {
        ctx->pc = 0x23A220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A21Cu;
        // 0x23a220: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A224u;
        goto label_23a224;
    }
    ctx->pc = 0x23A21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A224u);
        ctx->pc = 0x23A220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A21Cu;
        // 0x23a220: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A21Cu, 0x23A224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A224u;
label_23a224:
    // 0x23a224: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x23a224u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_23a228:
    // 0x23a228: 0x5274003b  beql        $s3, $s4, . + 4 + (0x3B << 2)
label_23a22c:
    if (ctx->pc == 0x23A22Cu) {
        ctx->pc = 0x23A22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A228u;
        // 0x23a22c: 0x8ea30030  lw          $v1, 0x30($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A230u;
        goto label_23a230;
    }
    ctx->pc = 0x23A228u;
    {
        const bool branch_taken_0x23a228 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x23a228) {
            ctx->pc = 0x23A22Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A228u;
            // 0x23a22c: 0x8ea30030  lw          $v1, 0x30($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A318u;
            goto label_23a318;
        }
    }
    ctx->pc = 0x23A230u;
label_23a230:
    // 0x23a230: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x23a230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_23a234:
    // 0x23a234: 0x0  nop
    ctx->pc = 0x23a234u;
    // NOP
label_23a238:
    // 0x23a238: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x23a238u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_23a23c:
    // 0x23a23c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x23a23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_23a240:
    // 0x23a240: 0x2476e848  addiu       $s6, $v1, -0x17B8
    ctx->pc = 0x23a240u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_23a244:
    // 0x23a244: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23a244u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_23a248:
    // 0x23a248: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x23a248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_23a24c:
    // 0x23a24c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23a24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23a250:
    // 0x23a250: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a254:
    // 0x23a254: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x23a254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_23a258:
    // 0x23a258: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x23a258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_23a25c:
    // 0x23a25c: 0x40f809  jalr        $v0
label_23a260:
    if (ctx->pc == 0x23A260u) {
        ctx->pc = 0x23A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A25Cu;
        // 0x23a260: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A264u;
        goto label_23a264;
    }
    ctx->pc = 0x23A25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A264u);
        ctx->pc = 0x23A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A25Cu;
        // 0x23a260: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A25Cu, 0x23A264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A264u;
label_23a264:
    // 0x23a264: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23a264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23a268:
    // 0x23a268: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x23a268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_23a26c:
    // 0x23a26c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23a26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23a270:
    // 0x23a270: 0x440000d  bltz        $v0, . + 4 + (0xD << 2)
label_23a274:
    if (ctx->pc == 0x23A274u) {
        ctx->pc = 0x23A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A270u;
        // 0x23a274: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A278u;
        goto label_23a278;
    }
    ctx->pc = 0x23A270u;
    {
        const bool branch_taken_0x23a270 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x23A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A270u;
        // 0x23a274: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a270) {
            ctx->pc = 0x23A2A8u;
            goto label_23a2a8;
        }
    }
    ctx->pc = 0x23A278u;
label_23a278:
    // 0x23a278: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x23a278u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_23a27c:
    // 0x23a27c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23a27cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_23a280:
    // 0x23a280: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x23a280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_23a284:
    // 0x23a284: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23a284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23a288:
    // 0x23a288: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a28c:
    // 0x23a28c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x23a28cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_23a290:
    // 0x23a290: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x23a290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_23a294:
    // 0x23a294: 0x40f809  jalr        $v0
label_23a298:
    if (ctx->pc == 0x23A298u) {
        ctx->pc = 0x23A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A294u;
        // 0x23a298: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A29Cu;
        goto label_23a29c;
    }
    ctx->pc = 0x23A294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A29Cu);
        ctx->pc = 0x23A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A294u;
        // 0x23a298: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A294u, 0x23A29Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A29Cu;
label_23a29c:
    // 0x23a29c: 0x1000001b  b           . + 4 + (0x1B << 2)
label_23a2a0:
    if (ctx->pc == 0x23A2A0u) {
        ctx->pc = 0x23A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A29Cu;
        // 0x23a2a0: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A2A4u;
        goto label_23a2a4;
    }
    ctx->pc = 0x23A29Cu;
    {
        const bool branch_taken_0x23a29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A29Cu;
        // 0x23a2a0: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a29c) {
            ctx->pc = 0x23A30Cu;
            goto label_23a30c;
        }
    }
    ctx->pc = 0x23A2A4u;
label_23a2a4:
    // 0x23a2a4: 0x0  nop
    ctx->pc = 0x23a2a4u;
    // NOP
label_23a2a8:
    // 0x23a2a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23a2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23a2ac:
    // 0x23a2ac: 0x26500038  addiu       $s0, $s2, 0x38
    ctx->pc = 0x23a2acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
label_23a2b0:
    // 0x23a2b0: 0xc04f684  jal         func_13DA10
label_23a2b4:
    if (ctx->pc == 0x23A2B4u) {
        ctx->pc = 0x23A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A2B0u;
        // 0x23a2b4: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A2B8u;
        goto label_23a2b8;
    }
    ctx->pc = 0x23A2B0u;
    SET_GPR_U32(ctx, 31, 0x23A2B8u);
    ctx->pc = 0x23A2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A2B0u;
    // 0x23a2b4: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x23A2B0u, 0x23A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A2B8u;
label_23a2b8:
    // 0x23a2b8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23a2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_23a2bc:
    // 0x23a2bc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x23a2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_23a2c0:
    // 0x23a2c0: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x23a2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_23a2c4:
    // 0x23a2c4: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x23a2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_23a2c8:
    // 0x23a2c8: 0xae420038  sw          $v0, 0x38($s2)
    ctx->pc = 0x23a2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
label_23a2cc:
    // 0x23a2cc: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x23a2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_23a2d0:
    // 0x23a2d0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x23a2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_23a2d4:
    // 0x23a2d4: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x23a2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_23a2d8:
    // 0x23a2d8: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x23a2d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_23a2dc:
    // 0x23a2dc: 0x96a20002  lhu         $v0, 0x2($s5)
    ctx->pc = 0x23a2dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
label_23a2e0:
    // 0x23a2e0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_23a2e4:
    if (ctx->pc == 0x23A2E4u) {
        ctx->pc = 0x23A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A2E0u;
        // 0x23a2e4: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A2E8u;
        goto label_23a2e8;
    }
    ctx->pc = 0x23A2E0u;
    {
        const bool branch_taken_0x23a2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x23A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A2E0u;
        // 0x23a2e4: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a2e0) {
            ctx->pc = 0x23A308u;
            goto label_23a308;
        }
    }
    ctx->pc = 0x23A2E8u;
label_23a2e8:
    // 0x23a2e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23a2e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23a2ec:
    // 0x23a2ec: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x23a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_23a2f0:
    // 0x23a2f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23a2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23a2f4:
    // 0x23a2f4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a2f8:
    // 0x23a2f8: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x23a2f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_23a2fc:
    // 0x23a2fc: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x23a2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_23a300:
    // 0x23a300: 0x40f809  jalr        $v0
label_23a304:
    if (ctx->pc == 0x23A304u) {
        ctx->pc = 0x23A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A300u;
        // 0x23a304: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A308u;
        goto label_23a308;
    }
    ctx->pc = 0x23A300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A308u);
        ctx->pc = 0x23A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A300u;
        // 0x23a304: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A300u, 0x23A308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A308u;
label_23a308:
    // 0x23a308: 0x8e730000  lw          $s3, 0x0($s3)
    ctx->pc = 0x23a308u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_23a30c:
    // 0x23a30c: 0x5674ffca  bnel        $s3, $s4, . + 4 + (-0x36 << 2)
label_23a310:
    if (ctx->pc == 0x23A310u) {
        ctx->pc = 0x23A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A30Cu;
        // 0x23a310: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A314u;
        goto label_23a314;
    }
    ctx->pc = 0x23A30Cu;
    {
        const bool branch_taken_0x23a30c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        if (branch_taken_0x23a30c) {
            ctx->pc = 0x23A310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A30Cu;
            // 0x23a310: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A238u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_23a238;
        }
    }
    ctx->pc = 0x23A314u;
label_23a314:
    // 0x23a314: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x23a314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_23a318:
    // 0x23a318: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a31c:
    // 0x23a31c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x23a31cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_23a320:
    // 0x23a320: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x23a320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_23a324:
    // 0x23a324: 0x40f809  jalr        $v0
label_23a328:
    if (ctx->pc == 0x23A328u) {
        ctx->pc = 0x23A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A324u;
        // 0x23a328: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A32Cu;
        goto label_23a32c;
    }
    ctx->pc = 0x23A324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A32Cu);
        ctx->pc = 0x23A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A324u;
        // 0x23a328: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A324u, 0x23A32Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A32Cu;
label_23a32c:
    // 0x23a32c: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x23a32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_23a330:
    // 0x23a330: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a334:
    // 0x23a334: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x23a334u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_23a338:
    // 0x23a338: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x23a338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_23a33c:
    // 0x23a33c: 0x40f809  jalr        $v0
label_23a340:
    if (ctx->pc == 0x23A340u) {
        ctx->pc = 0x23A340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A33Cu;
        // 0x23a340: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A344u;
        goto label_23a344;
    }
    ctx->pc = 0x23A33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A344u);
        ctx->pc = 0x23A340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A33Cu;
        // 0x23a340: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A33Cu, 0x23A344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A344u;
label_23a344:
    // 0x23a344: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_23a348:
    if (ctx->pc == 0x23A348u) {
        ctx->pc = 0x23A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A344u;
        // 0x23a348: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A34Cu;
        goto label_23a34c;
    }
    ctx->pc = 0x23A344u;
    {
        const bool branch_taken_0x23a344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A344u;
        // 0x23a348: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a344) {
            ctx->pc = 0x23A354u;
            goto label_23a354;
        }
    }
    ctx->pc = 0x23A34Cu;
label_23a34c:
    // 0x23a34c: 0xc061d42  jal         func_187508
label_23a350:
    if (ctx->pc == 0x23A350u) {
        ctx->pc = 0x23A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A34Cu;
        // 0x23a350: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A354u;
        goto label_23a354;
    }
    ctx->pc = 0x23A34Cu;
    SET_GPR_U32(ctx, 31, 0x23A354u);
    ctx->pc = 0x23A350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A34Cu;
    // 0x23a350: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187508u, 0x23A34Cu, 0x23A354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A354u;
label_23a354:
    // 0x23a354: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x23a354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_23a358:
    // 0x23a358: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23a358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23a35c:
    // 0x23a35c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x23a35cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_23a360:
    // 0x23a360: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x23a360u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_23a364:
    // 0x23a364: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x23a364u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_23a368:
    // 0x23a368: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23a368u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_23a36c:
    // 0x23a36c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x23a36cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23a370:
    // 0x23a370: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x23a370u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23a374:
    // 0x23a374: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23a374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23a378:
    // 0x23a378: 0x3e00008  jr          $ra
label_23a37c:
    if (ctx->pc == 0x23A37Cu) {
        ctx->pc = 0x23A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A378u;
        // 0x23a37c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A380u;
        goto label_fallthrough_0x23a378;
    }
    ctx->pc = 0x23A378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A378u;
        // 0x23a37c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23a378:
    ctx->pc = 0x23A380u;
}
