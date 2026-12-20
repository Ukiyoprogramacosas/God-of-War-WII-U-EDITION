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

// Function: func_0013FE10
// Address: 0x13fe10 - 0x1401a0
void func_0013FE10_0x13fe10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013FE10_0x13fe10");
#endif

    switch (ctx->pc) {
        case 0x13fe10u: goto label_13fe10;
        case 0x13fe14u: goto label_13fe14;
        case 0x13fe18u: goto label_13fe18;
        case 0x13fe1cu: goto label_13fe1c;
        case 0x13fe20u: goto label_13fe20;
        case 0x13fe24u: goto label_13fe24;
        case 0x13fe28u: goto label_13fe28;
        case 0x13fe2cu: goto label_13fe2c;
        case 0x13fe30u: goto label_13fe30;
        case 0x13fe34u: goto label_13fe34;
        case 0x13fe38u: goto label_13fe38;
        case 0x13fe3cu: goto label_13fe3c;
        case 0x13fe40u: goto label_13fe40;
        case 0x13fe44u: goto label_13fe44;
        case 0x13fe48u: goto label_13fe48;
        case 0x13fe4cu: goto label_13fe4c;
        case 0x13fe50u: goto label_13fe50;
        case 0x13fe54u: goto label_13fe54;
        case 0x13fe58u: goto label_13fe58;
        case 0x13fe5cu: goto label_13fe5c;
        case 0x13fe60u: goto label_13fe60;
        case 0x13fe64u: goto label_13fe64;
        case 0x13fe68u: goto label_13fe68;
        case 0x13fe6cu: goto label_13fe6c;
        case 0x13fe70u: goto label_13fe70;
        case 0x13fe74u: goto label_13fe74;
        case 0x13fe78u: goto label_13fe78;
        case 0x13fe7cu: goto label_13fe7c;
        case 0x13fe80u: goto label_13fe80;
        case 0x13fe84u: goto label_13fe84;
        case 0x13fe88u: goto label_13fe88;
        case 0x13fe8cu: goto label_13fe8c;
        case 0x13fe90u: goto label_13fe90;
        case 0x13fe94u: goto label_13fe94;
        case 0x13fe98u: goto label_13fe98;
        case 0x13fe9cu: goto label_13fe9c;
        case 0x13fea0u: goto label_13fea0;
        case 0x13fea4u: goto label_13fea4;
        case 0x13fea8u: goto label_13fea8;
        case 0x13feacu: goto label_13feac;
        case 0x13feb0u: goto label_13feb0;
        case 0x13feb4u: goto label_13feb4;
        case 0x13feb8u: goto label_13feb8;
        case 0x13febcu: goto label_13febc;
        case 0x13fec0u: goto label_13fec0;
        case 0x13fec4u: goto label_13fec4;
        case 0x13fec8u: goto label_13fec8;
        case 0x13feccu: goto label_13fecc;
        case 0x13fed0u: goto label_13fed0;
        case 0x13fed4u: goto label_13fed4;
        case 0x13fed8u: goto label_13fed8;
        case 0x13fedcu: goto label_13fedc;
        case 0x13fee0u: goto label_13fee0;
        case 0x13fee4u: goto label_13fee4;
        case 0x13fee8u: goto label_13fee8;
        case 0x13feecu: goto label_13feec;
        case 0x13fef0u: goto label_13fef0;
        case 0x13fef4u: goto label_13fef4;
        case 0x13fef8u: goto label_13fef8;
        case 0x13fefcu: goto label_13fefc;
        case 0x13ff00u: goto label_13ff00;
        case 0x13ff04u: goto label_13ff04;
        case 0x13ff08u: goto label_13ff08;
        case 0x13ff0cu: goto label_13ff0c;
        case 0x13ff10u: goto label_13ff10;
        case 0x13ff14u: goto label_13ff14;
        case 0x13ff18u: goto label_13ff18;
        case 0x13ff1cu: goto label_13ff1c;
        case 0x13ff20u: goto label_13ff20;
        case 0x13ff24u: goto label_13ff24;
        case 0x13ff28u: goto label_13ff28;
        case 0x13ff2cu: goto label_13ff2c;
        case 0x13ff30u: goto label_13ff30;
        case 0x13ff34u: goto label_13ff34;
        case 0x13ff38u: goto label_13ff38;
        case 0x13ff3cu: goto label_13ff3c;
        case 0x13ff40u: goto label_13ff40;
        case 0x13ff44u: goto label_13ff44;
        case 0x13ff48u: goto label_13ff48;
        case 0x13ff4cu: goto label_13ff4c;
        case 0x13ff50u: goto label_13ff50;
        case 0x13ff54u: goto label_13ff54;
        case 0x13ff58u: goto label_13ff58;
        case 0x13ff5cu: goto label_13ff5c;
        case 0x13ff60u: goto label_13ff60;
        case 0x13ff64u: goto label_13ff64;
        case 0x13ff68u: goto label_13ff68;
        case 0x13ff6cu: goto label_13ff6c;
        case 0x13ff70u: goto label_13ff70;
        case 0x13ff74u: goto label_13ff74;
        case 0x13ff78u: goto label_13ff78;
        case 0x13ff7cu: goto label_13ff7c;
        case 0x13ff80u: goto label_13ff80;
        case 0x13ff84u: goto label_13ff84;
        case 0x13ff88u: goto label_13ff88;
        case 0x13ff8cu: goto label_13ff8c;
        case 0x13ff90u: goto label_13ff90;
        case 0x13ff94u: goto label_13ff94;
        case 0x13ff98u: goto label_13ff98;
        case 0x13ff9cu: goto label_13ff9c;
        case 0x13ffa0u: goto label_13ffa0;
        case 0x13ffa4u: goto label_13ffa4;
        case 0x13ffa8u: goto label_13ffa8;
        case 0x13ffacu: goto label_13ffac;
        case 0x13ffb0u: goto label_13ffb0;
        case 0x13ffb4u: goto label_13ffb4;
        case 0x13ffb8u: goto label_13ffb8;
        case 0x13ffbcu: goto label_13ffbc;
        case 0x13ffc0u: goto label_13ffc0;
        case 0x13ffc4u: goto label_13ffc4;
        case 0x13ffc8u: goto label_13ffc8;
        case 0x13ffccu: goto label_13ffcc;
        case 0x13ffd0u: goto label_13ffd0;
        case 0x13ffd4u: goto label_13ffd4;
        case 0x13ffd8u: goto label_13ffd8;
        case 0x13ffdcu: goto label_13ffdc;
        case 0x13ffe0u: goto label_13ffe0;
        case 0x13ffe4u: goto label_13ffe4;
        case 0x13ffe8u: goto label_13ffe8;
        case 0x13ffecu: goto label_13ffec;
        case 0x13fff0u: goto label_13fff0;
        case 0x13fff4u: goto label_13fff4;
        case 0x13fff8u: goto label_13fff8;
        case 0x13fffcu: goto label_13fffc;
        case 0x140000u: goto label_140000;
        case 0x140004u: goto label_140004;
        case 0x140008u: goto label_140008;
        case 0x14000cu: goto label_14000c;
        case 0x140010u: goto label_140010;
        case 0x140014u: goto label_140014;
        case 0x140018u: goto label_140018;
        case 0x14001cu: goto label_14001c;
        case 0x140020u: goto label_140020;
        case 0x140024u: goto label_140024;
        case 0x140028u: goto label_140028;
        case 0x14002cu: goto label_14002c;
        case 0x140030u: goto label_140030;
        case 0x140034u: goto label_140034;
        case 0x140038u: goto label_140038;
        case 0x14003cu: goto label_14003c;
        case 0x140040u: goto label_140040;
        case 0x140044u: goto label_140044;
        case 0x140048u: goto label_140048;
        case 0x14004cu: goto label_14004c;
        case 0x140050u: goto label_140050;
        case 0x140054u: goto label_140054;
        case 0x140058u: goto label_140058;
        case 0x14005cu: goto label_14005c;
        case 0x140060u: goto label_140060;
        case 0x140064u: goto label_140064;
        case 0x140068u: goto label_140068;
        case 0x14006cu: goto label_14006c;
        case 0x140070u: goto label_140070;
        case 0x140074u: goto label_140074;
        case 0x140078u: goto label_140078;
        case 0x14007cu: goto label_14007c;
        case 0x140080u: goto label_140080;
        case 0x140084u: goto label_140084;
        case 0x140088u: goto label_140088;
        case 0x14008cu: goto label_14008c;
        case 0x140090u: goto label_140090;
        case 0x140094u: goto label_140094;
        case 0x140098u: goto label_140098;
        case 0x14009cu: goto label_14009c;
        case 0x1400a0u: goto label_1400a0;
        case 0x1400a4u: goto label_1400a4;
        case 0x1400a8u: goto label_1400a8;
        case 0x1400acu: goto label_1400ac;
        case 0x1400b0u: goto label_1400b0;
        case 0x1400b4u: goto label_1400b4;
        case 0x1400b8u: goto label_1400b8;
        case 0x1400bcu: goto label_1400bc;
        case 0x1400c0u: goto label_1400c0;
        case 0x1400c4u: goto label_1400c4;
        case 0x1400c8u: goto label_1400c8;
        case 0x1400ccu: goto label_1400cc;
        case 0x1400d0u: goto label_1400d0;
        case 0x1400d4u: goto label_1400d4;
        case 0x1400d8u: goto label_1400d8;
        case 0x1400dcu: goto label_1400dc;
        case 0x1400e0u: goto label_1400e0;
        case 0x1400e4u: goto label_1400e4;
        case 0x1400e8u: goto label_1400e8;
        case 0x1400ecu: goto label_1400ec;
        case 0x1400f0u: goto label_1400f0;
        case 0x1400f4u: goto label_1400f4;
        case 0x1400f8u: goto label_1400f8;
        case 0x1400fcu: goto label_1400fc;
        case 0x140100u: goto label_140100;
        case 0x140104u: goto label_140104;
        case 0x140108u: goto label_140108;
        case 0x14010cu: goto label_14010c;
        case 0x140110u: goto label_140110;
        case 0x140114u: goto label_140114;
        case 0x140118u: goto label_140118;
        case 0x14011cu: goto label_14011c;
        case 0x140120u: goto label_140120;
        case 0x140124u: goto label_140124;
        case 0x140128u: goto label_140128;
        case 0x14012cu: goto label_14012c;
        case 0x140130u: goto label_140130;
        case 0x140134u: goto label_140134;
        case 0x140138u: goto label_140138;
        case 0x14013cu: goto label_14013c;
        case 0x140140u: goto label_140140;
        case 0x140144u: goto label_140144;
        case 0x140148u: goto label_140148;
        case 0x14014cu: goto label_14014c;
        case 0x140150u: goto label_140150;
        case 0x140154u: goto label_140154;
        case 0x140158u: goto label_140158;
        case 0x14015cu: goto label_14015c;
        case 0x140160u: goto label_140160;
        case 0x140164u: goto label_140164;
        case 0x140168u: goto label_140168;
        case 0x14016cu: goto label_14016c;
        case 0x140170u: goto label_140170;
        case 0x140174u: goto label_140174;
        case 0x140178u: goto label_140178;
        case 0x14017cu: goto label_14017c;
        case 0x140180u: goto label_140180;
        case 0x140184u: goto label_140184;
        case 0x140188u: goto label_140188;
        case 0x14018cu: goto label_14018c;
        case 0x140190u: goto label_140190;
        case 0x140194u: goto label_140194;
        case 0x140198u: goto label_140198;
        case 0x14019cu: goto label_14019c;
        default: break;
    }

    ctx->pc = 0x13fe10u;

label_13fe10:
    // 0x13fe10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13fe10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_13fe14:
    // 0x13fe14: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x13fe14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_13fe18:
    // 0x13fe18: 0x3c14002d  lui         $s4, 0x2D
    ctx->pc = 0x13fe18u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)45 << 16));
label_13fe1c:
    // 0x13fe1c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x13fe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_13fe20:
    // 0x13fe20: 0x8e90bbb0  lw          $s0, -0x4450($s4)
    ctx->pc = 0x13fe20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294949808)));
label_13fe24:
    // 0x13fe24: 0x2682bbb0  addiu       $v0, $s4, -0x4450
    ctx->pc = 0x13fe24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294949808));
label_13fe28:
    // 0x13fe28: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x13fe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_13fe2c:
    // 0x13fe2c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x13fe2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_13fe30:
    // 0x13fe30: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x13fe30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_13fe34:
    // 0x13fe34: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x13fe34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_13fe38:
    // 0x13fe38: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x13fe38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_13fe3c:
    // 0x13fe3c: 0x1202004c  beq         $s0, $v0, . + 4 + (0x4C << 2)
label_13fe40:
    if (ctx->pc == 0x13FE40u) {
        ctx->pc = 0x13FE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FE3Cu;
        // 0x13fe40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FE44u;
        goto label_13fe44;
    }
    ctx->pc = 0x13FE3Cu;
    {
        const bool branch_taken_0x13fe3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x13FE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FE3Cu;
        // 0x13fe40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fe3c) {
            ctx->pc = 0x13FF70u;
            goto label_13ff70;
        }
    }
    ctx->pc = 0x13FE44u;
label_13fe44:
    // 0x13fe44: 0x8e120008  lw          $s2, 0x8($s0)
    ctx->pc = 0x13fe44u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_13fe48:
    // 0x13fe48: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x13fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_13fe4c:
    // 0x13fe4c: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
label_13fe50:
    if (ctx->pc == 0x13FE50u) {
        ctx->pc = 0x13FE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FE4Cu;
        // 0x13fe50: 0x3c130033  lui         $s3, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FE54u;
        goto label_13fe54;
    }
    ctx->pc = 0x13FE4Cu;
    {
        const bool branch_taken_0x13fe4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FE4Cu;
        // 0x13fe50: 0x3c130033  lui         $s3, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fe4c) {
            ctx->pc = 0x13FF60u;
            goto label_13ff60;
        }
    }
    ctx->pc = 0x13FE54u;
label_13fe54:
    // 0x13fe54: 0x8e63ed60  lw          $v1, -0x12A0($s3)
    ctx->pc = 0x13fe54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962528)));
label_13fe58:
    // 0x13fe58: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x13fe58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_13fe5c:
    // 0x13fe5c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x13fe5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_13fe60:
    // 0x13fe60: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_13fe64:
    if (ctx->pc == 0x13FE64u) {
        ctx->pc = 0x13FE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FE60u;
        // 0x13fe64: 0x8e510000  lw          $s1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FE68u;
        goto label_13fe68;
    }
    ctx->pc = 0x13FE60u;
    {
        const bool branch_taken_0x13fe60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FE60u;
        // 0x13fe64: 0x8e510000  lw          $s1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fe60) {
            ctx->pc = 0x13FE90u;
            goto label_13fe90;
        }
    }
    ctx->pc = 0x13FE68u;
label_13fe68:
    // 0x13fe68: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x13fe68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_13fe6c:
    // 0x13fe6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13fe6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13fe70:
    // 0x13fe70: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x13fe70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
label_13fe74:
    // 0x13fe74: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x13fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_13fe78:
    // 0x13fe78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x13fe78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_13fe7c:
    // 0x13fe7c: 0x8c84f168  lw          $a0, -0xE98($a0)
    ctx->pc = 0x13fe7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963560)));
label_13fe80:
    // 0x13fe80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x13fe80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_13fe84:
    // 0x13fe84: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x13fe84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_13fe88:
    // 0x13fe88: 0x8e63ed60  lw          $v1, -0x12A0($s3)
    ctx->pc = 0x13fe88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962528)));
label_13fe8c:
    // 0x13fe8c: 0x0  nop
    ctx->pc = 0x13fe8cu;
    // NOP
label_13fe90:
    // 0x13fe90: 0x3c150033  lui         $s5, 0x33
    ctx->pc = 0x13fe90u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)51 << 16));
label_13fe94:
    // 0x13fe94: 0x26a5ed68  addiu       $a1, $s5, -0x1298
    ctx->pc = 0x13fe94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962536));
label_13fe98:
    // 0x13fe98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13fe98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13fe9c:
    // 0x13fe9c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x13fe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_13fea0:
    // 0x13fea0: 0x3c16002d  lui         $s6, 0x2D
    ctx->pc = 0x13fea0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)45 << 16));
label_13fea4:
    // 0x13fea4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x13fea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13fea8:
    // 0x13fea8: 0xae63ed60  sw          $v1, -0x12A0($s3)
    ctx->pc = 0x13fea8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294962528), GPR_U32(ctx, 3));
label_13feac:
    // 0x13feac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x13feacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_13feb0:
    // 0x13feb0: 0xc04fe32  jal         func_13F8C8
label_13feb4:
    if (ctx->pc == 0x13FEB4u) {
        ctx->pc = 0x13FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FEB0u;
        // 0x13feb4: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FEB8u;
        goto label_13feb8;
    }
    ctx->pc = 0x13FEB0u;
    SET_GPR_U32(ctx, 31, 0x13FEB8u);
    ctx->pc = 0x13FEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FEB0u;
    // 0x13feb4: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x13FEB0u, 0x13FEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FEB8u;
label_13feb8:
    // 0x13feb8: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x13feb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_13febc:
    // 0x13febc: 0x26c4bb98  addiu       $a0, $s6, -0x4468
    ctx->pc = 0x13febcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949784));
label_13fec0:
    // 0x13fec0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x13fec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_13fec4:
    // 0x13fec4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13fec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_13fec8:
    // 0x13fec8: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x13fec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_13fecc:
    // 0x13fecc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x13feccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13fed0:
    // 0x13fed0: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x13fed0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_13fed4:
    // 0x13fed4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13fed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_13fed8:
    // 0x13fed8: 0xa0f809  jalr        $a1
label_13fedc:
    if (ctx->pc == 0x13FEDCu) {
        ctx->pc = 0x13FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FED8u;
        // 0x13fedc: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FEE0u;
        goto label_13fee0;
    }
    ctx->pc = 0x13FED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x13FEE0u);
        ctx->pc = 0x13FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FED8u;
        // 0x13fedc: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FED8u, 0x13FEE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13FEE0u;
label_13fee0:
    // 0x13fee0: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x13fee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_13fee4:
    // 0x13fee4: 0x8c64f168  lw          $a0, -0xE98($v1)
    ctx->pc = 0x13fee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963560)));
label_13fee8:
    // 0x13fee8: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x13fee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_13feec:
    // 0x13feec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_13fef0:
    if (ctx->pc == 0x13FEF0u) {
        ctx->pc = 0x13FEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FEECu;
        // 0x13fef0: 0x8e62ed60  lw          $v0, -0x12A0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FEF4u;
        goto label_13fef4;
    }
    ctx->pc = 0x13FEECu;
    {
        const bool branch_taken_0x13feec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FEECu;
        // 0x13fef0: 0x8e62ed60  lw          $v0, -0x12A0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13feec) {
            ctx->pc = 0x13FF18u;
            goto label_13ff18;
        }
    }
    ctx->pc = 0x13FEF4u;
label_13fef4:
    // 0x13fef4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x13fef4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_13fef8:
    // 0x13fef8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x13fef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_13fefc:
    // 0x13fefc: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x13fefcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_13ff00:
    // 0x13ff00: 0x0  nop
    ctx->pc = 0x13ff00u;
    // NOP
label_13ff04:
    // 0x13ff04: 0x0  nop
    ctx->pc = 0x13ff04u;
    // NOP
label_13ff08:
    // 0x13ff08: 0x0  nop
    ctx->pc = 0x13ff08u;
    // NOP
label_13ff0c:
    // 0x13ff0c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_13ff10:
    if (ctx->pc == 0x13FF10u) {
        ctx->pc = 0x13FF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF0Cu;
        // 0x13ff10: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FF14u;
        goto label_13ff14;
    }
    ctx->pc = 0x13FF0Cu;
    {
        const bool branch_taken_0x13ff0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ff0c) {
            ctx->pc = 0x13FF10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FF0Cu;
            // 0x13ff10: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13FEF8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_13fef8;
        }
    }
    ctx->pc = 0x13FF14u;
label_13ff14:
    // 0x13ff14: 0x8e62ed60  lw          $v0, -0x12A0($s3)
    ctx->pc = 0x13ff14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962528)));
label_13ff18:
    // 0x13ff18: 0x26a5ed68  addiu       $a1, $s5, -0x1298
    ctx->pc = 0x13ff18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962536));
label_13ff1c:
    // 0x13ff1c: 0xac64f168  sw          $a0, -0xE98($v1)
    ctx->pc = 0x13ff1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963560), GPR_U32(ctx, 4));
label_13ff20:
    // 0x13ff20: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x13ff20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_13ff24:
    // 0x13ff24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13ff24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_13ff28:
    // 0x13ff28: 0xae66ed60  sw          $a2, -0x12A0($s3)
    ctx->pc = 0x13ff28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294962528), GPR_U32(ctx, 6));
label_13ff2c:
    // 0x13ff2c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x13ff2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_13ff30:
    // 0x13ff30: 0x2cc30100  sltiu       $v1, $a2, 0x100
    ctx->pc = 0x13ff30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_13ff34:
    // 0x13ff34: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13ff34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13ff38:
    // 0x13ff38: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_13ff3c:
    if (ctx->pc == 0x13FF3Cu) {
        ctx->pc = 0x13FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF38u;
        // 0x13ff3c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FF40u;
        goto label_13ff40;
    }
    ctx->pc = 0x13FF38u;
    {
        const bool branch_taken_0x13ff38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF38u;
        // 0x13ff3c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ff38) {
            ctx->pc = 0x13FF50u;
            goto label_13ff50;
        }
    }
    ctx->pc = 0x13FF40u;
label_13ff40:
    // 0x13ff40: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x13ff40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_13ff44:
    // 0x13ff44: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x13ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_13ff48:
    // 0x13ff48: 0xc04fe32  jal         func_13F8C8
label_13ff4c:
    if (ctx->pc == 0x13FF4Cu) {
        ctx->pc = 0x13FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF48u;
        // 0x13ff4c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FF50u;
        goto label_13ff50;
    }
    ctx->pc = 0x13FF48u;
    SET_GPR_U32(ctx, 31, 0x13FF50u);
    ctx->pc = 0x13FF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FF48u;
    // 0x13ff4c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x13FF48u, 0x13FF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FF50u;
label_13ff50:
    // 0x13ff50: 0x26c3bb98  addiu       $v1, $s6, -0x4468
    ctx->pc = 0x13ff50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949784));
label_13ff54:
    // 0x13ff54: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x13ff54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_13ff58:
    // 0x13ff58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x13ff58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_13ff5c:
    // 0x13ff5c: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x13ff5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_13ff60:
    // 0x13ff60: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x13ff60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13ff64:
    // 0x13ff64: 0x2682bbb0  addiu       $v0, $s4, -0x4450
    ctx->pc = 0x13ff64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294949808));
label_13ff68:
    // 0x13ff68: 0x5602ffb7  bnel        $s0, $v0, . + 4 + (-0x49 << 2)
label_13ff6c:
    if (ctx->pc == 0x13FF6Cu) {
        ctx->pc = 0x13FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF68u;
        // 0x13ff6c: 0x8e120008  lw          $s2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FF70u;
        goto label_13ff70;
    }
    ctx->pc = 0x13FF68u;
    {
        const bool branch_taken_0x13ff68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x13ff68) {
            ctx->pc = 0x13FF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FF68u;
            // 0x13ff6c: 0x8e120008  lw          $s2, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13FE48u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_13fe48;
        }
    }
    ctx->pc = 0x13FF70u;
label_13ff70:
    // 0x13ff70: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x13ff70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
label_13ff74:
    // 0x13ff74: 0x8c50bbb0  lw          $s0, -0x4450($v0)
    ctx->pc = 0x13ff74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294949808)));
label_13ff78:
    // 0x13ff78: 0x2442bbb0  addiu       $v0, $v0, -0x4450
    ctx->pc = 0x13ff78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949808));
label_13ff7c:
    // 0x13ff7c: 0x5202007f  beql        $s0, $v0, . + 4 + (0x7F << 2)
label_13ff80:
    if (ctx->pc == 0x13FF80u) {
        ctx->pc = 0x13FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF7Cu;
        // 0x13ff80: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FF84u;
        goto label_13ff84;
    }
    ctx->pc = 0x13FF7Cu;
    {
        const bool branch_taken_0x13ff7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x13ff7c) {
            ctx->pc = 0x13FF80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FF7Cu;
            // 0x13ff80: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14017Cu;
            goto label_14017c;
        }
    }
    ctx->pc = 0x13FF84u;
label_13ff84:
    // 0x13ff84: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x13ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_13ff88:
    // 0x13ff88: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x13ff88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_13ff8c:
    // 0x13ff8c: 0x51043  sra         $v0, $a1, 1
    ctx->pc = 0x13ff8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 1));
label_13ff90:
    // 0x13ff90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x13ff90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_13ff94:
    // 0x13ff94: 0x54400074  bnel        $v0, $zero, . + 4 + (0x74 << 2)
label_13ff98:
    if (ctx->pc == 0x13FF98u) {
        ctx->pc = 0x13FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF94u;
        // 0x13ff98: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FF9Cu;
        goto label_13ff9c;
    }
    ctx->pc = 0x13FF94u;
    {
        const bool branch_taken_0x13ff94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ff94) {
            ctx->pc = 0x13FF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FF94u;
            // 0x13ff98: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140168u;
            goto label_140168;
        }
    }
    ctx->pc = 0x13FF9Cu;
label_13ff9c:
    // 0x13ff9c: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x13ff9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
label_13ffa0:
    // 0x13ffa0: 0x54400071  bnel        $v0, $zero, . + 4 + (0x71 << 2)
label_13ffa4:
    if (ctx->pc == 0x13FFA4u) {
        ctx->pc = 0x13FFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFA0u;
        // 0x13ffa4: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FFA8u;
        goto label_13ffa8;
    }
    ctx->pc = 0x13FFA0u;
    {
        const bool branch_taken_0x13ffa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ffa0) {
            ctx->pc = 0x13FFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FFA0u;
            // 0x13ffa4: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140168u;
            goto label_140168;
        }
    }
    ctx->pc = 0x13FFA8u;
label_13ffa8:
    // 0x13ffa8: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x13ffa8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_13ffac:
    // 0x13ffac: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x13ffacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13ffb0:
    // 0x13ffb0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x13ffb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_13ffb4:
    // 0x13ffb4: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_13ffb8:
    if (ctx->pc == 0x13FFB8u) {
        ctx->pc = 0x13FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFB4u;
        // 0x13ffb8: 0x3c05002d  lui         $a1, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FFBCu;
        goto label_13ffbc;
    }
    ctx->pc = 0x13FFB4u;
    {
        const bool branch_taken_0x13ffb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x13FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFB4u;
        // 0x13ffb8: 0x3c05002d  lui         $a1, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ffb4) {
            ctx->pc = 0x13FFFCu;
            goto label_13fffc;
        }
    }
    ctx->pc = 0x13FFBCu;
label_13ffbc:
    // 0x13ffbc: 0x1000006a  b           . + 4 + (0x6A << 2)
label_13ffc0:
    if (ctx->pc == 0x13FFC0u) {
        ctx->pc = 0x13FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFBCu;
        // 0x13ffc0: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FFC4u;
        goto label_13ffc4;
    }
    ctx->pc = 0x13FFBCu;
    {
        const bool branch_taken_0x13ffbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFBCu;
        // 0x13ffc0: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ffbc) {
            ctx->pc = 0x140168u;
            goto label_140168;
        }
    }
    ctx->pc = 0x13FFC4u;
label_13ffc4:
    // 0x13ffc4: 0x0  nop
    ctx->pc = 0x13ffc4u;
    // NOP
label_13ffc8:
    // 0x13ffc8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x13ffc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_13ffcc:
    // 0x13ffcc: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x13ffccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_13ffd0:
    // 0x13ffd0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x13ffd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_13ffd4:
    // 0x13ffd4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_13ffd8:
    if (ctx->pc == 0x13FFD8u) {
        ctx->pc = 0x13FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFD4u;
        // 0x13ffd8: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FFDCu;
        goto label_13ffdc;
    }
    ctx->pc = 0x13FFD4u;
    {
        const bool branch_taken_0x13ffd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ffd4) {
            ctx->pc = 0x13FFD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FFD4u;
            // 0x13ffd8: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140000u;
            goto label_140000;
        }
    }
    ctx->pc = 0x13FFDCu;
label_13ffdc:
    // 0x13ffdc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x13ffdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_13ffe0:
    // 0x13ffe0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_13ffe4:
    if (ctx->pc == 0x13FFE4u) {
        ctx->pc = 0x13FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFE0u;
        // 0x13ffe4: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FFE8u;
        goto label_13ffe8;
    }
    ctx->pc = 0x13FFE0u;
    {
        const bool branch_taken_0x13ffe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ffe0) {
            ctx->pc = 0x13FFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FFE0u;
            // 0x13ffe4: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140000u;
            goto label_140000;
        }
    }
    ctx->pc = 0x13FFE8u;
label_13ffe8:
    // 0x13ffe8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x13ffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13ffec:
    // 0x13ffec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x13ffecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_13fff0:
    // 0x13fff0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13fff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13fff4:
    // 0x13fff4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_13fff8:
    if (ctx->pc == 0x13FFF8u) {
        ctx->pc = 0x13FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFF4u;
        // 0x13fff8: 0x3c02002d  lui         $v0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FFFCu;
        goto label_13fffc;
    }
    ctx->pc = 0x13FFF4u;
    {
        const bool branch_taken_0x13fff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFF4u;
        // 0x13fff8: 0x3c02002d  lui         $v0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fff4) {
            ctx->pc = 0x140010u;
            goto label_140010;
        }
    }
    ctx->pc = 0x13FFFCu;
label_13fffc:
    // 0x13fffc: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x13fffcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_140000:
    // 0x140000: 0x24a2bbb0  addiu       $v0, $a1, -0x4450
    ctx->pc = 0x140000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949808));
label_140004:
    // 0x140004: 0x5602fff0  bnel        $s0, $v0, . + 4 + (-0x10 << 2)
label_140008:
    if (ctx->pc == 0x140008u) {
        ctx->pc = 0x140008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140004u;
        // 0x140008: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14000Cu;
        goto label_14000c;
    }
    ctx->pc = 0x140004u;
    {
        const bool branch_taken_0x140004 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x140004) {
            ctx->pc = 0x140008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140004u;
            // 0x140008: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13FFC8u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_13ffc8;
        }
    }
    ctx->pc = 0x14000Cu;
label_14000c:
    // 0x14000c: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x14000cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
label_140010:
    // 0x140010: 0x2442bbb0  addiu       $v0, $v0, -0x4450
    ctx->pc = 0x140010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949808));
label_140014:
    // 0x140014: 0x12020054  beq         $s0, $v0, . + 4 + (0x54 << 2)
label_140018:
    if (ctx->pc == 0x140018u) {
        ctx->pc = 0x140018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140014u;
        // 0x140018: 0x3c120033  lui         $s2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14001Cu;
        goto label_14001c;
    }
    ctx->pc = 0x140014u;
    {
        const bool branch_taken_0x140014 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x140018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140014u;
        // 0x140018: 0x3c120033  lui         $s2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140014) {
            ctx->pc = 0x140168u;
            goto label_140168;
        }
    }
    ctx->pc = 0x14001Cu;
label_14001c:
    // 0x14001c: 0x8e43ed60  lw          $v1, -0x12A0($s2)
    ctx->pc = 0x14001cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294962528)));
label_140020:
    // 0x140020: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x140020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_140024:
    // 0x140024: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x140024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_140028:
    // 0x140028: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_14002c:
    if (ctx->pc == 0x14002Cu) {
        ctx->pc = 0x14002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140028u;
        // 0x14002c: 0x3c130033  lui         $s3, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140030u;
        goto label_140030;
    }
    ctx->pc = 0x140028u;
    {
        const bool branch_taken_0x140028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140028u;
        // 0x14002c: 0x3c130033  lui         $s3, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140028) {
            ctx->pc = 0x140058u;
            goto label_140058;
        }
    }
    ctx->pc = 0x140030u;
label_140030:
    // 0x140030: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x140030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_140034:
    // 0x140034: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x140034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_140038:
    // 0x140038: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x140038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
label_14003c:
    // 0x14003c: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x14003cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_140040:
    // 0x140040: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x140040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_140044:
    // 0x140044: 0x8c84f168  lw          $a0, -0xE98($a0)
    ctx->pc = 0x140044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963560)));
label_140048:
    // 0x140048: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x140048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_14004c:
    // 0x14004c: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x14004cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_140050:
    // 0x140050: 0x8e43ed60  lw          $v1, -0x12A0($s2)
    ctx->pc = 0x140050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294962528)));
label_140054:
    // 0x140054: 0x0  nop
    ctx->pc = 0x140054u;
    // NOP
label_140058:
    // 0x140058: 0x2665ed68  addiu       $a1, $s3, -0x1298
    ctx->pc = 0x140058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294962536));
label_14005c:
    // 0x14005c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14005cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_140060:
    // 0x140060: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x140060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_140064:
    // 0x140064: 0x3c14002d  lui         $s4, 0x2D
    ctx->pc = 0x140064u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)45 << 16));
label_140068:
    // 0x140068: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x140068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_14006c:
    // 0x14006c: 0xae43ed60  sw          $v1, -0x12A0($s2)
    ctx->pc = 0x14006cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294962528), GPR_U32(ctx, 3));
label_140070:
    // 0x140070: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x140070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_140074:
    // 0x140074: 0xc04fe32  jal         func_13F8C8
label_140078:
    if (ctx->pc == 0x140078u) {
        ctx->pc = 0x140078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140074u;
        // 0x140078: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14007Cu;
        goto label_14007c;
    }
    ctx->pc = 0x140074u;
    SET_GPR_U32(ctx, 31, 0x14007Cu);
    ctx->pc = 0x140078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140074u;
    // 0x140078: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x140074u, 0x14007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14007Cu;
label_14007c:
    // 0x14007c: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x14007cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_140080:
    // 0x140080: 0x2684bb98  addiu       $a0, $s4, -0x4468
    ctx->pc = 0x140080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294949784));
label_140084:
    // 0x140084: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x140084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_140088:
    // 0x140088: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x140088u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
label_14008c:
    // 0x14008c: 0x3c092000  lui         $t1, 0x2000
    ctx->pc = 0x14008cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)8192 << 16));
label_140090:
    // 0x140090: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x140090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_140094:
    // 0x140094: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x140094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_140098:
    // 0x140098: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x140098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_14009c:
    // 0x14009c: 0x8d07f168  lw          $a3, -0xE98($t0)
    ctx->pc = 0x14009cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294963560)));
label_1400a0:
    // 0x1400a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1400a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1400a4:
    // 0x1400a4: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1400a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1400a8:
    // 0x1400a8: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x1400a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_1400ac:
    // 0x1400ac: 0x30e2000f  andi        $v0, $a3, 0xF
    ctx->pc = 0x1400acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
label_1400b0:
    // 0x1400b0: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1400b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1400b4:
    // 0x1400b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1400b8:
    if (ctx->pc == 0x1400B8u) {
        ctx->pc = 0x1400B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1400B4u;
        // 0x1400b8: 0xac830010  sw          $v1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1400BCu;
        goto label_1400bc;
    }
    ctx->pc = 0x1400B4u;
    {
        const bool branch_taken_0x1400b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1400B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1400B4u;
        // 0x1400b8: 0xac830010  sw          $v1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1400b4) {
            ctx->pc = 0x1400DCu;
            goto label_1400dc;
        }
    }
    ctx->pc = 0x1400BCu;
label_1400bc:
    // 0x1400bc: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1400bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_1400c0:
    // 0x1400c0: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1400c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_1400c4:
    // 0x1400c4: 0x30e2000f  andi        $v0, $a3, 0xF
    ctx->pc = 0x1400c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
label_1400c8:
    // 0x1400c8: 0x0  nop
    ctx->pc = 0x1400c8u;
    // NOP
label_1400cc:
    // 0x1400cc: 0x0  nop
    ctx->pc = 0x1400ccu;
    // NOP
label_1400d0:
    // 0x1400d0: 0x0  nop
    ctx->pc = 0x1400d0u;
    // NOP
label_1400d4:
    // 0x1400d4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_1400d8:
    if (ctx->pc == 0x1400D8u) {
        ctx->pc = 0x1400D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1400D4u;
        // 0x1400d8: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1400DCu;
        goto label_1400dc;
    }
    ctx->pc = 0x1400D4u;
    {
        const bool branch_taken_0x1400d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1400d4) {
            ctx->pc = 0x1400D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1400D4u;
            // 0x1400d8: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1400C0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1400c0;
        }
    }
    ctx->pc = 0x1400DCu;
label_1400dc:
    // 0x1400dc: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x1400dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_1400e0:
    // 0x1400e0: 0xace90000  sw          $t1, 0x0($a3)
    ctx->pc = 0x1400e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 9));
label_1400e4:
    // 0x1400e4: 0xace50004  sw          $a1, 0x4($a3)
    ctx->pc = 0x1400e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5));
label_1400e8:
    // 0x1400e8: 0xad02f168  sw          $v0, -0xE98($t0)
    ctx->pc = 0x1400e8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294963560), GPR_U32(ctx, 2));
label_1400ec:
    // 0x1400ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1400ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1400f0:
    // 0x1400f0: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x1400f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_1400f4:
    // 0x1400f4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1400f8:
    if (ctx->pc == 0x1400F8u) {
        ctx->pc = 0x1400F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1400F4u;
        // 0x1400f8: 0x8e42ed60  lw          $v0, -0x12A0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294962528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1400FCu;
        goto label_1400fc;
    }
    ctx->pc = 0x1400F4u;
    {
        const bool branch_taken_0x1400f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1400F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1400F4u;
        // 0x1400f8: 0x8e42ed60  lw          $v0, -0x12A0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294962528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1400f4) {
            ctx->pc = 0x140120u;
            goto label_140120;
        }
    }
    ctx->pc = 0x1400FCu;
label_1400fc:
    // 0x1400fc: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1400fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_140100:
    // 0x140100: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x140100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_140104:
    // 0x140104: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x140104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_140108:
    // 0x140108: 0x0  nop
    ctx->pc = 0x140108u;
    // NOP
label_14010c:
    // 0x14010c: 0x0  nop
    ctx->pc = 0x14010cu;
    // NOP
label_140110:
    // 0x140110: 0x0  nop
    ctx->pc = 0x140110u;
    // NOP
label_140114:
    // 0x140114: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_140118:
    if (ctx->pc == 0x140118u) {
        ctx->pc = 0x140118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140114u;
        // 0x140118: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14011Cu;
        goto label_14011c;
    }
    ctx->pc = 0x140114u;
    {
        const bool branch_taken_0x140114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140114) {
            ctx->pc = 0x140118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140114u;
            // 0x140118: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140100u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_140100;
        }
    }
    ctx->pc = 0x14011Cu;
label_14011c:
    // 0x14011c: 0x8e42ed60  lw          $v0, -0x12A0($s2)
    ctx->pc = 0x14011cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294962528)));
label_140120:
    // 0x140120: 0x2665ed68  addiu       $a1, $s3, -0x1298
    ctx->pc = 0x140120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294962536));
label_140124:
    // 0x140124: 0xad04f168  sw          $a0, -0xE98($t0)
    ctx->pc = 0x140124u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294963560), GPR_U32(ctx, 4));
label_140128:
    // 0x140128: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x140128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_14012c:
    // 0x14012c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14012cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_140130:
    // 0x140130: 0xae46ed60  sw          $a2, -0x12A0($s2)
    ctx->pc = 0x140130u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294962528), GPR_U32(ctx, 6));
label_140134:
    // 0x140134: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x140134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_140138:
    // 0x140138: 0x2cc30100  sltiu       $v1, $a2, 0x100
    ctx->pc = 0x140138u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_14013c:
    // 0x14013c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14013cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_140140:
    // 0x140140: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_140144:
    if (ctx->pc == 0x140144u) {
        ctx->pc = 0x140144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140140u;
        // 0x140144: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140148u;
        goto label_140148;
    }
    ctx->pc = 0x140140u;
    {
        const bool branch_taken_0x140140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x140144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140140u;
        // 0x140144: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140140) {
            ctx->pc = 0x140158u;
            goto label_140158;
        }
    }
    ctx->pc = 0x140148u;
label_140148:
    // 0x140148: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x140148u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_14014c:
    // 0x14014c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x14014cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_140150:
    // 0x140150: 0xc04fe32  jal         func_13F8C8
label_140154:
    if (ctx->pc == 0x140154u) {
        ctx->pc = 0x140154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140150u;
        // 0x140154: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140158u;
        goto label_140158;
    }
    ctx->pc = 0x140150u;
    SET_GPR_U32(ctx, 31, 0x140158u);
    ctx->pc = 0x140154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140150u;
    // 0x140154: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x140150u, 0x140158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140158u;
label_140158:
    // 0x140158: 0x2683bb98  addiu       $v1, $s4, -0x4468
    ctx->pc = 0x140158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294949784));
label_14015c:
    // 0x14015c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x14015cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_140160:
    // 0x140160: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x140160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_140164:
    // 0x140164: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x140164u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_140168:
    // 0x140168: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x140168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
label_14016c:
    // 0x14016c: 0x2442bbb0  addiu       $v0, $v0, -0x4450
    ctx->pc = 0x14016cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949808));
label_140170:
    // 0x140170: 0x5602ff85  bnel        $s0, $v0, . + 4 + (-0x7B << 2)
label_140174:
    if (ctx->pc == 0x140174u) {
        ctx->pc = 0x140174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140170u;
        // 0x140174: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140178u;
        goto label_140178;
    }
    ctx->pc = 0x140170u;
    {
        const bool branch_taken_0x140170 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x140170) {
            ctx->pc = 0x140174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140170u;
            // 0x140174: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13FF88u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_13ff88;
        }
    }
    ctx->pc = 0x140178u;
label_140178:
    // 0x140178: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x140178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_14017c:
    // 0x14017c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x14017cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_140180:
    // 0x140180: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x140180u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_140184:
    // 0x140184: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x140184u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_140188:
    // 0x140188: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x140188u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_14018c:
    // 0x14018c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x14018cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_140190:
    // 0x140190: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x140190u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_140194:
    // 0x140194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_140198:
    // 0x140198: 0x3e00008  jr          $ra
label_14019c:
    if (ctx->pc == 0x14019Cu) {
        ctx->pc = 0x14019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140198u;
        // 0x14019c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1401A0u;
        goto label_fallthrough_0x140198;
    }
    ctx->pc = 0x140198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140198u;
        // 0x14019c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x140198:
    ctx->pc = 0x1401A0u;
}
