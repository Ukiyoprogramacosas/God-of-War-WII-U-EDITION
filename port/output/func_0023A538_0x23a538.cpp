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

// Function: func_0023A538
// Address: 0x23a538 - 0x23a6c8
void func_0023A538_0x23a538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023A538_0x23a538");
#endif

    switch (ctx->pc) {
        case 0x23a538u: goto label_23a538;
        case 0x23a53cu: goto label_23a53c;
        case 0x23a540u: goto label_23a540;
        case 0x23a544u: goto label_23a544;
        case 0x23a548u: goto label_23a548;
        case 0x23a54cu: goto label_23a54c;
        case 0x23a550u: goto label_23a550;
        case 0x23a554u: goto label_23a554;
        case 0x23a558u: goto label_23a558;
        case 0x23a55cu: goto label_23a55c;
        case 0x23a560u: goto label_23a560;
        case 0x23a564u: goto label_23a564;
        case 0x23a568u: goto label_23a568;
        case 0x23a56cu: goto label_23a56c;
        case 0x23a570u: goto label_23a570;
        case 0x23a574u: goto label_23a574;
        case 0x23a578u: goto label_23a578;
        case 0x23a57cu: goto label_23a57c;
        case 0x23a580u: goto label_23a580;
        case 0x23a584u: goto label_23a584;
        case 0x23a588u: goto label_23a588;
        case 0x23a58cu: goto label_23a58c;
        case 0x23a590u: goto label_23a590;
        case 0x23a594u: goto label_23a594;
        case 0x23a598u: goto label_23a598;
        case 0x23a59cu: goto label_23a59c;
        case 0x23a5a0u: goto label_23a5a0;
        case 0x23a5a4u: goto label_23a5a4;
        case 0x23a5a8u: goto label_23a5a8;
        case 0x23a5acu: goto label_23a5ac;
        case 0x23a5b0u: goto label_23a5b0;
        case 0x23a5b4u: goto label_23a5b4;
        case 0x23a5b8u: goto label_23a5b8;
        case 0x23a5bcu: goto label_23a5bc;
        case 0x23a5c0u: goto label_23a5c0;
        case 0x23a5c4u: goto label_23a5c4;
        case 0x23a5c8u: goto label_23a5c8;
        case 0x23a5ccu: goto label_23a5cc;
        case 0x23a5d0u: goto label_23a5d0;
        case 0x23a5d4u: goto label_23a5d4;
        case 0x23a5d8u: goto label_23a5d8;
        case 0x23a5dcu: goto label_23a5dc;
        case 0x23a5e0u: goto label_23a5e0;
        case 0x23a5e4u: goto label_23a5e4;
        case 0x23a5e8u: goto label_23a5e8;
        case 0x23a5ecu: goto label_23a5ec;
        case 0x23a5f0u: goto label_23a5f0;
        case 0x23a5f4u: goto label_23a5f4;
        case 0x23a5f8u: goto label_23a5f8;
        case 0x23a5fcu: goto label_23a5fc;
        case 0x23a600u: goto label_23a600;
        case 0x23a604u: goto label_23a604;
        case 0x23a608u: goto label_23a608;
        case 0x23a60cu: goto label_23a60c;
        case 0x23a610u: goto label_23a610;
        case 0x23a614u: goto label_23a614;
        case 0x23a618u: goto label_23a618;
        case 0x23a61cu: goto label_23a61c;
        case 0x23a620u: goto label_23a620;
        case 0x23a624u: goto label_23a624;
        case 0x23a628u: goto label_23a628;
        case 0x23a62cu: goto label_23a62c;
        case 0x23a630u: goto label_23a630;
        case 0x23a634u: goto label_23a634;
        case 0x23a638u: goto label_23a638;
        case 0x23a63cu: goto label_23a63c;
        case 0x23a640u: goto label_23a640;
        case 0x23a644u: goto label_23a644;
        case 0x23a648u: goto label_23a648;
        case 0x23a64cu: goto label_23a64c;
        case 0x23a650u: goto label_23a650;
        case 0x23a654u: goto label_23a654;
        case 0x23a658u: goto label_23a658;
        case 0x23a65cu: goto label_23a65c;
        case 0x23a660u: goto label_23a660;
        case 0x23a664u: goto label_23a664;
        case 0x23a668u: goto label_23a668;
        case 0x23a66cu: goto label_23a66c;
        case 0x23a670u: goto label_23a670;
        case 0x23a674u: goto label_23a674;
        case 0x23a678u: goto label_23a678;
        case 0x23a67cu: goto label_23a67c;
        case 0x23a680u: goto label_23a680;
        case 0x23a684u: goto label_23a684;
        case 0x23a688u: goto label_23a688;
        case 0x23a68cu: goto label_23a68c;
        case 0x23a690u: goto label_23a690;
        case 0x23a694u: goto label_23a694;
        case 0x23a698u: goto label_23a698;
        case 0x23a69cu: goto label_23a69c;
        case 0x23a6a0u: goto label_23a6a0;
        case 0x23a6a4u: goto label_23a6a4;
        case 0x23a6a8u: goto label_23a6a8;
        case 0x23a6acu: goto label_23a6ac;
        case 0x23a6b0u: goto label_23a6b0;
        case 0x23a6b4u: goto label_23a6b4;
        case 0x23a6b8u: goto label_23a6b8;
        case 0x23a6bcu: goto label_23a6bc;
        case 0x23a6c0u: goto label_23a6c0;
        case 0x23a6c4u: goto label_23a6c4;
        default: break;
    }

    ctx->pc = 0x23a538u;

label_23a538:
    // 0x23a538: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23a538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_23a53c:
    // 0x23a53c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x23a53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_23a540:
    // 0x23a540: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23a540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_23a544:
    // 0x23a544: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x23a544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_23a548:
    // 0x23a548: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x23a548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23a54c:
    // 0x23a54c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23a54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_23a550:
    // 0x23a550: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23a550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_23a554:
    // 0x23a554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23a558:
    // 0x23a558: 0xc04f58c  jal         func_13D630
label_23a55c:
    if (ctx->pc == 0x23A55Cu) {
        ctx->pc = 0x23A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A558u;
        // 0x23a55c: 0x24b30008  addiu       $s3, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A560u;
        goto label_23a560;
    }
    ctx->pc = 0x23A558u;
    SET_GPR_U32(ctx, 31, 0x23A560u);
    ctx->pc = 0x23A55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A558u;
    // 0x23a55c: 0x24b30008  addiu       $s3, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23A558u, 0x23A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A560u;
label_23a560:
    // 0x23a560: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x23a560u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23a564:
    // 0x23a564: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x23a564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_23a568:
    // 0x23a568: 0x2442dd80  addiu       $v0, $v0, -0x2280
    ctx->pc = 0x23a568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958464));
label_23a56c:
    // 0x23a56c: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x23a56cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_23a570:
    // 0x23a570: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x23a570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23a574:
    // 0x23a574: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23a574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23a578:
    // 0x23a578: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23a578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_23a57c:
    // 0x23a57c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x23a57cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23a580:
    // 0x23a580: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x23a580u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
label_23a584:
    // 0x23a584: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x23a584u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_23a588:
    // 0x23a588: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x23a588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_23a58c:
    // 0x23a58c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x23a58cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_23a590:
    // 0x23a590: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x23a590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_23a594:
    // 0x23a594: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x23a594u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_23a598:
    // 0x23a598: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x23a598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_23a59c:
    // 0x23a59c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x23a59cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_23a5a0:
    // 0x23a5a0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x23a5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_23a5a4:
    // 0x23a5a4: 0xae450008  sw          $a1, 0x8($s2)
    ctx->pc = 0x23a5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 5));
label_23a5a8:
    // 0x23a5a8: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x23a5a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_23a5ac:
    // 0x23a5ac: 0x2644001c  addiu       $a0, $s2, 0x1C
    ctx->pc = 0x23a5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_23a5b0:
    // 0x23a5b0: 0xae470010  sw          $a3, 0x10($s2)
    ctx->pc = 0x23a5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 7));
label_23a5b4:
    // 0x23a5b4: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x23a5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_23a5b8:
    // 0x23a5b8: 0xae460014  sw          $a2, 0x14($s2)
    ctx->pc = 0x23a5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 6));
label_23a5bc:
    // 0x23a5bc: 0xae48000c  sw          $t0, 0xC($s2)
    ctx->pc = 0x23a5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 8));
label_23a5c0:
    // 0x23a5c0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x23a5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_23a5c4:
    // 0x23a5c4: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x23a5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_23a5c8:
    // 0x23a5c8: 0xc0a2644  jal         func_289910
label_23a5cc:
    if (ctx->pc == 0x23A5CCu) {
        ctx->pc = 0x23A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A5C8u;
        // 0x23a5cc: 0xae400018  sw          $zero, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A5D0u;
        goto label_23a5d0;
    }
    ctx->pc = 0x23A5C8u;
    SET_GPR_U32(ctx, 31, 0x23A5D0u);
    ctx->pc = 0x23A5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A5C8u;
    // 0x23a5cc: 0xae400018  sw          $zero, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x23A5C8u, 0x23A5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A5D0u;
label_23a5d0:
    // 0x23a5d0: 0x26440034  addiu       $a0, $s2, 0x34
    ctx->pc = 0x23a5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
label_23a5d4:
    // 0x23a5d4: 0xc0a2644  jal         func_289910
label_23a5d8:
    if (ctx->pc == 0x23A5D8u) {
        ctx->pc = 0x23A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A5D4u;
        // 0x23a5d8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A5DCu;
        goto label_23a5dc;
    }
    ctx->pc = 0x23A5D4u;
    SET_GPR_U32(ctx, 31, 0x23A5DCu);
    ctx->pc = 0x23A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A5D4u;
    // 0x23a5d8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x23A5D4u, 0x23A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A5DCu;
label_23a5dc:
    // 0x23a5dc: 0x8e060034  lw          $a2, 0x34($s0)
    ctx->pc = 0x23a5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_23a5e0:
    // 0x23a5e0: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x23a5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_23a5e4:
    // 0x23a5e4: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x23a5e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23a5e8:
    // 0x23a5e8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x23a5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_23a5ec:
    // 0x23a5ec: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x23a5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_23a5f0:
    // 0x23a5f0: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x23a5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_23a5f4:
    // 0x23a5f4: 0xae42004c  sw          $v0, 0x4C($s2)
    ctx->pc = 0x23a5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 2));
label_23a5f8:
    // 0x23a5f8: 0xae460050  sw          $a2, 0x50($s2)
    ctx->pc = 0x23a5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 6));
label_23a5fc:
    // 0x23a5fc: 0xae430058  sw          $v1, 0x58($s2)
    ctx->pc = 0x23a5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 3));
label_23a600:
    // 0x23a600: 0xae44005c  sw          $a0, 0x5C($s2)
    ctx->pc = 0x23a600u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 4));
label_23a604:
    // 0x23a604: 0xae450060  sw          $a1, 0x60($s2)
    ctx->pc = 0x23a604u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 5));
label_23a608:
    // 0x23a608: 0xae470054  sw          $a3, 0x54($s2)
    ctx->pc = 0x23a608u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 7));
label_23a60c:
    // 0x23a60c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23a60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_23a610:
    // 0x23a610: 0x2450e848  addiu       $s0, $v0, -0x17B8
    ctx->pc = 0x23a610u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_23a614:
    // 0x23a614: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x23a614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_23a618:
    // 0x23a618: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a61c:
    // 0x23a61c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x23a61cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_23a620:
    // 0x23a620: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x23a620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_23a624:
    // 0x23a624: 0x40f809  jalr        $v0
label_23a628:
    if (ctx->pc == 0x23A628u) {
        ctx->pc = 0x23A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A624u;
        // 0x23a628: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A62Cu;
        goto label_23a62c;
    }
    ctx->pc = 0x23A624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A62Cu);
        ctx->pc = 0x23A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A624u;
        // 0x23a628: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A624u, 0x23A62Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A62Cu;
label_23a62c:
    // 0x23a62c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_23a630:
    if (ctx->pc == 0x23A630u) {
        ctx->pc = 0x23A634u;
        goto label_23a634;
    }
    ctx->pc = 0x23A62Cu;
    {
        const bool branch_taken_0x23a62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a62c) {
            ctx->pc = 0x23A68Cu;
            goto label_23a68c;
        }
    }
    ctx->pc = 0x23A634u;
label_23a634:
    // 0x23a634: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x23a634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_23a638:
    // 0x23a638: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a63c:
    // 0x23a63c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x23a63cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_23a640:
    // 0x23a640: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x23a640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_23a644:
    // 0x23a644: 0x40f809  jalr        $v0
label_23a648:
    if (ctx->pc == 0x23A648u) {
        ctx->pc = 0x23A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A644u;
        // 0x23a648: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A64Cu;
        goto label_23a64c;
    }
    ctx->pc = 0x23A644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A64Cu);
        ctx->pc = 0x23A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A644u;
        // 0x23a648: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A644u, 0x23A64Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A64Cu;
label_23a64c:
    // 0x23a64c: 0x8c50004c  lw          $s0, 0x4C($v0)
    ctx->pc = 0x23a64cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_23a650:
    // 0x23a650: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23a650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23a654:
    // 0x23a654: 0xc05d69c  jal         func_175A70
label_23a658:
    if (ctx->pc == 0x23A658u) {
        ctx->pc = 0x23A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A654u;
        // 0x23a658: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A65Cu;
        goto label_23a65c;
    }
    ctx->pc = 0x23A654u;
    SET_GPR_U32(ctx, 31, 0x23A65Cu);
    ctx->pc = 0x23A658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A654u;
    // 0x23a658: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A70u, 0x23A654u, 0x23A65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A65Cu;
label_23a65c:
    // 0x23a65c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_23a660:
    if (ctx->pc == 0x23A660u) {
        ctx->pc = 0x23A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A65Cu;
        // 0x23a660: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A664u;
        goto label_23a664;
    }
    ctx->pc = 0x23A65Cu;
    {
        const bool branch_taken_0x23a65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A65Cu;
        // 0x23a660: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a65c) {
            ctx->pc = 0x23A678u;
            goto label_23a678;
        }
    }
    ctx->pc = 0x23A664u;
label_23a664:
    // 0x23a664: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23a664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23a668:
    // 0x23a668: 0xc05d6ce  jal         func_175B38
label_23a66c:
    if (ctx->pc == 0x23A66Cu) {
        ctx->pc = 0x23A66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A668u;
        // 0x23a66c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A670u;
        goto label_23a670;
    }
    ctx->pc = 0x23A668u;
    SET_GPR_U32(ctx, 31, 0x23A670u);
    ctx->pc = 0x23A66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A668u;
    // 0x23a66c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x23A668u, 0x23A670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A670u;
label_23a670:
    // 0x23a670: 0x1000000d  b           . + 4 + (0xD << 2)
label_23a674:
    if (ctx->pc == 0x23A674u) {
        ctx->pc = 0x23A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A670u;
        // 0x23a674: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A678u;
        goto label_23a678;
    }
    ctx->pc = 0x23A670u;
    {
        const bool branch_taken_0x23a670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A670u;
        // 0x23a674: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a670) {
            ctx->pc = 0x23A6A8u;
            goto label_23a6a8;
        }
    }
    ctx->pc = 0x23A678u;
label_23a678:
    // 0x23a678: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23a678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23a67c:
    // 0x23a67c: 0xc05d6c2  jal         func_175B08
label_23a680:
    if (ctx->pc == 0x23A680u) {
        ctx->pc = 0x23A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A67Cu;
        // 0x23a680: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A684u;
        goto label_23a684;
    }
    ctx->pc = 0x23A67Cu;
    SET_GPR_U32(ctx, 31, 0x23A684u);
    ctx->pc = 0x23A680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A67Cu;
    // 0x23a680: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B08u, 0x23A67Cu, 0x23A684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A684u;
label_23a684:
    // 0x23a684: 0x10000008  b           . + 4 + (0x8 << 2)
label_23a688:
    if (ctx->pc == 0x23A688u) {
        ctx->pc = 0x23A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A684u;
        // 0x23a688: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A68Cu;
        goto label_23a68c;
    }
    ctx->pc = 0x23A684u;
    {
        const bool branch_taken_0x23a684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A684u;
        // 0x23a688: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a684) {
            ctx->pc = 0x23A6A8u;
            goto label_23a6a8;
        }
    }
    ctx->pc = 0x23A68Cu;
label_23a68c:
    // 0x23a68c: 0xc05d652  jal         func_175948
label_23a690:
    if (ctx->pc == 0x23A690u) {
        ctx->pc = 0x23A694u;
        goto label_23a694;
    }
    ctx->pc = 0x23A68Cu;
    SET_GPR_U32(ctx, 31, 0x23A694u);
    ctx->pc = 0x175948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175948u, 0x23A68Cu, 0x23A694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A694u;
label_23a694:
    // 0x23a694: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23a694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23a698:
    // 0x23a698: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23a698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23a69c:
    // 0x23a69c: 0xc05d6ce  jal         func_175B38
label_23a6a0:
    if (ctx->pc == 0x23A6A0u) {
        ctx->pc = 0x23A6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A69Cu;
        // 0x23a6a0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A6A4u;
        goto label_23a6a4;
    }
    ctx->pc = 0x23A69Cu;
    SET_GPR_U32(ctx, 31, 0x23A6A4u);
    ctx->pc = 0x23A6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A69Cu;
    // 0x23a6a0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x23A69Cu, 0x23A6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A6A4u;
label_23a6a4:
    // 0x23a6a4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x23a6a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23a6a8:
    // 0x23a6a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23a6a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_23a6ac:
    // 0x23a6ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23a6acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23a6b0:
    // 0x23a6b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23a6b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23a6b4:
    // 0x23a6b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x23a6b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23a6b8:
    // 0x23a6b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23a6bc:
    // 0x23a6bc: 0x3e00008  jr          $ra
label_23a6c0:
    if (ctx->pc == 0x23A6C0u) {
        ctx->pc = 0x23A6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A6BCu;
        // 0x23a6c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A6C4u;
        goto label_23a6c4;
    }
    ctx->pc = 0x23A6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A6BCu;
        // 0x23a6c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A6C4u;
label_23a6c4:
    // 0x23a6c4: 0x0  nop
    ctx->pc = 0x23a6c4u;
    // NOP
    ctx->pc = 0x23a6c8u;
}
