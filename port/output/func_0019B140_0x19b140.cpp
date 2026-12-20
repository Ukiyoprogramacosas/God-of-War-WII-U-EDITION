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

// Function: func_0019B140
// Address: 0x19b140 - 0x19b3c8
void func_0019B140_0x19b140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019B140_0x19b140");
#endif

    switch (ctx->pc) {
        case 0x19b140u: goto label_19b140;
        case 0x19b144u: goto label_19b144;
        case 0x19b148u: goto label_19b148;
        case 0x19b14cu: goto label_19b14c;
        case 0x19b150u: goto label_19b150;
        case 0x19b154u: goto label_19b154;
        case 0x19b158u: goto label_19b158;
        case 0x19b15cu: goto label_19b15c;
        case 0x19b160u: goto label_19b160;
        case 0x19b164u: goto label_19b164;
        case 0x19b168u: goto label_19b168;
        case 0x19b16cu: goto label_19b16c;
        case 0x19b170u: goto label_19b170;
        case 0x19b174u: goto label_19b174;
        case 0x19b178u: goto label_19b178;
        case 0x19b17cu: goto label_19b17c;
        case 0x19b180u: goto label_19b180;
        case 0x19b184u: goto label_19b184;
        case 0x19b188u: goto label_19b188;
        case 0x19b18cu: goto label_19b18c;
        case 0x19b190u: goto label_19b190;
        case 0x19b194u: goto label_19b194;
        case 0x19b198u: goto label_19b198;
        case 0x19b19cu: goto label_19b19c;
        case 0x19b1a0u: goto label_19b1a0;
        case 0x19b1a4u: goto label_19b1a4;
        case 0x19b1a8u: goto label_19b1a8;
        case 0x19b1acu: goto label_19b1ac;
        case 0x19b1b0u: goto label_19b1b0;
        case 0x19b1b4u: goto label_19b1b4;
        case 0x19b1b8u: goto label_19b1b8;
        case 0x19b1bcu: goto label_19b1bc;
        case 0x19b1c0u: goto label_19b1c0;
        case 0x19b1c4u: goto label_19b1c4;
        case 0x19b1c8u: goto label_19b1c8;
        case 0x19b1ccu: goto label_19b1cc;
        case 0x19b1d0u: goto label_19b1d0;
        case 0x19b1d4u: goto label_19b1d4;
        case 0x19b1d8u: goto label_19b1d8;
        case 0x19b1dcu: goto label_19b1dc;
        case 0x19b1e0u: goto label_19b1e0;
        case 0x19b1e4u: goto label_19b1e4;
        case 0x19b1e8u: goto label_19b1e8;
        case 0x19b1ecu: goto label_19b1ec;
        case 0x19b1f0u: goto label_19b1f0;
        case 0x19b1f4u: goto label_19b1f4;
        case 0x19b1f8u: goto label_19b1f8;
        case 0x19b1fcu: goto label_19b1fc;
        case 0x19b200u: goto label_19b200;
        case 0x19b204u: goto label_19b204;
        case 0x19b208u: goto label_19b208;
        case 0x19b20cu: goto label_19b20c;
        case 0x19b210u: goto label_19b210;
        case 0x19b214u: goto label_19b214;
        case 0x19b218u: goto label_19b218;
        case 0x19b21cu: goto label_19b21c;
        case 0x19b220u: goto label_19b220;
        case 0x19b224u: goto label_19b224;
        case 0x19b228u: goto label_19b228;
        case 0x19b22cu: goto label_19b22c;
        case 0x19b230u: goto label_19b230;
        case 0x19b234u: goto label_19b234;
        case 0x19b238u: goto label_19b238;
        case 0x19b23cu: goto label_19b23c;
        case 0x19b240u: goto label_19b240;
        case 0x19b244u: goto label_19b244;
        case 0x19b248u: goto label_19b248;
        case 0x19b24cu: goto label_19b24c;
        case 0x19b250u: goto label_19b250;
        case 0x19b254u: goto label_19b254;
        case 0x19b258u: goto label_19b258;
        case 0x19b25cu: goto label_19b25c;
        case 0x19b260u: goto label_19b260;
        case 0x19b264u: goto label_19b264;
        case 0x19b268u: goto label_19b268;
        case 0x19b26cu: goto label_19b26c;
        case 0x19b270u: goto label_19b270;
        case 0x19b274u: goto label_19b274;
        case 0x19b278u: goto label_19b278;
        case 0x19b27cu: goto label_19b27c;
        case 0x19b280u: goto label_19b280;
        case 0x19b284u: goto label_19b284;
        case 0x19b288u: goto label_19b288;
        case 0x19b28cu: goto label_19b28c;
        case 0x19b290u: goto label_19b290;
        case 0x19b294u: goto label_19b294;
        case 0x19b298u: goto label_19b298;
        case 0x19b29cu: goto label_19b29c;
        case 0x19b2a0u: goto label_19b2a0;
        case 0x19b2a4u: goto label_19b2a4;
        case 0x19b2a8u: goto label_19b2a8;
        case 0x19b2acu: goto label_19b2ac;
        case 0x19b2b0u: goto label_19b2b0;
        case 0x19b2b4u: goto label_19b2b4;
        case 0x19b2b8u: goto label_19b2b8;
        case 0x19b2bcu: goto label_19b2bc;
        case 0x19b2c0u: goto label_19b2c0;
        case 0x19b2c4u: goto label_19b2c4;
        case 0x19b2c8u: goto label_19b2c8;
        case 0x19b2ccu: goto label_19b2cc;
        case 0x19b2d0u: goto label_19b2d0;
        case 0x19b2d4u: goto label_19b2d4;
        case 0x19b2d8u: goto label_19b2d8;
        case 0x19b2dcu: goto label_19b2dc;
        case 0x19b2e0u: goto label_19b2e0;
        case 0x19b2e4u: goto label_19b2e4;
        case 0x19b2e8u: goto label_19b2e8;
        case 0x19b2ecu: goto label_19b2ec;
        case 0x19b2f0u: goto label_19b2f0;
        case 0x19b2f4u: goto label_19b2f4;
        case 0x19b2f8u: goto label_19b2f8;
        case 0x19b2fcu: goto label_19b2fc;
        case 0x19b300u: goto label_19b300;
        case 0x19b304u: goto label_19b304;
        case 0x19b308u: goto label_19b308;
        case 0x19b30cu: goto label_19b30c;
        case 0x19b310u: goto label_19b310;
        case 0x19b314u: goto label_19b314;
        case 0x19b318u: goto label_19b318;
        case 0x19b31cu: goto label_19b31c;
        case 0x19b320u: goto label_19b320;
        case 0x19b324u: goto label_19b324;
        case 0x19b328u: goto label_19b328;
        case 0x19b32cu: goto label_19b32c;
        case 0x19b330u: goto label_19b330;
        case 0x19b334u: goto label_19b334;
        case 0x19b338u: goto label_19b338;
        case 0x19b33cu: goto label_19b33c;
        case 0x19b340u: goto label_19b340;
        case 0x19b344u: goto label_19b344;
        case 0x19b348u: goto label_19b348;
        case 0x19b34cu: goto label_19b34c;
        case 0x19b350u: goto label_19b350;
        case 0x19b354u: goto label_19b354;
        case 0x19b358u: goto label_19b358;
        case 0x19b35cu: goto label_19b35c;
        case 0x19b360u: goto label_19b360;
        case 0x19b364u: goto label_19b364;
        case 0x19b368u: goto label_19b368;
        case 0x19b36cu: goto label_19b36c;
        case 0x19b370u: goto label_19b370;
        case 0x19b374u: goto label_19b374;
        case 0x19b378u: goto label_19b378;
        case 0x19b37cu: goto label_19b37c;
        case 0x19b380u: goto label_19b380;
        case 0x19b384u: goto label_19b384;
        case 0x19b388u: goto label_19b388;
        case 0x19b38cu: goto label_19b38c;
        case 0x19b390u: goto label_19b390;
        case 0x19b394u: goto label_19b394;
        case 0x19b398u: goto label_19b398;
        case 0x19b39cu: goto label_19b39c;
        case 0x19b3a0u: goto label_19b3a0;
        case 0x19b3a4u: goto label_19b3a4;
        case 0x19b3a8u: goto label_19b3a8;
        case 0x19b3acu: goto label_19b3ac;
        case 0x19b3b0u: goto label_19b3b0;
        case 0x19b3b4u: goto label_19b3b4;
        case 0x19b3b8u: goto label_19b3b8;
        case 0x19b3bcu: goto label_19b3bc;
        case 0x19b3c0u: goto label_19b3c0;
        case 0x19b3c4u: goto label_19b3c4;
        default: break;
    }

    ctx->pc = 0x19b140u;

label_19b140:
    // 0x19b140: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x19b140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_19b144:
    // 0x19b144: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x19b144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
label_19b148:
    // 0x19b148: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x19b148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_19b14c:
    // 0x19b14c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19b14cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19b150:
    // 0x19b150: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x19b150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_19b154:
    // 0x19b154: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x19b154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_19b158:
    // 0x19b158: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x19b158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
label_19b15c:
    // 0x19b15c: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x19b15cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
label_19b160:
    // 0x19b160: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19b160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19b164:
    // 0x19b164: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_19b168:
    if (ctx->pc == 0x19B168u) {
        ctx->pc = 0x19B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B164u;
        // 0x19b168: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B16Cu;
        goto label_19b16c;
    }
    ctx->pc = 0x19B164u;
    {
        const bool branch_taken_0x19b164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B164u;
        // 0x19b168: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b164) {
            ctx->pc = 0x19B19Cu;
            goto label_19b19c;
        }
    }
    ctx->pc = 0x19B16Cu;
label_19b16c:
    // 0x19b16c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19b16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19b170:
    // 0x19b170: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19b170u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19b174:
    // 0x19b174: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19b174u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19b178:
    // 0x19b178: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19b178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19b17c:
    // 0x19b17c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19b17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19b180:
    // 0x19b180: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19b180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19b184:
    // 0x19b184: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19b184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19b188:
    // 0x19b188: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19b188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19b18c:
    // 0x19b18c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_19b190:
    if (ctx->pc == 0x19B190u) {
        ctx->pc = 0x19B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B18Cu;
        // 0x19b190: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B194u;
        goto label_19b194;
    }
    ctx->pc = 0x19B18Cu;
    {
        const bool branch_taken_0x19b18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B18Cu;
        // 0x19b190: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b18c) {
            ctx->pc = 0x19B198u;
            goto label_19b198;
        }
    }
    ctx->pc = 0x19B194u;
label_19b194:
    // 0x19b194: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19b194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19b198:
    // 0x19b198: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19b198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19b19c:
    // 0x19b19c: 0x12200080  beqz        $s1, . + 4 + (0x80 << 2)
label_19b1a0:
    if (ctx->pc == 0x19B1A0u) {
        ctx->pc = 0x19B1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B19Cu;
        // 0x19b1a0: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B1A4u;
        goto label_19b1a4;
    }
    ctx->pc = 0x19B19Cu;
    {
        const bool branch_taken_0x19b19c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B19Cu;
        // 0x19b1a0: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b19c) {
            ctx->pc = 0x19B3A0u;
            goto label_19b3a0;
        }
    }
    ctx->pc = 0x19B1A4u;
label_19b1a4:
    // 0x19b1a4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19b1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_19b1a8:
    // 0x19b1a8: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x19b1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_19b1ac:
    // 0x19b1ac: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19b1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_19b1b0:
    // 0x19b1b0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19b1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_19b1b4:
    // 0x19b1b4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19b1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_19b1b8:
    // 0x19b1b8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x19b1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19b1bc:
    // 0x19b1bc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x19b1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_19b1c0:
    // 0x19b1c0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x19b1c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_19b1c4:
    // 0x19b1c4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x19b1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_19b1c8:
    // 0x19b1c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19b1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19b1cc:
    // 0x19b1cc: 0x0  nop
    ctx->pc = 0x19b1ccu;
    // NOP
label_19b1d0:
    // 0x19b1d0: 0x0  nop
    ctx->pc = 0x19b1d0u;
    // NOP
label_19b1d4:
    // 0x19b1d4: 0x0  nop
    ctx->pc = 0x19b1d4u;
    // NOP
label_19b1d8:
    // 0x19b1d8: 0x0  nop
    ctx->pc = 0x19b1d8u;
    // NOP
label_19b1dc:
    // 0x19b1dc: 0x0  nop
    ctx->pc = 0x19b1dcu;
    // NOP
label_19b1e0:
    // 0x19b1e0: 0x0  nop
    ctx->pc = 0x19b1e0u;
    // NOP
label_19b1e4:
    // 0x19b1e4: 0x5482fffa  bnel        $a0, $v0, . + 4 + (-0x6 << 2)
label_19b1e8:
    if (ctx->pc == 0x19B1E8u) {
        ctx->pc = 0x19B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B1E4u;
        // 0x19b1e8: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B1ECu;
        goto label_19b1ec;
    }
    ctx->pc = 0x19B1E4u;
    {
        const bool branch_taken_0x19b1e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x19b1e4) {
            ctx->pc = 0x19B1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B1E4u;
            // 0x19b1e8: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B1D0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_19b1d0;
        }
    }
    ctx->pc = 0x19B1ECu;
label_19b1ec:
    // 0x19b1ec: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x19b1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_19b1f0:
    // 0x19b1f0: 0xae040080  sw          $a0, 0x80($s0)
    ctx->pc = 0x19b1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 4));
label_19b1f4:
    // 0x19b1f4: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
label_19b1f8:
    if (ctx->pc == 0x19B1F8u) {
        ctx->pc = 0x19B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B1F4u;
        // 0x19b1f8: 0xafa000a4  sw          $zero, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B1FCu;
        goto label_19b1fc;
    }
    ctx->pc = 0x19B1F4u;
    {
        const bool branch_taken_0x19b1f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B1F4u;
        // 0x19b1f8: 0xafa000a4  sw          $zero, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b1f4) {
            ctx->pc = 0x19B240u;
            goto label_19b240;
        }
    }
    ctx->pc = 0x19B1FCu;
label_19b1fc:
    // 0x19b1fc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x19b1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_19b200:
    // 0x19b200: 0x1045000f  beq         $v0, $a1, . + 4 + (0xF << 2)
label_19b204:
    if (ctx->pc == 0x19B204u) {
        ctx->pc = 0x19B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B200u;
        // 0x19b204: 0x8fa200a0  lw          $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B208u;
        goto label_19b208;
    }
    ctx->pc = 0x19B200u;
    {
        const bool branch_taken_0x19b200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x19B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B200u;
        // 0x19b204: 0x8fa200a0  lw          $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b200) {
            ctx->pc = 0x19B240u;
            goto label_19b240;
        }
    }
    ctx->pc = 0x19B208u;
label_19b208:
    // 0x19b208: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19b208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_19b20c:
    // 0x19b20c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x19b20cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_19b210:
    // 0x19b210: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x19b210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
label_19b214:
    // 0x19b214: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x19b214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_19b218:
    // 0x19b218: 0x6ba200b7  ldl         $v0, 0xB7($sp)
    ctx->pc = 0x19b218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_19b21c:
    // 0x19b21c: 0x6fa200b0  ldr         $v0, 0xB0($sp)
    ctx->pc = 0x19b21cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_19b220:
    // 0x19b220: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x19b220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_19b224:
    // 0x19b224: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x19b224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_19b228:
    // 0x19b228: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x19b228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_19b22c:
    // 0x19b22c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x19b22cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_19b230:
    // 0x19b230: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x19b230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_19b234:
    // 0x19b234: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x19b234u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_19b238:
    // 0x19b238: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x19b238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_19b23c:
    // 0x19b23c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x19b23cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_19b240:
    // 0x19b240: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x19b240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_19b244:
    // 0x19b244: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x19b244u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_19b248:
    // 0x19b248: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19b248u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_19b24c:
    // 0x19b24c: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
label_19b250:
    if (ctx->pc == 0x19B250u) {
        ctx->pc = 0x19B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B24Cu;
        // 0x19b250: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B254u;
        goto label_19b254;
    }
    ctx->pc = 0x19B24Cu;
    {
        const bool branch_taken_0x19b24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B24Cu;
        // 0x19b250: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b24c) {
            ctx->pc = 0x19B398u;
            goto label_19b398;
        }
    }
    ctx->pc = 0x19B254u;
label_19b254:
    // 0x19b254: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x19b254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_19b258:
    // 0x19b258: 0x8fa700a0  lw          $a3, 0xA0($sp)
    ctx->pc = 0x19b258u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_19b25c:
    // 0x19b25c: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x19b25cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_19b260:
    // 0x19b260: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19b260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19b264:
    // 0x19b264: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x19b264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_19b268:
    // 0x19b268: 0x8c520008  lw          $s2, 0x8($v0)
    ctx->pc = 0x19b268u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_19b26c:
    // 0x19b26c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19b26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19b270:
    // 0x19b270: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x19b270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
label_19b274:
    // 0x19b274: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x19b274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_19b278:
    // 0x19b278: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x19b278u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_19b27c:
    // 0x19b27c: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x19b27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_19b280:
    // 0x19b280: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x19b280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_19b284:
    // 0x19b284: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
label_19b288:
    if (ctx->pc == 0x19B288u) {
        ctx->pc = 0x19B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B284u;
        // 0x19b288: 0x8c4500b4  lw          $a1, 0xB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B28Cu;
        goto label_19b28c;
    }
    ctx->pc = 0x19B284u;
    {
        const bool branch_taken_0x19b284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B284u;
        // 0x19b288: 0x8c4500b4  lw          $a1, 0xB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b284) {
            ctx->pc = 0x19B2D8u;
            goto label_19b2d8;
        }
    }
    ctx->pc = 0x19B28Cu;
label_19b28c:
    // 0x19b28c: 0x50a00013  beql        $a1, $zero, . + 4 + (0x13 << 2)
label_19b290:
    if (ctx->pc == 0x19B290u) {
        ctx->pc = 0x19B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B28Cu;
        // 0x19b290: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B294u;
        goto label_19b294;
    }
    ctx->pc = 0x19B28Cu;
    {
        const bool branch_taken_0x19b28c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b28c) {
            ctx->pc = 0x19B290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B28Cu;
            // 0x19b290: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B2DCu;
            goto label_19b2dc;
        }
    }
    ctx->pc = 0x19B294u;
label_19b294:
    // 0x19b294: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x19b294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_19b298:
    // 0x19b298: 0x1045000f  beq         $v0, $a1, . + 4 + (0xF << 2)
label_19b29c:
    if (ctx->pc == 0x19B29Cu) {
        ctx->pc = 0x19B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B298u;
        // 0x19b29c: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B2A0u;
        goto label_19b2a0;
    }
    ctx->pc = 0x19B298u;
    {
        const bool branch_taken_0x19b298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x19B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B298u;
        // 0x19b29c: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b298) {
            ctx->pc = 0x19B2D8u;
            goto label_19b2d8;
        }
    }
    ctx->pc = 0x19B2A0u;
label_19b2a0:
    // 0x19b2a0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x19b2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_19b2a4:
    // 0x19b2a4: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x19b2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_19b2a8:
    // 0x19b2a8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19b2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_19b2ac:
    // 0x19b2ac: 0x6ba300c7  ldl         $v1, 0xC7($sp)
    ctx->pc = 0x19b2acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_19b2b0:
    // 0x19b2b0: 0x6fa300c0  ldr         $v1, 0xC0($sp)
    ctx->pc = 0x19b2b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_19b2b4:
    // 0x19b2b4: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x19b2b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_19b2b8:
    // 0x19b2b8: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x19b2b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_19b2bc:
    // 0x19b2bc: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x19b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_19b2c0:
    // 0x19b2c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x19b2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_19b2c4:
    // 0x19b2c4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x19b2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_19b2c8:
    // 0x19b2c8: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x19b2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_19b2cc:
    // 0x19b2cc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x19b2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_19b2d0:
    // 0x19b2d0: 0x10000014  b           . + 4 + (0x14 << 2)
label_19b2d4:
    if (ctx->pc == 0x19B2D4u) {
        ctx->pc = 0x19B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B2D0u;
        // 0x19b2d4: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B2D8u;
        goto label_19b2d8;
    }
    ctx->pc = 0x19B2D0u;
    {
        const bool branch_taken_0x19b2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B2D0u;
        // 0x19b2d4: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b2d0) {
            ctx->pc = 0x19B324u;
            goto label_19b324;
        }
    }
    ctx->pc = 0x19B2D8u;
label_19b2d8:
    // 0x19b2d8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x19b2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_19b2dc:
    // 0x19b2dc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x19b2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19b2e0:
    // 0x19b2e0: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_19b2e4:
    if (ctx->pc == 0x19B2E4u) {
        ctx->pc = 0x19B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B2E0u;
        // 0x19b2e4: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B2E8u;
        goto label_19b2e8;
    }
    ctx->pc = 0x19B2E0u;
    {
        const bool branch_taken_0x19b2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B2E0u;
        // 0x19b2e4: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b2e0) {
            ctx->pc = 0x19B324u;
            goto label_19b324;
        }
    }
    ctx->pc = 0x19B2E8u;
label_19b2e8:
    // 0x19b2e8: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x19b2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_19b2ec:
    // 0x19b2ec: 0x0  nop
    ctx->pc = 0x19b2ecu;
    // NOP
label_19b2f0:
    // 0x19b2f0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x19b2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_19b2f4:
    // 0x19b2f4: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x19b2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
label_19b2f8:
    // 0x19b2f8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19b2f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_19b2fc:
    // 0x19b2fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_19b300:
    if (ctx->pc == 0x19B300u) {
        ctx->pc = 0x19B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B2FCu;
        // 0x19b300: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B304u;
        goto label_19b304;
    }
    ctx->pc = 0x19B2FCu;
    {
        const bool branch_taken_0x19b2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B2FCu;
        // 0x19b300: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b2fc) {
            ctx->pc = 0x19B320u;
            goto label_19b320;
        }
    }
    ctx->pc = 0x19B304u;
label_19b304:
    // 0x19b304: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x19b304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_19b308:
    // 0x19b308: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x19b308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_19b30c:
    // 0x19b30c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x19b30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19b310:
    // 0x19b310: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19b310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19b314:
    // 0x19b314: 0x1043fff6  beq         $v0, $v1, . + 4 + (-0xA << 2)
label_19b318:
    if (ctx->pc == 0x19B318u) {
        ctx->pc = 0x19B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B314u;
        // 0x19b318: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B31Cu;
        goto label_19b31c;
    }
    ctx->pc = 0x19B314u;
    {
        const bool branch_taken_0x19b314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x19B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B314u;
        // 0x19b318: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b314) {
            ctx->pc = 0x19B2F0u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_19b2f0;
        }
    }
    ctx->pc = 0x19B31Cu;
label_19b31c:
    // 0x19b31c: 0x0  nop
    ctx->pc = 0x19b31cu;
    // NOP
label_19b320:
    // 0x19b320: 0xafa500a0  sw          $a1, 0xA0($sp)
    ctx->pc = 0x19b320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
label_19b324:
    // 0x19b324: 0x8e4200f4  lw          $v0, 0xF4($s2)
    ctx->pc = 0x19b324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
label_19b328:
    // 0x19b328: 0x2403fcff  addiu       $v1, $zero, -0x301
    ctx->pc = 0x19b328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966527));
label_19b32c:
    // 0x19b32c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x19b32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_19b330:
    // 0x19b330: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x19b330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
label_19b334:
    // 0x19b334: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x19b334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_19b338:
    // 0x19b338: 0xae4200f4  sw          $v0, 0xF4($s2)
    ctx->pc = 0x19b338u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 244), GPR_U32(ctx, 2));
label_19b33c:
    // 0x19b33c: 0x8c82006c  lw          $v0, 0x6C($a0)
    ctx->pc = 0x19b33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
label_19b340:
    // 0x19b340: 0x84840068  lh          $a0, 0x68($a0)
    ctx->pc = 0x19b340u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 104)));
label_19b344:
    // 0x19b344: 0x40f809  jalr        $v0
label_19b348:
    if (ctx->pc == 0x19B348u) {
        ctx->pc = 0x19B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B344u;
        // 0x19b348: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B34Cu;
        goto label_19b34c;
    }
    ctx->pc = 0x19B344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19B34Cu);
        ctx->pc = 0x19B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B344u;
        // 0x19b348: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B344u, 0x19B34Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19B34Cu;
label_19b34c:
    // 0x19b34c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_19b350:
    if (ctx->pc == 0x19B350u) {
        ctx->pc = 0x19B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B34Cu;
        // 0x19b350: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B354u;
        goto label_19b354;
    }
    ctx->pc = 0x19B34Cu;
    {
        const bool branch_taken_0x19b34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B34Cu;
        // 0x19b350: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b34c) {
            ctx->pc = 0x19B378u;
            goto label_19b378;
        }
    }
    ctx->pc = 0x19B354u;
label_19b354:
    // 0x19b354: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x19b354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_19b358:
    // 0x19b358: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x19b358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_19b35c:
    // 0x19b35c: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x19b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_19b360:
    // 0x19b360: 0x40f809  jalr        $v0
label_19b364:
    if (ctx->pc == 0x19B364u) {
        ctx->pc = 0x19B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B360u;
        // 0x19b364: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B368u;
        goto label_19b368;
    }
    ctx->pc = 0x19B360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19B368u);
        ctx->pc = 0x19B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B360u;
        // 0x19b364: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B360u, 0x19B368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19B368u;
label_19b368:
    // 0x19b368: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19b368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19b36c:
    // 0x19b36c: 0xc080306  jal         func_200C18
label_19b370:
    if (ctx->pc == 0x19B370u) {
        ctx->pc = 0x19B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B36Cu;
        // 0x19b370: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B374u;
        goto label_19b374;
    }
    ctx->pc = 0x19B36Cu;
    SET_GPR_U32(ctx, 31, 0x19B374u);
    ctx->pc = 0x19B370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B36Cu;
    // 0x19b370: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200C18u, 0x19B36Cu, 0x19B374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B374u;
label_19b374:
    // 0x19b374: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19b374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19b378:
    // 0x19b378: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19b378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19b37c:
    // 0x19b37c: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x19b37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_19b380:
    // 0x19b380: 0xc047d6a  jal         func_11F5A8
label_19b384:
    if (ctx->pc == 0x19B384u) {
        ctx->pc = 0x19B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B380u;
        // 0x19b384: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B388u;
        goto label_19b388;
    }
    ctx->pc = 0x19B380u;
    SET_GPR_U32(ctx, 31, 0x19B388u);
    ctx->pc = 0x19B384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B380u;
    // 0x19b384: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x19B380u, 0x19B388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B388u;
label_19b388:
    // 0x19b388: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x19b388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_19b38c:
    // 0x19b38c: 0x441ffb2  bgez        $v0, . + 4 + (-0x4E << 2)
label_19b390:
    if (ctx->pc == 0x19B390u) {
        ctx->pc = 0x19B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B38Cu;
        // 0x19b390: 0x27a20020  addiu       $v0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B394u;
        goto label_19b394;
    }
    ctx->pc = 0x19B38Cu;
    {
        const bool branch_taken_0x19b38c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x19B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B38Cu;
        // 0x19b390: 0x27a20020  addiu       $v0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b38c) {
            ctx->pc = 0x19B258u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_19b258;
        }
    }
    ctx->pc = 0x19B394u;
label_19b394:
    // 0x19b394: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19b394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19b398:
    // 0x19b398: 0xc079b96  jal         func_1E6E58
label_19b39c:
    if (ctx->pc == 0x19B39Cu) {
        ctx->pc = 0x19B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B398u;
        // 0x19b39c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B3A0u;
        goto label_19b3a0;
    }
    ctx->pc = 0x19B398u;
    SET_GPR_U32(ctx, 31, 0x19B3A0u);
    ctx->pc = 0x19B39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B398u;
    // 0x19b39c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6E58u, 0x19B398u, 0x19B3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B3A0u;
label_19b3a0:
    // 0x19b3a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19b3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19b3a4:
    // 0x19b3a4: 0xa662002a  sh          $v0, 0x2A($s3)
    ctx->pc = 0x19b3a4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 42), (uint16_t)GPR_U32(ctx, 2));
label_19b3a8:
    // 0x19b3a8: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x19b3a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_19b3ac:
    // 0x19b3ac: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x19b3acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_19b3b0:
    // 0x19b3b0: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x19b3b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_19b3b4:
    // 0x19b3b4: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x19b3b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_19b3b8:
    // 0x19b3b8: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x19b3b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_19b3bc:
    // 0x19b3bc: 0x3e00008  jr          $ra
label_19b3c0:
    if (ctx->pc == 0x19B3C0u) {
        ctx->pc = 0x19B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B3BCu;
        // 0x19b3c0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B3C4u;
        goto label_19b3c4;
    }
    ctx->pc = 0x19B3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B3BCu;
        // 0x19b3c0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B3C4u;
label_19b3c4:
    // 0x19b3c4: 0x0  nop
    ctx->pc = 0x19b3c4u;
    // NOP
    ctx->pc = 0x19b3c8u;
}
