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

// Function: func_00111168
// Address: 0x111168 - 0x111328
void func_00111168_0x111168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00111168_0x111168");
#endif

    switch (ctx->pc) {
        case 0x111168u: goto label_111168;
        case 0x11116cu: goto label_11116c;
        case 0x111170u: goto label_111170;
        case 0x111174u: goto label_111174;
        case 0x111178u: goto label_111178;
        case 0x11117cu: goto label_11117c;
        case 0x111180u: goto label_111180;
        case 0x111184u: goto label_111184;
        case 0x111188u: goto label_111188;
        case 0x11118cu: goto label_11118c;
        case 0x111190u: goto label_111190;
        case 0x111194u: goto label_111194;
        case 0x111198u: goto label_111198;
        case 0x11119cu: goto label_11119c;
        case 0x1111a0u: goto label_1111a0;
        case 0x1111a4u: goto label_1111a4;
        case 0x1111a8u: goto label_1111a8;
        case 0x1111acu: goto label_1111ac;
        case 0x1111b0u: goto label_1111b0;
        case 0x1111b4u: goto label_1111b4;
        case 0x1111b8u: goto label_1111b8;
        case 0x1111bcu: goto label_1111bc;
        case 0x1111c0u: goto label_1111c0;
        case 0x1111c4u: goto label_1111c4;
        case 0x1111c8u: goto label_1111c8;
        case 0x1111ccu: goto label_1111cc;
        case 0x1111d0u: goto label_1111d0;
        case 0x1111d4u: goto label_1111d4;
        case 0x1111d8u: goto label_1111d8;
        case 0x1111dcu: goto label_1111dc;
        case 0x1111e0u: goto label_1111e0;
        case 0x1111e4u: goto label_1111e4;
        case 0x1111e8u: goto label_1111e8;
        case 0x1111ecu: goto label_1111ec;
        case 0x1111f0u: goto label_1111f0;
        case 0x1111f4u: goto label_1111f4;
        case 0x1111f8u: goto label_1111f8;
        case 0x1111fcu: goto label_1111fc;
        case 0x111200u: goto label_111200;
        case 0x111204u: goto label_111204;
        case 0x111208u: goto label_111208;
        case 0x11120cu: goto label_11120c;
        case 0x111210u: goto label_111210;
        case 0x111214u: goto label_111214;
        case 0x111218u: goto label_111218;
        case 0x11121cu: goto label_11121c;
        case 0x111220u: goto label_111220;
        case 0x111224u: goto label_111224;
        case 0x111228u: goto label_111228;
        case 0x11122cu: goto label_11122c;
        case 0x111230u: goto label_111230;
        case 0x111234u: goto label_111234;
        case 0x111238u: goto label_111238;
        case 0x11123cu: goto label_11123c;
        case 0x111240u: goto label_111240;
        case 0x111244u: goto label_111244;
        case 0x111248u: goto label_111248;
        case 0x11124cu: goto label_11124c;
        case 0x111250u: goto label_111250;
        case 0x111254u: goto label_111254;
        case 0x111258u: goto label_111258;
        case 0x11125cu: goto label_11125c;
        case 0x111260u: goto label_111260;
        case 0x111264u: goto label_111264;
        case 0x111268u: goto label_111268;
        case 0x11126cu: goto label_11126c;
        case 0x111270u: goto label_111270;
        case 0x111274u: goto label_111274;
        case 0x111278u: goto label_111278;
        case 0x11127cu: goto label_11127c;
        case 0x111280u: goto label_111280;
        case 0x111284u: goto label_111284;
        case 0x111288u: goto label_111288;
        case 0x11128cu: goto label_11128c;
        case 0x111290u: goto label_111290;
        case 0x111294u: goto label_111294;
        case 0x111298u: goto label_111298;
        case 0x11129cu: goto label_11129c;
        case 0x1112a0u: goto label_1112a0;
        case 0x1112a4u: goto label_1112a4;
        case 0x1112a8u: goto label_1112a8;
        case 0x1112acu: goto label_1112ac;
        case 0x1112b0u: goto label_1112b0;
        case 0x1112b4u: goto label_1112b4;
        case 0x1112b8u: goto label_1112b8;
        case 0x1112bcu: goto label_1112bc;
        case 0x1112c0u: goto label_1112c0;
        case 0x1112c4u: goto label_1112c4;
        case 0x1112c8u: goto label_1112c8;
        case 0x1112ccu: goto label_1112cc;
        case 0x1112d0u: goto label_1112d0;
        case 0x1112d4u: goto label_1112d4;
        case 0x1112d8u: goto label_1112d8;
        case 0x1112dcu: goto label_1112dc;
        case 0x1112e0u: goto label_1112e0;
        case 0x1112e4u: goto label_1112e4;
        case 0x1112e8u: goto label_1112e8;
        case 0x1112ecu: goto label_1112ec;
        case 0x1112f0u: goto label_1112f0;
        case 0x1112f4u: goto label_1112f4;
        case 0x1112f8u: goto label_1112f8;
        case 0x1112fcu: goto label_1112fc;
        case 0x111300u: goto label_111300;
        case 0x111304u: goto label_111304;
        case 0x111308u: goto label_111308;
        case 0x11130cu: goto label_11130c;
        case 0x111310u: goto label_111310;
        case 0x111314u: goto label_111314;
        case 0x111318u: goto label_111318;
        case 0x11131cu: goto label_11131c;
        case 0x111320u: goto label_111320;
        case 0x111324u: goto label_111324;
        default: break;
    }

    ctx->pc = 0x111168u;

label_111168:
    // 0x111168: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x111168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_11116c:
    // 0x11116c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x11116cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_111170:
    // 0x111170: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x111170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_111174:
    // 0x111174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x111174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_111178:
    // 0x111178: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x111178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11117c:
    // 0x11117c: 0xae090080  sw          $t1, 0x80($s0)
    ctx->pc = 0x11117cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 9));
label_111180:
    // 0x111180: 0x9527005c  lhu         $a3, 0x5C($t1)
    ctx->pc = 0x111180u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 92)));
label_111184:
    // 0x111184: 0x8d260050  lw          $a2, 0x50($t1)
    ctx->pc = 0x111184u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 80)));
label_111188:
    // 0x111188: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x111188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_11118c:
    // 0x11118c: 0x8d250058  lw          $a1, 0x58($t1)
    ctx->pc = 0x11118cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 88)));
label_111190:
    // 0x111190: 0x3062000c  andi        $v0, $v1, 0xC
    ctx->pc = 0x111190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
label_111194:
    // 0x111194: 0x8d240060  lw          $a0, 0x60($t1)
    ctx->pc = 0x111194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 96)));
label_111198:
    // 0x111198: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x111198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_11119c:
    // 0x11119c: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x11119cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
label_1111a0:
    // 0x1111a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1111a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1111a4:
    // 0x1111a4: 0x8d280048  lw          $t0, 0x48($t1)
    ctx->pc = 0x1111a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 72)));
label_1111a8:
    // 0x1111a8: 0xae060060  sw          $a2, 0x60($s0)
    ctx->pc = 0x1111a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 6));
label_1111ac:
    // 0x1111ac: 0xae050068  sw          $a1, 0x68($s0)
    ctx->pc = 0x1111acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 5));
label_1111b0:
    // 0x1111b0: 0xae040070  sw          $a0, 0x70($s0)
    ctx->pc = 0x1111b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 4));
label_1111b4:
    // 0x1111b4: 0xae030204  sw          $v1, 0x204($s0)
    ctx->pc = 0x1111b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 516), GPR_U32(ctx, 3));
label_1111b8:
    // 0x1111b8: 0xae070064  sw          $a3, 0x64($s0)
    ctx->pc = 0x1111b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 7));
label_1111bc:
    // 0x1111bc: 0xae000230  sw          $zero, 0x230($s0)
    ctx->pc = 0x1111bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 560), GPR_U32(ctx, 0));
label_1111c0:
    // 0x1111c0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1111c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1111c4:
    // 0x1111c4: 0x8c42ec94  lw          $v0, -0x136C($v0)
    ctx->pc = 0x1111c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962324)));
label_1111c8:
    // 0x1111c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1111c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1111cc:
    // 0x1111cc: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1111ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_1111d0:
    // 0x1111d0: 0x8c4300c0  lw          $v1, 0xC0($v0)
    ctx->pc = 0x1111d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_1111d4:
    // 0x1111d4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1111d8:
    if (ctx->pc == 0x1111D8u) {
        ctx->pc = 0x1111D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111D4u;
        // 0x1111d8: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1111DCu;
        goto label_1111dc;
    }
    ctx->pc = 0x1111D4u;
    {
        const bool branch_taken_0x1111d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111D4u;
        // 0x1111d8: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111d4) {
            ctx->pc = 0x1111E8u;
            goto label_1111e8;
        }
    }
    ctx->pc = 0x1111DCu;
label_1111dc:
    // 0x1111dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1111dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1111e0:
    // 0x1111e0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1111e4:
    if (ctx->pc == 0x1111E4u) {
        ctx->pc = 0x1111E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111E0u;
        // 0x1111e4: 0x43280b  movn        $a1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1111E8u;
        goto label_1111e8;
    }
    ctx->pc = 0x1111E0u;
    {
        const bool branch_taken_0x1111e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111E0u;
        // 0x1111e4: 0x43280b  movn        $a1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111e0) {
            ctx->pc = 0x1111ECu;
            goto label_1111ec;
        }
    }
    ctx->pc = 0x1111E8u;
label_1111e8:
    // 0x1111e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1111e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1111ec:
    // 0x1111ec: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
label_1111f0:
    if (ctx->pc == 0x1111F0u) {
        ctx->pc = 0x1111F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111ECu;
        // 0x1111f0: 0xae050224  sw          $a1, 0x224($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 548), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1111F4u;
        goto label_1111f4;
    }
    ctx->pc = 0x1111ECu;
    {
        const bool branch_taken_0x1111ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111ECu;
        // 0x1111f0: 0xae050224  sw          $a1, 0x224($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 548), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111ec) {
            ctx->pc = 0x11124Cu;
            goto label_11124c;
        }
    }
    ctx->pc = 0x1111F4u;
label_1111f4:
    // 0x1111f4: 0x8ca600e0  lw          $a2, 0xE0($a1)
    ctx->pc = 0x1111f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 224)));
label_1111f8:
    // 0x1111f8: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
label_1111fc:
    if (ctx->pc == 0x1111FCu) {
        ctx->pc = 0x1111FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111F8u;
        // 0x1111fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111200u;
        goto label_111200;
    }
    ctx->pc = 0x1111F8u;
    {
        const bool branch_taken_0x1111f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111F8u;
        // 0x1111fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111f8) {
            ctx->pc = 0x11124Cu;
            goto label_11124c;
        }
    }
    ctx->pc = 0x111200u;
label_111200:
    // 0x111200: 0x8ca200e4  lw          $v0, 0xE4($a1)
    ctx->pc = 0x111200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 228)));
label_111204:
    // 0x111204: 0x0  nop
    ctx->pc = 0x111204u;
    // NOP
label_111208:
    // 0x111208: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x111208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_11120c:
    // 0x11120c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11120cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_111210:
    // 0x111210: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x111210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_111214:
    // 0x111214: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x111214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_111218:
    // 0x111218: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x111218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_11121c:
    // 0x11121c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_111220:
    if (ctx->pc == 0x111220u) {
        ctx->pc = 0x111220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11121Cu;
        // 0x111220: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111224u;
        goto label_111224;
    }
    ctx->pc = 0x11121Cu;
    {
        const bool branch_taken_0x11121c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11121c) {
            ctx->pc = 0x111220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11121Cu;
            // 0x111220: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111240u;
            goto label_111240;
        }
    }
    ctx->pc = 0x111224u;
label_111224:
    // 0x111224: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x111224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_111228:
    // 0x111228: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x111228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_11122c:
    // 0x11122c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x11122cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_111230:
    // 0x111230: 0x24420124  addiu       $v0, $v0, 0x124
    ctx->pc = 0x111230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 292));
label_111234:
    // 0x111234: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x111234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_111238:
    // 0x111238: 0xac620228  sw          $v0, 0x228($v1)
    ctx->pc = 0x111238u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 552), GPR_U32(ctx, 2));
label_11123c:
    // 0x11123c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x11123cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_111240:
    // 0x111240: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x111240u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_111244:
    // 0x111244: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_111248:
    if (ctx->pc == 0x111248u) {
        ctx->pc = 0x111248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111244u;
        // 0x111248: 0x8ca200e4  lw          $v0, 0xE4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11124Cu;
        goto label_11124c;
    }
    ctx->pc = 0x111244u;
    {
        const bool branch_taken_0x111244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111244) {
            ctx->pc = 0x111248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111244u;
            // 0x111248: 0x8ca200e4  lw          $v0, 0xE4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111208u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_111208;
        }
    }
    ctx->pc = 0x11124Cu;
label_11124c:
    // 0x11124c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11124cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_111250:
    // 0x111250: 0x8e060204  lw          $a2, 0x204($s0)
    ctx->pc = 0x111250u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
label_111254:
    // 0x111254: 0x0  nop
    ctx->pc = 0x111254u;
    // NOP
label_111258:
    // 0x111258: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
label_11125c:
    if (ctx->pc == 0x11125Cu) {
        ctx->pc = 0x11125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111258u;
        // 0x11125c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111260u;
        goto label_111260;
    }
    ctx->pc = 0x111258u;
    {
        const bool branch_taken_0x111258 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x11125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111258u;
        // 0x11125c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111258) {
            ctx->pc = 0x111280u;
            goto label_111280;
        }
    }
    ctx->pc = 0x111260u;
label_111260:
    // 0x111260: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x111260u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_111264:
    // 0x111264: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x111264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
label_111268:
    // 0x111268: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x111268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_11126c:
    // 0x11126c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x11126cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_111270:
    // 0x111270: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x111270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_111274:
    // 0x111274: 0x86182b  sltu        $v1, $a0, $a2
    ctx->pc = 0x111274u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_111278:
    // 0x111278: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
label_11127c:
    if (ctx->pc == 0x11127Cu) {
        ctx->pc = 0x11127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111278u;
        // 0x11127c: 0xa4400084  sh          $zero, 0x84($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 132), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111280u;
        goto label_111280;
    }
    ctx->pc = 0x111278u;
    {
        const bool branch_taken_0x111278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111278u;
        // 0x11127c: 0xa4400084  sh          $zero, 0x84($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 132), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111278) {
            ctx->pc = 0x111260u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_111260;
        }
    }
    ctx->pc = 0x111280u;
label_111280:
    // 0x111280: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x111280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_111284:
    // 0x111284: 0x2ca20003  sltiu       $v0, $a1, 0x3
    ctx->pc = 0x111284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_111288:
    // 0x111288: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
label_11128c:
    if (ctx->pc == 0x11128Cu) {
        ctx->pc = 0x11128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111288u;
        // 0x11128c: 0x8e060204  lw          $a2, 0x204($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111290u;
        goto label_111290;
    }
    ctx->pc = 0x111288u;
    {
        const bool branch_taken_0x111288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111288) {
            ctx->pc = 0x11128Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111288u;
            // 0x11128c: 0x8e060204  lw          $a2, 0x204($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111258u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_111258;
        }
    }
    ctx->pc = 0x111290u;
label_111290:
    // 0x111290: 0x8d220090  lw          $v0, 0x90($t1)
    ctx->pc = 0x111290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 144)));
label_111294:
    // 0x111294: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x111294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_111298:
    // 0x111298: 0xae020208  sw          $v0, 0x208($s0)
    ctx->pc = 0x111298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 2));
label_11129c:
    // 0x11129c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x11129cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1112a0:
    // 0x1112a0: 0x8d240094  lw          $a0, 0x94($t1)
    ctx->pc = 0x1112a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 148)));
label_1112a4:
    // 0x1112a4: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x1112a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
label_1112a8:
    // 0x1112a8: 0x30662000  andi        $a2, $v1, 0x2000
    ctx->pc = 0x1112a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
label_1112ac:
    // 0x1112ac: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x1112acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
label_1112b0:
    // 0x1112b0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1112b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1112b4:
    // 0x1112b4: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x1112b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1112b8:
    // 0x1112b8: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x1112b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
label_1112bc:
    // 0x1112bc: 0x86100b  movn        $v0, $a0, $a2
    ctx->pc = 0x1112bcu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_1112c0:
    // 0x1112c0: 0x8d250098  lw          $a1, 0x98($t1)
    ctx->pc = 0x1112c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 152)));
label_1112c4:
    // 0x1112c4: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x1112c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1112c8:
    // 0x1112c8: 0x8e06005c  lw          $a2, 0x5C($s0)
    ctx->pc = 0x1112c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_1112cc:
    // 0x1112cc: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x1112ccu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_1112d0:
    // 0x1112d0: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x1112d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
label_1112d4:
    // 0x1112d4: 0xae020220  sw          $v0, 0x220($s0)
    ctx->pc = 0x1112d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 2));
label_1112d8:
    // 0x1112d8: 0x8d22009c  lw          $v0, 0x9C($t1)
    ctx->pc = 0x1112d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 156)));
label_1112dc:
    // 0x1112dc: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x1112dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_1112e0:
    // 0x1112e0: 0xae020214  sw          $v0, 0x214($s0)
    ctx->pc = 0x1112e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 532), GPR_U32(ctx, 2));
label_1112e4:
    // 0x1112e4: 0x84c40018  lh          $a0, 0x18($a2)
    ctx->pc = 0x1112e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
label_1112e8:
    // 0x1112e8: 0x60f809  jalr        $v1
label_1112ec:
    if (ctx->pc == 0x1112ECu) {
        ctx->pc = 0x1112ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112E8u;
        // 0x1112ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1112F0u;
        goto label_1112f0;
    }
    ctx->pc = 0x1112E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1112F0u);
        ctx->pc = 0x1112ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112E8u;
        // 0x1112ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1112E8u, 0x1112F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1112F0u;
label_1112f0:
    // 0x1112f0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1112f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1112f4:
    // 0x1112f4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1112f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1112f8:
    // 0x1112f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1112f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1112fc:
    // 0x1112fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_111300:
    if (ctx->pc == 0x111300u) {
        ctx->pc = 0x111300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112FCu;
        // 0x111300: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111304u;
        goto label_111304;
    }
    ctx->pc = 0x1112FCu;
    {
        const bool branch_taken_0x1112fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112FCu;
        // 0x111300: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1112fc) {
            ctx->pc = 0x111318u;
            goto label_111318;
        }
    }
    ctx->pc = 0x111304u;
label_111304:
    // 0x111304: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x111304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_111308:
    // 0x111308: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x111308u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_11130c:
    // 0x11130c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x11130cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_111310:
    // 0x111310: 0x40f809  jalr        $v0
label_111314:
    if (ctx->pc == 0x111314u) {
        ctx->pc = 0x111314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111310u;
        // 0x111314: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111318u;
        goto label_111318;
    }
    ctx->pc = 0x111310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x111318u);
        ctx->pc = 0x111314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111310u;
        // 0x111314: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111310u, 0x111318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x111318u;
label_111318:
    // 0x111318: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x111318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11131c:
    // 0x11131c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11131cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_111320:
    // 0x111320: 0x3e00008  jr          $ra
label_111324:
    if (ctx->pc == 0x111324u) {
        ctx->pc = 0x111324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111320u;
        // 0x111324: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111328u;
        goto label_fallthrough_0x111320;
    }
    ctx->pc = 0x111320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111320u;
        // 0x111324: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x111320:
    ctx->pc = 0x111328u;
}
