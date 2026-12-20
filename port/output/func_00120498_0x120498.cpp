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

// Function: func_00120498
// Address: 0x120498 - 0x120740
void func_00120498_0x120498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00120498_0x120498");
#endif

    switch (ctx->pc) {
        case 0x120498u: goto label_120498;
        case 0x12049cu: goto label_12049c;
        case 0x1204a0u: goto label_1204a0;
        case 0x1204a4u: goto label_1204a4;
        case 0x1204a8u: goto label_1204a8;
        case 0x1204acu: goto label_1204ac;
        case 0x1204b0u: goto label_1204b0;
        case 0x1204b4u: goto label_1204b4;
        case 0x1204b8u: goto label_1204b8;
        case 0x1204bcu: goto label_1204bc;
        case 0x1204c0u: goto label_1204c0;
        case 0x1204c4u: goto label_1204c4;
        case 0x1204c8u: goto label_1204c8;
        case 0x1204ccu: goto label_1204cc;
        case 0x1204d0u: goto label_1204d0;
        case 0x1204d4u: goto label_1204d4;
        case 0x1204d8u: goto label_1204d8;
        case 0x1204dcu: goto label_1204dc;
        case 0x1204e0u: goto label_1204e0;
        case 0x1204e4u: goto label_1204e4;
        case 0x1204e8u: goto label_1204e8;
        case 0x1204ecu: goto label_1204ec;
        case 0x1204f0u: goto label_1204f0;
        case 0x1204f4u: goto label_1204f4;
        case 0x1204f8u: goto label_1204f8;
        case 0x1204fcu: goto label_1204fc;
        case 0x120500u: goto label_120500;
        case 0x120504u: goto label_120504;
        case 0x120508u: goto label_120508;
        case 0x12050cu: goto label_12050c;
        case 0x120510u: goto label_120510;
        case 0x120514u: goto label_120514;
        case 0x120518u: goto label_120518;
        case 0x12051cu: goto label_12051c;
        case 0x120520u: goto label_120520;
        case 0x120524u: goto label_120524;
        case 0x120528u: goto label_120528;
        case 0x12052cu: goto label_12052c;
        case 0x120530u: goto label_120530;
        case 0x120534u: goto label_120534;
        case 0x120538u: goto label_120538;
        case 0x12053cu: goto label_12053c;
        case 0x120540u: goto label_120540;
        case 0x120544u: goto label_120544;
        case 0x120548u: goto label_120548;
        case 0x12054cu: goto label_12054c;
        case 0x120550u: goto label_120550;
        case 0x120554u: goto label_120554;
        case 0x120558u: goto label_120558;
        case 0x12055cu: goto label_12055c;
        case 0x120560u: goto label_120560;
        case 0x120564u: goto label_120564;
        case 0x120568u: goto label_120568;
        case 0x12056cu: goto label_12056c;
        case 0x120570u: goto label_120570;
        case 0x120574u: goto label_120574;
        case 0x120578u: goto label_120578;
        case 0x12057cu: goto label_12057c;
        case 0x120580u: goto label_120580;
        case 0x120584u: goto label_120584;
        case 0x120588u: goto label_120588;
        case 0x12058cu: goto label_12058c;
        case 0x120590u: goto label_120590;
        case 0x120594u: goto label_120594;
        case 0x120598u: goto label_120598;
        case 0x12059cu: goto label_12059c;
        case 0x1205a0u: goto label_1205a0;
        case 0x1205a4u: goto label_1205a4;
        case 0x1205a8u: goto label_1205a8;
        case 0x1205acu: goto label_1205ac;
        case 0x1205b0u: goto label_1205b0;
        case 0x1205b4u: goto label_1205b4;
        case 0x1205b8u: goto label_1205b8;
        case 0x1205bcu: goto label_1205bc;
        case 0x1205c0u: goto label_1205c0;
        case 0x1205c4u: goto label_1205c4;
        case 0x1205c8u: goto label_1205c8;
        case 0x1205ccu: goto label_1205cc;
        case 0x1205d0u: goto label_1205d0;
        case 0x1205d4u: goto label_1205d4;
        case 0x1205d8u: goto label_1205d8;
        case 0x1205dcu: goto label_1205dc;
        case 0x1205e0u: goto label_1205e0;
        case 0x1205e4u: goto label_1205e4;
        case 0x1205e8u: goto label_1205e8;
        case 0x1205ecu: goto label_1205ec;
        case 0x1205f0u: goto label_1205f0;
        case 0x1205f4u: goto label_1205f4;
        case 0x1205f8u: goto label_1205f8;
        case 0x1205fcu: goto label_1205fc;
        case 0x120600u: goto label_120600;
        case 0x120604u: goto label_120604;
        case 0x120608u: goto label_120608;
        case 0x12060cu: goto label_12060c;
        case 0x120610u: goto label_120610;
        case 0x120614u: goto label_120614;
        case 0x120618u: goto label_120618;
        case 0x12061cu: goto label_12061c;
        case 0x120620u: goto label_120620;
        case 0x120624u: goto label_120624;
        case 0x120628u: goto label_120628;
        case 0x12062cu: goto label_12062c;
        case 0x120630u: goto label_120630;
        case 0x120634u: goto label_120634;
        case 0x120638u: goto label_120638;
        case 0x12063cu: goto label_12063c;
        case 0x120640u: goto label_120640;
        case 0x120644u: goto label_120644;
        case 0x120648u: goto label_120648;
        case 0x12064cu: goto label_12064c;
        case 0x120650u: goto label_120650;
        case 0x120654u: goto label_120654;
        case 0x120658u: goto label_120658;
        case 0x12065cu: goto label_12065c;
        case 0x120660u: goto label_120660;
        case 0x120664u: goto label_120664;
        case 0x120668u: goto label_120668;
        case 0x12066cu: goto label_12066c;
        case 0x120670u: goto label_120670;
        case 0x120674u: goto label_120674;
        case 0x120678u: goto label_120678;
        case 0x12067cu: goto label_12067c;
        case 0x120680u: goto label_120680;
        case 0x120684u: goto label_120684;
        case 0x120688u: goto label_120688;
        case 0x12068cu: goto label_12068c;
        case 0x120690u: goto label_120690;
        case 0x120694u: goto label_120694;
        case 0x120698u: goto label_120698;
        case 0x12069cu: goto label_12069c;
        case 0x1206a0u: goto label_1206a0;
        case 0x1206a4u: goto label_1206a4;
        case 0x1206a8u: goto label_1206a8;
        case 0x1206acu: goto label_1206ac;
        case 0x1206b0u: goto label_1206b0;
        case 0x1206b4u: goto label_1206b4;
        case 0x1206b8u: goto label_1206b8;
        case 0x1206bcu: goto label_1206bc;
        case 0x1206c0u: goto label_1206c0;
        case 0x1206c4u: goto label_1206c4;
        case 0x1206c8u: goto label_1206c8;
        case 0x1206ccu: goto label_1206cc;
        case 0x1206d0u: goto label_1206d0;
        case 0x1206d4u: goto label_1206d4;
        case 0x1206d8u: goto label_1206d8;
        case 0x1206dcu: goto label_1206dc;
        case 0x1206e0u: goto label_1206e0;
        case 0x1206e4u: goto label_1206e4;
        case 0x1206e8u: goto label_1206e8;
        case 0x1206ecu: goto label_1206ec;
        case 0x1206f0u: goto label_1206f0;
        case 0x1206f4u: goto label_1206f4;
        case 0x1206f8u: goto label_1206f8;
        case 0x1206fcu: goto label_1206fc;
        case 0x120700u: goto label_120700;
        case 0x120704u: goto label_120704;
        case 0x120708u: goto label_120708;
        case 0x12070cu: goto label_12070c;
        case 0x120710u: goto label_120710;
        case 0x120714u: goto label_120714;
        case 0x120718u: goto label_120718;
        case 0x12071cu: goto label_12071c;
        case 0x120720u: goto label_120720;
        case 0x120724u: goto label_120724;
        case 0x120728u: goto label_120728;
        case 0x12072cu: goto label_12072c;
        case 0x120730u: goto label_120730;
        case 0x120734u: goto label_120734;
        case 0x120738u: goto label_120738;
        case 0x12073cu: goto label_12073c;
        default: break;
    }

    ctx->pc = 0x120498u;

label_120498:
    // 0x120498: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x120498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_12049c:
    // 0x12049c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12049cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1204a0:
    // 0x1204a0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1204a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_1204a4:
    // 0x1204a4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1204a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_1204a8:
    // 0x1204a8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1204a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1204ac:
    // 0x1204ac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1204acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_1204b0:
    // 0x1204b0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1204b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_1204b4:
    // 0x1204b4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1204b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_1204b8:
    // 0x1204b8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1204b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_1204bc:
    // 0x1204bc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x1204bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_1204c0:
    // 0x1204c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1204c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1204c4:
    // 0x1204c4: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x1204c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1204c8:
    // 0x1204c8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1204c8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1204cc:
    // 0x1204cc: 0x0  nop
    ctx->pc = 0x1204ccu;
    // NOP
label_1204d0:
    // 0x1204d0: 0x45010091  bc1t        . + 4 + (0x91 << 2)
label_1204d4:
    if (ctx->pc == 0x1204D4u) {
        ctx->pc = 0x1204D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1204D0u;
        // 0x1204d4: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1204D8u;
        goto label_1204d8;
    }
    ctx->pc = 0x1204D0u;
    {
        const bool branch_taken_0x1204d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1204D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1204D0u;
        // 0x1204d4: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1204d0) {
            ctx->pc = 0x120718u;
            goto label_120718;
        }
    }
    ctx->pc = 0x1204D8u;
label_1204d8:
    // 0x1204d8: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x1204d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_1204dc:
    // 0x1204dc: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x1204dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_1204e0:
    // 0x1204e0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1204e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1204e4:
    // 0x1204e4: 0x40f809  jalr        $v0
label_1204e8:
    if (ctx->pc == 0x1204E8u) {
        ctx->pc = 0x1204E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1204E4u;
        // 0x1204e8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1204ECu;
        goto label_1204ec;
    }
    ctx->pc = 0x1204E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1204ECu);
        ctx->pc = 0x1204E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1204E4u;
        // 0x1204e8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1204E4u, 0x1204ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1204ECu;
label_1204ec:
    // 0x1204ec: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
label_1204f0:
    if (ctx->pc == 0x1204F0u) {
        ctx->pc = 0x1204F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1204ECu;
        // 0x1204f0: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1204F4u;
        goto label_1204f4;
    }
    ctx->pc = 0x1204ECu;
    {
        const bool branch_taken_0x1204ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1204F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1204ECu;
        // 0x1204f0: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1204ec) {
            ctx->pc = 0x1206C8u;
            goto label_1206c8;
        }
    }
    ctx->pc = 0x1204F4u;
label_1204f4:
    // 0x1204f4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1204f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_1204f8:
    // 0x1204f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1204f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1204fc:
    // 0x1204fc: 0x8e72001c  lw          $s2, 0x1C($s3)
    ctx->pc = 0x1204fcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_120500:
    // 0x120500: 0xe6600018  swc1        $f0, 0x18($s3)
    ctx->pc = 0x120500u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
label_120504:
    // 0x120504: 0x8e83ed60  lw          $v1, -0x12A0($s4)
    ctx->pc = 0x120504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_120508:
    // 0x120508: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x120508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_12050c:
    // 0x12050c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x12050cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_120510:
    // 0x120510: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_120514:
    if (ctx->pc == 0x120514u) {
        ctx->pc = 0x120514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120510u;
        // 0x120514: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120518u;
        goto label_120518;
    }
    ctx->pc = 0x120510u;
    {
        const bool branch_taken_0x120510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x120514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120510u;
        // 0x120514: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120510) {
            ctx->pc = 0x120540u;
            goto label_120540;
        }
    }
    ctx->pc = 0x120518u;
label_120518:
    // 0x120518: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x120518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_12051c:
    // 0x12051c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12051cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_120520:
    // 0x120520: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x120520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
label_120524:
    // 0x120524: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x120524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_120528:
    // 0x120528: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x120528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_12052c:
    // 0x12052c: 0x8c84f168  lw          $a0, -0xE98($a0)
    ctx->pc = 0x12052cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963560)));
label_120530:
    // 0x120530: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x120530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_120534:
    // 0x120534: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x120534u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_120538:
    // 0x120538: 0x8e83ed60  lw          $v1, -0x12A0($s4)
    ctx->pc = 0x120538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_12053c:
    // 0x12053c: 0x0  nop
    ctx->pc = 0x12053cu;
    // NOP
label_120540:
    // 0x120540: 0x2611ed68  addiu       $s1, $s0, -0x1298
    ctx->pc = 0x120540u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962536));
label_120544:
    // 0x120544: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x120544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_120548:
    // 0x120548: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x120548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_12054c:
    // 0x12054c: 0x3c16002d  lui         $s6, 0x2D
    ctx->pc = 0x12054cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)45 << 16));
label_120550:
    // 0x120550: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x120550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_120554:
    // 0x120554: 0xae83ed60  sw          $v1, -0x12A0($s4)
    ctx->pc = 0x120554u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294962528), GPR_U32(ctx, 3));
label_120558:
    // 0x120558: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x120558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_12055c:
    // 0x12055c: 0xc04fe32  jal         func_13F8C8
label_120560:
    if (ctx->pc == 0x120560u) {
        ctx->pc = 0x120560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12055Cu;
        // 0x120560: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120564u;
        goto label_120564;
    }
    ctx->pc = 0x12055Cu;
    SET_GPR_U32(ctx, 31, 0x120564u);
    ctx->pc = 0x120560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12055Cu;
    // 0x120560: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x12055Cu, 0x120564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120564u;
label_120564:
    // 0x120564: 0x26450018  addiu       $a1, $s2, 0x18
    ctx->pc = 0x120564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_120568:
    // 0x120568: 0x26c4bb98  addiu       $a0, $s6, -0x4468
    ctx->pc = 0x120568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949784));
label_12056c:
    // 0x12056c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x12056cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_120570:
    // 0x120570: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x120570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_120574:
    // 0x120574: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x120574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_120578:
    // 0x120578: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x120578u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
label_12057c:
    // 0x12057c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12057cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_120580:
    // 0x120580: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x120580u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_120584:
    // 0x120584: 0x8e82ed60  lw          $v0, -0x12A0($s4)
    ctx->pc = 0x120584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_120588:
    // 0x120588: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x120588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12058c:
    // 0x12058c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12058cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_120590:
    // 0x120590: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x120590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_120594:
    // 0x120594: 0x8c620658  lw          $v0, 0x658($v1)
    ctx->pc = 0x120594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1624)));
label_120598:
    // 0x120598: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x120598u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_12059c:
    // 0x12059c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x12059cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1205a0:
    // 0x1205a0: 0x40f809  jalr        $v0
label_1205a4:
    if (ctx->pc == 0x1205A4u) {
        ctx->pc = 0x1205A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1205A0u;
        // 0x1205a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1205A8u;
        goto label_1205a8;
    }
    ctx->pc = 0x1205A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1205A8u);
        ctx->pc = 0x1205A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1205A0u;
        // 0x1205a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1205A0u, 0x1205A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1205A8u;
label_1205a8:
    // 0x1205a8: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1205a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1205ac:
    // 0x1205ac: 0x8e82ed60  lw          $v0, -0x12A0($s4)
    ctx->pc = 0x1205acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_1205b0:
    // 0x1205b0: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x1205b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_1205b4:
    // 0x1205b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1205b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1205b8:
    // 0x1205b8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1205b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1205bc:
    // 0x1205bc: 0xc04fe32  jal         func_13F8C8
label_1205c0:
    if (ctx->pc == 0x1205C0u) {
        ctx->pc = 0x1205C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1205BCu;
        // 0x1205c0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1205C4u;
        goto label_1205c4;
    }
    ctx->pc = 0x1205BCu;
    SET_GPR_U32(ctx, 31, 0x1205C4u);
    ctx->pc = 0x1205C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1205BCu;
    // 0x1205c0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x1205BCu, 0x1205C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1205C4u;
label_1205c4:
    // 0x1205c4: 0x8e05f1ac  lw          $a1, -0xE54($s0)
    ctx->pc = 0x1205c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963628)));
label_1205c8:
    // 0x1205c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1205c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1205cc:
    // 0x1205cc: 0xc047fa8  jal         func_11FEA0
label_1205d0:
    if (ctx->pc == 0x1205D0u) {
        ctx->pc = 0x1205D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1205CCu;
        // 0x1205d0: 0xc66c0018  lwc1        $f12, 0x18($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1205D4u;
        goto label_1205d4;
    }
    ctx->pc = 0x1205CCu;
    SET_GPR_U32(ctx, 31, 0x1205D4u);
    ctx->pc = 0x1205D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1205CCu;
    // 0x1205d0: 0xc66c0018  lwc1        $f12, 0x18($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FEA0u, 0x1205CCu, 0x1205D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1205D4u;
label_1205d4:
    // 0x1205d4: 0x8e05f1ac  lw          $a1, -0xE54($s0)
    ctx->pc = 0x1205d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963628)));
label_1205d8:
    // 0x1205d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1205d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1205dc:
    // 0x1205dc: 0xc047fa8  jal         func_11FEA0
label_1205e0:
    if (ctx->pc == 0x1205E0u) {
        ctx->pc = 0x1205E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1205DCu;
        // 0x1205e0: 0xc66c0018  lwc1        $f12, 0x18($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1205E4u;
        goto label_1205e4;
    }
    ctx->pc = 0x1205DCu;
    SET_GPR_U32(ctx, 31, 0x1205E4u);
    ctx->pc = 0x1205E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1205DCu;
    // 0x1205e0: 0xc66c0018  lwc1        $f12, 0x18($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FEA0u, 0x1205DCu, 0x1205E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1205E4u;
label_1205e4:
    // 0x1205e4: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x1205e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_1205e8:
    // 0x1205e8: 0x8ca4f168  lw          $a0, -0xE98($a1)
    ctx->pc = 0x1205e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294963560)));
label_1205ec:
    // 0x1205ec: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x1205ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_1205f0:
    // 0x1205f0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_1205f4:
    if (ctx->pc == 0x1205F4u) {
        ctx->pc = 0x1205F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1205F0u;
        // 0x1205f4: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1205F8u;
        goto label_1205f8;
    }
    ctx->pc = 0x1205F0u;
    {
        const bool branch_taken_0x1205f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1205F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1205F0u;
        // 0x1205f4: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1205f0) {
            ctx->pc = 0x120620u;
            goto label_120620;
        }
    }
    ctx->pc = 0x1205F8u;
label_1205f8:
    // 0x1205f8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1205f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_1205fc:
    // 0x1205fc: 0x0  nop
    ctx->pc = 0x1205fcu;
    // NOP
label_120600:
    // 0x120600: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x120600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_120604:
    // 0x120604: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x120604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_120608:
    // 0x120608: 0x0  nop
    ctx->pc = 0x120608u;
    // NOP
label_12060c:
    // 0x12060c: 0x0  nop
    ctx->pc = 0x12060cu;
    // NOP
label_120610:
    // 0x120610: 0x0  nop
    ctx->pc = 0x120610u;
    // NOP
label_120614:
    // 0x120614: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_120618:
    if (ctx->pc == 0x120618u) {
        ctx->pc = 0x120618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120614u;
        // 0x120618: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12061Cu;
        goto label_12061c;
    }
    ctx->pc = 0x120614u;
    {
        const bool branch_taken_0x120614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120614) {
            ctx->pc = 0x120618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120614u;
            // 0x120618: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120600u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_120600;
        }
    }
    ctx->pc = 0x12061Cu;
label_12061c:
    // 0x12061c: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x12061cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_120620:
    // 0x120620: 0x3c036000  lui         $v1, 0x6000
    ctx->pc = 0x120620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24576 << 16));
label_120624:
    // 0x120624: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x120624u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_120628:
    // 0x120628: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x120628u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_12062c:
    // 0x12062c: 0xaca2f168  sw          $v0, -0xE98($a1)
    ctx->pc = 0x12062cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294963560), GPR_U32(ctx, 2));
label_120630:
    // 0x120630: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_120634:
    // 0x120634: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x120634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_120638:
    // 0x120638: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_12063c:
    if (ctx->pc == 0x12063Cu) {
        ctx->pc = 0x12063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120638u;
        // 0x12063c: 0x8e82ed60  lw          $v0, -0x12A0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120640u;
        goto label_120640;
    }
    ctx->pc = 0x120638u;
    {
        const bool branch_taken_0x120638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120638u;
        // 0x12063c: 0x8e82ed60  lw          $v0, -0x12A0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120638) {
            ctx->pc = 0x120668u;
            goto label_120668;
        }
    }
    ctx->pc = 0x120640u;
label_120640:
    // 0x120640: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x120640u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_120644:
    // 0x120644: 0x0  nop
    ctx->pc = 0x120644u;
    // NOP
label_120648:
    // 0x120648: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x120648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_12064c:
    // 0x12064c: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12064cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_120650:
    // 0x120650: 0x0  nop
    ctx->pc = 0x120650u;
    // NOP
label_120654:
    // 0x120654: 0x0  nop
    ctx->pc = 0x120654u;
    // NOP
label_120658:
    // 0x120658: 0x0  nop
    ctx->pc = 0x120658u;
    // NOP
label_12065c:
    // 0x12065c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_120660:
    if (ctx->pc == 0x120660u) {
        ctx->pc = 0x120660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12065Cu;
        // 0x120660: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120664u;
        goto label_120664;
    }
    ctx->pc = 0x12065Cu;
    {
        const bool branch_taken_0x12065c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12065c) {
            ctx->pc = 0x120660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12065Cu;
            // 0x120660: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120648u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_120648;
        }
    }
    ctx->pc = 0x120664u;
label_120664:
    // 0x120664: 0x8e82ed60  lw          $v0, -0x12A0($s4)
    ctx->pc = 0x120664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_120668:
    // 0x120668: 0x2650ed68  addiu       $s0, $s2, -0x1298
    ctx->pc = 0x120668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962536));
label_12066c:
    // 0x12066c: 0xaca4f168  sw          $a0, -0xE98($a1)
    ctx->pc = 0x12066cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294963560), GPR_U32(ctx, 4));
label_120670:
    // 0x120670: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x120670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_120674:
    // 0x120674: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x120674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_120678:
    // 0x120678: 0xae85ed60  sw          $a1, -0x12A0($s4)
    ctx->pc = 0x120678u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294962528), GPR_U32(ctx, 5));
label_12067c:
    // 0x12067c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12067cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_120680:
    // 0x120680: 0x2ca30100  sltiu       $v1, $a1, 0x100
    ctx->pc = 0x120680u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_120684:
    // 0x120684: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x120684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_120688:
    // 0x120688: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_12068c:
    if (ctx->pc == 0x12068Cu) {
        ctx->pc = 0x12068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120688u;
        // 0x12068c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120690u;
        goto label_120690;
    }
    ctx->pc = 0x120688u;
    {
        const bool branch_taken_0x120688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120688u;
        // 0x12068c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120688) {
            ctx->pc = 0x1206A0u;
            goto label_1206a0;
        }
    }
    ctx->pc = 0x120690u;
label_120690:
    // 0x120690: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x120690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_120694:
    // 0x120694: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x120694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_120698:
    // 0x120698: 0xc04fe32  jal         func_13F8C8
label_12069c:
    if (ctx->pc == 0x12069Cu) {
        ctx->pc = 0x12069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120698u;
        // 0x12069c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1206A0u;
        goto label_1206a0;
    }
    ctx->pc = 0x120698u;
    SET_GPR_U32(ctx, 31, 0x1206A0u);
    ctx->pc = 0x12069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120698u;
    // 0x12069c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x120698u, 0x1206A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206A0u;
label_1206a0:
    // 0x1206a0: 0x26c3bb98  addiu       $v1, $s6, -0x4468
    ctx->pc = 0x1206a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949784));
label_1206a4:
    // 0x1206a4: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x1206a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_1206a8:
    // 0x1206a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1206a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1206ac:
    // 0x1206ac: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x1206acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_1206b0:
    // 0x1206b0: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x1206b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_1206b4:
    // 0x1206b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1206b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1206b8:
    // 0x1206b8: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x1206b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_1206bc:
    // 0x1206bc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1206bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1206c0:
    // 0x1206c0: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x1206c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
label_1206c4:
    // 0x1206c4: 0x0  nop
    ctx->pc = 0x1206c4u;
    // NOP
label_1206c8:
    // 0x1206c8: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x1206c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_1206cc:
    // 0x1206cc: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x1206ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
label_1206d0:
    // 0x1206d0: 0x8cc5f168  lw          $a1, -0xE98($a2)
    ctx->pc = 0x1206d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294963560)));
label_1206d4:
    // 0x1206d4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1206d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1206d8:
    // 0x1206d8: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x1206d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_1206dc:
    // 0x1206dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1206e0:
    if (ctx->pc == 0x1206E0u) {
        ctx->pc = 0x1206E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1206DCu;
        // 0x1206e0: 0x24a30008  addiu       $v1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1206E4u;
        goto label_1206e4;
    }
    ctx->pc = 0x1206DCu;
    {
        const bool branch_taken_0x1206dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1206E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1206DCu;
        // 0x1206e0: 0x24a30008  addiu       $v1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1206dc) {
            ctx->pc = 0x120708u;
            goto label_120708;
        }
    }
    ctx->pc = 0x1206E4u;
label_1206e4:
    // 0x1206e4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1206e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_1206e8:
    // 0x1206e8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1206e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_1206ec:
    // 0x1206ec: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x1206ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_1206f0:
    // 0x1206f0: 0x0  nop
    ctx->pc = 0x1206f0u;
    // NOP
label_1206f4:
    // 0x1206f4: 0x0  nop
    ctx->pc = 0x1206f4u;
    // NOP
label_1206f8:
    // 0x1206f8: 0x0  nop
    ctx->pc = 0x1206f8u;
    // NOP
label_1206fc:
    // 0x1206fc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_120700:
    if (ctx->pc == 0x120700u) {
        ctx->pc = 0x120700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1206FCu;
        // 0x120700: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120704u;
        goto label_120704;
    }
    ctx->pc = 0x1206FCu;
    {
        const bool branch_taken_0x1206fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1206fc) {
            ctx->pc = 0x120700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1206FCu;
            // 0x120700: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1206E8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1206e8;
        }
    }
    ctx->pc = 0x120704u;
label_120704:
    // 0x120704: 0x24a30008  addiu       $v1, $a1, 0x8
    ctx->pc = 0x120704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_120708:
    // 0x120708: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x120708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
label_12070c:
    // 0x12070c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x12070cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_120710:
    // 0x120710: 0xacc3f168  sw          $v1, -0xE98($a2)
    ctx->pc = 0x120710u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294963560), GPR_U32(ctx, 3));
label_120714:
    // 0x120714: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x120714u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_120718:
    // 0x120718: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x120718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_12071c:
    // 0x12071c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x12071cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_120720:
    // 0x120720: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x120720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_120724:
    // 0x120724: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x120724u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_120728:
    // 0x120728: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x120728u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_12072c:
    // 0x12072c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x12072cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_120730:
    // 0x120730: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x120730u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_120734:
    // 0x120734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x120734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_120738:
    // 0x120738: 0x3e00008  jr          $ra
label_12073c:
    if (ctx->pc == 0x12073Cu) {
        ctx->pc = 0x12073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120738u;
        // 0x12073c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120740u;
        goto label_fallthrough_0x120738;
    }
    ctx->pc = 0x120738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120738u;
        // 0x12073c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x120738:
    ctx->pc = 0x120740u;
}
