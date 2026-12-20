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

// Function: func_00173F38
// Address: 0x173f38 - 0x1742d0
void func_00173F38_0x173f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00173F38_0x173f38");
#endif

    switch (ctx->pc) {
        case 0x173f38u: goto label_173f38;
        case 0x173f3cu: goto label_173f3c;
        case 0x173f40u: goto label_173f40;
        case 0x173f44u: goto label_173f44;
        case 0x173f48u: goto label_173f48;
        case 0x173f4cu: goto label_173f4c;
        case 0x173f50u: goto label_173f50;
        case 0x173f54u: goto label_173f54;
        case 0x173f58u: goto label_173f58;
        case 0x173f5cu: goto label_173f5c;
        case 0x173f60u: goto label_173f60;
        case 0x173f64u: goto label_173f64;
        case 0x173f68u: goto label_173f68;
        case 0x173f6cu: goto label_173f6c;
        case 0x173f70u: goto label_173f70;
        case 0x173f74u: goto label_173f74;
        case 0x173f78u: goto label_173f78;
        case 0x173f7cu: goto label_173f7c;
        case 0x173f80u: goto label_173f80;
        case 0x173f84u: goto label_173f84;
        case 0x173f88u: goto label_173f88;
        case 0x173f8cu: goto label_173f8c;
        case 0x173f90u: goto label_173f90;
        case 0x173f94u: goto label_173f94;
        case 0x173f98u: goto label_173f98;
        case 0x173f9cu: goto label_173f9c;
        case 0x173fa0u: goto label_173fa0;
        case 0x173fa4u: goto label_173fa4;
        case 0x173fa8u: goto label_173fa8;
        case 0x173facu: goto label_173fac;
        case 0x173fb0u: goto label_173fb0;
        case 0x173fb4u: goto label_173fb4;
        case 0x173fb8u: goto label_173fb8;
        case 0x173fbcu: goto label_173fbc;
        case 0x173fc0u: goto label_173fc0;
        case 0x173fc4u: goto label_173fc4;
        case 0x173fc8u: goto label_173fc8;
        case 0x173fccu: goto label_173fcc;
        case 0x173fd0u: goto label_173fd0;
        case 0x173fd4u: goto label_173fd4;
        case 0x173fd8u: goto label_173fd8;
        case 0x173fdcu: goto label_173fdc;
        case 0x173fe0u: goto label_173fe0;
        case 0x173fe4u: goto label_173fe4;
        case 0x173fe8u: goto label_173fe8;
        case 0x173fecu: goto label_173fec;
        case 0x173ff0u: goto label_173ff0;
        case 0x173ff4u: goto label_173ff4;
        case 0x173ff8u: goto label_173ff8;
        case 0x173ffcu: goto label_173ffc;
        case 0x174000u: goto label_174000;
        case 0x174004u: goto label_174004;
        case 0x174008u: goto label_174008;
        case 0x17400cu: goto label_17400c;
        case 0x174010u: goto label_174010;
        case 0x174014u: goto label_174014;
        case 0x174018u: goto label_174018;
        case 0x17401cu: goto label_17401c;
        case 0x174020u: goto label_174020;
        case 0x174024u: goto label_174024;
        case 0x174028u: goto label_174028;
        case 0x17402cu: goto label_17402c;
        case 0x174030u: goto label_174030;
        case 0x174034u: goto label_174034;
        case 0x174038u: goto label_174038;
        case 0x17403cu: goto label_17403c;
        case 0x174040u: goto label_174040;
        case 0x174044u: goto label_174044;
        case 0x174048u: goto label_174048;
        case 0x17404cu: goto label_17404c;
        case 0x174050u: goto label_174050;
        case 0x174054u: goto label_174054;
        case 0x174058u: goto label_174058;
        case 0x17405cu: goto label_17405c;
        case 0x174060u: goto label_174060;
        case 0x174064u: goto label_174064;
        case 0x174068u: goto label_174068;
        case 0x17406cu: goto label_17406c;
        case 0x174070u: goto label_174070;
        case 0x174074u: goto label_174074;
        case 0x174078u: goto label_174078;
        case 0x17407cu: goto label_17407c;
        case 0x174080u: goto label_174080;
        case 0x174084u: goto label_174084;
        case 0x174088u: goto label_174088;
        case 0x17408cu: goto label_17408c;
        case 0x174090u: goto label_174090;
        case 0x174094u: goto label_174094;
        case 0x174098u: goto label_174098;
        case 0x17409cu: goto label_17409c;
        case 0x1740a0u: goto label_1740a0;
        case 0x1740a4u: goto label_1740a4;
        case 0x1740a8u: goto label_1740a8;
        case 0x1740acu: goto label_1740ac;
        case 0x1740b0u: goto label_1740b0;
        case 0x1740b4u: goto label_1740b4;
        case 0x1740b8u: goto label_1740b8;
        case 0x1740bcu: goto label_1740bc;
        case 0x1740c0u: goto label_1740c0;
        case 0x1740c4u: goto label_1740c4;
        case 0x1740c8u: goto label_1740c8;
        case 0x1740ccu: goto label_1740cc;
        case 0x1740d0u: goto label_1740d0;
        case 0x1740d4u: goto label_1740d4;
        case 0x1740d8u: goto label_1740d8;
        case 0x1740dcu: goto label_1740dc;
        case 0x1740e0u: goto label_1740e0;
        case 0x1740e4u: goto label_1740e4;
        case 0x1740e8u: goto label_1740e8;
        case 0x1740ecu: goto label_1740ec;
        case 0x1740f0u: goto label_1740f0;
        case 0x1740f4u: goto label_1740f4;
        case 0x1740f8u: goto label_1740f8;
        case 0x1740fcu: goto label_1740fc;
        case 0x174100u: goto label_174100;
        case 0x174104u: goto label_174104;
        case 0x174108u: goto label_174108;
        case 0x17410cu: goto label_17410c;
        case 0x174110u: goto label_174110;
        case 0x174114u: goto label_174114;
        case 0x174118u: goto label_174118;
        case 0x17411cu: goto label_17411c;
        case 0x174120u: goto label_174120;
        case 0x174124u: goto label_174124;
        case 0x174128u: goto label_174128;
        case 0x17412cu: goto label_17412c;
        case 0x174130u: goto label_174130;
        case 0x174134u: goto label_174134;
        case 0x174138u: goto label_174138;
        case 0x17413cu: goto label_17413c;
        case 0x174140u: goto label_174140;
        case 0x174144u: goto label_174144;
        case 0x174148u: goto label_174148;
        case 0x17414cu: goto label_17414c;
        case 0x174150u: goto label_174150;
        case 0x174154u: goto label_174154;
        case 0x174158u: goto label_174158;
        case 0x17415cu: goto label_17415c;
        case 0x174160u: goto label_174160;
        case 0x174164u: goto label_174164;
        case 0x174168u: goto label_174168;
        case 0x17416cu: goto label_17416c;
        case 0x174170u: goto label_174170;
        case 0x174174u: goto label_174174;
        case 0x174178u: goto label_174178;
        case 0x17417cu: goto label_17417c;
        case 0x174180u: goto label_174180;
        case 0x174184u: goto label_174184;
        case 0x174188u: goto label_174188;
        case 0x17418cu: goto label_17418c;
        case 0x174190u: goto label_174190;
        case 0x174194u: goto label_174194;
        case 0x174198u: goto label_174198;
        case 0x17419cu: goto label_17419c;
        case 0x1741a0u: goto label_1741a0;
        case 0x1741a4u: goto label_1741a4;
        case 0x1741a8u: goto label_1741a8;
        case 0x1741acu: goto label_1741ac;
        case 0x1741b0u: goto label_1741b0;
        case 0x1741b4u: goto label_1741b4;
        case 0x1741b8u: goto label_1741b8;
        case 0x1741bcu: goto label_1741bc;
        case 0x1741c0u: goto label_1741c0;
        case 0x1741c4u: goto label_1741c4;
        case 0x1741c8u: goto label_1741c8;
        case 0x1741ccu: goto label_1741cc;
        case 0x1741d0u: goto label_1741d0;
        case 0x1741d4u: goto label_1741d4;
        case 0x1741d8u: goto label_1741d8;
        case 0x1741dcu: goto label_1741dc;
        case 0x1741e0u: goto label_1741e0;
        case 0x1741e4u: goto label_1741e4;
        case 0x1741e8u: goto label_1741e8;
        case 0x1741ecu: goto label_1741ec;
        case 0x1741f0u: goto label_1741f0;
        case 0x1741f4u: goto label_1741f4;
        case 0x1741f8u: goto label_1741f8;
        case 0x1741fcu: goto label_1741fc;
        case 0x174200u: goto label_174200;
        case 0x174204u: goto label_174204;
        case 0x174208u: goto label_174208;
        case 0x17420cu: goto label_17420c;
        case 0x174210u: goto label_174210;
        case 0x174214u: goto label_174214;
        case 0x174218u: goto label_174218;
        case 0x17421cu: goto label_17421c;
        case 0x174220u: goto label_174220;
        case 0x174224u: goto label_174224;
        case 0x174228u: goto label_174228;
        case 0x17422cu: goto label_17422c;
        case 0x174230u: goto label_174230;
        case 0x174234u: goto label_174234;
        case 0x174238u: goto label_174238;
        case 0x17423cu: goto label_17423c;
        case 0x174240u: goto label_174240;
        case 0x174244u: goto label_174244;
        case 0x174248u: goto label_174248;
        case 0x17424cu: goto label_17424c;
        case 0x174250u: goto label_174250;
        case 0x174254u: goto label_174254;
        case 0x174258u: goto label_174258;
        case 0x17425cu: goto label_17425c;
        case 0x174260u: goto label_174260;
        case 0x174264u: goto label_174264;
        case 0x174268u: goto label_174268;
        case 0x17426cu: goto label_17426c;
        case 0x174270u: goto label_174270;
        case 0x174274u: goto label_174274;
        case 0x174278u: goto label_174278;
        case 0x17427cu: goto label_17427c;
        case 0x174280u: goto label_174280;
        case 0x174284u: goto label_174284;
        case 0x174288u: goto label_174288;
        case 0x17428cu: goto label_17428c;
        case 0x174290u: goto label_174290;
        case 0x174294u: goto label_174294;
        case 0x174298u: goto label_174298;
        case 0x17429cu: goto label_17429c;
        case 0x1742a0u: goto label_1742a0;
        case 0x1742a4u: goto label_1742a4;
        case 0x1742a8u: goto label_1742a8;
        case 0x1742acu: goto label_1742ac;
        case 0x1742b0u: goto label_1742b0;
        case 0x1742b4u: goto label_1742b4;
        case 0x1742b8u: goto label_1742b8;
        case 0x1742bcu: goto label_1742bc;
        case 0x1742c0u: goto label_1742c0;
        case 0x1742c4u: goto label_1742c4;
        case 0x1742c8u: goto label_1742c8;
        case 0x1742ccu: goto label_1742cc;
        default: break;
    }

    ctx->pc = 0x173f38u;

label_173f38:
    // 0x173f38: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x173f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_173f3c:
    // 0x173f3c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x173f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_173f40:
    // 0x173f40: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x173f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_173f44:
    // 0x173f44: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x173f44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_173f48:
    // 0x173f48: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x173f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_173f4c:
    // 0x173f4c: 0x2662004c  addiu       $v0, $s3, 0x4C
    ctx->pc = 0x173f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
label_173f50:
    // 0x173f50: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x173f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_173f54:
    // 0x173f54: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x173f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_173f58:
    // 0x173f58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x173f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_173f5c:
    // 0x173f5c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x173f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_173f60:
    // 0x173f60: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x173f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_173f64:
    // 0x173f64: 0x8e63004c  lw          $v1, 0x4C($s3)
    ctx->pc = 0x173f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
label_173f68:
    // 0x173f68: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x173f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_173f6c:
    // 0x173f6c: 0x0  nop
    ctx->pc = 0x173f6cu;
    // NOP
label_173f70:
    // 0x173f70: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x173f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_173f74:
    // 0x173f74: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x173f74u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_173f78:
    // 0x173f78: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x173f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_173f7c:
    // 0x173f7c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x173f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_173f80:
    // 0x173f80: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_173f84:
    if (ctx->pc == 0x173F84u) {
        ctx->pc = 0x173F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F80u;
        // 0x173f84: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173F88u;
        goto label_173f88;
    }
    ctx->pc = 0x173F80u;
    {
        const bool branch_taken_0x173f80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x173F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F80u;
        // 0x173f84: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173f80) {
            ctx->pc = 0x173F98u;
            goto label_173f98;
        }
    }
    ctx->pc = 0x173F88u;
label_173f88:
    // 0x173f88: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x173f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_173f8c:
    // 0x173f8c: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x173f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
label_173f90:
    // 0x173f90: 0x10000002  b           . + 4 + (0x2 << 2)
label_173f94:
    if (ctx->pc == 0x173F94u) {
        ctx->pc = 0x173F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F90u;
        // 0x173f94: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x173F98u;
        goto label_173f98;
    }
    ctx->pc = 0x173F90u;
    {
        const bool branch_taken_0x173f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F90u;
        // 0x173f94: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x173f90) {
            ctx->pc = 0x173F9Cu;
            goto label_173f9c;
        }
    }
    ctx->pc = 0x173F98u;
label_173f98:
    // 0x173f98: 0x4102b  sltu        $v0, $zero, $a0
    ctx->pc = 0x173f98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_173f9c:
    // 0x173f9c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_173fa0:
    if (ctx->pc == 0x173FA0u) {
        ctx->pc = 0x173FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F9Cu;
        // 0x173fa0: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173FA4u;
        goto label_173fa4;
    }
    ctx->pc = 0x173F9Cu;
    {
        const bool branch_taken_0x173f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173f9c) {
            ctx->pc = 0x173FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173F9Cu;
            // 0x173fa0: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173F70u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_173f70;
        }
    }
    ctx->pc = 0x173FA4u;
label_173fa4:
    // 0x173fa4: 0x8e720024  lw          $s2, 0x24($s3)
    ctx->pc = 0x173fa4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_173fa8:
    // 0x173fa8: 0x124000c0  beqz        $s2, . + 4 + (0xC0 << 2)
label_173fac:
    if (ctx->pc == 0x173FACu) {
        ctx->pc = 0x173FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173FA8u;
        // 0x173fac: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173FB0u;
        goto label_173fb0;
    }
    ctx->pc = 0x173FA8u;
    {
        const bool branch_taken_0x173fa8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x173FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173FA8u;
        // 0x173fac: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173fa8) {
            ctx->pc = 0x1742ACu;
            goto label_1742ac;
        }
    }
    ctx->pc = 0x173FB0u;
label_173fb0:
    // 0x173fb0: 0x2642fff8  addiu       $v0, $s2, -0x8
    ctx->pc = 0x173fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
label_173fb4:
    // 0x173fb4: 0x0  nop
    ctx->pc = 0x173fb4u;
    // NOP
label_173fb8:
    // 0x173fb8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x173fb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_173fbc:
    // 0x173fbc: 0x52880b  movn        $s1, $v0, $s2
    ctx->pc = 0x173fbcu;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_173fc0:
    // 0x173fc0: 0x8e560000  lw          $s6, 0x0($s2)
    ctx->pc = 0x173fc0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_173fc4:
    // 0x173fc4: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x173fc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_173fc8:
    // 0x173fc8: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x173fc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_173fcc:
    // 0x173fcc: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x173fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_173fd0:
    // 0x173fd0: 0x144000b3  bnez        $v0, . + 4 + (0xB3 << 2)
label_173fd4:
    if (ctx->pc == 0x173FD4u) {
        ctx->pc = 0x173FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173FD0u;
        // 0x173fd4: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173FD8u;
        goto label_173fd8;
    }
    ctx->pc = 0x173FD0u;
    {
        const bool branch_taken_0x173fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173FD0u;
        // 0x173fd4: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173fd0) {
            ctx->pc = 0x1742A0u;
            goto label_1742a0;
        }
    }
    ctx->pc = 0x173FD8u;
label_173fd8:
    // 0x173fd8: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x173fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_173fdc:
    // 0x173fdc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_173fe0:
    if (ctx->pc == 0x173FE0u) {
        ctx->pc = 0x173FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173FDCu;
        // 0x173fe0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173FE4u;
        goto label_173fe4;
    }
    ctx->pc = 0x173FDCu;
    {
        const bool branch_taken_0x173fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173FDCu;
        // 0x173fe0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173fdc) {
            ctx->pc = 0x174000u;
            goto label_174000;
        }
    }
    ctx->pc = 0x173FE4u;
label_173fe4:
    // 0x173fe4: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x173fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_173fe8:
    // 0x173fe8: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x173fe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_173fec:
    // 0x173fec: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x173fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_173ff0:
    // 0x173ff0: 0x40f809  jalr        $v0
label_173ff4:
    if (ctx->pc == 0x173FF4u) {
        ctx->pc = 0x173FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173FF0u;
        // 0x173ff4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173FF8u;
        goto label_173ff8;
    }
    ctx->pc = 0x173FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x173FF8u);
        ctx->pc = 0x173FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173FF0u;
        // 0x173ff4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173FF0u, 0x173FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x173FF8u;
label_173ff8:
    // 0x173ff8: 0x100000a9  b           . + 4 + (0xA9 << 2)
label_173ffc:
    if (ctx->pc == 0x173FFCu) {
        ctx->pc = 0x174000u;
        goto label_174000;
    }
    ctx->pc = 0x173FF8u;
    {
        const bool branch_taken_0x173ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x173ff8) {
            ctx->pc = 0x1742A0u;
            goto label_1742a0;
        }
    }
    ctx->pc = 0x174000u;
label_174000:
    // 0x174000: 0x2634001c  addiu       $s4, $s1, 0x1C
    ctx->pc = 0x174000u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_174004:
    // 0x174004: 0xc05cd0c  jal         func_173430
label_174008:
    if (ctx->pc == 0x174008u) {
        ctx->pc = 0x174008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174004u;
        // 0x174008: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17400Cu;
        goto label_17400c;
    }
    ctx->pc = 0x174004u;
    SET_GPR_U32(ctx, 31, 0x17400Cu);
    ctx->pc = 0x174008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174004u;
    // 0x174008: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173430u, 0x174004u, 0x17400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17400Cu;
label_17400c:
    // 0x17400c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_174010:
    if (ctx->pc == 0x174010u) {
        ctx->pc = 0x174010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17400Cu;
        // 0x174010: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174014u;
        goto label_174014;
    }
    ctx->pc = 0x17400Cu;
    {
        const bool branch_taken_0x17400c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17400Cu;
        // 0x174010: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17400c) {
            ctx->pc = 0x17401Cu;
            goto label_17401c;
        }
    }
    ctx->pc = 0x174014u;
label_174014:
    // 0x174014: 0x100000a2  b           . + 4 + (0xA2 << 2)
label_174018:
    if (ctx->pc == 0x174018u) {
        ctx->pc = 0x174018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174014u;
        // 0x174018: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17401Cu;
        goto label_17401c;
    }
    ctx->pc = 0x174014u;
    {
        const bool branch_taken_0x174014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174014u;
        // 0x174018: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174014) {
            ctx->pc = 0x1742A0u;
            goto label_1742a0;
        }
    }
    ctx->pc = 0x17401Cu;
label_17401c:
    // 0x17401c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17401cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174020:
    // 0x174020: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x174020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_174024:
    // 0x174024: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x174024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_174028:
    // 0x174028: 0x84430028  lh          $v1, 0x28($v0)
    ctx->pc = 0x174028u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_17402c:
    // 0x17402c: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x17402cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_174030:
    // 0x174030: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_174034:
    if (ctx->pc == 0x174034u) {
        ctx->pc = 0x174034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174030u;
        // 0x174034: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174038u;
        goto label_174038;
    }
    ctx->pc = 0x174030u;
    {
        const bool branch_taken_0x174030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x174034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174030u;
        // 0x174034: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174030) {
            ctx->pc = 0x17403Cu;
            goto label_17403c;
        }
    }
    ctx->pc = 0x174038u;
label_174038:
    // 0x174038: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x174038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_17403c:
    // 0x17403c: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x17403cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_174040:
    // 0x174040: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x174040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_174044:
    // 0x174044: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x174044u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
label_174048:
    // 0x174048: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x174048u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_17404c:
    // 0x17404c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_174050:
    if (ctx->pc == 0x174050u) {
        ctx->pc = 0x174050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17404Cu;
        // 0x174050: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174054u;
        goto label_174054;
    }
    ctx->pc = 0x17404Cu;
    {
        const bool branch_taken_0x17404c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17404Cu;
        // 0x174050: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17404c) {
            ctx->pc = 0x174020u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_174020;
        }
    }
    ctx->pc = 0x174054u;
label_174054:
    // 0x174054: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
label_174058:
    if (ctx->pc == 0x174058u) {
        ctx->pc = 0x174058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174054u;
        // 0x174058: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17405Cu;
        goto label_17405c;
    }
    ctx->pc = 0x174054u;
    {
        const bool branch_taken_0x174054 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x174058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174054u;
        // 0x174058: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174054) {
            ctx->pc = 0x17406Cu;
            goto label_17406c;
        }
    }
    ctx->pc = 0x17405Cu;
label_17405c:
    // 0x17405c: 0x9622001a  lhu         $v0, 0x1A($s1)
    ctx->pc = 0x17405cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
label_174060:
    // 0x174060: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x174060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_174064:
    // 0x174064: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_174068:
    if (ctx->pc == 0x174068u) {
        ctx->pc = 0x174068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174064u;
        // 0x174068: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17406Cu;
        goto label_17406c;
    }
    ctx->pc = 0x174064u;
    {
        const bool branch_taken_0x174064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x174064) {
            ctx->pc = 0x174068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174064u;
            // 0x174068: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174074u;
            goto label_174074;
        }
    }
    ctx->pc = 0x17406Cu;
label_17406c:
    // 0x17406c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x17406cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_174070:
    // 0x174070: 0x92220019  lbu         $v0, 0x19($s1)
    ctx->pc = 0x174070u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
label_174074:
    // 0x174074: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_174078:
    if (ctx->pc == 0x174078u) {
        ctx->pc = 0x174078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174074u;
        // 0x174078: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17407Cu;
        goto label_17407c;
    }
    ctx->pc = 0x174074u;
    {
        const bool branch_taken_0x174074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x174078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174074u;
        // 0x174078: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174074) {
            ctx->pc = 0x17408Cu;
            goto label_17408c;
        }
    }
    ctx->pc = 0x17407Cu;
label_17407c:
    // 0x17407c: 0x8c62c3b4  lw          $v0, -0x3C4C($v1)
    ctx->pc = 0x17407cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294951860)));
label_174080:
    // 0x174080: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x174080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_174084:
    // 0x174084: 0x10000086  b           . + 4 + (0x86 << 2)
label_174088:
    if (ctx->pc == 0x174088u) {
        ctx->pc = 0x174088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174084u;
        // 0x174088: 0xac62c3b4  sw          $v0, -0x3C4C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294951860), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17408Cu;
        goto label_17408c;
    }
    ctx->pc = 0x174084u;
    {
        const bool branch_taken_0x174084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174084u;
        // 0x174088: 0xac62c3b4  sw          $v0, -0x3C4C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294951860), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174084) {
            ctx->pc = 0x1742A0u;
            goto label_1742a0;
        }
    }
    ctx->pc = 0x17408Cu;
label_17408c:
    // 0x17408c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x17408cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_174090:
    // 0x174090: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_174094:
    if (ctx->pc == 0x174094u) {
        ctx->pc = 0x174098u;
        goto label_174098;
    }
    ctx->pc = 0x174090u;
    {
        const bool branch_taken_0x174090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x174090) {
            ctx->pc = 0x1740C0u;
            goto label_1740c0;
        }
    }
    ctx->pc = 0x174098u;
label_174098:
    // 0x174098: 0x9622001a  lhu         $v0, 0x1A($s1)
    ctx->pc = 0x174098u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
label_17409c:
    // 0x17409c: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x17409cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
label_1740a0:
    // 0x1740a0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1740a4:
    if (ctx->pc == 0x1740A4u) {
        ctx->pc = 0x1740A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740A0u;
        // 0x1740a4: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1740A8u;
        goto label_1740a8;
    }
    ctx->pc = 0x1740A0u;
    {
        const bool branch_taken_0x1740a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1740a0) {
            ctx->pc = 0x1740A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1740A0u;
            // 0x1740a4: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1740B8u;
            goto label_1740b8;
        }
    }
    ctx->pc = 0x1740A8u;
label_1740a8:
    // 0x1740a8: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
label_1740ac:
    if (ctx->pc == 0x1740ACu) {
        ctx->pc = 0x1740ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740A8u;
        // 0x1740ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1740B0u;
        goto label_1740b0;
    }
    ctx->pc = 0x1740A8u;
    {
        const bool branch_taken_0x1740a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1740ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740A8u;
        // 0x1740ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1740a8) {
            ctx->pc = 0x1740B4u;
            goto label_1740b4;
        }
    }
    ctx->pc = 0x1740B0u;
label_1740b0:
    // 0x1740b0: 0xa2220018  sb          $v0, 0x18($s1)
    ctx->pc = 0x1740b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
label_1740b4:
    // 0x1740b4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x1740b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_1740b8:
    // 0x1740b8: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
label_1740bc:
    if (ctx->pc == 0x1740BCu) {
        ctx->pc = 0x1740BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740B8u;
        // 0x1740bc: 0x82230018  lb          $v1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1740C0u;
        goto label_1740c0;
    }
    ctx->pc = 0x1740B8u;
    {
        const bool branch_taken_0x1740b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1740b8) {
            ctx->pc = 0x1740BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1740B8u;
            // 0x1740bc: 0x82230018  lb          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17414Cu;
            goto label_17414c;
        }
    }
    ctx->pc = 0x1740C0u;
label_1740c0:
    // 0x1740c0: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
label_1740c4:
    if (ctx->pc == 0x1740C4u) {
        ctx->pc = 0x1740C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740C0u;
        // 0x1740c4: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1740C8u;
        goto label_1740c8;
    }
    ctx->pc = 0x1740C0u;
    {
        const bool branch_taken_0x1740c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1740c0) {
            ctx->pc = 0x1740C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1740C0u;
            // 0x1740c4: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1740E4u;
            goto label_1740e4;
        }
    }
    ctx->pc = 0x1740C8u;
label_1740c8:
    // 0x1740c8: 0x82230018  lb          $v1, 0x18($s1)
    ctx->pc = 0x1740c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
label_1740cc:
    // 0x1740cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1740ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1740d0:
    // 0x1740d0: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_1740d4:
    if (ctx->pc == 0x1740D4u) {
        ctx->pc = 0x1740D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740D0u;
        // 0x1740d4: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1740D8u;
        goto label_1740d8;
    }
    ctx->pc = 0x1740D0u;
    {
        const bool branch_taken_0x1740d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1740d0) {
            ctx->pc = 0x1740D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1740D0u;
            // 0x1740d4: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1740E4u;
            goto label_1740e4;
        }
    }
    ctx->pc = 0x1740D8u;
label_1740d8:
    // 0x1740d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1740d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1740dc:
    // 0x1740dc: 0xa2220018  sb          $v0, 0x18($s1)
    ctx->pc = 0x1740dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
label_1740e0:
    // 0x1740e0: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x1740e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_1740e4:
    // 0x1740e4: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_1740e8:
    if (ctx->pc == 0x1740E8u) {
        ctx->pc = 0x1740E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740E4u;
        // 0x1740e8: 0x82230018  lb          $v1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1740ECu;
        goto label_1740ec;
    }
    ctx->pc = 0x1740E4u;
    {
        const bool branch_taken_0x1740e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1740E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740E4u;
        // 0x1740e8: 0x82230018  lb          $v1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1740e4) {
            ctx->pc = 0x17414Cu;
            goto label_17414c;
        }
    }
    ctx->pc = 0x1740ECu;
label_1740ec:
    // 0x1740ec: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
label_1740f0:
    if (ctx->pc == 0x1740F0u) {
        ctx->pc = 0x1740F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740ECu;
        // 0x1740f0: 0x92240018  lbu         $a0, 0x18($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1740F4u;
        goto label_1740f4;
    }
    ctx->pc = 0x1740ECu;
    {
        const bool branch_taken_0x1740ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1740F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740ECu;
        // 0x1740f0: 0x92240018  lbu         $a0, 0x18($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1740ec) {
            ctx->pc = 0x17414Cu;
            goto label_17414c;
        }
    }
    ctx->pc = 0x1740F4u;
label_1740f4:
    // 0x1740f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1740f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1740f8:
    // 0x1740f8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1740fc:
    if (ctx->pc == 0x1740FCu) {
        ctx->pc = 0x1740FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740F8u;
        // 0x1740fc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174100u;
        goto label_174100;
    }
    ctx->pc = 0x1740F8u;
    {
        const bool branch_taken_0x1740f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1740FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740F8u;
        // 0x1740fc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1740f8) {
            ctx->pc = 0x174110u;
            goto label_174110;
        }
    }
    ctx->pc = 0x174100u;
label_174100:
    // 0x174100: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_174104:
    if (ctx->pc == 0x174104u) {
        ctx->pc = 0x174104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174100u;
        // 0x174104: 0x41600  sll         $v0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174108u;
        goto label_174108;
    }
    ctx->pc = 0x174100u;
    {
        const bool branch_taken_0x174100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x174104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174100u;
        // 0x174104: 0x41600  sll         $v0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174100) {
            ctx->pc = 0x174114u;
            goto label_174114;
        }
    }
    ctx->pc = 0x174108u;
label_174108:
    // 0x174108: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
label_17410c:
    if (ctx->pc == 0x17410Cu) {
        ctx->pc = 0x17410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174108u;
        // 0x17410c: 0x2c620005  sltiu       $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x174110u;
        goto label_174110;
    }
    ctx->pc = 0x174108u;
    {
        const bool branch_taken_0x174108 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x17410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174108u;
        // 0x17410c: 0x2c620005  sltiu       $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x174108) {
            ctx->pc = 0x174150u;
            goto label_174150;
        }
    }
    ctx->pc = 0x174110u;
label_174110:
    // 0x174110: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x174110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_174114:
    // 0x174114: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x174114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_174118:
    // 0x174118: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x174118u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_17411c:
    // 0x17411c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
label_174120:
    if (ctx->pc == 0x174120u) {
        ctx->pc = 0x174120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17411Cu;
        // 0x174120: 0x3c04534d  lui         $a0, 0x534D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174124u;
        goto label_174124;
    }
    ctx->pc = 0x17411Cu;
    {
        const bool branch_taken_0x17411c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x174120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17411Cu;
        // 0x174120: 0x3c04534d  lui         $a0, 0x534D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17411c) {
            ctx->pc = 0x174148u;
            goto label_174148;
        }
    }
    ctx->pc = 0x174124u;
label_174124:
    // 0x174124: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x174124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_174128:
    // 0x174128: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x174128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
label_17412c:
    // 0x17412c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x17412cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174130:
    // 0x174130: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x174130u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174134:
    // 0x174134: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x174134u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174138:
    // 0x174138: 0xc09b260  jal         func_26C980
label_17413c:
    if (ctx->pc == 0x17413Cu) {
        ctx->pc = 0x17413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174138u;
        // 0x17413c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174140u;
        goto label_174140;
    }
    ctx->pc = 0x174138u;
    SET_GPR_U32(ctx, 31, 0x174140u);
    ctx->pc = 0x17413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174138u;
    // 0x17413c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C980u, 0x174138u, 0x174140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174140u;
label_174140:
    // 0x174140: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x174140u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_174144:
    // 0x174144: 0x0  nop
    ctx->pc = 0x174144u;
    // NOP
label_174148:
    // 0x174148: 0x82230018  lb          $v1, 0x18($s1)
    ctx->pc = 0x174148u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
label_17414c:
    // 0x17414c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x17414cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_174150:
    // 0x174150: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
label_174154:
    if (ctx->pc == 0x174154u) {
        ctx->pc = 0x174154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174150u;
        // 0x174154: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174158u;
        goto label_174158;
    }
    ctx->pc = 0x174150u;
    {
        const bool branch_taken_0x174150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x174154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174150u;
        // 0x174154: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174150) {
            ctx->pc = 0x1742A0u;
            goto label_1742a0;
        }
    }
    ctx->pc = 0x174158u;
label_174158:
    // 0x174158: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x174158u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_17415c:
    // 0x17415c: 0x24422670  addiu       $v0, $v0, 0x2670
    ctx->pc = 0x17415cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9840));
label_174160:
    // 0x174160: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x174160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_174164:
    // 0x174164: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x174164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_174168:
    // 0x174168: 0x400008  jr          $v0
label_17416c:
    if (ctx->pc == 0x17416Cu) {
        ctx->pc = 0x174170u;
        goto label_174170;
    }
    ctx->pc = 0x174168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x174170u: goto label_174170;
            case 0x17425Cu: goto label_17425c;
            case 0x174264u: goto label_174264;
            case 0x1742A0u: goto label_1742a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174168u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x174170u;
label_174170:
    // 0x174170: 0x52000035  beql        $s0, $zero, . + 4 + (0x35 << 2)
label_174174:
    if (ctx->pc == 0x174174u) {
        ctx->pc = 0x174174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174170u;
        // 0x174174: 0x9622001a  lhu         $v0, 0x1A($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174178u;
        goto label_174178;
    }
    ctx->pc = 0x174170u;
    {
        const bool branch_taken_0x174170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x174170) {
            ctx->pc = 0x174174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174170u;
            // 0x174174: 0x9622001a  lhu         $v0, 0x1A($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174248u;
            goto label_174248;
        }
    }
    ctx->pc = 0x174178u;
label_174178:
    // 0x174178: 0xc05cd0c  jal         func_173430
label_17417c:
    if (ctx->pc == 0x17417Cu) {
        ctx->pc = 0x17417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174178u;
        // 0x17417c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174180u;
        goto label_174180;
    }
    ctx->pc = 0x174178u;
    SET_GPR_U32(ctx, 31, 0x174180u);
    ctx->pc = 0x17417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174178u;
    // 0x17417c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173430u, 0x174178u, 0x174180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174180u;
label_174180:
    // 0x174180: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
label_174184:
    if (ctx->pc == 0x174184u) {
        ctx->pc = 0x174184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174180u;
        // 0x174184: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174188u;
        goto label_174188;
    }
    ctx->pc = 0x174180u;
    {
        const bool branch_taken_0x174180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x174184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174180u;
        // 0x174184: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174180) {
            ctx->pc = 0x174244u;
            goto label_174244;
        }
    }
    ctx->pc = 0x174188u;
label_174188:
    // 0x174188: 0x9624001a  lhu         $a0, 0x1A($s1)
    ctx->pc = 0x174188u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
label_17418c:
    // 0x17418c: 0x9045c3a4  lbu         $a1, -0x3C5C($v0)
    ctx->pc = 0x17418cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294951844)));
label_174190:
    // 0x174190: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x174190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_174194:
    // 0x174194: 0x30831000  andi        $v1, $a0, 0x1000
    ctx->pc = 0x174194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4096);
label_174198:
    // 0x174198: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x174198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_17419c:
    // 0x17419c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17419cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1741a0:
    // 0x1741a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1741a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1741a4:
    // 0x1741a4: 0x203300b  movn        $a2, $s0, $v1
    ctx->pc = 0x1741a4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
label_1741a8:
    // 0x1741a8: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x1741a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_1741ac:
    // 0x1741ac: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1741acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1741b0:
    // 0x1741b0: 0xa2250019  sb          $a1, 0x19($s1)
    ctx->pc = 0x1741b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 5));
label_1741b4:
    // 0x1741b4: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x1741b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_1741b8:
    // 0x1741b8: 0x30840800  andi        $a0, $a0, 0x800
    ctx->pc = 0x1741b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
label_1741bc:
    // 0x1741bc: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x1741bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1741c0:
    // 0x1741c0: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x1741c0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_1741c4:
    // 0x1741c4: 0x6aa70027  ldl         $a3, 0x27($s5)
    ctx->pc = 0x1741c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_1741c8:
    // 0x1741c8: 0x6ea70020  ldr         $a3, 0x20($s5)
    ctx->pc = 0x1741c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_1741cc:
    // 0x1741cc: 0x6aa9002f  ldl         $t1, 0x2F($s5)
    ctx->pc = 0x1741ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_1741d0:
    // 0x1741d0: 0x6ea90028  ldr         $t1, 0x28($s5)
    ctx->pc = 0x1741d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_1741d4:
    // 0x1741d4: 0x6aa20037  ldl         $v0, 0x37($s5)
    ctx->pc = 0x1741d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_1741d8:
    // 0x1741d8: 0x6ea20030  ldr         $v0, 0x30($s5)
    ctx->pc = 0x1741d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_1741dc:
    // 0x1741dc: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x1741dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1741e0:
    // 0x1741e0: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x1741e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1741e4:
    // 0x1741e4: 0xb3a9001f  sdl         $t1, 0x1F($sp)
    ctx->pc = 0x1741e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1741e8:
    // 0x1741e8: 0xb7a90018  sdr         $t1, 0x18($sp)
    ctx->pc = 0x1741e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1741ec:
    // 0x1741ec: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x1741ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1741f0:
    // 0x1741f0: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x1741f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1741f4:
    // 0x1741f4: 0x3c080017  lui         $t0, 0x17
    ctx->pc = 0x1741f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)23 << 16));
label_1741f8:
    // 0x1741f8: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x1741f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
label_1741fc:
    // 0x1741fc: 0x3c04534d  lui         $a0, 0x534D
    ctx->pc = 0x1741fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
label_174200:
    // 0x174200: 0x250838d8  addiu       $t0, $t0, 0x38D8
    ctx->pc = 0x174200u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 14552));
label_174204:
    // 0x174204: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x174204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
label_174208:
    // 0x174208: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x174208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
label_17420c:
    // 0x17420c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x17420cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_174210:
    // 0x174210: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x174210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_174214:
    // 0x174214: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x174214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_174218:
    // 0x174218: 0xc09b2a4  jal         func_26CA90
label_17421c:
    if (ctx->pc == 0x17421Cu) {
        ctx->pc = 0x17421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174218u;
        // 0x17421c: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174220u;
        goto label_174220;
    }
    ctx->pc = 0x174218u;
    SET_GPR_U32(ctx, 31, 0x174220u);
    ctx->pc = 0x17421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174218u;
    // 0x17421c: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CA90u, 0x174218u, 0x174220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174220u;
label_174220:
    // 0x174220: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x174220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_174224:
    // 0x174224: 0x216c2  srl         $v0, $v0, 27
    ctx->pc = 0x174224u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 27));
label_174228:
    // 0x174228: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x174228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_17422c:
    // 0x17422c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_174230:
    if (ctx->pc == 0x174230u) {
        ctx->pc = 0x174230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17422Cu;
        // 0x174230: 0xa2300018  sb          $s0, 0x18($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174234u;
        goto label_174234;
    }
    ctx->pc = 0x17422Cu;
    {
        const bool branch_taken_0x17422c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17422Cu;
        // 0x174230: 0xa2300018  sb          $s0, 0x18($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17422c) {
            ctx->pc = 0x1742A0u;
            goto label_1742a0;
        }
    }
    ctx->pc = 0x174234u;
label_174234:
    // 0x174234: 0x9622001a  lhu         $v0, 0x1A($s1)
    ctx->pc = 0x174234u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
label_174238:
    // 0x174238: 0x3042dfff  andi        $v0, $v0, 0xDFFF
    ctx->pc = 0x174238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57343);
label_17423c:
    // 0x17423c: 0x10000018  b           . + 4 + (0x18 << 2)
label_174240:
    if (ctx->pc == 0x174240u) {
        ctx->pc = 0x174240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17423Cu;
        // 0x174240: 0xa622001a  sh          $v0, 0x1A($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174244u;
        goto label_174244;
    }
    ctx->pc = 0x17423Cu;
    {
        const bool branch_taken_0x17423c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17423Cu;
        // 0x174240: 0xa622001a  sh          $v0, 0x1A($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17423c) {
            ctx->pc = 0x1742A0u;
            goto label_1742a0;
        }
    }
    ctx->pc = 0x174244u;
label_174244:
    // 0x174244: 0x9622001a  lhu         $v0, 0x1A($s1)
    ctx->pc = 0x174244u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
label_174248:
    // 0x174248: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x174248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
label_17424c:
    // 0x17424c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_174250:
    if (ctx->pc == 0x174250u) {
        ctx->pc = 0x174254u;
        goto label_174254;
    }
    ctx->pc = 0x17424Cu;
    {
        const bool branch_taken_0x17424c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17424c) {
            ctx->pc = 0x1742A0u;
            goto label_1742a0;
        }
    }
    ctx->pc = 0x174254u;
label_174254:
    // 0x174254: 0x10000012  b           . + 4 + (0x12 << 2)
label_174258:
    if (ctx->pc == 0x174258u) {
        ctx->pc = 0x174258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174254u;
        // 0x174258: 0xa2200018  sb          $zero, 0x18($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17425Cu;
        goto label_17425c;
    }
    ctx->pc = 0x174254u;
    {
        const bool branch_taken_0x174254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174254u;
        // 0x174258: 0xa2200018  sb          $zero, 0x18($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174254) {
            ctx->pc = 0x1742A0u;
            goto label_1742a0;
        }
    }
    ctx->pc = 0x17425Cu;
label_17425c:
    // 0x17425c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17425cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_174260:
    // 0x174260: 0xa2220018  sb          $v0, 0x18($s1)
    ctx->pc = 0x174260u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
label_174264:
    // 0x174264: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x174264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_174268:
    // 0x174268: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
label_17426c:
    if (ctx->pc == 0x17426Cu) {
        ctx->pc = 0x17426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174268u;
        // 0x17426c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174270u;
        goto label_174270;
    }
    ctx->pc = 0x174268u;
    {
        const bool branch_taken_0x174268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174268u;
        // 0x17426c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174268) {
            ctx->pc = 0x174254u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_174254;
        }
    }
    ctx->pc = 0x174270u;
label_174270:
    // 0x174270: 0x3c080017  lui         $t0, 0x17
    ctx->pc = 0x174270u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)23 << 16));
label_174274:
    // 0x174274: 0x9042c3a4  lbu         $v0, -0x3C5C($v0)
    ctx->pc = 0x174274u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294951844)));
label_174278:
    // 0x174278: 0x3c04534d  lui         $a0, 0x534D
    ctx->pc = 0x174278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
label_17427c:
    // 0x17427c: 0x250838d8  addiu       $t0, $t0, 0x38D8
    ctx->pc = 0x17427cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 14552));
label_174280:
    // 0x174280: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x174280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
label_174284:
    // 0x174284: 0xa2220019  sb          $v0, 0x19($s1)
    ctx->pc = 0x174284u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 2));
label_174288:
    // 0x174288: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x174288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_17428c:
    // 0x17428c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x17428cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_174290:
    // 0x174290: 0x26270020  addiu       $a3, $s1, 0x20
    ctx->pc = 0x174290u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_174294:
    // 0x174294: 0xc09b2a4  jal         func_26CA90
label_174298:
    if (ctx->pc == 0x174298u) {
        ctx->pc = 0x174298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174294u;
        // 0x174298: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17429Cu;
        goto label_17429c;
    }
    ctx->pc = 0x174294u;
    SET_GPR_U32(ctx, 31, 0x17429Cu);
    ctx->pc = 0x174298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174294u;
    // 0x174298: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CA90u, 0x174294u, 0x17429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17429Cu;
label_17429c:
    // 0x17429c: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x17429cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_1742a0:
    // 0x1742a0: 0x16c0ff45  bnez        $s6, . + 4 + (-0xBB << 2)
label_1742a4:
    if (ctx->pc == 0x1742A4u) {
        ctx->pc = 0x1742A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1742A0u;
        // 0x1742a4: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1742A8u;
        goto label_1742a8;
    }
    ctx->pc = 0x1742A0u;
    {
        const bool branch_taken_0x1742a0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1742A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1742A0u;
        // 0x1742a4: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1742a0) {
            ctx->pc = 0x173FB8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_173fb8;
        }
    }
    ctx->pc = 0x1742A8u;
label_1742a8:
    // 0x1742a8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1742a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1742ac:
    // 0x1742ac: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1742acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1742b0:
    // 0x1742b0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1742b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1742b4:
    // 0x1742b4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1742b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1742b8:
    // 0x1742b8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1742b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1742bc:
    // 0x1742bc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1742bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1742c0:
    // 0x1742c0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1742c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1742c4:
    // 0x1742c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1742c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1742c8:
    // 0x1742c8: 0x3e00008  jr          $ra
label_1742cc:
    if (ctx->pc == 0x1742CCu) {
        ctx->pc = 0x1742CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1742C8u;
        // 0x1742cc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1742D0u;
        goto label_fallthrough_0x1742c8;
    }
    ctx->pc = 0x1742C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1742CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1742C8u;
        // 0x1742cc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1742C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1742c8:
    ctx->pc = 0x1742D0u;
}
