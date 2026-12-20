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

// Function: func_00266138
// Address: 0x266138 - 0x266338
void func_00266138_0x266138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266138_0x266138");
#endif

    switch (ctx->pc) {
        case 0x266138u: goto label_266138;
        case 0x26613cu: goto label_26613c;
        case 0x266140u: goto label_266140;
        case 0x266144u: goto label_266144;
        case 0x266148u: goto label_266148;
        case 0x26614cu: goto label_26614c;
        case 0x266150u: goto label_266150;
        case 0x266154u: goto label_266154;
        case 0x266158u: goto label_266158;
        case 0x26615cu: goto label_26615c;
        case 0x266160u: goto label_266160;
        case 0x266164u: goto label_266164;
        case 0x266168u: goto label_266168;
        case 0x26616cu: goto label_26616c;
        case 0x266170u: goto label_266170;
        case 0x266174u: goto label_266174;
        case 0x266178u: goto label_266178;
        case 0x26617cu: goto label_26617c;
        case 0x266180u: goto label_266180;
        case 0x266184u: goto label_266184;
        case 0x266188u: goto label_266188;
        case 0x26618cu: goto label_26618c;
        case 0x266190u: goto label_266190;
        case 0x266194u: goto label_266194;
        case 0x266198u: goto label_266198;
        case 0x26619cu: goto label_26619c;
        case 0x2661a0u: goto label_2661a0;
        case 0x2661a4u: goto label_2661a4;
        case 0x2661a8u: goto label_2661a8;
        case 0x2661acu: goto label_2661ac;
        case 0x2661b0u: goto label_2661b0;
        case 0x2661b4u: goto label_2661b4;
        case 0x2661b8u: goto label_2661b8;
        case 0x2661bcu: goto label_2661bc;
        case 0x2661c0u: goto label_2661c0;
        case 0x2661c4u: goto label_2661c4;
        case 0x2661c8u: goto label_2661c8;
        case 0x2661ccu: goto label_2661cc;
        case 0x2661d0u: goto label_2661d0;
        case 0x2661d4u: goto label_2661d4;
        case 0x2661d8u: goto label_2661d8;
        case 0x2661dcu: goto label_2661dc;
        case 0x2661e0u: goto label_2661e0;
        case 0x2661e4u: goto label_2661e4;
        case 0x2661e8u: goto label_2661e8;
        case 0x2661ecu: goto label_2661ec;
        case 0x2661f0u: goto label_2661f0;
        case 0x2661f4u: goto label_2661f4;
        case 0x2661f8u: goto label_2661f8;
        case 0x2661fcu: goto label_2661fc;
        case 0x266200u: goto label_266200;
        case 0x266204u: goto label_266204;
        case 0x266208u: goto label_266208;
        case 0x26620cu: goto label_26620c;
        case 0x266210u: goto label_266210;
        case 0x266214u: goto label_266214;
        case 0x266218u: goto label_266218;
        case 0x26621cu: goto label_26621c;
        case 0x266220u: goto label_266220;
        case 0x266224u: goto label_266224;
        case 0x266228u: goto label_266228;
        case 0x26622cu: goto label_26622c;
        case 0x266230u: goto label_266230;
        case 0x266234u: goto label_266234;
        case 0x266238u: goto label_266238;
        case 0x26623cu: goto label_26623c;
        case 0x266240u: goto label_266240;
        case 0x266244u: goto label_266244;
        case 0x266248u: goto label_266248;
        case 0x26624cu: goto label_26624c;
        case 0x266250u: goto label_266250;
        case 0x266254u: goto label_266254;
        case 0x266258u: goto label_266258;
        case 0x26625cu: goto label_26625c;
        case 0x266260u: goto label_266260;
        case 0x266264u: goto label_266264;
        case 0x266268u: goto label_266268;
        case 0x26626cu: goto label_26626c;
        case 0x266270u: goto label_266270;
        case 0x266274u: goto label_266274;
        case 0x266278u: goto label_266278;
        case 0x26627cu: goto label_26627c;
        case 0x266280u: goto label_266280;
        case 0x266284u: goto label_266284;
        case 0x266288u: goto label_266288;
        case 0x26628cu: goto label_26628c;
        case 0x266290u: goto label_266290;
        case 0x266294u: goto label_266294;
        case 0x266298u: goto label_266298;
        case 0x26629cu: goto label_26629c;
        case 0x2662a0u: goto label_2662a0;
        case 0x2662a4u: goto label_2662a4;
        case 0x2662a8u: goto label_2662a8;
        case 0x2662acu: goto label_2662ac;
        case 0x2662b0u: goto label_2662b0;
        case 0x2662b4u: goto label_2662b4;
        case 0x2662b8u: goto label_2662b8;
        case 0x2662bcu: goto label_2662bc;
        case 0x2662c0u: goto label_2662c0;
        case 0x2662c4u: goto label_2662c4;
        case 0x2662c8u: goto label_2662c8;
        case 0x2662ccu: goto label_2662cc;
        case 0x2662d0u: goto label_2662d0;
        case 0x2662d4u: goto label_2662d4;
        case 0x2662d8u: goto label_2662d8;
        case 0x2662dcu: goto label_2662dc;
        case 0x2662e0u: goto label_2662e0;
        case 0x2662e4u: goto label_2662e4;
        case 0x2662e8u: goto label_2662e8;
        case 0x2662ecu: goto label_2662ec;
        case 0x2662f0u: goto label_2662f0;
        case 0x2662f4u: goto label_2662f4;
        case 0x2662f8u: goto label_2662f8;
        case 0x2662fcu: goto label_2662fc;
        case 0x266300u: goto label_266300;
        case 0x266304u: goto label_266304;
        case 0x266308u: goto label_266308;
        case 0x26630cu: goto label_26630c;
        case 0x266310u: goto label_266310;
        case 0x266314u: goto label_266314;
        case 0x266318u: goto label_266318;
        case 0x26631cu: goto label_26631c;
        case 0x266320u: goto label_266320;
        case 0x266324u: goto label_266324;
        case 0x266328u: goto label_266328;
        case 0x26632cu: goto label_26632c;
        case 0x266330u: goto label_266330;
        case 0x266334u: goto label_266334;
        default: break;
    }

    ctx->pc = 0x266138u;

label_266138:
    // 0x266138: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x266138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_26613c:
    // 0x26613c: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x26613cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_266140:
    // 0x266140: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x266140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_266144:
    // 0x266144: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x266144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_266148:
    // 0x266148: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x266148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26614c:
    // 0x26614c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26614cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_266150:
    // 0x266150: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x266150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_266154:
    // 0x266154: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x266154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_266158:
    // 0x266158: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x266158u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26615c:
    // 0x26615c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26615cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_266160:
    // 0x266160: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x266160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_266164:
    // 0x266164: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x266164u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_266168:
    // 0x266168: 0x14820025  bne         $a0, $v0, . + 4 + (0x25 << 2)
label_26616c:
    if (ctx->pc == 0x26616Cu) {
        ctx->pc = 0x26616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266168u;
        // 0x26616c: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266170u;
        goto label_266170;
    }
    ctx->pc = 0x266168u;
    {
        const bool branch_taken_0x266168 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x26616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266168u;
        // 0x26616c: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266168) {
            ctx->pc = 0x266200u;
            goto label_266200;
        }
    }
    ctx->pc = 0x266170u;
label_266170:
    // 0x266170: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x266170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_266174:
    // 0x266174: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x266174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_266178:
    // 0x266178: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x266178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26617c:
    // 0x26617c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26617cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_266180:
    // 0x266180: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x266180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_266184:
    // 0x266184: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x266184u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_266188:
    // 0x266188: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x266188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26618c:
    // 0x26618c: 0x40f809  jalr        $v0
label_266190:
    if (ctx->pc == 0x266190u) {
        ctx->pc = 0x266190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26618Cu;
        // 0x266190: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266194u;
        goto label_266194;
    }
    ctx->pc = 0x26618Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266194u);
        ctx->pc = 0x266190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26618Cu;
        // 0x266190: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26618Cu, 0x266194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266194u;
label_266194:
    // 0x266194: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x266194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_266198:
    // 0x266198: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x266198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_26619c:
    // 0x26619c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x26619cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_2661a0:
    // 0x2661a0: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x2661a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_2661a4:
    // 0x2661a4: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x2661a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_2661a8:
    // 0x2661a8: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2661a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2661ac:
    // 0x2661ac: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2661acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_2661b0:
    // 0x2661b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2661b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2661b4:
    // 0x2661b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2661b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2661b8:
    // 0x2661b8: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_2661bc:
    if (ctx->pc == 0x2661BCu) {
        ctx->pc = 0x2661BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661B8u;
        // 0x2661bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2661C0u;
        goto label_2661c0;
    }
    ctx->pc = 0x2661B8u;
    {
        const bool branch_taken_0x2661b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2661BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661B8u;
        // 0x2661bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2661b8) {
            ctx->pc = 0x2661C4u;
            goto label_2661c4;
        }
    }
    ctx->pc = 0x2661C0u;
label_2661c0:
    // 0x2661c0: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x2661c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2661c4:
    // 0x2661c4: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2661c8:
    if (ctx->pc == 0x2661C8u) {
        ctx->pc = 0x2661C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661C4u;
        // 0x2661c8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2661CCu;
        goto label_2661cc;
    }
    ctx->pc = 0x2661C4u;
    {
        const bool branch_taken_0x2661c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2661C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661C4u;
        // 0x2661c8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2661c4) {
            ctx->pc = 0x266230u;
            goto label_266230;
        }
    }
    ctx->pc = 0x2661CCu;
label_2661cc:
    // 0x2661cc: 0x24020405  addiu       $v0, $zero, 0x405
    ctx->pc = 0x2661ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
label_2661d0:
    // 0x2661d0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2661d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_2661d4:
    // 0x2661d4: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x2661d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_2661d8:
    // 0x2661d8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2661d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2661dc:
    // 0x2661dc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2661dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_2661e0:
    // 0x2661e0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2661e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_2661e4:
    // 0x2661e4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2661e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_2661e8:
    // 0x2661e8: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x2661e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_2661ec:
    // 0x2661ec: 0xc047d6a  jal         func_11F5A8
label_2661f0:
    if (ctx->pc == 0x2661F0u) {
        ctx->pc = 0x2661F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661ECu;
        // 0x2661f0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2661F4u;
        goto label_2661f4;
    }
    ctx->pc = 0x2661ECu;
    SET_GPR_U32(ctx, 31, 0x2661F4u);
    ctx->pc = 0x2661F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2661ECu;
    // 0x2661f0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x2661ECu, 0x2661F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2661F4u;
label_2661f4:
    // 0x2661f4: 0x1000000f  b           . + 4 + (0xF << 2)
label_2661f8:
    if (ctx->pc == 0x2661F8u) {
        ctx->pc = 0x2661F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661F4u;
        // 0x2661f8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2661FCu;
        goto label_2661fc;
    }
    ctx->pc = 0x2661F4u;
    {
        const bool branch_taken_0x2661f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2661F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661F4u;
        // 0x2661f8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2661f4) {
            ctx->pc = 0x266234u;
            goto label_266234;
        }
    }
    ctx->pc = 0x2661FCu;
label_2661fc:
    // 0x2661fc: 0x0  nop
    ctx->pc = 0x2661fcu;
    // NOP
label_266200:
    // 0x266200: 0x2402040c  addiu       $v0, $zero, 0x40C
    ctx->pc = 0x266200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
label_266204:
    // 0x266204: 0x54820013  bnel        $a0, $v0, . + 4 + (0x13 << 2)
label_266208:
    if (ctx->pc == 0x266208u) {
        ctx->pc = 0x266208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266204u;
        // 0x266208: 0x240203fc  addiu       $v0, $zero, 0x3FC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1020));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26620Cu;
        goto label_26620c;
    }
    ctx->pc = 0x266204u;
    {
        const bool branch_taken_0x266204 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x266204) {
            ctx->pc = 0x266208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266204u;
            // 0x266208: 0x240203fc  addiu       $v0, $zero, 0x3FC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1020));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266254u;
            goto label_266254;
        }
    }
    ctx->pc = 0x26620Cu;
label_26620c:
    // 0x26620c: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x26620cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_266210:
    // 0x266210: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x266210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_266214:
    // 0x266214: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x266214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_266218:
    // 0x266218: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x266218u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26621c:
    // 0x26621c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26621cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_266220:
    // 0x266220: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x266220u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_266224:
    // 0x266224: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x266224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_266228:
    // 0x266228: 0x40f809  jalr        $v0
label_26622c:
    if (ctx->pc == 0x26622Cu) {
        ctx->pc = 0x26622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266228u;
        // 0x26622c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266230u;
        goto label_266230;
    }
    ctx->pc = 0x266228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266230u);
        ctx->pc = 0x26622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266228u;
        // 0x26622c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266228u, 0x266230u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266230u;
label_266230:
    // 0x266230: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x266230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_266234:
    // 0x266234: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x266234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_266238:
    // 0x266238: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x266238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26623c:
    // 0x26623c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26623cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_266240:
    // 0x266240: 0xc09aa90  jal         func_26AA40
label_266244:
    if (ctx->pc == 0x266244u) {
        ctx->pc = 0x266244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266240u;
        // 0x266244: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266248u;
        goto label_266248;
    }
    ctx->pc = 0x266240u;
    SET_GPR_U32(ctx, 31, 0x266248u);
    ctx->pc = 0x266244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266240u;
    // 0x266244: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA40u, 0x266240u, 0x266248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266248u;
label_266248:
    // 0x266248: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x266248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_26624c:
    // 0x26624c: 0x10000032  b           . + 4 + (0x32 << 2)
label_266250:
    if (ctx->pc == 0x266250u) {
        ctx->pc = 0x266250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26624Cu;
        // 0x266250: 0x2442001c  addiu       $v0, $v0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266254u;
        goto label_266254;
    }
    ctx->pc = 0x26624Cu;
    {
        const bool branch_taken_0x26624c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26624Cu;
        // 0x266250: 0x2442001c  addiu       $v0, $v0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26624c) {
            ctx->pc = 0x266318u;
            goto label_266318;
        }
    }
    ctx->pc = 0x266254u;
label_266254:
    // 0x266254: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_266258:
    if (ctx->pc == 0x266258u) {
        ctx->pc = 0x266258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266254u;
        // 0x266258: 0x2402040f  addiu       $v0, $zero, 0x40F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1039));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26625Cu;
        goto label_26625c;
    }
    ctx->pc = 0x266254u;
    {
        const bool branch_taken_0x266254 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x266258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266254u;
        // 0x266258: 0x2402040f  addiu       $v0, $zero, 0x40F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1039));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266254) {
            ctx->pc = 0x266264u;
            goto label_266264;
        }
    }
    ctx->pc = 0x26625Cu;
label_26625c:
    // 0x26625c: 0x14820012  bne         $a0, $v0, . + 4 + (0x12 << 2)
label_266260:
    if (ctx->pc == 0x266260u) {
        ctx->pc = 0x266260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26625Cu;
        // 0x266260: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266264u;
        goto label_266264;
    }
    ctx->pc = 0x26625Cu;
    {
        const bool branch_taken_0x26625c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x266260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26625Cu;
        // 0x266260: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26625c) {
            ctx->pc = 0x2662A8u;
            goto label_2662a8;
        }
    }
    ctx->pc = 0x266264u;
label_266264:
    // 0x266264: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x266264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_266268:
    // 0x266268: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_26626c:
    if (ctx->pc == 0x26626Cu) {
        ctx->pc = 0x26626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266268u;
        // 0x26626c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266270u;
        goto label_266270;
    }
    ctx->pc = 0x266268u;
    {
        const bool branch_taken_0x266268 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x26626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266268u;
        // 0x26626c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266268) {
            ctx->pc = 0x266280u;
            goto label_266280;
        }
    }
    ctx->pc = 0x266270u;
label_266270:
    // 0x266270: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x266270u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_266274:
    // 0x266274: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x266274u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_266278:
    // 0x266278: 0x10000007  b           . + 4 + (0x7 << 2)
label_26627c:
    if (ctx->pc == 0x26627Cu) {
        ctx->pc = 0x26627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266278u;
        // 0x26627c: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266280u;
        goto label_266280;
    }
    ctx->pc = 0x266278u;
    {
        const bool branch_taken_0x266278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266278u;
        // 0x26627c: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266278) {
            ctx->pc = 0x266298u;
            goto label_266298;
        }
    }
    ctx->pc = 0x266280u;
label_266280:
    // 0x266280: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x266280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_266284:
    // 0x266284: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x266284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_266288:
    // 0x266288: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x266288u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_26628c:
    // 0x26628c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x26628cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_266290:
    // 0x266290: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x266290u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_266294:
    // 0x266294: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x266294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_266298:
    // 0x266298: 0xc07748c  jal         func_1DD230
label_26629c:
    if (ctx->pc == 0x26629Cu) {
        ctx->pc = 0x26629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266298u;
        // 0x26629c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2662A0u;
        goto label_2662a0;
    }
    ctx->pc = 0x266298u;
    SET_GPR_U32(ctx, 31, 0x2662A0u);
    ctx->pc = 0x26629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266298u;
    // 0x26629c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD230u, 0x266298u, 0x2662A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2662A0u;
label_2662a0:
    // 0x2662a0: 0x1000001d  b           . + 4 + (0x1D << 2)
label_2662a4:
    if (ctx->pc == 0x2662A4u) {
        ctx->pc = 0x2662A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662A0u;
        // 0x2662a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2662A8u;
        goto label_2662a8;
    }
    ctx->pc = 0x2662A0u;
    {
        const bool branch_taken_0x2662a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2662A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662A0u;
        // 0x2662a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2662a0) {
            ctx->pc = 0x266318u;
            goto label_266318;
        }
    }
    ctx->pc = 0x2662A8u;
label_2662a8:
    // 0x2662a8: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
label_2662ac:
    if (ctx->pc == 0x2662ACu) {
        ctx->pc = 0x2662ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662A8u;
        // 0x2662ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2662B0u;
        goto label_2662b0;
    }
    ctx->pc = 0x2662A8u;
    {
        const bool branch_taken_0x2662a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2662ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662A8u;
        // 0x2662ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2662a8) {
            ctx->pc = 0x2662D4u;
            goto label_2662d4;
        }
    }
    ctx->pc = 0x2662B0u;
label_2662b0:
    // 0x2662b0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2662b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2662b4:
    // 0x2662b4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2662b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2662b8:
    // 0x2662b8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2662b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2662bc:
    // 0x2662bc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2662bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2662c0:
    // 0x2662c0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2662c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2662c4:
    // 0x2662c4: 0x40f809  jalr        $v0
label_2662c8:
    if (ctx->pc == 0x2662C8u) {
        ctx->pc = 0x2662C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662C4u;
        // 0x2662c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2662CCu;
        goto label_2662cc;
    }
    ctx->pc = 0x2662C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2662CCu);
        ctx->pc = 0x2662C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662C4u;
        // 0x2662c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2662C4u, 0x2662CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2662CCu;
label_2662cc:
    // 0x2662cc: 0x10000013  b           . + 4 + (0x13 << 2)
label_2662d0:
    if (ctx->pc == 0x2662D0u) {
        ctx->pc = 0x2662D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662CCu;
        // 0x2662d0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2662D4u;
        goto label_2662d4;
    }
    ctx->pc = 0x2662CCu;
    {
        const bool branch_taken_0x2662cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2662D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662CCu;
        // 0x2662d0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2662cc) {
            ctx->pc = 0x26631Cu;
            goto label_26631c;
        }
    }
    ctx->pc = 0x2662D4u;
label_2662d4:
    // 0x2662d4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x2662d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_2662d8:
    // 0x2662d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2662d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2662dc:
    // 0x2662dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2662dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2662e0:
    // 0x2662e0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2662e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2662e4:
    // 0x2662e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2662e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2662e8:
    // 0x2662e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2662e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2662ec:
    // 0x2662ec: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2662ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2662f0:
    // 0x2662f0: 0x40f809  jalr        $v0
label_2662f4:
    if (ctx->pc == 0x2662F4u) {
        ctx->pc = 0x2662F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662F0u;
        // 0x2662f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2662F8u;
        goto label_2662f8;
    }
    ctx->pc = 0x2662F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2662F8u);
        ctx->pc = 0x2662F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662F0u;
        // 0x2662f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2662F0u, 0x2662F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2662F8u;
label_2662f8:
    // 0x2662f8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2662f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2662fc:
    // 0x2662fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2662fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_266300:
    // 0x266300: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x266300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_266304:
    // 0x266304: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x266304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_266308:
    // 0x266308: 0xc09aa98  jal         func_26AA60
label_26630c:
    if (ctx->pc == 0x26630Cu) {
        ctx->pc = 0x26630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266308u;
        // 0x26630c: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266310u;
        goto label_266310;
    }
    ctx->pc = 0x266308u;
    SET_GPR_U32(ctx, 31, 0x266310u);
    ctx->pc = 0x26630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266308u;
    // 0x26630c: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA60u, 0x266308u, 0x266310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266310u;
label_266310:
    // 0x266310: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x266310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_266314:
    // 0x266314: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x266314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_266318:
    // 0x266318: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x266318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_26631c:
    // 0x26631c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x26631cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_266320:
    // 0x266320: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x266320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_266324:
    // 0x266324: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x266324u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_266328:
    // 0x266328: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x266328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26632c:
    // 0x26632c: 0x3e00008  jr          $ra
label_266330:
    if (ctx->pc == 0x266330u) {
        ctx->pc = 0x266330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26632Cu;
        // 0x266330: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266334u;
        goto label_266334;
    }
    ctx->pc = 0x26632Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26632Cu;
        // 0x266330: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26632Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266334u;
label_266334:
    // 0x266334: 0x0  nop
    ctx->pc = 0x266334u;
    // NOP
    ctx->pc = 0x266338u;
}
