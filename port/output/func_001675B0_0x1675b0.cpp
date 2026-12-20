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

// Function: func_001675B0
// Address: 0x1675b0 - 0x167748
void func_001675B0_0x1675b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001675B0_0x1675b0");
#endif

    switch (ctx->pc) {
        case 0x1675dcu: goto label_1675dc;
        case 0x1675e4u: goto label_1675e4;
        case 0x1675f4u: goto label_1675f4;
        case 0x167730u: goto label_167730;
        default: break;
    }

    ctx->pc = 0x1675b0u;

    // 0x1675b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1675b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1675b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1675b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1675b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1675b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1675bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1675bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1675c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1675c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1675c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1675c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1675c8: 0xdcc30008  ld          $v1, 0x8($a2)
    ctx->pc = 0x1675c8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1675cc: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x1675ccu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1675d0: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1675d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1675d4: 0xc059afa  jal         func_166BE8
    ctx->pc = 0x1675D4u;
    SET_GPR_U32(ctx, 31, 0x1675DCu);
    ctx->pc = 0x1675D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1675D4u;
    // 0x1675d8: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166BE8u, 0x1675D4u, 0x1675DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1675DCu;
label_1675dc:
    // 0x1675dc: 0xc059b16  jal         func_166C58
    ctx->pc = 0x1675DCu;
    SET_GPR_U32(ctx, 31, 0x1675E4u);
    ctx->pc = 0x1675E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1675DCu;
    // 0x1675e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C58u, 0x1675DCu, 0x1675E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1675E4u;
label_1675e4:
    // 0x1675e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1675e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1675e8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1675e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1675ec: 0xc059d28  jal         func_1674A0
    ctx->pc = 0x1675ECu;
    SET_GPR_U32(ctx, 31, 0x1675F4u);
    ctx->pc = 0x1675F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1675ECu;
    // 0x1675f0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1674A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1674A0u, 0x1675ECu, 0x1675F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1675F4u;
label_1675f4:
    // 0x1675f4: 0x3c03002d  lui         $v1, 0x2D
    ctx->pc = 0x1675f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45 << 16));
    // 0x1675f8: 0x2463bb98  addiu       $v1, $v1, -0x4468
    ctx->pc = 0x1675f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949784));
    // 0x1675fc: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x1675fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2CBBA8u));
    // 0x167600: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x167600u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x167604: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x167604u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167608: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x167608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16760c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x16760cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x167610: 0x26030006  addiu       $v1, $s0, 0x6
    ctx->pc = 0x167610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x167614: 0xdd470000  ld          $a3, 0x0($t2)
    ctx->pc = 0x167614u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x167618: 0x32982  srl         $a1, $v1, 6
    ctx->pc = 0x167618u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 6));
    // 0x16761c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x16761cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x167620: 0x24c90630  addiu       $t1, $a2, 0x630
    ctx->pc = 0x167620u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 1584));
    // 0x167624: 0x1252821  addu        $a1, $t1, $a1
    ctx->pc = 0x167624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x167628: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x167628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x16762c: 0xdca40000  ld          $a0, 0x0($a1)
    ctx->pc = 0x16762cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x167630: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x167630u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167634: 0x4b1014  dsllv       $v0, $t3, $v0
    ctx->pc = 0x167634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x167638: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x167638u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16763c: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x16763cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x167640: 0x24c80318  addiu       $t0, $a2, 0x318
    ctx->pc = 0x167640u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 792));
    // 0x167644: 0xfca40000  sd          $a0, 0x0($a1)
    ctx->pc = 0x167644u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 4));
    // 0x167648: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x167648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x16764c: 0xfc670000  sd          $a3, 0x0($v1)
    ctx->pc = 0x16764cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 7));
    // 0x167650: 0x26020014  addiu       $v0, $s0, 0x14
    ctx->pc = 0x167650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x167654: 0xdd470008  ld          $a3, 0x8($t2)
    ctx->pc = 0x167654u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x167658: 0x22982  srl         $a1, $v0, 6
    ctx->pc = 0x167658u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x16765c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x16765cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x167660: 0x3046003f  andi        $a2, $v0, 0x3F
    ctx->pc = 0x167660u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x167664: 0x1252821  addu        $a1, $t1, $a1
    ctx->pc = 0x167664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x167668: 0xcb3014  dsllv       $a2, $t3, $a2
    ctx->pc = 0x167668u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) << (GPR_U32(ctx, 6) & 0x3F));
    // 0x16766c: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x16766cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x167670: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x167670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x167674: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x167674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x167678: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x167678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x16767c: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x16767cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x167680: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x167680u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
    // 0x167684: 0xfc470000  sd          $a3, 0x0($v0)
    ctx->pc = 0x167684u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 7));
    // 0x167688: 0xdd470010  ld          $a3, 0x10($t2)
    ctx->pc = 0x167688u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x16768c: 0x41982  srl         $v1, $a0, 6
    ctx->pc = 0x16768cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
    // 0x167690: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x167690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x167694: 0x3085003f  andi        $a1, $a0, 0x3F
    ctx->pc = 0x167694u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x167698: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x167698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x16769c: 0xab2814  dsllv       $a1, $t3, $a1
    ctx->pc = 0x16769cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) << (GPR_U32(ctx, 5) & 0x3F));
    // 0x1676a0: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x1676a0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1676a4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1676a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1676a8: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x1676a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x1676ac: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x1676acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1676b0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1676b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1676b4: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1676b4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1676b8: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x1676B8u;
    {
        const bool branch_taken_0x1676b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1676BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676B8u;
        // 0x1676bc: 0xfc870000  sd          $a3, 0x0($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1676b8) {
            ctx->pc = 0x167728u;
            goto label_167728;
        }
    }
    ctx->pc = 0x1676C0u;
    // 0x1676c0: 0xdd470018  ld          $a3, 0x18($t2)
    ctx->pc = 0x1676c0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x1676c4: 0x26020034  addiu       $v0, $s0, 0x34
    ctx->pc = 0x1676c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x1676c8: 0x22982  srl         $a1, $v0, 6
    ctx->pc = 0x1676c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x1676cc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1676ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1676d0: 0x3046003f  andi        $a2, $v0, 0x3F
    ctx->pc = 0x1676d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1676d4: 0x1252821  addu        $a1, $t1, $a1
    ctx->pc = 0x1676d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x1676d8: 0xcb3014  dsllv       $a2, $t3, $a2
    ctx->pc = 0x1676d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) << (GPR_U32(ctx, 6) & 0x3F));
    // 0x1676dc: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x1676dcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1676e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1676e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1676e4: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1676e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1676e8: 0x26040036  addiu       $a0, $s0, 0x36
    ctx->pc = 0x1676e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 54));
    // 0x1676ec: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1676ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1676f0: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x1676f0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
    // 0x1676f4: 0xfc470000  sd          $a3, 0x0($v0)
    ctx->pc = 0x1676f4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 7));
    // 0x1676f8: 0xdd460020  ld          $a2, 0x20($t2)
    ctx->pc = 0x1676f8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x1676fc: 0x41982  srl         $v1, $a0, 6
    ctx->pc = 0x1676fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
    // 0x167700: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x167700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x167704: 0x3085003f  andi        $a1, $a0, 0x3F
    ctx->pc = 0x167704u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x167708: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x167708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x16770c: 0xab2814  dsllv       $a1, $t3, $a1
    ctx->pc = 0x16770cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) << (GPR_U32(ctx, 5) & 0x3F));
    // 0x167710: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x167710u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x167714: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x167714u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x167718: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x167718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x16771c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x16771cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x167720: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x167720u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x167724: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x167724u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
label_167728:
    // 0x167728: 0xc059ade  jal         func_166B78
    ctx->pc = 0x167728u;
    SET_GPR_U32(ctx, 31, 0x167730u);
    ctx->pc = 0x16772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167728u;
    // 0x16772c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166B78u, 0x167728u, 0x167730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167730u;
label_167730:
    // 0x167730: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x167730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x167734: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x167734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x167738: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x167738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16773c: 0x3e00008  jr          $ra
    ctx->pc = 0x16773Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16773Cu;
        // 0x167740: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16773Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167744u;
    // 0x167744: 0x0  nop
    ctx->pc = 0x167744u;
    // NOP
    ctx->pc = 0x167748u;
}
