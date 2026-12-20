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

// Function: func_0016D1A0
// Address: 0x16d1a0 - 0x16d410
void func_0016D1A0_0x16d1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016D1A0_0x16d1a0");
#endif

    switch (ctx->pc) {
        case 0x16d1a0u: goto label_16d1a0;
        case 0x16d1a4u: goto label_16d1a4;
        case 0x16d1a8u: goto label_16d1a8;
        case 0x16d1acu: goto label_16d1ac;
        case 0x16d1b0u: goto label_16d1b0;
        case 0x16d1b4u: goto label_16d1b4;
        case 0x16d1b8u: goto label_16d1b8;
        case 0x16d1bcu: goto label_16d1bc;
        case 0x16d1c0u: goto label_16d1c0;
        case 0x16d1c4u: goto label_16d1c4;
        case 0x16d1c8u: goto label_16d1c8;
        case 0x16d1ccu: goto label_16d1cc;
        case 0x16d1d0u: goto label_16d1d0;
        case 0x16d1d4u: goto label_16d1d4;
        case 0x16d1d8u: goto label_16d1d8;
        case 0x16d1dcu: goto label_16d1dc;
        case 0x16d1e0u: goto label_16d1e0;
        case 0x16d1e4u: goto label_16d1e4;
        case 0x16d1e8u: goto label_16d1e8;
        case 0x16d1ecu: goto label_16d1ec;
        case 0x16d1f0u: goto label_16d1f0;
        case 0x16d1f4u: goto label_16d1f4;
        case 0x16d1f8u: goto label_16d1f8;
        case 0x16d1fcu: goto label_16d1fc;
        case 0x16d200u: goto label_16d200;
        case 0x16d204u: goto label_16d204;
        case 0x16d208u: goto label_16d208;
        case 0x16d20cu: goto label_16d20c;
        case 0x16d210u: goto label_16d210;
        case 0x16d214u: goto label_16d214;
        case 0x16d218u: goto label_16d218;
        case 0x16d21cu: goto label_16d21c;
        case 0x16d220u: goto label_16d220;
        case 0x16d224u: goto label_16d224;
        case 0x16d228u: goto label_16d228;
        case 0x16d22cu: goto label_16d22c;
        case 0x16d230u: goto label_16d230;
        case 0x16d234u: goto label_16d234;
        case 0x16d238u: goto label_16d238;
        case 0x16d23cu: goto label_16d23c;
        case 0x16d240u: goto label_16d240;
        case 0x16d244u: goto label_16d244;
        case 0x16d248u: goto label_16d248;
        case 0x16d24cu: goto label_16d24c;
        case 0x16d250u: goto label_16d250;
        case 0x16d254u: goto label_16d254;
        case 0x16d258u: goto label_16d258;
        case 0x16d25cu: goto label_16d25c;
        case 0x16d260u: goto label_16d260;
        case 0x16d264u: goto label_16d264;
        case 0x16d268u: goto label_16d268;
        case 0x16d26cu: goto label_16d26c;
        case 0x16d270u: goto label_16d270;
        case 0x16d274u: goto label_16d274;
        case 0x16d278u: goto label_16d278;
        case 0x16d27cu: goto label_16d27c;
        case 0x16d280u: goto label_16d280;
        case 0x16d284u: goto label_16d284;
        case 0x16d288u: goto label_16d288;
        case 0x16d28cu: goto label_16d28c;
        case 0x16d290u: goto label_16d290;
        case 0x16d294u: goto label_16d294;
        case 0x16d298u: goto label_16d298;
        case 0x16d29cu: goto label_16d29c;
        case 0x16d2a0u: goto label_16d2a0;
        case 0x16d2a4u: goto label_16d2a4;
        case 0x16d2a8u: goto label_16d2a8;
        case 0x16d2acu: goto label_16d2ac;
        case 0x16d2b0u: goto label_16d2b0;
        case 0x16d2b4u: goto label_16d2b4;
        case 0x16d2b8u: goto label_16d2b8;
        case 0x16d2bcu: goto label_16d2bc;
        case 0x16d2c0u: goto label_16d2c0;
        case 0x16d2c4u: goto label_16d2c4;
        case 0x16d2c8u: goto label_16d2c8;
        case 0x16d2ccu: goto label_16d2cc;
        case 0x16d2d0u: goto label_16d2d0;
        case 0x16d2d4u: goto label_16d2d4;
        case 0x16d2d8u: goto label_16d2d8;
        case 0x16d2dcu: goto label_16d2dc;
        case 0x16d2e0u: goto label_16d2e0;
        case 0x16d2e4u: goto label_16d2e4;
        case 0x16d2e8u: goto label_16d2e8;
        case 0x16d2ecu: goto label_16d2ec;
        case 0x16d2f0u: goto label_16d2f0;
        case 0x16d2f4u: goto label_16d2f4;
        case 0x16d2f8u: goto label_16d2f8;
        case 0x16d2fcu: goto label_16d2fc;
        case 0x16d300u: goto label_16d300;
        case 0x16d304u: goto label_16d304;
        case 0x16d308u: goto label_16d308;
        case 0x16d30cu: goto label_16d30c;
        case 0x16d310u: goto label_16d310;
        case 0x16d314u: goto label_16d314;
        case 0x16d318u: goto label_16d318;
        case 0x16d31cu: goto label_16d31c;
        case 0x16d320u: goto label_16d320;
        case 0x16d324u: goto label_16d324;
        case 0x16d328u: goto label_16d328;
        case 0x16d32cu: goto label_16d32c;
        case 0x16d330u: goto label_16d330;
        case 0x16d334u: goto label_16d334;
        case 0x16d338u: goto label_16d338;
        case 0x16d33cu: goto label_16d33c;
        case 0x16d340u: goto label_16d340;
        case 0x16d344u: goto label_16d344;
        case 0x16d348u: goto label_16d348;
        case 0x16d34cu: goto label_16d34c;
        case 0x16d350u: goto label_16d350;
        case 0x16d354u: goto label_16d354;
        case 0x16d358u: goto label_16d358;
        case 0x16d35cu: goto label_16d35c;
        case 0x16d360u: goto label_16d360;
        case 0x16d364u: goto label_16d364;
        case 0x16d368u: goto label_16d368;
        case 0x16d36cu: goto label_16d36c;
        case 0x16d370u: goto label_16d370;
        case 0x16d374u: goto label_16d374;
        case 0x16d378u: goto label_16d378;
        case 0x16d37cu: goto label_16d37c;
        case 0x16d380u: goto label_16d380;
        case 0x16d384u: goto label_16d384;
        case 0x16d388u: goto label_16d388;
        case 0x16d38cu: goto label_16d38c;
        case 0x16d390u: goto label_16d390;
        case 0x16d394u: goto label_16d394;
        case 0x16d398u: goto label_16d398;
        case 0x16d39cu: goto label_16d39c;
        case 0x16d3a0u: goto label_16d3a0;
        case 0x16d3a4u: goto label_16d3a4;
        case 0x16d3a8u: goto label_16d3a8;
        case 0x16d3acu: goto label_16d3ac;
        case 0x16d3b0u: goto label_16d3b0;
        case 0x16d3b4u: goto label_16d3b4;
        case 0x16d3b8u: goto label_16d3b8;
        case 0x16d3bcu: goto label_16d3bc;
        case 0x16d3c0u: goto label_16d3c0;
        case 0x16d3c4u: goto label_16d3c4;
        case 0x16d3c8u: goto label_16d3c8;
        case 0x16d3ccu: goto label_16d3cc;
        case 0x16d3d0u: goto label_16d3d0;
        case 0x16d3d4u: goto label_16d3d4;
        case 0x16d3d8u: goto label_16d3d8;
        case 0x16d3dcu: goto label_16d3dc;
        case 0x16d3e0u: goto label_16d3e0;
        case 0x16d3e4u: goto label_16d3e4;
        case 0x16d3e8u: goto label_16d3e8;
        case 0x16d3ecu: goto label_16d3ec;
        case 0x16d3f0u: goto label_16d3f0;
        case 0x16d3f4u: goto label_16d3f4;
        case 0x16d3f8u: goto label_16d3f8;
        case 0x16d3fcu: goto label_16d3fc;
        case 0x16d400u: goto label_16d400;
        case 0x16d404u: goto label_16d404;
        case 0x16d408u: goto label_16d408;
        case 0x16d40cu: goto label_16d40c;
        default: break;
    }

    ctx->pc = 0x16d1a0u;

label_16d1a0:
    // 0x16d1a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x16d1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_16d1a4:
    // 0x16d1a4: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x16d1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_16d1a8:
    // 0x16d1a8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x16d1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_16d1ac:
    // 0x16d1ac: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x16d1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_16d1b0:
    // 0x16d1b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x16d1b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16d1b4:
    // 0x16d1b4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x16d1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_16d1b8:
    // 0x16d1b8: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x16d1b8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16d1bc:
    // 0x16d1bc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x16d1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_16d1c0:
    // 0x16d1c0: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x16d1c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_16d1c4:
    // 0x16d1c4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x16d1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_16d1c8:
    // 0x16d1c8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x16d1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_16d1cc:
    // 0x16d1cc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x16d1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_16d1d0:
    // 0x16d1d0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x16d1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_16d1d4:
    // 0x16d1d4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x16d1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_16d1d8:
    // 0x16d1d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16d1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16d1dc:
    // 0x16d1dc: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x16d1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_16d1e0:
    // 0x16d1e0: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x16d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_16d1e4:
    // 0x16d1e4: 0x94720000  lhu         $s2, 0x0($v1)
    ctx->pc = 0x16d1e4u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_16d1e8:
    // 0x16d1e8: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x16d1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_16d1ec:
    // 0x16d1ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_16d1f0:
    if (ctx->pc == 0x16D1F0u) {
        ctx->pc = 0x16D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1ECu;
        // 0x16d1f0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D1F4u;
        goto label_16d1f4;
    }
    ctx->pc = 0x16D1ECu;
    {
        const bool branch_taken_0x16d1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1ECu;
        // 0x16d1f0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d1ec) {
            ctx->pc = 0x16D208u;
            goto label_16d208;
        }
    }
    ctx->pc = 0x16D1F4u;
label_16d1f4:
    // 0x16d1f4: 0x32420002  andi        $v0, $s2, 0x2
    ctx->pc = 0x16d1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
label_16d1f8:
    // 0x16d1f8: 0x14400079  bnez        $v0, . + 4 + (0x79 << 2)
label_16d1fc:
    if (ctx->pc == 0x16D1FCu) {
        ctx->pc = 0x16D1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1F8u;
        // 0x16d1fc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D200u;
        goto label_16d200;
    }
    ctx->pc = 0x16D1F8u;
    {
        const bool branch_taken_0x16d1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1F8u;
        // 0x16d1fc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d1f8) {
            ctx->pc = 0x16D3E0u;
            goto label_16d3e0;
        }
    }
    ctx->pc = 0x16D200u;
label_16d200:
    // 0x16d200: 0x36520002  ori         $s2, $s2, 0x2
    ctx->pc = 0x16d200u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
label_16d204:
    // 0x16d204: 0xa4720000  sh          $s2, 0x0($v1)
    ctx->pc = 0x16d204u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 18));
label_16d208:
    // 0x16d208: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16d208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16d20c:
    // 0x16d20c: 0x94560002  lhu         $s6, 0x2($v0)
    ctx->pc = 0x16d20cu;
    SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_16d210:
    // 0x16d210: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x16d210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_16d214:
    // 0x16d214: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
label_16d218:
    if (ctx->pc == 0x16D218u) {
        ctx->pc = 0x16D218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D214u;
        // 0x16d218: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D21Cu;
        goto label_16d21c;
    }
    ctx->pc = 0x16D214u;
    {
        const bool branch_taken_0x16d214 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D214u;
        // 0x16d218: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d214) {
            ctx->pc = 0x16D228u;
            goto label_16d228;
        }
    }
    ctx->pc = 0x16D21Cu;
label_16d21c:
    // 0x16d21c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x16d21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_16d220:
    // 0x16d220: 0x10000002  b           . + 4 + (0x2 << 2)
label_16d224:
    if (ctx->pc == 0x16D224u) {
        ctx->pc = 0x16D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D220u;
        // 0x16d224: 0x8c55f18c  lw          $s5, -0xE74($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963596)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D228u;
        goto label_16d228;
    }
    ctx->pc = 0x16D220u;
    {
        const bool branch_taken_0x16d220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D220u;
        // 0x16d224: 0x8c55f18c  lw          $s5, -0xE74($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963596)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d220) {
            ctx->pc = 0x16D22Cu;
            goto label_16d22c;
        }
    }
    ctx->pc = 0x16D228u;
label_16d228:
    // 0x16d228: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x16d228u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16d22c:
    // 0x16d22c: 0x12c0006b  beqz        $s6, . + 4 + (0x6B << 2)
label_16d230:
    if (ctx->pc == 0x16D230u) {
        ctx->pc = 0x16D230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D22Cu;
        // 0x16d230: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D234u;
        goto label_16d234;
    }
    ctx->pc = 0x16D22Cu;
    {
        const bool branch_taken_0x16d22c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D22Cu;
        // 0x16d230: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d22c) {
            ctx->pc = 0x16D3DCu;
            goto label_16d3dc;
        }
    }
    ctx->pc = 0x16D234u;
label_16d234:
    // 0x16d234: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16d234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16d238:
    // 0x16d238: 0x94500000  lhu         $s0, 0x0($v0)
    ctx->pc = 0x16d238u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_16d23c:
    // 0x16d23c: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x16d23cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_16d240:
    // 0x16d240: 0x94510002  lhu         $s1, 0x2($v0)
    ctx->pc = 0x16d240u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_16d244:
    // 0x16d244: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
label_16d248:
    if (ctx->pc == 0x16D248u) {
        ctx->pc = 0x16D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D244u;
        // 0x16d248: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D24Cu;
        goto label_16d24c;
    }
    ctx->pc = 0x16D244u;
    {
        const bool branch_taken_0x16d244 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D244u;
        // 0x16d248: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d244) {
            ctx->pc = 0x16D268u;
            goto label_16d268;
        }
    }
    ctx->pc = 0x16D24Cu;
label_16d24c:
    // 0x16d24c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x16d24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_16d250:
    // 0x16d250: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16d250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d254:
    // 0x16d254: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x16d254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16d258:
    // 0x16d258: 0x2a0f809  jalr        $s5
label_16d25c:
    if (ctx->pc == 0x16D25Cu) {
        ctx->pc = 0x16D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D258u;
        // 0x16d25c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D260u;
        goto label_16d260;
    }
    ctx->pc = 0x16D258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x16D260u);
        ctx->pc = 0x16D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D258u;
        // 0x16d25c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D258u, 0x16D260u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D260u;
label_16d260:
    // 0x16d260: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
label_16d264:
    if (ctx->pc == 0x16D264u) {
        ctx->pc = 0x16D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D260u;
        // 0x16d264: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D268u;
        goto label_16d268;
    }
    ctx->pc = 0x16D260u;
    {
        const bool branch_taken_0x16d260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D260u;
        // 0x16d264: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d260) {
            ctx->pc = 0x16D3CCu;
            goto label_16d3cc;
        }
    }
    ctx->pc = 0x16D268u;
label_16d268:
    // 0x16d268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16d268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16d26c:
    // 0x16d26c: 0x2021004  sllv        $v0, $v0, $s0
    ctx->pc = 0x16d26cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
label_16d270:
    // 0x16d270: 0x3c21024  and         $v0, $fp, $v0
    ctx->pc = 0x16d270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
label_16d274:
    // 0x16d274: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_16d278:
    if (ctx->pc == 0x16D278u) {
        ctx->pc = 0x16D278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D274u;
        // 0x16d278: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D27Cu;
        goto label_16d27c;
    }
    ctx->pc = 0x16D274u;
    {
        const bool branch_taken_0x16d274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D274u;
        // 0x16d278: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d274) {
            ctx->pc = 0x16D290u;
            goto label_16d290;
        }
    }
    ctx->pc = 0x16D27Cu;
label_16d27c:
    // 0x16d27c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16d27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d280:
    // 0x16d280: 0xc05b452  jal         func_16D148
label_16d284:
    if (ctx->pc == 0x16D284u) {
        ctx->pc = 0x16D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D280u;
        // 0x16d284: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D288u;
        goto label_16d288;
    }
    ctx->pc = 0x16D280u;
    SET_GPR_U32(ctx, 31, 0x16D288u);
    ctx->pc = 0x16D284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D280u;
    // 0x16d284: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D148u, 0x16D280u, 0x16D288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D288u;
label_16d288:
    // 0x16d288: 0x1000004f  b           . + 4 + (0x4F << 2)
label_16d28c:
    if (ctx->pc == 0x16D28Cu) {
        ctx->pc = 0x16D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D288u;
        // 0x16d28c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D290u;
        goto label_16d290;
    }
    ctx->pc = 0x16D288u;
    {
        const bool branch_taken_0x16d288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D288u;
        // 0x16d28c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d288) {
            ctx->pc = 0x16D3C8u;
            goto label_16d3c8;
        }
    }
    ctx->pc = 0x16D290u;
label_16d290:
    // 0x16d290: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x16d290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_16d294:
    // 0x16d294: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_16d298:
    if (ctx->pc == 0x16D298u) {
        ctx->pc = 0x16D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D294u;
        // 0x16d298: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D29Cu;
        goto label_16d29c;
    }
    ctx->pc = 0x16D294u;
    {
        const bool branch_taken_0x16d294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D294u;
        // 0x16d298: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d294) {
            ctx->pc = 0x16D3CCu;
            goto label_16d3cc;
        }
    }
    ctx->pc = 0x16D29Cu;
label_16d29c:
    // 0x16d29c: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x16d29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
label_16d2a0:
    // 0x16d2a0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x16d2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_16d2a4:
    // 0x16d2a4: 0x24422410  addiu       $v0, $v0, 0x2410
    ctx->pc = 0x16d2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9232));
label_16d2a8:
    // 0x16d2a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16d2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_16d2ac:
    // 0x16d2ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16d2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_16d2b0:
    // 0x16d2b0: 0x400008  jr          $v0
label_16d2b4:
    if (ctx->pc == 0x16D2B4u) {
        ctx->pc = 0x16D2B8u;
        goto label_16d2b8;
    }
    ctx->pc = 0x16D2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x16D2B8u: goto label_16d2b8;
            case 0x16D2FCu: goto label_16d2fc;
            case 0x16D33Cu: goto label_16d33c;
            case 0x16D384u: goto label_16d384;
            case 0x16D3C8u: goto label_16d3c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D2B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x16D2B8u;
label_16d2b8:
    // 0x16d2b8: 0x12200043  beqz        $s1, . + 4 + (0x43 << 2)
label_16d2bc:
    if (ctx->pc == 0x16D2BCu) {
        ctx->pc = 0x16D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2B8u;
        // 0x16d2bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D2C0u;
        goto label_16d2c0;
    }
    ctx->pc = 0x16D2B8u;
    {
        const bool branch_taken_0x16d2b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2B8u;
        // 0x16d2bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d2b8) {
            ctx->pc = 0x16D3C8u;
            goto label_16d3c8;
        }
    }
    ctx->pc = 0x16D2C0u;
label_16d2c0:
    // 0x16d2c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16d2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16d2c4:
    // 0x16d2c4: 0x0  nop
    ctx->pc = 0x16d2c4u;
    // NOP
label_16d2c8:
    // 0x16d2c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16d2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16d2cc:
    // 0x16d2cc: 0x32460004  andi        $a2, $s2, 0x4
    ctx->pc = 0x16d2ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4);
label_16d2d0:
    // 0x16d2d0: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x16d2d0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_16d2d4:
    // 0x16d2d4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x16d2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_16d2d8:
    // 0x16d2d8: 0xc05b404  jal         func_16D010
label_16d2dc:
    if (ctx->pc == 0x16D2DCu) {
        ctx->pc = 0x16D2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2D8u;
        // 0x16d2dc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D2E0u;
        goto label_16d2e0;
    }
    ctx->pc = 0x16D2D8u;
    SET_GPR_U32(ctx, 31, 0x16D2E0u);
    ctx->pc = 0x16D2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D2D8u;
    // 0x16d2dc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D010u, 0x16D2D8u, 0x16D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D2E0u;
label_16d2e0:
    // 0x16d2e0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x16d2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16d2e4:
    // 0x16d2e4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16d2e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16d2e8:
    // 0x16d2e8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x16d2e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_16d2ec:
    // 0x16d2ec: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_16d2f0:
    if (ctx->pc == 0x16D2F0u) {
        ctx->pc = 0x16D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2ECu;
        // 0x16d2f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D2F4u;
        goto label_16d2f4;
    }
    ctx->pc = 0x16D2ECu;
    {
        const bool branch_taken_0x16d2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2ECu;
        // 0x16d2f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d2ec) {
            ctx->pc = 0x16D2C8u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_16d2c8;
        }
    }
    ctx->pc = 0x16D2F4u;
label_16d2f4:
    // 0x16d2f4: 0x10000035  b           . + 4 + (0x35 << 2)
label_16d2f8:
    if (ctx->pc == 0x16D2F8u) {
        ctx->pc = 0x16D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2F4u;
        // 0x16d2f8: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D2FCu;
        goto label_16d2fc;
    }
    ctx->pc = 0x16D2F4u;
    {
        const bool branch_taken_0x16d2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2F4u;
        // 0x16d2f8: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d2f4) {
            ctx->pc = 0x16D3CCu;
            goto label_16d3cc;
        }
    }
    ctx->pc = 0x16D2FCu;
label_16d2fc:
    // 0x16d2fc: 0x12200032  beqz        $s1, . + 4 + (0x32 << 2)
label_16d300:
    if (ctx->pc == 0x16D300u) {
        ctx->pc = 0x16D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2FCu;
        // 0x16d300: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D304u;
        goto label_16d304;
    }
    ctx->pc = 0x16D2FCu;
    {
        const bool branch_taken_0x16d2fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2FCu;
        // 0x16d300: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d2fc) {
            ctx->pc = 0x16D3C8u;
            goto label_16d3c8;
        }
    }
    ctx->pc = 0x16D304u;
label_16d304:
    // 0x16d304: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16d304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16d308:
    // 0x16d308: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16d308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16d30c:
    // 0x16d30c: 0x32460004  andi        $a2, $s2, 0x4
    ctx->pc = 0x16d30cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4);
label_16d310:
    // 0x16d310: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x16d310u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_16d314:
    // 0x16d314: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x16d314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_16d318:
    // 0x16d318: 0xc05b42a  jal         func_16D0A8
label_16d31c:
    if (ctx->pc == 0x16D31Cu) {
        ctx->pc = 0x16D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D318u;
        // 0x16d31c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D320u;
        goto label_16d320;
    }
    ctx->pc = 0x16D318u;
    SET_GPR_U32(ctx, 31, 0x16D320u);
    ctx->pc = 0x16D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D318u;
    // 0x16d31c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D0A8u, 0x16D318u, 0x16D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D320u;
label_16d320:
    // 0x16d320: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x16d320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16d324:
    // 0x16d324: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16d324u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16d328:
    // 0x16d328: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x16d328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_16d32c:
    // 0x16d32c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_16d330:
    if (ctx->pc == 0x16D330u) {
        ctx->pc = 0x16D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D32Cu;
        // 0x16d330: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D334u;
        goto label_16d334;
    }
    ctx->pc = 0x16D32Cu;
    {
        const bool branch_taken_0x16d32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D32Cu;
        // 0x16d330: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d32c) {
            ctx->pc = 0x16D308u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_16d308;
        }
    }
    ctx->pc = 0x16D334u;
label_16d334:
    // 0x16d334: 0x10000025  b           . + 4 + (0x25 << 2)
label_16d338:
    if (ctx->pc == 0x16D338u) {
        ctx->pc = 0x16D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D334u;
        // 0x16d338: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D33Cu;
        goto label_16d33c;
    }
    ctx->pc = 0x16D334u;
    {
        const bool branch_taken_0x16d334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D334u;
        // 0x16d338: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d334) {
            ctx->pc = 0x16D3CCu;
            goto label_16d3cc;
        }
    }
    ctx->pc = 0x16D33Cu;
label_16d33c:
    // 0x16d33c: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
label_16d340:
    if (ctx->pc == 0x16D340u) {
        ctx->pc = 0x16D340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D33Cu;
        // 0x16d340: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D344u;
        goto label_16d344;
    }
    ctx->pc = 0x16D33Cu;
    {
        const bool branch_taken_0x16d33c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D33Cu;
        // 0x16d340: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d33c) {
            ctx->pc = 0x16D3C8u;
            goto label_16d3c8;
        }
    }
    ctx->pc = 0x16D344u;
label_16d344:
    // 0x16d344: 0x0  nop
    ctx->pc = 0x16d344u;
    // NOP
label_16d348:
    // 0x16d348: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16d348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16d34c:
    // 0x16d34c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16d34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16d350:
    // 0x16d350: 0xde650150  ld          $a1, 0x150($s3)
    ctx->pc = 0x16d350u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 336)));
label_16d354:
    // 0x16d354: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x16d354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16d358:
    // 0x16d358: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x16d358u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_16d35c:
    // 0x16d35c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x16d35cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_16d360:
    // 0x16d360: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x16d360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_16d364:
    // 0x16d364: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x16d364u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_16d368:
    // 0x16d368: 0xc42004  sllv        $a0, $a0, $a2
    ctx->pc = 0x16d368u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 6) & 0x1F));
label_16d36c:
    // 0x16d36c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x16d36cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_16d370:
    // 0x16d370: 0x852825  or          $a1, $a0, $a1
    ctx->pc = 0x16d370u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
label_16d374:
    // 0x16d374: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
label_16d378:
    if (ctx->pc == 0x16D378u) {
        ctx->pc = 0x16D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D374u;
        // 0x16d378: 0xfe650150  sd          $a1, 0x150($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 336), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D37Cu;
        goto label_16d37c;
    }
    ctx->pc = 0x16D374u;
    {
        const bool branch_taken_0x16d374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D374u;
        // 0x16d378: 0xfe650150  sd          $a1, 0x150($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 336), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d374) {
            ctx->pc = 0x16D348u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_16d348;
        }
    }
    ctx->pc = 0x16D37Cu;
label_16d37c:
    // 0x16d37c: 0x10000013  b           . + 4 + (0x13 << 2)
label_16d380:
    if (ctx->pc == 0x16D380u) {
        ctx->pc = 0x16D380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D37Cu;
        // 0x16d380: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D384u;
        goto label_16d384;
    }
    ctx->pc = 0x16D37Cu;
    {
        const bool branch_taken_0x16d37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D37Cu;
        // 0x16d380: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d37c) {
            ctx->pc = 0x16D3CCu;
            goto label_16d3cc;
        }
    }
    ctx->pc = 0x16D384u;
label_16d384:
    // 0x16d384: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_16d388:
    if (ctx->pc == 0x16D388u) {
        ctx->pc = 0x16D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D384u;
        // 0x16d388: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D38Cu;
        goto label_16d38c;
    }
    ctx->pc = 0x16D384u;
    {
        const bool branch_taken_0x16d384 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D384u;
        // 0x16d388: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d384) {
            ctx->pc = 0x16D3C8u;
            goto label_16d3c8;
        }
    }
    ctx->pc = 0x16D38Cu;
label_16d38c:
    // 0x16d38c: 0xde660150  ld          $a2, 0x150($s3)
    ctx->pc = 0x16d38cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 19), 336)));
label_16d390:
    // 0x16d390: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16d390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16d394:
    // 0x16d394: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16d394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16d398:
    // 0x16d398: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x16d398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16d39c:
    // 0x16d39c: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x16d39cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_16d3a0:
    // 0x16d3a0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x16d3a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_16d3a4:
    // 0x16d3a4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x16d3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_16d3a8:
    // 0x16d3a8: 0x211202b  sltu        $a0, $s0, $s1
    ctx->pc = 0x16d3a8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_16d3ac:
    // 0x16d3ac: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x16d3acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_16d3b0:
    // 0x16d3b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x16d3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_16d3b4:
    // 0x16d3b4: 0x31027  nor         $v0, $zero, $v1
    ctx->pc = 0x16d3b4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_16d3b8:
    // 0x16d3b8: 0x1480fff5  bnez        $a0, . + 4 + (-0xB << 2)
label_16d3bc:
    if (ctx->pc == 0x16D3BCu) {
        ctx->pc = 0x16D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3B8u;
        // 0x16d3bc: 0xc23024  and         $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D3C0u;
        goto label_16d3c0;
    }
    ctx->pc = 0x16D3B8u;
    {
        const bool branch_taken_0x16d3b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3B8u;
        // 0x16d3bc: 0xc23024  and         $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d3b8) {
            ctx->pc = 0x16D390u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_16d390;
        }
    }
    ctx->pc = 0x16D3C0u;
label_16d3c0:
    // 0x16d3c0: 0xfe660150  sd          $a2, 0x150($s3)
    ctx->pc = 0x16d3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 336), GPR_U64(ctx, 6));
label_16d3c4:
    // 0x16d3c4: 0x0  nop
    ctx->pc = 0x16d3c4u;
    // NOP
label_16d3c8:
    // 0x16d3c8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x16d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_16d3cc:
    // 0x16d3cc: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x16d3ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16d3d0:
    // 0x16d3d0: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x16d3d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_16d3d4:
    // 0x16d3d4: 0x1440ff98  bnez        $v0, . + 4 + (-0x68 << 2)
label_16d3d8:
    if (ctx->pc == 0x16D3D8u) {
        ctx->pc = 0x16D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3D4u;
        // 0x16d3d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D3DCu;
        goto label_16d3dc;
    }
    ctx->pc = 0x16D3D4u;
    {
        const bool branch_taken_0x16d3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3D4u;
        // 0x16d3d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d3d4) {
            ctx->pc = 0x16D238u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16d238;
        }
    }
    ctx->pc = 0x16D3DCu;
label_16d3dc:
    // 0x16d3dc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x16d3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_16d3e0:
    // 0x16d3e0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x16d3e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_16d3e4:
    // 0x16d3e4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x16d3e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_16d3e8:
    // 0x16d3e8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x16d3e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_16d3ec:
    // 0x16d3ec: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x16d3ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_16d3f0:
    // 0x16d3f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x16d3f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_16d3f4:
    // 0x16d3f4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x16d3f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_16d3f8:
    // 0x16d3f8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x16d3f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_16d3fc:
    // 0x16d3fc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x16d3fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_16d400:
    // 0x16d400: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16d400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16d404:
    // 0x16d404: 0x3e00008  jr          $ra
label_16d408:
    if (ctx->pc == 0x16D408u) {
        ctx->pc = 0x16D408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D404u;
        // 0x16d408: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D40Cu;
        goto label_16d40c;
    }
    ctx->pc = 0x16D404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D404u;
        // 0x16d408: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D40Cu;
label_16d40c:
    // 0x16d40c: 0x0  nop
    ctx->pc = 0x16d40cu;
    // NOP
    ctx->pc = 0x16d410u;
}
