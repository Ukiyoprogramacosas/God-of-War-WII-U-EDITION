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

// Function: func_0019E4E0
// Address: 0x19e4e0 - 0x19e7e8
void func_0019E4E0_0x19e4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019E4E0_0x19e4e0");
#endif

    switch (ctx->pc) {
        case 0x19e4e0u: goto label_19e4e0;
        case 0x19e4e4u: goto label_19e4e4;
        case 0x19e4e8u: goto label_19e4e8;
        case 0x19e4ecu: goto label_19e4ec;
        case 0x19e4f0u: goto label_19e4f0;
        case 0x19e4f4u: goto label_19e4f4;
        case 0x19e4f8u: goto label_19e4f8;
        case 0x19e4fcu: goto label_19e4fc;
        case 0x19e500u: goto label_19e500;
        case 0x19e504u: goto label_19e504;
        case 0x19e508u: goto label_19e508;
        case 0x19e50cu: goto label_19e50c;
        case 0x19e510u: goto label_19e510;
        case 0x19e514u: goto label_19e514;
        case 0x19e518u: goto label_19e518;
        case 0x19e51cu: goto label_19e51c;
        case 0x19e520u: goto label_19e520;
        case 0x19e524u: goto label_19e524;
        case 0x19e528u: goto label_19e528;
        case 0x19e52cu: goto label_19e52c;
        case 0x19e530u: goto label_19e530;
        case 0x19e534u: goto label_19e534;
        case 0x19e538u: goto label_19e538;
        case 0x19e53cu: goto label_19e53c;
        case 0x19e540u: goto label_19e540;
        case 0x19e544u: goto label_19e544;
        case 0x19e548u: goto label_19e548;
        case 0x19e54cu: goto label_19e54c;
        case 0x19e550u: goto label_19e550;
        case 0x19e554u: goto label_19e554;
        case 0x19e558u: goto label_19e558;
        case 0x19e55cu: goto label_19e55c;
        case 0x19e560u: goto label_19e560;
        case 0x19e564u: goto label_19e564;
        case 0x19e568u: goto label_19e568;
        case 0x19e56cu: goto label_19e56c;
        case 0x19e570u: goto label_19e570;
        case 0x19e574u: goto label_19e574;
        case 0x19e578u: goto label_19e578;
        case 0x19e57cu: goto label_19e57c;
        case 0x19e580u: goto label_19e580;
        case 0x19e584u: goto label_19e584;
        case 0x19e588u: goto label_19e588;
        case 0x19e58cu: goto label_19e58c;
        case 0x19e590u: goto label_19e590;
        case 0x19e594u: goto label_19e594;
        case 0x19e598u: goto label_19e598;
        case 0x19e59cu: goto label_19e59c;
        case 0x19e5a0u: goto label_19e5a0;
        case 0x19e5a4u: goto label_19e5a4;
        case 0x19e5a8u: goto label_19e5a8;
        case 0x19e5acu: goto label_19e5ac;
        case 0x19e5b0u: goto label_19e5b0;
        case 0x19e5b4u: goto label_19e5b4;
        case 0x19e5b8u: goto label_19e5b8;
        case 0x19e5bcu: goto label_19e5bc;
        case 0x19e5c0u: goto label_19e5c0;
        case 0x19e5c4u: goto label_19e5c4;
        case 0x19e5c8u: goto label_19e5c8;
        case 0x19e5ccu: goto label_19e5cc;
        case 0x19e5d0u: goto label_19e5d0;
        case 0x19e5d4u: goto label_19e5d4;
        case 0x19e5d8u: goto label_19e5d8;
        case 0x19e5dcu: goto label_19e5dc;
        case 0x19e5e0u: goto label_19e5e0;
        case 0x19e5e4u: goto label_19e5e4;
        case 0x19e5e8u: goto label_19e5e8;
        case 0x19e5ecu: goto label_19e5ec;
        case 0x19e5f0u: goto label_19e5f0;
        case 0x19e5f4u: goto label_19e5f4;
        case 0x19e5f8u: goto label_19e5f8;
        case 0x19e5fcu: goto label_19e5fc;
        case 0x19e600u: goto label_19e600;
        case 0x19e604u: goto label_19e604;
        case 0x19e608u: goto label_19e608;
        case 0x19e60cu: goto label_19e60c;
        case 0x19e610u: goto label_19e610;
        case 0x19e614u: goto label_19e614;
        case 0x19e618u: goto label_19e618;
        case 0x19e61cu: goto label_19e61c;
        case 0x19e620u: goto label_19e620;
        case 0x19e624u: goto label_19e624;
        case 0x19e628u: goto label_19e628;
        case 0x19e62cu: goto label_19e62c;
        case 0x19e630u: goto label_19e630;
        case 0x19e634u: goto label_19e634;
        case 0x19e638u: goto label_19e638;
        case 0x19e63cu: goto label_19e63c;
        case 0x19e640u: goto label_19e640;
        case 0x19e644u: goto label_19e644;
        case 0x19e648u: goto label_19e648;
        case 0x19e64cu: goto label_19e64c;
        case 0x19e650u: goto label_19e650;
        case 0x19e654u: goto label_19e654;
        case 0x19e658u: goto label_19e658;
        case 0x19e65cu: goto label_19e65c;
        case 0x19e660u: goto label_19e660;
        case 0x19e664u: goto label_19e664;
        case 0x19e668u: goto label_19e668;
        case 0x19e66cu: goto label_19e66c;
        case 0x19e670u: goto label_19e670;
        case 0x19e674u: goto label_19e674;
        case 0x19e678u: goto label_19e678;
        case 0x19e67cu: goto label_19e67c;
        case 0x19e680u: goto label_19e680;
        case 0x19e684u: goto label_19e684;
        case 0x19e688u: goto label_19e688;
        case 0x19e68cu: goto label_19e68c;
        case 0x19e690u: goto label_19e690;
        case 0x19e694u: goto label_19e694;
        case 0x19e698u: goto label_19e698;
        case 0x19e69cu: goto label_19e69c;
        case 0x19e6a0u: goto label_19e6a0;
        case 0x19e6a4u: goto label_19e6a4;
        case 0x19e6a8u: goto label_19e6a8;
        case 0x19e6acu: goto label_19e6ac;
        case 0x19e6b0u: goto label_19e6b0;
        case 0x19e6b4u: goto label_19e6b4;
        case 0x19e6b8u: goto label_19e6b8;
        case 0x19e6bcu: goto label_19e6bc;
        case 0x19e6c0u: goto label_19e6c0;
        case 0x19e6c4u: goto label_19e6c4;
        case 0x19e6c8u: goto label_19e6c8;
        case 0x19e6ccu: goto label_19e6cc;
        case 0x19e6d0u: goto label_19e6d0;
        case 0x19e6d4u: goto label_19e6d4;
        case 0x19e6d8u: goto label_19e6d8;
        case 0x19e6dcu: goto label_19e6dc;
        case 0x19e6e0u: goto label_19e6e0;
        case 0x19e6e4u: goto label_19e6e4;
        case 0x19e6e8u: goto label_19e6e8;
        case 0x19e6ecu: goto label_19e6ec;
        case 0x19e6f0u: goto label_19e6f0;
        case 0x19e6f4u: goto label_19e6f4;
        case 0x19e6f8u: goto label_19e6f8;
        case 0x19e6fcu: goto label_19e6fc;
        case 0x19e700u: goto label_19e700;
        case 0x19e704u: goto label_19e704;
        case 0x19e708u: goto label_19e708;
        case 0x19e70cu: goto label_19e70c;
        case 0x19e710u: goto label_19e710;
        case 0x19e714u: goto label_19e714;
        case 0x19e718u: goto label_19e718;
        case 0x19e71cu: goto label_19e71c;
        case 0x19e720u: goto label_19e720;
        case 0x19e724u: goto label_19e724;
        case 0x19e728u: goto label_19e728;
        case 0x19e72cu: goto label_19e72c;
        case 0x19e730u: goto label_19e730;
        case 0x19e734u: goto label_19e734;
        case 0x19e738u: goto label_19e738;
        case 0x19e73cu: goto label_19e73c;
        case 0x19e740u: goto label_19e740;
        case 0x19e744u: goto label_19e744;
        case 0x19e748u: goto label_19e748;
        case 0x19e74cu: goto label_19e74c;
        case 0x19e750u: goto label_19e750;
        case 0x19e754u: goto label_19e754;
        case 0x19e758u: goto label_19e758;
        case 0x19e75cu: goto label_19e75c;
        case 0x19e760u: goto label_19e760;
        case 0x19e764u: goto label_19e764;
        case 0x19e768u: goto label_19e768;
        case 0x19e76cu: goto label_19e76c;
        case 0x19e770u: goto label_19e770;
        case 0x19e774u: goto label_19e774;
        case 0x19e778u: goto label_19e778;
        case 0x19e77cu: goto label_19e77c;
        case 0x19e780u: goto label_19e780;
        case 0x19e784u: goto label_19e784;
        case 0x19e788u: goto label_19e788;
        case 0x19e78cu: goto label_19e78c;
        case 0x19e790u: goto label_19e790;
        case 0x19e794u: goto label_19e794;
        case 0x19e798u: goto label_19e798;
        case 0x19e79cu: goto label_19e79c;
        case 0x19e7a0u: goto label_19e7a0;
        case 0x19e7a4u: goto label_19e7a4;
        case 0x19e7a8u: goto label_19e7a8;
        case 0x19e7acu: goto label_19e7ac;
        case 0x19e7b0u: goto label_19e7b0;
        case 0x19e7b4u: goto label_19e7b4;
        case 0x19e7b8u: goto label_19e7b8;
        case 0x19e7bcu: goto label_19e7bc;
        case 0x19e7c0u: goto label_19e7c0;
        case 0x19e7c4u: goto label_19e7c4;
        case 0x19e7c8u: goto label_19e7c8;
        case 0x19e7ccu: goto label_19e7cc;
        case 0x19e7d0u: goto label_19e7d0;
        case 0x19e7d4u: goto label_19e7d4;
        case 0x19e7d8u: goto label_19e7d8;
        case 0x19e7dcu: goto label_19e7dc;
        case 0x19e7e0u: goto label_19e7e0;
        case 0x19e7e4u: goto label_19e7e4;
        default: break;
    }

    ctx->pc = 0x19e4e0u;

label_19e4e0:
    // 0x19e4e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x19e4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_19e4e4:
    // 0x19e4e4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x19e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_19e4e8:
    // 0x19e4e8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x19e4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_19e4ec:
    // 0x19e4ec: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x19e4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_19e4f0:
    // 0x19e4f0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x19e4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_19e4f4:
    // 0x19e4f4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x19e4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_19e4f8:
    // 0x19e4f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19e4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_19e4fc:
    // 0x19e4fc: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x19e4fcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
label_19e500:
    // 0x19e500: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x19e500u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
label_19e504:
    // 0x19e504: 0x8c5177b4  lw          $s1, 0x77B4($v0)
    ctx->pc = 0x19e504u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30644)));
label_19e508:
    // 0x19e508: 0x8e2300fc  lw          $v1, 0xFC($s1)
    ctx->pc = 0x19e508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_19e50c:
    // 0x19e50c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_19e510:
    if (ctx->pc == 0x19E510u) {
        ctx->pc = 0x19E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E50Cu;
        // 0x19e510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E514u;
        goto label_19e514;
    }
    ctx->pc = 0x19E50Cu;
    {
        const bool branch_taken_0x19e50c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E50Cu;
        // 0x19e510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e50c) {
            ctx->pc = 0x19E550u;
            goto label_19e550;
        }
    }
    ctx->pc = 0x19E514u;
label_19e514:
    // 0x19e514: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x19e514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_19e518:
    // 0x19e518: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19e518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19e51c:
    // 0x19e51c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
label_19e520:
    if (ctx->pc == 0x19E520u) {
        ctx->pc = 0x19E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E51Cu;
        // 0x19e520: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E524u;
        goto label_19e524;
    }
    ctx->pc = 0x19E51Cu;
    {
        const bool branch_taken_0x19e51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x19E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E51Cu;
        // 0x19e520: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e51c) {
            ctx->pc = 0x19E550u;
            goto label_19e550;
        }
    }
    ctx->pc = 0x19E524u;
label_19e524:
    // 0x19e524: 0x0  nop
    ctx->pc = 0x19e524u;
    // NOP
label_19e528:
    // 0x19e528: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x19e528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_19e52c:
    // 0x19e52c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x19e52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_19e530:
    // 0x19e530: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x19e530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_19e534:
    // 0x19e534: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_19e538:
    if (ctx->pc == 0x19E538u) {
        ctx->pc = 0x19E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E534u;
        // 0x19e538: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E53Cu;
        goto label_19e53c;
    }
    ctx->pc = 0x19E534u;
    {
        const bool branch_taken_0x19e534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E534u;
        // 0x19e538: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e534) {
            ctx->pc = 0x19E550u;
            goto label_19e550;
        }
    }
    ctx->pc = 0x19E53Cu;
label_19e53c:
    // 0x19e53c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x19e53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19e540:
    // 0x19e540: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x19e540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19e544:
    // 0x19e544: 0x1443fff8  bne         $v0, $v1, . + 4 + (-0x8 << 2)
label_19e548:
    if (ctx->pc == 0x19E548u) {
        ctx->pc = 0x19E548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E544u;
        // 0x19e548: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E54Cu;
        goto label_19e54c;
    }
    ctx->pc = 0x19E544u;
    {
        const bool branch_taken_0x19e544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19E548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E544u;
        // 0x19e548: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e544) {
            ctx->pc = 0x19E528u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_19e528;
        }
    }
    ctx->pc = 0x19E54Cu;
label_19e54c:
    // 0x19e54c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19e54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e550:
    // 0x19e550: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19e550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19e554:
    // 0x19e554: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_19e558:
    if (ctx->pc == 0x19E558u) {
        ctx->pc = 0x19E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E554u;
        // 0x19e558: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E55Cu;
        goto label_19e55c;
    }
    ctx->pc = 0x19E554u;
    {
        const bool branch_taken_0x19e554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E554u;
        // 0x19e558: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e554) {
            ctx->pc = 0x19E58Cu;
            goto label_19e58c;
        }
    }
    ctx->pc = 0x19E55Cu;
label_19e55c:
    // 0x19e55c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19e55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19e560:
    // 0x19e560: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19e560u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19e564:
    // 0x19e564: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19e564u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19e568:
    // 0x19e568: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19e568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19e56c:
    // 0x19e56c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19e56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19e570:
    // 0x19e570: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19e570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19e574:
    // 0x19e574: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19e574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19e578:
    // 0x19e578: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19e578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19e57c:
    // 0x19e57c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_19e580:
    if (ctx->pc == 0x19E580u) {
        ctx->pc = 0x19E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E57Cu;
        // 0x19e580: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E584u;
        goto label_19e584;
    }
    ctx->pc = 0x19E57Cu;
    {
        const bool branch_taken_0x19e57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E57Cu;
        // 0x19e580: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e57c) {
            ctx->pc = 0x19E588u;
            goto label_19e588;
        }
    }
    ctx->pc = 0x19E584u;
label_19e584:
    // 0x19e584: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19e584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19e588:
    // 0x19e588: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19e588u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19e58c:
    // 0x19e58c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19e58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19e590:
    // 0x19e590: 0x1240008b  beqz        $s2, . + 4 + (0x8B << 2)
label_19e594:
    if (ctx->pc == 0x19E594u) {
        ctx->pc = 0x19E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E590u;
        // 0x19e594: 0x8c53f190  lw          $s3, -0xE70($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963600)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E598u;
        goto label_19e598;
    }
    ctx->pc = 0x19E590u;
    {
        const bool branch_taken_0x19e590 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E590u;
        // 0x19e594: 0x8c53f190  lw          $s3, -0xE70($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e590) {
            ctx->pc = 0x19E7C0u;
            goto label_19e7c0;
        }
    }
    ctx->pc = 0x19E598u;
label_19e598:
    // 0x19e598: 0x86230060  lh          $v1, 0x60($s1)
    ctx->pc = 0x19e598u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
label_19e59c:
    // 0x19e59c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19e59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19e5a0:
    // 0x19e5a0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_19e5a4:
    if (ctx->pc == 0x19E5A4u) {
        ctx->pc = 0x19E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5A0u;
        // 0x19e5a4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E5A8u;
        goto label_19e5a8;
    }
    ctx->pc = 0x19E5A0u;
    {
        const bool branch_taken_0x19e5a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5A0u;
        // 0x19e5a4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e5a0) {
            ctx->pc = 0x19E5B0u;
            goto label_19e5b0;
        }
    }
    ctx->pc = 0x19E5A8u;
label_19e5a8:
    // 0x19e5a8: 0x10000008  b           . + 4 + (0x8 << 2)
label_19e5ac:
    if (ctx->pc == 0x19E5ACu) {
        ctx->pc = 0x19E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5A8u;
        // 0x19e5ac: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E5B0u;
        goto label_19e5b0;
    }
    ctx->pc = 0x19E5A8u;
    {
        const bool branch_taken_0x19e5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5A8u;
        // 0x19e5ac: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e5a8) {
            ctx->pc = 0x19E5CCu;
            goto label_19e5cc;
        }
    }
    ctx->pc = 0x19E5B0u;
label_19e5b0:
    // 0x19e5b0: 0xde230068  ld          $v1, 0x68($s1)
    ctx->pc = 0x19e5b0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 104)));
label_19e5b4:
    // 0x19e5b4: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19e5b4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19e5b8:
    // 0x19e5b8: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_19e5bc:
    if (ctx->pc == 0x19E5BCu) {
        ctx->pc = 0x19E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5B8u;
        // 0x19e5bc: 0x26240070  addiu       $a0, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E5C0u;
        goto label_19e5c0;
    }
    ctx->pc = 0x19E5B8u;
    {
        const bool branch_taken_0x19e5b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x19E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5B8u;
        // 0x19e5bc: 0x26240070  addiu       $a0, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e5b8) {
            ctx->pc = 0x19E5CCu;
            goto label_19e5cc;
        }
    }
    ctx->pc = 0x19E5C0u;
label_19e5c0:
    // 0x19e5c0: 0xc04c0f4  jal         func_1303D0
label_19e5c4:
    if (ctx->pc == 0x19E5C4u) {
        ctx->pc = 0x19E5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5C0u;
        // 0x19e5c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E5C8u;
        goto label_19e5c8;
    }
    ctx->pc = 0x19E5C0u;
    SET_GPR_U32(ctx, 31, 0x19E5C8u);
    ctx->pc = 0x19E5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E5C0u;
    // 0x19e5c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x19E5C0u, 0x19E5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E5C8u;
label_19e5c8:
    // 0x19e5c8: 0x26240070  addiu       $a0, $s1, 0x70
    ctx->pc = 0x19e5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_19e5cc:
    // 0x19e5cc: 0x78840030  lq          $a0, 0x30($a0)
    ctx->pc = 0x19e5ccu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_19e5d0:
    // 0x19e5d0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x19e5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_19e5d4:
    // 0x19e5d4: 0x7fa40020  sq          $a0, 0x20($sp)
    ctx->pc = 0x19e5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 4));
label_19e5d8:
    // 0x19e5d8: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x19e5d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_19e5dc:
    // 0x19e5dc: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x19e5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_19e5e0:
    // 0x19e5e0: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x19e5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_19e5e4:
    // 0x19e5e4: 0x7a700010  lq          $s0, 0x10($s3)
    ctx->pc = 0x19e5e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 19), 16)));
label_19e5e8:
    // 0x19e5e8: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x19e5e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_19e5ec:
    // 0x19e5ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x19e5ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_19e5f0:
    // 0x19e5f0: 0x40f809  jalr        $v0
label_19e5f4:
    if (ctx->pc == 0x19E5F4u) {
        ctx->pc = 0x19E5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5F0u;
        // 0x19e5f4: 0x7a710020  lq          $s1, 0x20($s3) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 19), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E5F8u;
        goto label_19e5f8;
    }
    ctx->pc = 0x19E5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19E5F8u);
        ctx->pc = 0x19E5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5F0u;
        // 0x19e5f4: 0x7a710020  lq          $s1, 0x20($s3) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 19), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E5F0u, 0x19E5F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19E5F8u;
label_19e5f8:
    // 0x19e5f8: 0xc66c0034  lwc1        $f12, 0x34($s3)
    ctx->pc = 0x19e5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19e5fc:
    // 0x19e5fc: 0x70102ca9  por         $a1, $zero, $s0
    ctx->pc = 0x19e5fcu;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
label_19e600:
    // 0x19e600: 0x46140342  mul.s       $f13, $f0, $f20
    ctx->pc = 0x19e600u;
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_19e604:
    // 0x19e604: 0x7ba40020  lq          $a0, 0x20($sp)
    ctx->pc = 0x19e604u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19e608:
    // 0x19e608: 0xc06564a  jal         func_195928
label_19e60c:
    if (ctx->pc == 0x19E60Cu) {
        ctx->pc = 0x19E60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E608u;
        // 0x19e60c: 0x701134a9  por         $a2, $zero, $s1 (Delay Slot)
        SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E610u;
        goto label_19e610;
    }
    ctx->pc = 0x19E608u;
    SET_GPR_U32(ctx, 31, 0x19E610u);
    ctx->pc = 0x19E60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E608u;
    // 0x19e60c: 0x701134a9  por         $a2, $zero, $s1 (Delay Slot)
    SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195928u, 0x19E608u, 0x19E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E610u;
label_19e610:
    // 0x19e610: 0x5040006c  beql        $v0, $zero, . + 4 + (0x6C << 2)
label_19e614:
    if (ctx->pc == 0x19E614u) {
        ctx->pc = 0x19E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E610u;
        // 0x19e614: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E618u;
        goto label_19e618;
    }
    ctx->pc = 0x19E610u;
    {
        const bool branch_taken_0x19e610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e610) {
            ctx->pc = 0x19E614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E610u;
            // 0x19e614: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E7C4u;
            goto label_19e7c4;
        }
    }
    ctx->pc = 0x19E618u;
label_19e618:
    // 0x19e618: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x19e618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_19e61c:
    // 0x19e61c: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x19e61cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_19e620:
    // 0x19e620: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x19e620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_19e624:
    // 0x19e624: 0x40f809  jalr        $v0
label_19e628:
    if (ctx->pc == 0x19E628u) {
        ctx->pc = 0x19E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E624u;
        // 0x19e628: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E62Cu;
        goto label_19e62c;
    }
    ctx->pc = 0x19E624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19E62Cu);
        ctx->pc = 0x19E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E624u;
        // 0x19e628: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E624u, 0x19E62Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19E62Cu;
label_19e62c:
    // 0x19e62c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x19e62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
label_19e630:
    // 0x19e630: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19e630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19e634:
    // 0x19e634: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x19e634u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_19e638:
    // 0x19e638: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x19e638u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_19e63c:
    // 0x19e63c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x19e63cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_19e640:
    // 0x19e640: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x19e640u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_19e644:
    // 0x19e644: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x19e644u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19e648:
    // 0x19e648: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x19e648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
label_19e64c:
    // 0x19e64c: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x19e64cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19e650:
    // 0x19e650: 0xdba20020  lqc2        $vf2, 0x20($sp)
    ctx->pc = 0x19e650u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19e654:
    // 0x19e654: 0x4be11068  vadd.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x19e654u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19e658:
    // 0x19e658: 0xda620000  lqc2        $vf2, 0x0($s3)
    ctx->pc = 0x19e658u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
label_19e65c:
    // 0x19e65c: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x19e65cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19e660:
    // 0x19e660: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x19e660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_19e664:
    // 0x19e664: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x19e664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_19e668:
    // 0x19e668: 0x9442002c  lhu         $v0, 0x2C($v0)
    ctx->pc = 0x19e668u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
label_19e66c:
    // 0x19e66c: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x19e66cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
label_19e670:
    // 0x19e670: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19e670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19e674:
    // 0x19e674: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_19e678:
    if (ctx->pc == 0x19E678u) {
        ctx->pc = 0x19E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E674u;
        // 0x19e678: 0xdba30010  lqc2        $vf3, 0x10($sp) (Delay Slot)
        ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E67Cu;
        goto label_19e67c;
    }
    ctx->pc = 0x19E674u;
    {
        const bool branch_taken_0x19e674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E674u;
        // 0x19e678: 0xdba30010  lqc2        $vf3, 0x10($sp) (Delay Slot)
        ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e674) {
            ctx->pc = 0x19E690u;
            goto label_19e690;
        }
    }
    ctx->pc = 0x19E67Cu;
label_19e67c:
    // 0x19e67c: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x19e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_19e680:
    // 0x19e680: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x19e680u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19e684:
    // 0x19e684: 0x4a810080  vaddx.y     $vf2, $vf0, $vf1x
    ctx->pc = 0x19e684u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19e688:
    // 0x19e688: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x19e688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_19e68c:
    // 0x19e68c: 0xdba30010  lqc2        $vf3, 0x10($sp)
    ctx->pc = 0x19e68cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19e690:
    // 0x19e690: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x19e690u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19e694:
    // 0x19e694: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x19e694u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19e698:
    // 0x19e698: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x19e698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_19e69c:
    // 0x19e69c: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x19e69cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19e6a0:
    // 0x19e6a0: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x19e6a0u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_19e6a4:
    // 0x19e6a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x19e6a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_19e6a8:
    // 0x19e6a8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x19e6a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_19e6ac:
    // 0x19e6ac: 0xc4420018  lwc1        $f2, 0x18($v0)
    ctx->pc = 0x19e6acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_19e6b0:
    // 0x19e6b0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x19e6b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19e6b4:
    // 0x19e6b4: 0x46010044  c1          0x10044
    ctx->pc = 0x19e6b4u;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[1]);
label_19e6b8:
    // 0x19e6b8: 0xc4450028  lwc1        $f5, 0x28($v0)
    ctx->pc = 0x19e6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_19e6bc:
    // 0x19e6bc: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x19e6bcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
label_19e6c0:
    // 0x19e6c0: 0xc4400024  lwc1        $f0, 0x24($v0)
    ctx->pc = 0x19e6c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19e6c4:
    // 0x19e6c4: 0x460120c3  div.s       $f3, $f4, $f1
    ctx->pc = 0x19e6c4u;
    ctx->f[3] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[1]);
label_19e6c8:
    // 0x19e6c8: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x19e6c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
label_19e6cc:
    // 0x19e6cc: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x19e6ccu;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[2]);
label_19e6d0:
    // 0x19e6d0: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x19e6d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_19e6d4:
    // 0x19e6d4: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x19e6d4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_19e6d8:
    // 0x19e6d8: 0x46012101  sub.s       $f4, $f4, $f1
    ctx->pc = 0x19e6d8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
label_19e6dc:
    // 0x19e6dc: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x19e6dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
label_19e6e0:
    // 0x19e6e0: 0x46002d40  add.s       $f21, $f5, $f0
    ctx->pc = 0x19e6e0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
label_19e6e4:
    // 0x19e6e4: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x19e6e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19e6e8:
    // 0x19e6e8: 0xfba30010  sqc2        $vf3, 0x10($sp)
    ctx->pc = 0x19e6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[3]));
label_19e6ec:
    // 0x19e6ec: 0x8e420174  lw          $v0, 0x174($s2)
    ctx->pc = 0x19e6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_19e6f0:
    // 0x19e6f0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x19e6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_19e6f4:
    // 0x19e6f4: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
label_19e6f8:
    if (ctx->pc == 0x19E6F8u) {
        ctx->pc = 0x19E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6F4u;
        // 0x19e6f8: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E6FCu;
        goto label_19e6fc;
    }
    ctx->pc = 0x19E6F4u;
    {
        const bool branch_taken_0x19e6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e6f4) {
            ctx->pc = 0x19E6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E6F4u;
            // 0x19e6f8: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E768u;
            goto label_19e768;
        }
    }
    ctx->pc = 0x19E6FCu;
label_19e6fc:
    // 0x19e6fc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x19e6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_19e700:
    // 0x19e700: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19e700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_19e704:
    // 0x19e704: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x19e704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19e708:
    // 0x19e708: 0x40f809  jalr        $v0
label_19e70c:
    if (ctx->pc == 0x19E70Cu) {
        ctx->pc = 0x19E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E708u;
        // 0x19e70c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E710u;
        goto label_19e710;
    }
    ctx->pc = 0x19E708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19E710u);
        ctx->pc = 0x19E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E708u;
        // 0x19e70c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E708u, 0x19E710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19E710u;
label_19e710:
    // 0x19e710: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
label_19e714:
    if (ctx->pc == 0x19E714u) {
        ctx->pc = 0x19E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E710u;
        // 0x19e714: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E718u;
        goto label_19e718;
    }
    ctx->pc = 0x19E710u;
    {
        const bool branch_taken_0x19e710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e710) {
            ctx->pc = 0x19E714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E710u;
            // 0x19e714: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E768u;
            goto label_19e768;
        }
    }
    ctx->pc = 0x19E718u;
label_19e718:
    // 0x19e718: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x19e718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_19e71c:
    // 0x19e71c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19e71cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_19e720:
    // 0x19e720: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x19e720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19e724:
    // 0x19e724: 0x40f809  jalr        $v0
label_19e728:
    if (ctx->pc == 0x19E728u) {
        ctx->pc = 0x19E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E724u;
        // 0x19e728: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E72Cu;
        goto label_19e72c;
    }
    ctx->pc = 0x19E724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19E72Cu);
        ctx->pc = 0x19E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E724u;
        // 0x19e728: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E724u, 0x19E72Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19E72Cu;
label_19e72c:
    // 0x19e72c: 0x24030000  addiu       $v1, $zero, 0x0
    ctx->pc = 0x19e72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_19e730:
    // 0x19e730: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x19e730u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_19e734:
    // 0x19e734: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19e734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19e738:
    // 0x19e738: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x19e738u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_19e73c:
    // 0x19e73c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x19e73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19e740:
    // 0x19e740: 0x4a811080  vaddx.y     $vf2, $vf2, $vf1x
    ctx->pc = 0x19e740u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19e744:
    // 0x19e744: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19e744u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19e748:
    // 0x19e748: 0x48281000  qmfc2.ni    $t0, $vf2
    ctx->pc = 0x19e748u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[2]));
label_19e74c:
    // 0x19e74c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x19e74cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19e750:
    // 0x19e750: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x19e750u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19e754:
    // 0x19e754: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x19e754u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19e758:
    // 0x19e758: 0xc080eba  jal         func_203AE8
label_19e75c:
    if (ctx->pc == 0x19E75Cu) {
        ctx->pc = 0x19E75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E758u;
        // 0x19e75c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E760u;
        goto label_19e760;
    }
    ctx->pc = 0x19E758u;
    SET_GPR_U32(ctx, 31, 0x19E760u);
    ctx->pc = 0x19E75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E758u;
    // 0x19e75c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203AE8u, 0x19E758u, 0x19E760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E760u;
label_19e760:
    // 0x19e760: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x19e760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_19e764:
    // 0x19e764: 0x0  nop
    ctx->pc = 0x19e764u;
    // NOP
label_19e768:
    // 0x19e768: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19e768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19e76c:
    // 0x19e76c: 0xc454c658  lwc1        $f20, -0x39A8($v0)
    ctx->pc = 0x19e76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_19e770:
    // 0x19e770: 0x84700048  lh          $s0, 0x48($v1)
    ctx->pc = 0x19e770u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_19e774:
    // 0x19e774: 0x24710048  addiu       $s1, $v1, 0x48
    ctx->pc = 0x19e774u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
label_19e778:
    // 0x19e778: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x19e778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_19e77c:
    // 0x19e77c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x19e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_19e780:
    // 0x19e780: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x19e780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_19e784:
    // 0x19e784: 0x40f809  jalr        $v0
label_19e788:
    if (ctx->pc == 0x19E788u) {
        ctx->pc = 0x19E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E784u;
        // 0x19e788: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E78Cu;
        goto label_19e78c;
    }
    ctx->pc = 0x19E784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19E78Cu);
        ctx->pc = 0x19E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E784u;
        // 0x19e788: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E784u, 0x19E78Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19E78Cu;
label_19e78c:
    // 0x19e78c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x19e78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_19e790:
    // 0x19e790: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19e790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19e794:
    // 0x19e794: 0xdba20010  lqc2        $vf2, 0x10($sp)
    ctx->pc = 0x19e794u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19e798:
    // 0x19e798: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x19e798u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
label_19e79c:
    // 0x19e79c: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x19e79cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
label_19e7a0:
    // 0x19e7a0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x19e7a0u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_19e7a4:
    // 0x19e7a4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x19e7a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_19e7a8:
    // 0x19e7a8: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x19e7a8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_19e7ac:
    // 0x19e7ac: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x19e7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_19e7b0:
    // 0x19e7b0: 0x4be110d8  vmulx.xyzw  $vf3, $vf2, $vf1x
    ctx->pc = 0x19e7b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19e7b4:
    // 0x19e7b4: 0x48251800  qmfc2.ni    $a1, $vf3
    ctx->pc = 0x19e7b4u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[3]));
label_19e7b8:
    // 0x19e7b8: 0x40f809  jalr        $v0
label_19e7bc:
    if (ctx->pc == 0x19E7BCu) {
        ctx->pc = 0x19E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E7B8u;
        // 0x19e7bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E7C0u;
        goto label_19e7c0;
    }
    ctx->pc = 0x19E7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19E7C0u);
        ctx->pc = 0x19E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E7B8u;
        // 0x19e7bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E7B8u, 0x19E7C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19E7C0u;
label_19e7c0:
    // 0x19e7c0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x19e7c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_19e7c4:
    // 0x19e7c4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x19e7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_19e7c8:
    // 0x19e7c8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x19e7c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_19e7cc:
    // 0x19e7cc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x19e7ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19e7d0:
    // 0x19e7d0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x19e7d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_19e7d4:
    // 0x19e7d4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19e7d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19e7d8:
    // 0x19e7d8: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x19e7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_19e7dc:
    // 0x19e7dc: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x19e7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_19e7e0:
    // 0x19e7e0: 0x3e00008  jr          $ra
label_19e7e4:
    if (ctx->pc == 0x19E7E4u) {
        ctx->pc = 0x19E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E7E0u;
        // 0x19e7e4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E7E8u;
        goto label_fallthrough_0x19e7e0;
    }
    ctx->pc = 0x19E7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E7E0u;
        // 0x19e7e4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19e7e0:
    ctx->pc = 0x19E7E8u;
}
